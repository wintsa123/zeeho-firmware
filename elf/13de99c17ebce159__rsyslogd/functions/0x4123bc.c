// 功能：功能未能确认；可见对 objGetObjInterface、regCfSysLineHdlr 的调用。
// rea decompile_all
// name: confClassInit
// address: 0x4123bc
// body: available
// range: 0x4123bc-0x41250b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void confClassInit(undefined8 param_1)

{
  int iVar1;
  
  iVar1 = objGetObjInterface(&DAT_00485020);
  if ((((iVar1 == 0) &&
       (iVar1 = (*DAT_00485038)(&DAT_0048ab10,"conf",1,0,0,confQueryInterface,param_1), iVar1 == 0))
      && (iVar1 = (*DAT_00485028)("conf.c","module",0,&DAT_00484fb8), iVar1 == 0)) &&
     (((iVar1 = (*DAT_00485028)("conf.c","errmsg",0,&DAT_00484f00), iVar1 == 0 &&
       (iVar1 = (*DAT_00485028)("conf.c",&DAT_004584fe,&DAT_004584fc,&DAT_00484f18), iVar1 == 0)) &&
      ((iVar1 = (*DAT_00485028)("conf.c","ruleset",0,&DAT_004850a0), iVar1 == 0 &&
       (iVar1 = regCfSysLineHdlr("resetconfigvariables",1,1,&LAB_004118ac,0,0), iVar1 == 0)))))) {
                    /* WARNING: Could not recover jumptable at 0x004124f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00485070)("conf",DAT_0048ab10);
    return;
  }
  return;
}

