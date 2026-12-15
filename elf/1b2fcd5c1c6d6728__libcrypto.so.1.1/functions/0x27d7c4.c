// 功能：功能未能确认；可见对 OPENSSL_sk_num、OPENSSL_sk_value 的调用。
// rea decompile_all
// name: X509_NAME_add_entry
// address: 0x27d7c4
// body: available
// range: 0x27d7c4-0x27d927 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int X509_NAME_add_entry(X509_NAME *name,X509_NAME_ENTRY *ne,int loc,int set)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  X509_NAME_ENTRY *a;
  int iVar5;
  stack_st_X509_NAME_ENTRY *psVar6;
  
  if (name == (X509_NAME *)0x0) {
    return 0;
  }
  psVar6 = name->entries;
  iVar3 = OPENSSL_sk_num(psVar6);
  iVar5 = iVar3;
  if ((loc <= iVar3) && (iVar5 = loc, loc < 0)) {
    iVar5 = iVar3;
  }
  name->modified = 1;
  bVar2 = set == 0;
  if (set == -1) {
    if (iVar5 == 0) {
      iVar3 = 0;
      bVar2 = true;
      goto LAB_0027d860;
    }
    iVar1 = iVar5 + -1;
  }
  else {
    iVar1 = iVar5;
    if (iVar3 <= iVar5) {
      if (iVar5 == 0) {
        iVar3 = 0;
      }
      else {
        lVar4 = OPENSSL_sk_value(psVar6,iVar5 + -1);
        iVar3 = *(int *)(lVar4 + 0x10) + 1;
      }
      goto LAB_0027d860;
    }
  }
  lVar4 = OPENSSL_sk_value(psVar6,iVar1);
  iVar3 = *(int *)(lVar4 + 0x10);
LAB_0027d860:
  a = X509_NAME_ENTRY_dup(ne);
  if (a != (X509_NAME_ENTRY *)0x0) {
    a->set = iVar3;
    iVar3 = OPENSSL_sk_insert(psVar6,a,iVar5);
    if (iVar3 != 0) {
      if (bVar2) {
        iVar3 = OPENSSL_sk_num(psVar6);
        while (iVar5 = iVar5 + 1, iVar5 < iVar3) {
          lVar4 = OPENSSL_sk_value(psVar6,iVar5);
          *(int *)(lVar4 + 0x10) = *(int *)(lVar4 + 0x10) + 1;
        }
      }
      return 1;
    }
    ERR_put_error(0xb,0x71,0x41,"crypto/x509/x509name.c",0xe3);
  }
  X509_NAME_ENTRY_free(a);
  return 0;
}

