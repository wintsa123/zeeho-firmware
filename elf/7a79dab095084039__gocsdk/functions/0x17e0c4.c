// 功能：功能未能确认；函数体调用了 FUN_0017b950、FUN_0017c408。
// rea decompile_all
// name: FUN_0017e0c4
// address: 0x17e0c4
// body: available
// range: 0x17e0c4-0x17e2ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x17e2f8 to 0x17c528 FUN_0017c528 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x17e2fc to 0x119810 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0017e0c4(void)

{
  long lVar1;
  char cVar2;
  int iVar3;
  
  lVar1 = ___stack_chk_guard;
  cVar2 = FUN_0017b950(&__stack_chk_guard,0);
  if (cVar2 != '\0') {
    apm_value = FUN_0017c408("aecdelay",apm_value);
    iVar3 = FUN_0017c408("aechighpass",DAT_002585f4);
    DAT_002585f4 = iVar3 != 0;
    DAT_002585f8 = FUN_0017c408("aeclevel",DAT_002585f8);
    iVar3 = FUN_0017c408("aecenable",DAT_002585fc);
    DAT_002585fc = iVar3 != 0;
    DAT_00258600 = FUN_0017c408("nslevel",DAT_00258600);
    iVar3 = FUN_0017c408("nsenable",DAT_00258604);
    DAT_00258604 = iVar3 != 0;
    DAT_00258608 = FUN_0017c408("agclimiter",DAT_00258608);
    iVar3 = FUN_0017c408("agcenable",DAT_0025860c);
    DAT_0025860c = iVar3 != 0;
    DAT_00258610 = FUN_0017c408("myhighpass",DAT_00258610);
    DAT_00258614 = FUN_0017c408("mylowpass",DAT_00258614);
    iVar3 = FUN_0017c408("myenable",DAT_00258618);
    DAT_00258618 = iVar3 != 0;
    DAT_0025861c = FUN_0017c4a8(DAT_0025861c,"micgain");
    iVar3 = FUN_0017c408("ampenable",DAT_00258620);
    DAT_00258620 = iVar3 != 0;
    DAT_00258624 = FUN_0017c408("nslevelext",DAT_00258624);
    iVar3 = FUN_0017c408("nsenableext",DAT_00258628);
    DAT_00258628 = iVar3 != 0;
    DAT_0025862c = FUN_0017c408("micboost",DAT_0025862c);
    iVar3 = FUN_0017c408("recordenable",DAT_00258630);
    DAT_00258630 = iVar3 != 0;
    DAT_00258631 = FUN_0017c408("aecorder",DAT_00258631);
    DAT_00258633 = FUN_0017c408("nsextorder",DAT_00258633);
    DAT_00258632 = FUN_0017c408("myorder",DAT_00258632);
    DAT_00258634 = FUN_0017c408("amporder",DAT_00258634);
  }
  if (lVar1 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  FUN_0017c528();
  return;
}

