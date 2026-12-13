// 功能：功能未能确认；可见对 ASN1_BIT_STRING_new、ASN1_BIT_STRING_set_bit 的调用。
// rea decompile_all
// name: TS_RESP_CTX_add_failure_info
// address: 0x26cdc0
// body: available
// range: 0x26cdc0-0x26ce33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 TS_RESP_CTX_add_failure_info(long param_1,int param_2)

{
  int iVar1;
  ASN1_BIT_STRING *pAVar2;
  long lVar3;
  
  lVar3 = **(long **)(param_1 + 0x98);
  if (*(long *)(lVar3 + 0x10) == 0) {
    pAVar2 = ASN1_BIT_STRING_new();
    *(ASN1_BIT_STRING **)(lVar3 + 0x10) = pAVar2;
    if (pAVar2 == (ASN1_BIT_STRING *)0x0) goto LAB_0026ce10;
  }
  iVar1 = ASN1_BIT_STRING_set_bit(*(ASN1_BIT_STRING **)(lVar3 + 0x10),param_2,1);
  if (iVar1 != 0) {
    return 1;
  }
LAB_0026ce10:
  ERR_put_error(0x2f,0x7c,0x41,"crypto/ts/ts_rsp_sign.c",0x162);
  return 0;
}

