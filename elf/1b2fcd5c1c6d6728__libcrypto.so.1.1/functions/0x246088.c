// 功能：功能未能确认；可见对 ASN1_INTEGER_set、X509_get_issuer_name 的调用。
// rea decompile_all
// name: PKCS7_RECIP_INFO_set
// address: 0x246088
// body: available
// range: 0x246088-0x24618f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int PKCS7_RECIP_INFO_set(PKCS7_RECIP_INFO *p7i,X509 *x509)

{
  int iVar1;
  X509_NAME *name;
  ASN1_INTEGER *a;
  ASN1_STRING *pAVar2;
  long lVar3;
  int reason;
  code *pcVar4;
  PKCS7_ISSUER_AND_SERIAL *pPVar5;
  
  iVar1 = ASN1_INTEGER_set(p7i->version,0);
  if (iVar1 == 0) {
    return 0;
  }
  pPVar5 = p7i->issuer_and_serial;
  name = X509_get_issuer_name(x509);
  iVar1 = X509_NAME_set(&pPVar5->issuer,name);
  if (iVar1 == 0) {
    return 0;
  }
  ASN1_INTEGER_free(p7i->issuer_and_serial->serial);
  a = X509_get_serialNumber(x509);
  pPVar5 = p7i->issuer_and_serial;
  pAVar2 = ASN1_INTEGER_dup(a);
  pPVar5->serial = pAVar2;
  if (pAVar2 == (ASN1_STRING *)0x0) {
    return 0;
  }
  lVar3 = X509_get0_pubkey(x509);
  if (((lVar3 == 0) || (*(long *)(lVar3 + 0x10) == 0)) ||
     (pcVar4 = *(code **)(*(long *)(lVar3 + 0x10) + 0xb0), pcVar4 == (code *)0x0)) {
    iVar1 = 0x1e1;
  }
  else {
    iVar1 = (*pcVar4)(lVar3,2,0,p7i);
    if (iVar1 != -2) {
      if (0 < iVar1) {
        X509_up_ref(x509);
        p7i->cert = x509;
        return 1;
      }
      iVar1 = 0x1ed;
      reason = 0x95;
      goto LAB_00246130;
    }
    iVar1 = 0x1e8;
  }
  reason = 0x96;
LAB_00246130:
  ERR_put_error(0x21,0x82,reason,"crypto/pkcs7/pk7_lib.c",iVar1);
  return 0;
}

