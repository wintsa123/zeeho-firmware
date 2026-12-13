// 功能：功能未能确认；可见对 ecLog、ECContext::getCarDescription 的调用。
// rea decompile_all
// name: CarbitECSDK::DeviceManager::start
// address: 0x235820
// body: available
// range: 0x235820-0x23629b inclusive
// range: 0x236438-0x23643b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x236438 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::DeviceManager::start() */

undefined4 __thiscall CarbitECSDK::DeviceManager::start(DeviceManager *this)

{
  uint uVar1;
  char cVar2;
  char cVar3;
  char *pcVar4;
  void *pvVar5;
  int iVar6;
  long lVar7;
  long *plVar8;
  size_t sVar9;
  undefined8 *puVar10;
  undefined4 uVar11;
  bool local_5d1;
  pthread_mutex_t *local_5d0;
  char local_5c8;
  undefined1 *local_5c0 [2];
  undefined1 auStack_5b0 [16];
  char *local_5a0;
  undefined8 uStack_598;
  char local_590 [16];
  char *local_580;
  undefined8 uStack_578;
  char local_570 [16];
  char *local_560;
  undefined8 uStack_558;
  char local_550 [16];
  char *local_540;
  undefined8 local_538;
  char local_530 [16];
  char local_520;
  char local_51f;
  undefined1 local_51e;
  undefined1 local_51d;
  undefined1 local_51c;
  char *local_518;
  char *local_510;
  char *local_508;
  char *local_500;
  char *local_4f8;
  undefined8 local_4f0;
  code *local_4e8;
  void *pvStack_4e0;
  code *local_4d8;
  code *local_4d0;
  undefined4 local_4c8;
  undefined1 *local_4c0;
  undefined8 uStack_4b8;
  undefined1 local_4b0 [16];
  undefined1 local_4a0;
  undefined8 local_498;
  undefined1 *local_490;
  undefined8 uStack_488;
  undefined1 local_480 [16];
  undefined1 *local_470;
  ulong local_468;
  undefined1 local_460 [16];
  undefined1 *local_450;
  ulong local_448;
  undefined1 local_440 [16];
  undefined1 *local_430;
  ulong local_428;
  undefined1 local_420 [16];
  undefined1 *local_410;
  ulong local_408;
  undefined1 local_400 [16];
  undefined1 *local_3f0;
  undefined8 local_3e8;
  undefined1 local_3e0 [16];
  undefined1 *local_3d0;
  undefined8 local_3c8;
  undefined1 local_3c0 [24];
  void *local_3a8;
  undefined1 *local_388;
  undefined1 auStack_378 [16];
  undefined1 *local_368;
  undefined1 auStack_358 [16];
  undefined1 *local_348;
  undefined1 auStack_338 [16];
  undefined1 *local_328;
  undefined1 auStack_318 [16];
  undefined1 *local_308;
  undefined1 auStack_2f8 [16];
  undefined1 *local_2e8;
  undefined1 auStack_2d8 [16];
  undefined1 *local_2c8;
  undefined1 auStack_2b8 [16];
  undefined1 *local_2a8;
  undefined1 auStack_298 [16];
  undefined1 *local_288;
  undefined1 auStack_278 [16];
  undefined1 *local_268;
  undefined1 auStack_258 [16];
  undefined1 *local_248;
  undefined1 auStack_238 [16];
  undefined1 *local_228;
  undefined1 auStack_218 [24];
  undefined1 *local_200;
  undefined1 auStack_1f0 [24];
  code *local_1d8;
  void *local_1d0;
  code *local_1c8;
  code *local_1c0;
  undefined1 *local_1b0;
  undefined1 auStack_1a0 [16];
  undefined1 *local_190;
  undefined1 auStack_180 [16];
  undefined1 *local_170;
  undefined1 auStack_160 [16];
  undefined1 *local_150;
  undefined1 auStack_140 [16];
  undefined1 *local_130;
  undefined1 auStack_120 [16];
  undefined1 *local_110;
  undefined1 auStack_100 [16];
  undefined1 *local_f0;
  undefined1 auStack_e0 [16];
  undefined1 *local_d0;
  undefined1 auStack_c0 [16];
  undefined1 *local_b0;
  undefined1 auStack_a0 [16];
  undefined1 *local_90;
  undefined1 auStack_80 [16];
  undefined1 *local_70;
  undefined1 auStack_60 [16];
  undefined1 *local_50;
  undefined1 auStack_40 [24];
  undefined1 *local_28;
  undefined1 auStack_18 [16];
  undefined1 local_8;
  
  ecLog(1,2,&DAT_003e7610,"[DeviceManager]start: begin");
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  lVar7 = ECContext::getCarDescription(Singleton<CarbitECSDK::ECContext>::sInstance);
  uVar1 = *(uint *)(lVar7 + 0x1f8);
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  ECContext::getConfig();
  if ((uVar1 & 0x4e3) == 0) {
                    /* try { // try from 002359b0 to 002359b3 has its CatchHandler @ 0023643c */
    ecLog(1,2,&DAT_003e7610,
          "[DeviceManager]start: The supported connections are WIFI.Do not need start device manager!"
         );
    uVar11 = 0;
  }
  else {
                    /* try { // try from 002358d4 to 0023595b has its CatchHandler @ 0023643c */
    ecLog(1,1,"DEBUG","[DeviceManager]start: need libusb.");
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
               Singleton<CarbitECSDK::ECContext>::createInstance);
    lVar7 = ECContext::getOptions(Singleton<CarbitECSDK::ECContext>::sInstance);
    cVar2 = *(char *)(lVar7 + 0x1000);
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
               Singleton<CarbitECSDK::ECContext>::createInstance);
    lVar7 = ECContext::getOptions(Singleton<CarbitECSDK::ECContext>::sInstance);
    local_5d1 = false;
    cVar3 = *(char *)(lVar7 + 0x1001);
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
               Singleton<CarbitECSDK::ECContext>::createInstance);
    plVar8 = (long *)ECContext::getPairId_abi_cxx11_(Singleton<CarbitECSDK::ECContext>::sInstance);
    local_5c0[0] = auStack_5b0;
    FUN_00233d80((string *)local_5c0,*plVar8,*plVar8 + plVar8[1]);
    if (*(long *)(this + 8) == 0) {
      *(undefined4 *)(this + 4) = 7;
      local_5d0 = (pthread_mutex_t *)(this + 0x78);
      local_5c8 = 0;
      iVar6 = pthread_mutex_lock(local_5d0);
      if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00236438 to 0023643b has its CatchHandler @ 00236444 */
        std::__throw_system_error(iVar6);
      }
      local_5c8 = '\x01';
                    /* try { // try from 00235b30 to 00235b33 has its CatchHandler @ 00236430 */
      ecLog(1,1,"DEBUG","[DeviceManager]start: startSdkCore");
      local_5a0 = local_590;
      local_580 = local_570;
      local_560 = local_550;
      local_540 = local_530;
      uStack_598 = 0;
      local_590[0] = '\0';
      uStack_578 = 0;
      local_570[0] = '\0';
      uStack_558 = 0;
      local_550[0] = '\0';
      local_538 = 0;
      local_530[0] = '\0';
                    /* try { // try from 00235b88 to 00235ba3 has its CatchHandler @ 002363fc */
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 Singleton<CarbitECSDK::ECContext>::createInstance);
      ECContext::getAoaInfo
                (Singleton<CarbitECSDK::ECContext>::sInstance,(string *)&local_5a0,
                 (string *)&local_580,(string *)&local_560,(string *)&local_540);
      local_4c0 = local_4b0;
      local_51e = 0;
      local_51d = 0;
      local_4d8 = (code *)0x0;
      uStack_4b8 = 0;
      local_4b0[0] = 0;
      local_520 = cVar2;
      local_51f = cVar3;
                    /* try { // try from 00235bd4 to 00235c47 has its CatchHandler @ 002363f4 */
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 Singleton<CarbitECSDK::ECContext>::createInstance);
      lVar7 = ECContext::getOptions(Singleton<CarbitECSDK::ECContext>::sInstance);
      local_51e = *(undefined1 *)(lVar7 + 0x1002);
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 Singleton<CarbitECSDK::ECContext>::createInstance);
      ECContext::isUseSubProcess(Singleton<CarbitECSDK::ECContext>::sInstance);
      local_518 = local_5a0;
      local_510 = local_580;
      local_51c = 0;
      local_508 = local_560;
      local_500 = local_540;
      local_4f8 = " ";
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 Singleton<CarbitECSDK::ECContext>::createInstance);
      local_4f0 = ECContext::getOptions(Singleton<CarbitECSDK::ECContext>::sInstance);
      local_1c0 = local_4d0;
      local_1c8 = local_4d8;
      pvVar5 = pvStack_4e0;
      local_1d8 = local_4e8;
      local_4d8 = std::_Function_base::_Base_manager<int(*)(SdkCoreEvent&)>::_M_manager;
      local_4d0 = std::_Function_handler<int(SdkCoreEvent&),int(*)(SdkCoreEvent&)>::_M_invoke;
      local_4e8 = onPhoneEvent;
      pvStack_4e0 = local_1d0;
      local_1d0 = pvVar5;
      if (local_1c8 != (code *)0x0) {
        (*local_1c8)(&local_1d8,&local_1d8,3);
      }
                    /* try { // try from 00235cbc to 00235e47 has its CatchHandler @ 002363f4 */
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 Singleton<CarbitECSDK::ECContext>::createInstance);
      lVar7 = ECContext::getCarDescription(Singleton<CarbitECSDK::ECContext>::sInstance);
      local_4c8 = *(undefined4 *)(lVar7 + 0x1f8);
      std::__cxx11::string::_M_assign((string *)&local_4c0,(string *)local_5c0);
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 Singleton<CarbitECSDK::ECContext>::createInstance);
      ECContext::getConfig();
      local_4a0 = local_8;
      if (local_28 != auStack_18) {
        operator_delete(local_28);
      }
      if (local_50 != auStack_40) {
        operator_delete(local_50);
      }
      if (local_70 != auStack_60) {
        operator_delete(local_70);
      }
      if (local_90 != auStack_80) {
        operator_delete(local_90);
      }
      if (local_b0 != auStack_a0) {
        operator_delete(local_b0);
      }
      if (local_d0 != auStack_c0) {
        operator_delete(local_d0);
      }
      if (local_f0 != auStack_e0) {
        operator_delete(local_f0);
      }
      if (local_110 != auStack_100) {
        operator_delete(local_110);
      }
      if (local_130 != auStack_120) {
        operator_delete(local_130);
      }
      if (local_150 != auStack_140) {
        operator_delete(local_150);
      }
      if (local_170 != auStack_160) {
        operator_delete(local_170);
      }
      if (local_190 != auStack_180) {
        operator_delete(local_190);
      }
      if (local_1b0 != auStack_1a0) {
        operator_delete(local_1b0);
      }
      if (local_1d0 != (void *)0x0) {
        operator_delete(local_1d0);
      }
      iVar6 = sdkCoreStart(&local_520,&local_5d1);
      if (iVar6 == 0) {
                    /* try { // try from 00235f14 to 00235f33 has its CatchHandler @ 002363f4 */
        ecLog(1,1,"DEBUG","[DeviceManager]start: succeed in sdkCoreStart, usbmuxdExisted=%d",
              local_5d1);
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                   Singleton<CarbitECSDK::ECContext>::createInstance);
        ECContext::setUsbmuxdExisted(Singleton<CarbitECSDK::ECContext>::sInstance,local_5d1);
        if (local_5d1 != false) {
                    /* try { // try from 00236284 to 00236297 has its CatchHandler @ 002363f4 */
          std::call_once<void(&)()>
                    ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                     Singleton<CarbitECSDK::ECContext>::createInstance);
          ECContext::setQTAvailable(Singleton<CarbitECSDK::ECContext>::sInstance,false);
        }
        plVar8 = local_498;
        pcVar4 = local_518;
        local_490 = local_480;
        local_470 = local_460;
        uStack_488 = 0;
        local_450 = local_440;
        local_3d0 = local_3c0;
        local_430 = local_420;
        local_410 = local_400;
        local_3f0 = local_3e0;
        local_498._3_5_ = SUB85(plVar8,3);
        local_498._0_3_ = CONCAT12(local_51e,CONCAT11(local_51f,local_520));
        local_480[0] = 0;
        local_468 = 0;
        local_460[0] = 0;
        local_448 = 0;
        local_440[0] = 0;
        local_428 = 0;
        local_420[0] = 0;
        local_408 = 0;
        local_400[0] = 0;
        local_3e8 = 0;
        local_3e0[0] = 0;
        local_3c8 = 0;
        local_3c0[0] = 0;
        sVar9 = strlen(local_518);
                    /* try { // try from 00235fe4 to 002360c7 has its CatchHandler @ 0023629c */
        std::__cxx11::string::_M_replace((string *)&local_490,0,0,pcVar4,sVar9);
        pcVar4 = local_510;
        sVar9 = strlen(local_510);
        std::__cxx11::string::_M_replace((string *)&local_470,0,local_468,pcVar4,sVar9);
        pcVar4 = local_508;
        sVar9 = strlen(local_508);
        std::__cxx11::string::_M_replace((string *)&local_430,0,local_428,pcVar4,sVar9);
        pcVar4 = local_500;
        sVar9 = strlen(local_500);
        std::__cxx11::string::_M_replace((string *)&local_410,0,local_408,pcVar4,sVar9);
        pcVar4 = local_4f8;
        sVar9 = strlen(local_4f8);
        std::__cxx11::string::_M_replace((string *)&local_450,0,local_448,pcVar4,sVar9);
        local_498._0_4_ = CONCAT13(local_51d,(undefined3)local_498);
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::UsbManager>::sOnceFlag,
                   Singleton<CarbitECSDK::UsbManager>::createInstance);
        iVar6 = UsbManager::start(Singleton<CarbitECSDK::UsbManager>::sInstance,
                                  (UsbParams *)&local_498);
        if (iVar6 != 0) {
          ecLog(1,4,"ERROR","[DeviceManager]start: failed to start UsbManager");
        }
        if (local_3d0 != local_3c0) {
          operator_delete(local_3d0);
        }
        if (local_3f0 != local_3e0) {
          operator_delete(local_3f0);
        }
        if (local_410 != local_400) {
          operator_delete(local_410);
        }
        if (local_430 != local_420) {
          operator_delete(local_430);
        }
        if (local_450 != local_440) {
          operator_delete(local_450);
        }
        if (local_470 != local_460) {
          operator_delete(local_470);
        }
        if (local_490 != local_480) {
          operator_delete(local_490);
        }
        if (local_4c0 != local_4b0) {
          operator_delete(local_4c0);
        }
        if (local_4d8 != (code *)0x0) {
          (*local_4d8)(&local_4e8,&local_4e8,3);
        }
        if (local_540 != local_530) {
          operator_delete(local_540);
        }
        if (local_560 != local_550) {
          operator_delete(local_560);
        }
        if (local_580 != local_570) {
          operator_delete(local_580);
        }
        if (local_5a0 != local_590) {
          operator_delete(local_5a0);
        }
        *this = (DeviceManager)0x1;
        if (cVar2 != '\0' || cVar3 != '\0') {
                    /* try { // try from 002361fc to 002361ff has its CatchHandler @ 00236430 */
          puVar10 = operator_new(8);
          *puVar10 = 0;
                    /* try { // try from 0023620c to 0023620f has its CatchHandler @ 00236428 */
          local_498 = operator_new(0x18);
          *local_498 = (long)&PTR___State_impl_004ad668;
          local_498[1] = (long)this;
          local_498[2] = (long)detectLoop;
                    /* try { // try from 00236244 to 00236247 has its CatchHandler @ 00236404 */
          std::thread::_M_start_thread(puVar10,(UsbParams *)&local_498,pthread_create);
          if (local_498 != (long *)0x0) {
            (**(code **)(*local_498 + 8))();
          }
          *(undefined8 **)(this + 8) = puVar10;
        }
                    /* try { // try from 00236274 to 00236277 has its CatchHandler @ 00236430 */
        ecLog(1,1,"DEBUG","[DeviceManager]start: end");
        uVar11 = 0;
      }
      else {
        ecLog(1,4,"ERROR","[DeviceManager]start: failed to call sdkCoreStart");
        if (local_4c0 != local_4b0) {
          operator_delete(local_4c0);
        }
        if (local_4d8 != (code *)0x0) {
          (*local_4d8)(&local_4e8,&local_4e8,3);
        }
        if (local_540 != local_530) {
          operator_delete(local_540);
        }
        if (local_560 != local_550) {
          operator_delete(local_560);
        }
        if (local_580 != local_570) {
          operator_delete(local_580);
        }
        if (local_5a0 != local_590) {
          operator_delete(local_5a0);
        }
        uVar11 = 0xfffffffd;
      }
      if ((local_5c8 != '\0') && (local_5d0 != (pthread_mutex_t *)0x0)) {
        pthread_mutex_unlock(local_5d0);
      }
    }
    else {
                    /* try { // try from 0023597c to 0023597f has its CatchHandler @ 00236444 */
      ecLog(1,4,"ERROR","[DeviceManager]start: already started");
      uVar11 = 0xfffffffd;
    }
    if (local_5c0[0] != auStack_5b0) {
      operator_delete(local_5c0[0]);
    }
  }
  if (local_200 != auStack_1f0) {
    operator_delete(local_200);
  }
  if (local_228 != auStack_218) {
    operator_delete(local_228);
  }
  if (local_248 != auStack_238) {
    operator_delete(local_248);
  }
  if (local_268 != auStack_258) {
    operator_delete(local_268);
  }
  if (local_288 != auStack_278) {
    operator_delete(local_288);
  }
  if (local_2a8 != auStack_298) {
    operator_delete(local_2a8);
  }
  if (local_2c8 != auStack_2b8) {
    operator_delete(local_2c8);
  }
  if (local_2e8 != auStack_2d8) {
    operator_delete(local_2e8);
  }
  if (local_308 != auStack_2f8) {
    operator_delete(local_308);
  }
  if (local_328 != auStack_318) {
    operator_delete(local_328);
  }
  if (local_348 != auStack_338) {
    operator_delete(local_348);
  }
  if (local_368 != auStack_358) {
    operator_delete(local_368);
  }
  if (local_388 != auStack_378) {
    operator_delete(local_388);
  }
  if (local_3a8 != (void *)0x0) {
    operator_delete(local_3a8);
  }
  return uVar11;
}

