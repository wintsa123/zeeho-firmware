// 功能：功能未能确认；可见对 ECUtil::getTickCount、ecLog 的调用。
// rea decompile_all
// name: ECSDKFrameWork::ECAudioDelay::waitDelayTime
// address: 0x13b650
// body: available
// range: 0x13b650-0x13b72f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13b6e0 to 0x135d20 <EXTERNAL>::ecLog (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x13b714 to 0x135d20 <EXTERNAL>::ecLog (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDKFrameWork::ECAudioDelay::waitDelayTime() */

void __thiscall ECSDKFrameWork::ECAudioDelay::waitDelayTime(ECAudioDelay *this)

{
  int iVar1;
  int iVar2;
  
  iVar2 = ECUtil::getTickCount();
  iVar1 = *(int *)(this + 4);
  *(undefined4 *)(this + 4) = 0;
  if (this[0x10] == (ECAudioDelay)0x0) {
    return;
  }
  iVar2 = (iVar1 + (int)*(undefined8 *)(this + 8)) - iVar2;
  if (iVar2 < 1) {
    ecLog(0x10,1,"DEBUG","[ECAudioDelay]:waitDelayTime type:%u, delay time = %d, no need to delay",
          *(undefined4 *)this,iVar2);
    return;
  }
  ecLog(0x10,1,"DEBUG",
        "[ECAudioDelay]:waitDelayTime type:%u need to delay time = %d, mIsInterrupt = %d",
        *(undefined4 *)this,iVar2,this[0x11]);
  if (this[0x11] == (ECAudioDelay)0x0) {
    usleep((iVar2 + *(int *)(this + 0x14)) * 1000);
  }
  ecLog(0x10,1,"DEBUG","[ECAudioDelay]:waitDelayTime end type:%u ",*(undefined4 *)this);
  return;
}

