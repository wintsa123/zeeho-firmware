// 功能：功能未能确认；可见对 std::__throw_system_error、vsnprintf 的调用。
// rea decompile_all
// name: ECSDKFrameWork::ecSDKFrameworkLog
// address: 0x16f300
// body: available
// range: 0x16f300-0x16f4cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x16f4c8 to 0x137f10 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0016f448) */
/* ECSDKFrameWork::ecSDKFrameworkLog(ECSDKFrameWork::ECLogModule, ECSDKFrameWork::ECLogLevel, char
   const*, ...) */

int ECSDKFrameWork::ecSDKFrameworkLog
              (undefined8 param_1,uint param_2,char *param_3,undefined8 param_4,undefined8 param_5,
              undefined8 param_6,undefined8 param_7,undefined8 param_8,...)

{
  int iVar1;
  undefined1 *local_f0;
  undefined1 *puStack_e8;
  undefined1 *local_e0;
  undefined8 uStack_d8;
  undefined1 auStack_30 [8];
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  local_28 = param_4;
  uStack_20 = param_5;
  local_18 = param_6;
  uStack_10 = param_7;
  local_8 = param_8;
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)&DAT_001d40e8);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  memset(&DAT_001d4118,0,0x200);
  local_e0 = auStack_30;
  uStack_d8 = 0xffffff80ffffffd8;
  local_f0 = (undefined1 *)register0x00000008;
  puStack_e8 = (undefined1 *)register0x00000008;
  vsnprintf(&DAT_001d4118,0x200,param_3,&local_f0);
  if (param_2 == 3) {
    ecLog(0x10,3,&DAT_001973f8,&DAT_001d4118);
    goto LAB_0016f3f8;
  }
  if (param_2 < 4) {
    if (param_2 == 1) {
      ecLog(0x10,1,"DEBUG",&DAT_001d4118);
      goto LAB_0016f3f8;
    }
    if (param_2 == 2) {
                    /* try { // try from 0016f3f0 to 0016f4c3 has its CatchHandler @ 0016f4cc */
      ecLog(0x10,2,&DAT_00198d20,&DAT_001d4118);
      goto LAB_0016f3f8;
    }
  }
  else {
    if (param_2 == 4) {
      ecLog(0x10,4,"ERROR",&DAT_001d4118);
      goto LAB_0016f3f8;
    }
    if (param_2 == 5) {
      ecLog(0x10,5,"FATAL",&DAT_001d4118);
      goto LAB_0016f3f8;
    }
  }
  ecLog(0x10,1,"DEBUG",&DAT_001d4118);
LAB_0016f3f8:
  iVar1 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_001d40e8);
  return iVar1;
}

