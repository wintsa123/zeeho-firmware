// 功能：功能未能确认；可见对 NCONF_get_string、OBJ_txt2obj 的调用。
// rea decompile_all
// name: TS_CONF_set_def_policy
// address: 0x26b3b8
// body: available
// range: 0x26b3b8-0x26b45b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool TS_CONF_set_def_policy(CONF *param_1,char *param_2,char *param_3,undefined8 param_4)

{
  bool bVar1;
  int iVar2;
  ASN1_OBJECT *a;
  
  if ((param_3 == (char *)0x0) &&
     (param_3 = NCONF_get_string(param_1,param_2,"default_policy"), param_3 == (char *)0x0)) {
    a = (ASN1_OBJECT *)0x0;
    FUN_0026aca4(param_2,"default_policy");
  }
  else {
    a = OBJ_txt2obj(param_3,0);
    if (a != (ASN1_OBJECT *)0x0) {
      iVar2 = TS_RESP_CTX_set_def_policy(param_4,a);
      bVar1 = iVar2 != 0;
      goto LAB_0026b400;
    }
    FUN_0026acf4(param_2,"default_policy");
  }
  bVar1 = false;
LAB_0026b400:
  ASN1_OBJECT_free(a);
  return bVar1;
}

