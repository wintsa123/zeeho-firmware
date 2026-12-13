// 功能：功能未能确认；可见对 CarbitECSDK::AppMirror::AppMirror、CarbitECSDK::Mirror::initialize 的调用。
// rea decompile_all
// name: FUN_00203e84
// address: 0x203e84
// body: available
// range: 0x203e84-0x203e87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00203e84(undefined8 *param_1,uint param_2,undefined8 param_3,undefined4 param_4,
                undefined8 param_5,undefined4 *param_6,undefined4 *param_7,undefined8 param_8,
                undefined8 param_9)

{
  char cVar1;
  char cVar2;
  int iVar3;
  AppMirror *pAVar4;
  long lVar5;
  RVMirror *this;
  undefined4 uVar6;
  undefined8 uVar7;
  long lStack_10;
  long *plStack_8;
  
  *param_1 = 0;
  if (param_2 < 5) {
    if (param_2 < 3) {
      if (param_2 != 0) {
        pAVar4 = operator_new(0x1f0);
        CarbitECSDK::AppMirror::AppMirror
                  (pAVar4,param_3,0x2aa9,0x2aa8,param_4,param_2,param_8,param_9);
        iVar3 = CarbitECSDK::Mirror::initialize(SUB81(pAVar4,0));
        if ((iVar3 == 0) &&
           (iVar3 = (**(code **)(*(long *)pAVar4 + 0x10))(pAVar4,param_5,param_6,param_7),
           iVar3 == 0)) {
          *param_1 = pAVar4;
          return 0;
        }
        ecLog(1,4,"ERROR",
              "[Mirror]openMirror: EC_TRANSPORT_ANDORID_USB_AOA, failed to initialize AppMirror");
        (**(code **)(*(long *)pAVar4 + 0x78))(pAVar4);
        return iVar3;
      }
      std::call_once<void(&)()>
                ((once_flag *)&CarbitECSDK::Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 CarbitECSDK::Singleton<CarbitECSDK::ECContext>::createInstance);
      lVar5 = CarbitECSDK::ECContext::getOptions
                        (CarbitECSDK::Singleton<CarbitECSDK::ECContext>::sInstance);
      cVar2 = *(char *)(lVar5 + 0x1003);
      std::call_once<void(&)()>
                ((once_flag *)&CarbitECSDK::Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 CarbitECSDK::Singleton<CarbitECSDK::ECContext>::createInstance);
      lVar5 = CarbitECSDK::ECContext::getOptions
                        (CarbitECSDK::Singleton<CarbitECSDK::ECContext>::sInstance);
      cVar1 = *(char *)(lVar5 + 0x1004);
      ecLog(1,1,"DEBUG",
            "[Mirror]openMirror,startAppMirror=%d,supportRVForAdb=%d,isAppMirrorForAdb=%d",0,cVar2,
            cVar1);
      if (cVar2 != '\0') {
        if (cVar1 == '\0') {
          this = operator_new(0x230);
          CarbitECSDK::RVMirror::RVMirror(this,param_3,param_4,0,param_8,param_9);
          iVar3 = CarbitECSDK::RVMirror::initialize(this,false);
          if (((iVar3 == 0) &&
              (iVar3 = (**(code **)(*(long *)this + 0x10))(this,param_5,param_6,param_7), iVar3 == 0
              )) || ((iVar3 == -6 &&
                     ((iVar3 = (*(code *)**(undefined8 **)this)(this,1), iVar3 == 0 &&
                      (iVar3 = (**(code **)(*(long *)this + 0x10))(this,param_5,param_6,param_7),
                      iVar3 == 0)))))) {
            uVar6 = *param_7;
            *(undefined4 *)(this + 0x4c) = *param_6;
            *(undefined4 *)(this + 0x50) = uVar6;
            *param_1 = this;
            return 0;
          }
          ecLog(1,4,"ERROR",
                "[Mirror]openMirror: EC_TRANSPORT_ANDROID_USB_ADB, switch to create AppMirror");
          (**(code **)(*(long *)this + 0x78))(this);
          goto LAB_0020404c;
        }
        lStack_10 = 0;
        plStack_8 = operator_new(0x10);
        *plStack_8 = (long)&PTR_LAB_004aa8e8;
        std::thread::_M_start_thread((thread *)&lStack_10,&plStack_8,pthread_create);
        if (plStack_8 != (long *)0x0) {
          (**(code **)(*plStack_8 + 8))();
        }
        std::thread::detach((thread *)&lStack_10);
        if (lStack_10 != 0) {
                    /* WARNING: Subroutine does not return */
          std::terminate();
        }
      }
      ecLog(1,4,"ERROR",
            "[Mirror]openMirror: EC_TRANSPORT_ANDROID_USB_ADB, switch to create AppMirror");
LAB_0020404c:
      pAVar4 = operator_new(0x1f0);
      CarbitECSDK::AppMirror::AppMirror(pAVar4,param_3,0x2aa9,0x2aa8,param_4,0,param_8,param_9);
      iVar3 = CarbitECSDK::Mirror::initialize(SUB81(pAVar4,0));
      if ((iVar3 == 0) &&
         (iVar3 = (**(code **)(*(long *)pAVar4 + 0x10))(pAVar4,param_5,param_6,param_7), iVar3 == 0)
         ) {
        *param_1 = pAVar4;
        return 0;
      }
      ecLog(1,4,"ERROR",
            "[Mirror]openMirror: EC_TRANSPORT_ANDROID_USB_ADB, failed to initialize AppMirror");
      (**(code **)(*(long *)pAVar4 + 0x78))(pAVar4);
      return iVar3;
    }
    if (param_2 == 4) {
      std::call_once<void(&)()>
                ((once_flag *)&CarbitECSDK::Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 CarbitECSDK::Singleton<CarbitECSDK::ECContext>::createInstance);
      cVar2 = CarbitECSDK::ECContext::isUsbmuxdExisted
                        (CarbitECSDK::Singleton<CarbitECSDK::ECContext>::sInstance);
      if (cVar2 != '\0') {
        uVar6 = 0x2a3a;
        uVar7 = 0x2a3b;
        goto LAB_0020411c;
      }
    }
  }
  else if (param_2 != 6) {
    if (param_2 == 8) {
      ecLog(1,4,"ERROR","[Mirror] openMirror: unsupported type: EC_TRANSPORT_IOS_USB_LIGHTNING");
      return -3;
    }
    ecLog(1,4,"ERROR","[Mirror]openMirror: unsupported transport=%d",param_2);
    return -3;
  }
  uVar6 = 0x29d6;
  uVar7 = 0x29d7;
LAB_0020411c:
  pAVar4 = operator_new(0x1f0);
  CarbitECSDK::AppMirror::AppMirror(pAVar4,param_3,uVar7,uVar6,param_4,param_2,param_8,param_9);
  iVar3 = CarbitECSDK::Mirror::initialize(SUB81(pAVar4,0));
  if ((iVar3 == 0) &&
     (iVar3 = (**(code **)(*(long *)pAVar4 + 0x10))(pAVar4,param_5,param_6,param_7), iVar3 == 0)) {
    *param_1 = pAVar4;
    return 0;
  }
  ecLog(1,4,"ERROR","[Mirror]openMirror: EC_TRANSPORT_IOS_USB_MUX, failed to initialize AppMirror");
  (**(code **)(*(long *)pAVar4 + 0x78))(pAVar4);
  return iVar3;
}

