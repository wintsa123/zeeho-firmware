// 功能：功能未能确认；函数体调用了 FUN_0017f878、FUN_00180330。
// rea decompile_all
// name: FUN_00181fec
// address: 0x181fec
// body: available
// range: 0x181fec-0x182227 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x182220 to 0x180450 FUN_00180450 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x182224 to 0x119fc0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00181fec(void)

{
  long lVar1;
  char cVar2;
  int iVar3;
  
  lVar1 = ___stack_chk_guard;
  cVar2 = FUN_0017f878(&__stack_chk_guard,0);
  if (cVar2 != '\0') {
    apm_value = FUN_00180330("aecdelay",apm_value);
    iVar3 = FUN_00180330("aechighpass",DAT_0025e12c);
    DAT_0025e12c = iVar3 != 0;
    DAT_0025e130 = FUN_00180330("aeclevel",DAT_0025e130);
    iVar3 = FUN_00180330("aecenable",DAT_0025e134);
    DAT_0025e134 = iVar3 != 0;
    DAT_0025e138 = FUN_00180330("nslevel",DAT_0025e138);
    iVar3 = FUN_00180330("nsenable",DAT_0025e13c);
    DAT_0025e13c = iVar3 != 0;
    DAT_0025e140 = FUN_00180330("agclimiter",DAT_0025e140);
    iVar3 = FUN_00180330("agcenable",DAT_0025e144);
    DAT_0025e144 = iVar3 != 0;
    DAT_0025e148 = FUN_00180330("myhighpass",DAT_0025e148);
    DAT_0025e14c = FUN_00180330("mylowpass",DAT_0025e14c);
    iVar3 = FUN_00180330("myenable",DAT_0025e150);
    DAT_0025e150 = iVar3 != 0;
    DAT_0025e154 = FUN_001803d0(DAT_0025e154,"micgain");
    iVar3 = FUN_00180330("ampenable",DAT_0025e158);
    DAT_0025e158 = iVar3 != 0;
    DAT_0025e15c = FUN_00180330("nslevelext",DAT_0025e15c);
    iVar3 = FUN_00180330("nsenableext",DAT_0025e160);
    DAT_0025e160 = iVar3 != 0;
    DAT_0025e164 = FUN_00180330("micboost",DAT_0025e164);
    iVar3 = FUN_00180330("recordenable",DAT_0025e168);
    DAT_0025e168 = iVar3 != 0;
    DAT_0025e169 = FUN_00180330("aecorder",DAT_0025e169);
    DAT_0025e16b = FUN_00180330("nsextorder",DAT_0025e16b);
    DAT_0025e16a = FUN_00180330("myorder",DAT_0025e16a);
    DAT_0025e16c = FUN_00180330("amporder",DAT_0025e16c);
  }
  if (lVar1 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  FUN_00180450();
  return;
}

