// 功能：功能未能确认；可见对 objGetObjInterface 的调用。
// rea decompile_all
// name: rsconfClassInit
// address: 0x414e50
// body: available
// range: 0x414e50-0x415017 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void rsconfClassInit(undefined8 param_1)

{
  int iVar1;
  
  iVar1 = objGetObjInterface(&DAT_00485410);
  if ((((((iVar1 == 0) &&
         (iVar1 = (*DAT_00485428)(&DAT_0048ab68,"rsconf",1,rsconfConstruct,rsconfDestruct,
                                  rsconfQueryInterface,param_1), iVar1 == 0)) &&
        (iVar1 = (*DAT_00485418)("rsconf.c","ruleset",0,&DAT_00485190), iVar1 == 0)) &&
       ((iVar1 = (*DAT_00485418)("rsconf.c","module",0,&DAT_00485128), iVar1 == 0 &&
        (iVar1 = (*DAT_00485418)("rsconf.c","conf",0,&DAT_00485508), iVar1 == 0)))) &&
      ((iVar1 = (*DAT_00485418)("rsconf.c","errmsg",0,&DAT_00485218), iVar1 == 0 &&
       ((iVar1 = (*DAT_00485418)("rsconf.c",&DAT_004576dd,0,&DAT_00485230), iVar1 == 0 &&
        (iVar1 = (*DAT_00485418)("rsconf.c","datetime",0,&DAT_00485b88), iVar1 == 0)))))) &&
     ((iVar1 = (*DAT_00485418)("rsconf.c","parser",0,&DAT_00485490), iVar1 == 0 &&
      ((iVar1 = (*DAT_00485440)(DAT_0048ab68,7,rsconfDebugPrint), iVar1 == 0 &&
       (iVar1 = (*DAT_00485440)(DAT_0048ab68,5,&LAB_0041271c), iVar1 == 0)))))) {
                    /* WARNING: Could not recover jumptable at 0x00415000. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00485460)("rsconf",DAT_0048ab68);
    return;
  }
  return;
}

