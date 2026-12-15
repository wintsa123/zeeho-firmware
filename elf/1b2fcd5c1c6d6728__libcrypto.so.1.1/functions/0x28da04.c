// 功能：功能未能确认；可见对 ASN1_OCTET_STRING_cmp、X509_get_serialNumber 的调用。
// rea decompile_all
// name: X509_check_akid
// address: 0x28da04
// body: available
// range: 0x28da04-0x28dadf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int X509_check_akid(X509 *issuer,AUTHORITY_KEYID *akid)

{
  int iVar1;
  int iVar2;
  ASN1_INTEGER *x;
  int *piVar3;
  X509_NAME *b;
  ASN1_STRING *b_00;
  X509_NAME *a;
  GENERAL_NAMES *pGVar4;
  
  if (akid == (AUTHORITY_KEYID *)0x0) {
    return 0;
  }
  if (((akid->keyid == (ASN1_STRING *)0x0) ||
      (b_00 = (ASN1_STRING *)issuer[1].ex_data.sk, b_00 == (ASN1_STRING *)0x0)) ||
     (iVar2 = ASN1_OCTET_STRING_cmp(akid->keyid,b_00), iVar2 == 0)) {
    if (akid->serial != (ASN1_INTEGER *)0x0) {
      x = X509_get_serialNumber(issuer);
      iVar2 = ASN1_INTEGER_cmp(x,akid->serial);
      if (iVar2 != 0) {
        return 0x1f;
      }
    }
    pGVar4 = akid->issuer;
    if (pGVar4 != (GENERAL_NAMES *)0x0) {
      for (iVar2 = 0; iVar1 = OPENSSL_sk_num(pGVar4), iVar2 < iVar1; iVar2 = iVar2 + 1) {
        piVar3 = (int *)OPENSSL_sk_value(pGVar4,iVar2);
        if (*piVar3 == 4) {
          a = *(X509_NAME **)(piVar3 + 2);
          if (a != (X509_NAME *)0x0) {
            b = X509_get_issuer_name(issuer);
            iVar2 = X509_NAME_cmp(a,b);
            if (iVar2 != 0) {
              return 0x1f;
            }
          }
          break;
        }
      }
    }
    iVar2 = 0;
  }
  else {
    iVar2 = 0x1e;
  }
  return iVar2;
}

