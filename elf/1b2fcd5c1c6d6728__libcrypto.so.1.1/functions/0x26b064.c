// 功能：功能未能确认；可见对 strcmp、ENGINE_by_id 的调用。
// rea decompile_all
// name: TS_CONF_set_default_engine
// address: 0x26b064
// body: available
// range: 0x26b064-0x26b12b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 TS_CONF_set_default_engine(char *param_1)

{
  int iVar1;
  ENGINE *e;
  undefined8 uVar2;
  
  iVar1 = strcmp(param_1,"builtin");
  if (iVar1 == 0) {
    return 1;
  }
  e = ENGINE_by_id(param_1);
  if (e != (ENGINE *)0x0) {
    iVar1 = strcmp(param_1,"chil");
    if (iVar1 == 0) {
      ENGINE_ctrl(e,100,1,(void *)0x0,(f *)0x0);
    }
    iVar1 = ENGINE_set_default(e,0xffff);
    if (iVar1 != 0) {
      uVar2 = 1;
      goto LAB_0026b0c8;
    }
  }
  ERR_put_error(0x2f,0x92,0x7f,"crypto/ts/ts_conf.c",0xb3);
  uVar2 = 0;
  ERR_add_error_data(2,"engine:",param_1);
LAB_0026b0c8:
  ENGINE_free(e);
  return uVar2;
}

