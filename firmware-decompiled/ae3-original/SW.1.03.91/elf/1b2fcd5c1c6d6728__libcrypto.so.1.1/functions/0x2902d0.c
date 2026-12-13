// 功能：功能未能确认；可见对 X509_NAME_get_index_by_NID、X509_NAME_get_entry 的调用。
// rea decompile_all
// name: FUN_002902d0
// address: 0x2902d0
// body: available
// range: 0x2902d0-0x290393 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002902d0(X509_NAME *param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  X509_NAME_ENTRY *ne;
  ASN1_STRING *pAVar3;
  int *piVar4;
  undefined8 local_8;
  
  iVar1 = -1;
  local_8 = 0;
  while (iVar1 = X509_NAME_get_index_by_NID(param_1,0x30,iVar1), -1 < iVar1) {
    ne = X509_NAME_get_entry(param_1,iVar1);
    pAVar3 = X509_NAME_ENTRY_get_data(ne);
    iVar2 = FUN_00290200(&local_8,pAVar3);
    if (iVar2 == 0) {
      return 0;
    }
  }
  iVar1 = 0;
  while( true ) {
    iVar2 = OPENSSL_sk_num(param_2);
    if (iVar2 <= iVar1) {
      return local_8;
    }
    piVar4 = (int *)OPENSSL_sk_value(param_2,iVar1);
    if ((*piVar4 == 1) && (iVar2 = FUN_00290200(&local_8,*(undefined8 *)(piVar4 + 2)), iVar2 == 0))
    break;
    iVar1 = iVar1 + 1;
  }
  return 0;
}

