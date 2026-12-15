// 功能：功能未能确认；检查函数指针 DAT_0035d540 是否为空。
// rea decompile_all
// name: imux_log
// address: 0x1aa530
// body: available
// range: 0x1aa530-0x1aa717 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1aa714 to 0x199100 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001aa638) */
/* WARNING: Removing unreachable block (ram,0x001aa644) */
/* imux_log(loglevel, char const*, ...) */

int imux_log(int param_1,char *param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5,
            undefined8 param_6,undefined8 param_7,undefined8 param_8,...)

{
  int iVar1;
  undefined1 *local_f0;
  undefined1 *puStack_e8;
  undefined8 *local_e0;
  undefined8 uStack_d8;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_30 = param_3;
  uStack_28 = param_4;
  local_20 = param_5;
  uStack_18 = param_6;
  local_10 = param_7;
  uStack_8 = param_8;
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0035d510);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if (DAT_0035d540 == (code *)0x0) goto LAB_001aa61c;
  local_e0 = &local_30;
  uStack_d8 = 0xffffff80ffffffd0;
  local_f0 = (undefined1 *)register0x00000008;
  puStack_e8 = (undefined1 *)register0x00000008;
  vsnprintf(&DAT_0035d548,0x1000,param_2,&local_f0);
  if (param_1 != 3) {
    if (param_1 == 4) {
      (*DAT_0035d540)(4,2,"INFO",&DAT_0035d548);
      goto LAB_001aa61c;
    }
    if (param_1 == 5) {
      (*DAT_0035d540)(4,3,&DAT_002e80a8,&DAT_0035d548);
      goto LAB_001aa61c;
    }
    if (param_1 == 6) {
      (*DAT_0035d540)(4,4,"ERROR",&DAT_0035d548);
      goto LAB_001aa61c;
    }
    if (param_1 == 7) {
      (*DAT_0035d540)(4,5,"FATAL",&DAT_0035d548);
      goto LAB_001aa61c;
    }
    if (param_1 == 8) goto LAB_001aa61c;
  }
                    /* try { // try from 001aa610 to 001aa703 has its CatchHandler @ 001aa718 */
  (*DAT_0035d540)(4,1,"DEBUG",&DAT_0035d548);
LAB_001aa61c:
  iVar1 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_0035d510);
  return iVar1;
}

