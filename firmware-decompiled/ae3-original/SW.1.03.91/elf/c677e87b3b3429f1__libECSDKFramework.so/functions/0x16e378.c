// 功能：功能未能确认；可见对 AEvent::getEventType、ECSDKInitialize 的调用。
// rea decompile_all
// name: ECSDKFrameWork::ECSDKFrameworkImpl::callECSDKEvent
// address: 0x16e378
// body: available
// range: 0x16e378-0x16e753 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x16e750 to 0x137e20 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDKFrameWork::ECSDKFrameworkImpl::callECSDKEvent(std::shared_ptr<AEvent> const&) */

undefined8 __thiscall
ECSDKFrameWork::ECSDKFrameworkImpl::callECSDKEvent(ECSDKFrameworkImpl *this,shared_ptr *param_1)

{
  ulong *puVar1;
  ulong uVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  undefined *puVar6;
  char *__s1;
  undefined8 uVar7;
  size_t sVar8;
  AEvent *this_00;
  long *local_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  ulong *local_50;
  size_t local_48;
  ulong local_40 [2];
  undefined8 local_30;
  undefined4 local_28;
  ulong *local_20;
  size_t local_18;
  ulong local_10 [2];
  
  uVar4 = AEvent::getEventType(*(AEvent **)param_1);
  switch(uVar4) {
  case 0:
    ECSDKInitialize(this);
    break;
  case 1:
    ECSDKRelease();
    break;
  case 2:
    bindTransportDevice((shared_ptr *)this);
    break;
  case 3:
    unBindTransportDevice(this,param_1);
    break;
  case 4:
    openWiFiService(this);
    break;
  case 5:
    closeWiFiService();
    break;
  case 6:
    openTransport(this,param_1);
    break;
  case 7:
    closeTransport(this);
    break;
  case 8:
    openMirrorConnection(this);
    break;
  case 9:
    closeMirrorConnection(this);
    break;
  case 10:
    startMirror(this,param_1);
    break;
  case 0xb:
    stopMirror(this);
    break;
  case 0xc:
    pauseMirror();
    break;
  case 0xd:
    resumeMirror();
    break;
  case 0xe:
    local_50 = local_40;
    local_30 = &local_20;
    local_68 = (long *)0x0;
    local_48 = 0;
    local_40[0] = local_40[0] & 0xffffffffffffff00;
    this_00 = *(AEvent **)param_1;
                    /* try { // try from 0016e3f0 to 0016e3f3 has its CatchHandler @ 0016e720 */
    FUN_00168250((string *)&local_30,"config","");
                    /* try { // try from 0016e400 to 0016e403 has its CatchHandler @ 0016e754 */
    cVar3 = AEvent::findVariant(this_00,(string *)&local_30,(ECVariant *)&local_68);
    if (local_30 != &local_20) {
      operator_delete(local_30);
    }
    if (cVar3 != '\0') {
      if (local_68 == (long *)0x0) {
        puVar6 = &void::typeinfo;
      }
      else {
                    /* try { // try from 0016e5e0 to 0016e71f has its CatchHandler @ 0016e720 */
        puVar6 = (undefined *)(**(code **)(*local_68 + 0x10))();
      }
      __s1 = *(char **)(puVar6 + 8);
      if (((__s1 != "N14ECSDKFrameWork11ECLogConfigE") &&
          ((*__s1 == '*' || (iVar5 = strcmp(__s1,"N14ECSDKFrameWork11ECLogConfigE"), iVar5 != 0))))
         || (local_68 == (long *)0xfffffffffffffff8)) {
        uVar7 = FUN_001382b8();
                    /* catch() { ... } // from try @ 0016e3f0 with catch @ 0016e720
                       catch() { ... } // from try @ 0016e5e0 with catch @ 0016e720 */
        if (local_50 != local_40) {
          operator_delete(local_50);
        }
        if (local_68 != (long *)0x0) {
          (**(code **)(*local_68 + 8))();
        }
                    /* WARNING: Subroutine does not return */
        _Unwind_Resume(uVar7);
      }
      local_28 = (undefined4)local_68[2];
      local_30 = (ulong **)local_68[1];
      local_20 = local_10;
      FUN_00168250(&local_20,local_68[3],local_68[3] + local_68[4]);
      uVar2 = local_40[0];
      puVar1 = local_50;
      local_60 = (undefined4)local_30;
      uStack_5c = local_30._4_4_;
      local_58 = local_28;
      if (local_20 == local_10) {
        sVar8 = local_18;
        if (local_18 != 0) {
          if (local_18 == 1) {
            *(undefined1 *)local_50 = (undefined1)local_10[0];
            sVar8 = local_18;
          }
          else {
            memcpy(local_50,local_20,local_18);
            sVar8 = local_18;
          }
        }
        *(undefined1 *)((long)local_50 + sVar8) = 0;
        local_48 = sVar8;
      }
      else {
        if (local_50 != local_40) {
          local_50 = local_20;
          local_48 = local_18;
          local_40[0] = local_10[0];
          if (puVar1 != (ulong *)0x0) {
            local_20 = puVar1;
            local_10[0] = uVar2;
            goto LAB_0016e694;
          }
        }
        local_40[0] = local_10[0];
        local_48 = local_18;
        local_50 = local_20;
        local_20 = local_10;
      }
LAB_0016e694:
      local_18 = 0;
      *(undefined1 *)local_20 = 0;
      if (local_20 != local_10) {
        operator_delete(local_20);
      }
      setLogInfo(this,(ECLogConfig *)&local_60);
    }
    if (local_50 != local_40) {
      operator_delete(local_50);
    }
    if (local_68 != (long *)0x0) {
      (**(code **)(*local_68 + 8))();
    }
    break;
  case 0xf:
    initializeAirplay();
    break;
  case 0x10:
    startAirplay();
    break;
  case 0x11:
    stopAirplay();
    break;
  case 0x12:
    initializeIRecorder();
    break;
  case 0x13:
    startIRecorderMirror();
    break;
  case 0x14:
    stopIRecorderMirror();
    break;
  case 0x15:
    releaseIRecorder();
    break;
  case 0x16:
    startConnect(this);
    break;
  case 0x17:
    stopConnect();
    break;
  case 0x18:
    interruptConnect(this);
    break;
  case 0x19:
    startMUService();
    break;
  case 0x1a:
    stopMUService();
    break;
  case 0x1b:
    handleBindTransportWifiDevice(this,param_1);
    break;
  case 0x1c:
    handleResetECConfig(this,param_1);
  }
  return 0;
}

