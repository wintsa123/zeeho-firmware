// 功能：实现 initialize：初始化、分配或创建对象并建立所需关联；调用 CarbitECSDK::ECSDKImp::initialize、FUN_000ec05c、StatisticsTool::StatisticsTool、operator_delete、StatisticsTool::getInfo_abi_cxx11_，使用字符串 "initialize"，并访问全局量 LAB_000f2674，根据条件分支处理。
// 名称：initialize
// 地址：0xf21a4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECSDKImp::initialize(CarbitECSDK::ECAuthentication const&,
   CarbitECSDK::ECCarDescription const&, CarbitECSDK::ECOptions const&, CarbitECSDK::IECCallback*)
    */

undefined1 * __thiscall
CarbitECSDK::ECSDKImp::initialize
          (ECSDKImp *this,ECAuthentication *param_1,ECCarDescription *param_2,ECOptions *param_3,
          IECCallback *param_4)

{
  ECContext *this_00;
  undefined1 *puVar1;
  size_t sVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  StatisticsManager *this_01;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  undefined4 uVar17;
  uint uVar18;
  ECOptions *pEVar19;
  char *pcVar20;
  undefined4 uVar21;
  IECCallback *pIVar22;
  undefined1 *local_1a4;
  int *local_1a0;
  StatisticsTool aSStack_19c [28];
  undefined1 *local_180;
  void *local_17c;
  undefined1 auStack_178 [12];
  undefined1 *local_16c;
  undefined1 auStack_164 [16];
  undefined1 *local_154;
  undefined1 auStack_14c [16];
  undefined1 *local_13c;
  undefined1 auStack_134 [16];
  undefined1 *local_124;
  undefined1 auStack_11c [16];
  undefined1 *local_10c;
  undefined1 auStack_104 [16];
  undefined1 *local_f4;
  undefined1 auStack_ec [16];
  undefined1 *local_dc;
  undefined1 auStack_d4 [16];
  undefined1 *local_c4;
  undefined1 auStack_bc [16];
  undefined1 *local_ac;
  undefined1 auStack_a4 [16];
  undefined1 *local_94;
  undefined1 auStack_8c [16];
  undefined1 *local_7c;
  undefined1 auStack_74 [16];
  undefined1 *local_64;
  undefined1 auStack_5c [20];
  undefined1 *local_48;
  undefined1 auStack_40 [19];
  undefined1 local_2d;

  local_1a4 = (undefined1 *)0x0;
  local_180 = auStack_178;
  FUN_000ec05c((string *)&local_180,"initialize","");
  StatisticsTool::StatisticsTool(aSStack_19c,(string *)&local_180,(int *)&local_1a4);
  if (local_180 != auStack_178) {
    operator_delete(local_180);
  }
  StatisticsTool::getInfo_abi_cxx11_((StatisticsTool *)&local_180);
  ecLog(1,2,"INFO","[ECSDKImp]initialize begin|%s",local_180);
  if (local_180 != auStack_178) {
    operator_delete(local_180);
  }
  sVar2 = strlen((char *)(param_1 + 0x400));
  ecLog(1,2,"INFO",
        "[ECSDKImp]initialize:authenization {uuid=%s, pwd len=%d, versionName=%s, versionCode=%d, autoAuthViaCar=%d,flavor=%d}"
        ,param_1,sVar2,param_1 + 0x800,*(undefined4 *)(param_1 + 0xc00),
        *(undefined4 *)(param_1 + 0xc04),*(undefined4 *)(param_1 + 0xc08));
  uVar3 = (uint)(byte)param_2[0x308];
  ecLog(1,2,"INFO",
        "[ECSDKImp]initialize:carDescription {mediaLevel=%d, mediaOS=%s, mediaModel=%s, carBrand=%s, carModel=%s, micType=%d, supportBTCall=%d, supportBTSetting=%d, screenType=%d, btName=%s, btAddress=%s, btPin=%s, dpi=%d, supportConnect=%d, supportFunction=0X%X, micSupportFeature=0X%X, productType=0X%X, wakeupWord=%s, steeringMode=%d}"
        ,*(undefined4 *)param_2,param_2 + 4,param_2 + 0x44,param_2 + 0x88,param_2 + 200,
        *(undefined4 *)(param_2 + 0x148),param_2[0x14c],param_2[0x14d],
        *(undefined4 *)(param_2 + 0x84),param_2 + 0x14e,param_2 + 0x18e,param_2 + 0x1ce,
        *(undefined4 *)(param_2 + 0x1f0),*(undefined4 *)(param_2 + 0x1f8),
        *(undefined4 *)(param_2 + 0x1fc),*(undefined4 *)(param_2 + 0x200),
        *(undefined4 *)(param_2 + 0x204),param_2 + 0x208,uVar3);
  uVar11 = (uint)(byte)param_3[0x100a];
  uVar17 = *(undefined4 *)(param_3 + 0x1010);
  uVar7 = *(undefined4 *)(param_3 + 0x1018);
  uVar12 = (uint)(byte)param_3[0x1008];
  uVar4 = *(undefined4 *)(param_3 + 0x101c);
  uVar14 = (uint)(byte)param_3[0x1009];
  uVar15 = (uint)(byte)param_3[0x1007];
  uVar9 = *(undefined4 *)(param_3 + 0x100c);
  uVar16 = (uint)(byte)param_3[0x1006];
  uVar8 = (uint)(byte)param_3[0x1005];
  uVar5 = (uint)(byte)param_3[0x1004];
  uVar18 = (uint)(byte)param_3[0x1002];
  uVar10 = (uint)(byte)param_3[0x1001];
  uVar13 = (uint)(byte)param_3[0x1000];
  pcVar20 = "1.1.5.2";
  uVar21 = 0x94;
  pEVar19 = param_3;
  pIVar22 = param_4;
  ecLog(1,2,"INFO",
        "[ECSDKImp]initialize:options {workspace=%s, scanADB=%d, scanAOA=%d, scanIOSUsb=%d, isAppMirrorForAdb=%d, supportScreenMirroring=%d, supportThirdPartyApp=%d, supportLandscapeAdaptive=%d, supportScreenTouch=%d, supportOTAUpdate=%d, supportBackDesktop=%d, mirrorMode=%d, bluetoothPolicy=%d, socketTimeoutPeriod=%d,disablePageInRVMap=%d}, {SDK_VERSION_NAME=%s, SDK_VERSION_CODE=%d}, listener=%p"
        ,param_3,uVar13,uVar10,uVar18,uVar5,uVar8,uVar16,uVar15,uVar12,uVar14,uVar11,uVar9,uVar17,
        uVar4,uVar7,"1.1.5.2",0x94,param_4);
  iVar6 = pthread_mutex_lock((pthread_mutex_t *)(this + 4));
  if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar6);
  }
  if (*(int *)(this + 0x50) == 0) {
    iVar6 = Util::isValidUUID((char *)param_1);
    if (iVar6 == 0) {
      ecLog(1,4,"ERROR","[ECSDKImp]initialize: uuid is invalid",pEVar19,uVar13,uVar10,uVar18,uVar5,
            uVar8,uVar16,uVar15,uVar12,uVar14,uVar11,uVar9,uVar17,uVar4,uVar7,pcVar20,uVar21,pIVar22
            ,uVar3);
    }
    else {
      if (param_4 != (IECCallback *)0x0) {
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::OTAManager>::sOnceFlag,
                   Singleton<CarbitECSDK::OTAManager>::createInstance);
        OTAManager::setOTAListener(Singleton<CarbitECSDK::OTAManager>::sInstance,param_4);
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                   Singleton<CarbitECSDK::ECContext>::createInstance);
        local_1a4 = (undefined1 *)
                    ECContext::init(Singleton<CarbitECSDK::ECContext>::sInstance,param_1,param_2,
                                    param_3);
        if (local_1a4 != (undefined1 *)0x0) {
          ecLog(1,4,"ERROR","[ECSDKImp]initialize: ECContext failed to init, ret=%d",local_1a4);
          goto LAB_000f2674;
        }
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                   Singleton<CarbitECSDK::ECContext>::createInstance);
        ECContext::getConfig();
        setLogEncryptEnabled(local_2d);
        if (local_48 != auStack_40) {
          operator_delete(local_48);
        }
        if (local_64 != auStack_5c) {
          operator_delete(local_64);
        }
        if (local_7c != auStack_74) {
          operator_delete(local_7c);
        }
        if (local_94 != auStack_8c) {
          operator_delete(local_94);
        }
        if (local_ac != auStack_a4) {
          operator_delete(local_ac);
        }
        if (local_c4 != auStack_bc) {
          operator_delete(local_c4);
        }
        if (local_dc != auStack_d4) {
          operator_delete(local_dc);
        }
        if (local_f4 != auStack_ec) {
          operator_delete(local_f4);
        }
        if (local_10c != auStack_104) {
          operator_delete(local_10c);
        }
        if (local_124 != auStack_11c) {
          operator_delete(local_124);
        }
        if (local_13c != auStack_134) {
          operator_delete(local_13c);
        }
        if (local_154 != auStack_14c) {
          operator_delete(local_154);
        }
        if (local_16c != auStack_164) {
          operator_delete(local_16c);
        }
        if (local_17c != (void *)0x0) {
          operator_delete(local_17c);
        }
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                   Singleton<CarbitECSDK::ECContext>::createInstance);
        ECContext::getConfig();
        puVar1 = local_180;
        if (local_48 != auStack_40) {
          operator_delete(local_48);
        }
        if (local_64 != auStack_5c) {
          operator_delete(local_64);
        }
        if (local_7c != auStack_74) {
          operator_delete(local_7c);
        }
        if (local_94 != auStack_8c) {
          operator_delete(local_94);
        }
        if (local_ac != auStack_a4) {
          operator_delete(local_ac);
        }
        if (local_c4 != auStack_bc) {
          operator_delete(local_c4);
        }
        if (local_dc != auStack_d4) {
          operator_delete(local_dc);
        }
        if (local_f4 != auStack_ec) {
          operator_delete(local_f4);
        }
        if (local_10c != auStack_104) {
          operator_delete(local_10c);
        }
        if (local_124 != auStack_11c) {
          operator_delete(local_124);
        }
        if (local_13c != auStack_134) {
          operator_delete(local_13c);
        }
        if (local_154 != auStack_14c) {
          operator_delete(local_154);
        }
        if (local_16c != auStack_164) {
          operator_delete(local_16c);
        }
        if (local_17c != (void *)0x0) {
          operator_delete(local_17c);
        }
        if (-1 < (int)puVar1) {
          std::call_once<void(&)()>
                    ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                     Singleton<CarbitECSDK::ECContext>::createInstance);
          ECContext::generatePairId(Singleton<CarbitECSDK::ECContext>::sInstance);
          *(IECCallback **)(this + 0x50) = param_4;
          std::call_once<void(&)()>
                    ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                     Singleton<CarbitECSDK::ECContext>::createInstance);
          ECContext::setGlobalLoop(Singleton<CarbitECSDK::ECContext>::sInstance,true);
          std::call_once<void(&)()>
                    ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                     Singleton<CarbitECSDK::ECContext>::createInstance);
          this_00 = Singleton<CarbitECSDK::ECContext>::sInstance;
          local_180 = auStack_178;
          FUN_000ec05c((string *)&local_180,&DAT_002a2388,&DAT_002a2391);
          ECContext::setPhoneIp(this_00,(string *)&local_180,true);
          if (local_180 != auStack_178) {
            operator_delete(local_180);
          }
          std::call_once<void(&)()>
                    ((once_flag *)&Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
                     Singleton<CarbitECSDK::DeviceManager>::createInstance);
          local_1a4 = (undefined1 *)DeviceManager::start();
          if (local_1a4 == (undefined1 *)0x0) {
            std::call_once<void(&)()>
                      ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                       Singleton<CarbitECSDK::EventManager>::createInstance);
            local_1a4 = (undefined1 *)
                        EventManager::start(Singleton<CarbitECSDK::EventManager>::sInstance,param_4)
            ;
            if (local_1a4 == (undefined1 *)0x0) {
              if (*(int *)(param_1 + 0xc04) << 0x1f < 0) {
                local_180 = local_1a4;
                local_1a0 = operator_new(8);
                local_1a0[1] = (int)this;
                *local_1a0 = (int)&DAT_00318010;
                std::thread::_M_start_thread((string *)&local_180,&local_1a0,pthread_create);
                if (local_1a0 != (int *)0x0) {
                  (**(code **)(*local_1a0 + 4))();
                }
                std::thread::detach((thread *)&local_180);
                if (local_180 != (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
                  std::terminate();
                }
              }
              this_01 = (StatisticsManager *)StatisticsManager::getInstance();
              StatisticsManager::init(this_01);
              std::call_once<void(&)()>
                        ((once_flag *)&Singleton<CarbitECSDK::ECCustomManager>::sOnceFlag,
                         Singleton<CarbitECSDK::ECCustomManager>::createInstance);
              ECCustomManager::startWork(Singleton<CarbitECSDK::ECCustomManager>::sInstance);
              (*(code *)**(undefined4 **)(this + 0x60))();
              this[0x5c] = (ECSDKImp)0x1;
              ecLog(1,2,"INFO","[ECSDKImp]initialize end");
            }
            else {
              ecLog(1,4,"ERROR","[ECSDKImp]initialize: failed to start EventManager, ret=%d",
                    local_1a4);
            }
          }
          else {
            ecLog(1,4,"ERROR","[ECSDKImp]initialize: failed to start DeviceManager, ret=%d",
                  local_1a4);
          }
          goto LAB_000f2674;
        }
        ecLog(1,4,"ERROR","[ECSDKImp]initialize: channel is invalid");
        goto LAB_000f2770;
      }
      ecLog(1,4,"ERROR","[ECSDKImp]initialize: listener is NULL",pEVar19,uVar13,uVar10,uVar18,uVar5,
            uVar8,uVar16,uVar15,uVar12,uVar14,uVar11,uVar9,uVar17,uVar4,uVar7,pcVar20,uVar21,pIVar22
            ,uVar3);
    }
    local_1a4 = (undefined1 *)0xfffffffe;
  }
  else {
    ecLog(1,4,"ERROR","[ECSDKImp]initialize: already initialized",pEVar19,uVar13,uVar10,uVar18,uVar5
          ,uVar8,uVar16,uVar15,uVar12,uVar14,uVar11,uVar9,uVar17,uVar4,uVar7,pcVar20,uVar21,pIVar22,
          uVar3);
LAB_000f2770:
    local_1a4 = (undefined1 *)0xffffffff;
  }
LAB_000f2674:
  puVar1 = local_1a4;
  pthread_mutex_unlock((pthread_mutex_t *)(this + 4));
  StatisticsTool::~StatisticsTool(aSStack_19c);
  return puVar1;
}
