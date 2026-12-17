//
//  KlarnaMobileSDK.h
//  KlarnaMobileSDK
//
//  Created by Carlos Jimenez on 2020-01-27.
//  Copyright © 2020 Klarna Bank AB. All rights reserved.
//

#ifndef KlarnaMobileSDKPre_h
#define KlarnaMobileSDKPre_h


#import <UIKit/UIKit.h>
#import <KlarnaCore/KlarnaCore.h>
#import <KlarnaCore/KlarnaCore-Swift.h>
#import <KlarnaPayments/KlarnaPayments-Swift.h>
// A Swift `typealias` has no Obj-C representation and is never emitted into
// `KlarnaMobileSDK-Swift.h`, so these two imports are what keep Obj-C integrators of the Hybrid SDK
// and the Standalone WebView compiling.
#import <KlarnaWebViewHybrid/KlarnaWebViewHybrid-Swift.h>
#import <KlarnaWebViewStandalone/KlarnaWebViewStandalone-Swift.h>

//! Project version number for KlarnaMobileSDK
FOUNDATION_EXPORT double KlarnaMobileSDKVersionNumber;

//! Project version string for KlarnaMobileSDK
FOUNDATION_EXPORT const unsigned char KlarnaMobileSDKVersionString[];

#endif /* KlarnaMobileSDKPre_h */
