// 功能：功能未能确认；可见对 OPENSSL_sk_num、OPENSSL_sk_delete 的调用。
// rea decompile_all
// name: X509_NAME_delete_entry
// address: 0x27d6e0
// body: available
// range: 0x27d6e0-0x27d7c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


X509_NAME_ENTRY * X509_NAME_delete_entry(X509_NAME *name,int loc)

{
  int iVar1;
  long lVar2;
  int iVar3;
  stack_st_X509_NAME_ENTRY *psVar4;
  X509_NAME_ENTRY *pXVar5;
  
  if (((name == (X509_NAME *)0x0) || (iVar1 = OPENSSL_sk_num(name->entries), iVar1 <= loc)) ||
     (loc < 0)) {
    pXVar5 = (X509_NAME_ENTRY *)0x0;
  }
  else {
    psVar4 = name->entries;
    pXVar5 = (X509_NAME_ENTRY *)OPENSSL_sk_delete(psVar4,loc);
    iVar1 = OPENSSL_sk_num(psVar4);
    name->modified = 1;
    if (loc != iVar1) {
      if (loc == 0) {
        iVar3 = pXVar5->set + -1;
      }
      else {
        lVar2 = OPENSSL_sk_value(psVar4,loc + -1);
        iVar3 = *(int *)(lVar2 + 0x10);
      }
      lVar2 = OPENSSL_sk_value(psVar4,loc);
      if (iVar3 + 1 < *(int *)(lVar2 + 0x10)) {
        for (; loc < iVar1; loc = loc + 1) {
          lVar2 = OPENSSL_sk_value(psVar4,loc);
          *(int *)(lVar2 + 0x10) = *(int *)(lVar2 + 0x10) + -1;
        }
      }
    }
  }
  return pXVar5;
}

