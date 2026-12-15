// 功能：功能未能确认；可见对 iMuxGetUsbNotify、tihmstar::cancelTimer 的调用。
// rea decompile_all
// name: FUN_001aa9c8
// address: 0x1aa9c8
// body: available
// range: 0x1aa9c8-0x1aabcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1aabc8 to 0x196c00 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001aa9c8(undefined8 param_1,int *param_2,undefined8 *param_3)

{
  int iVar1;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined1 auStack_20 [16];
  code *local_10;
  code *local_8;
  
  iVar1 = *param_2;
  iMuxGetUsbNotify();
  if (iVar1 == 0) {
                    /* try { // try from 001aaa34 to 001aabcb has its CatchHandler @ 001aabcc */
    tihmstar::cancelTimer(gIMuxUsbTimerId);
    imux_log(4,"usb read version package, stop Timer=%d",gIMuxUsbTimerId);
  }
  else if (iVar1 == 1) {
    tihmstar::cancelTimer(gIMuxUsbTimerId);
    imux_log(4,"usb read version package, stop Timer=%d",gIMuxUsbTimerId);
    if (DAT_0035e5b8 != 0) {
      (*DAT_0035e5c0)();
    }
    if (local_10 == (code *)0x0) {
      if (DAT_0035e5d8 == 0) {
        return;
      }
    }
    else {
      imux_log(3,"client_device_add: notify 1");
      local_28 = *param_3;
      local_44 = 1;
      if (local_10 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_function_call();
      }
      (*local_8)(auStack_20,&local_28,&local_44);
      imux_log(3,"client_device_add: notify 2");
      if (DAT_0035e5d8 == 0) goto LAB_001aaa00;
    }
    local_30 = *param_3;
    local_4c = 1;
    uStack_48 = 1;
    (*DAT_0035e5e0)(&iphNotifyer,&uStack_48,&local_4c);
  }
  else if (iVar1 == 2) {
    if (DAT_0035e5b8 != 0) {
      (*DAT_0035e5c0)();
    }
    if (DAT_0035e5d8 != 0) {
      local_38 = *param_3;
      local_54 = 3;
      uStack_50 = 1;
      (*DAT_0035e5e0)(&iphNotifyer,&uStack_50,&local_54);
    }
    if (local_10 == (code *)0x0) {
      return;
    }
    local_40 = *param_3;
    (*local_8)(auStack_20,&local_40);
  }
LAB_001aaa00:
  if (local_10 != (code *)0x0) {
    (*local_10)(auStack_20,auStack_20,3);
  }
  return;
}

