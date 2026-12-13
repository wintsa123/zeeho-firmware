// 功能：功能未能确认；可见对 BIO_puts、i2a_ASN1_OBJECT 的调用。
// rea decompile_all
// name: X509_signature_print
// address: 0x2745b0
// body: available
// range: 0x2745b0-0x27468b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int X509_signature_print(BIO *bp,X509_ALGOR *alg,ASN1_STRING *sig)

{
  int iVar1;
  uint uVar2;
  EVP_PKEY_ASN1_METHOD *pEVar3;
  int local_8;
  int iStack_4;
  
  iVar1 = BIO_puts(bp,"    Signature Algorithm: ");
  if ((iVar1 < 1) || (iVar1 = i2a_ASN1_OBJECT(bp,alg->algorithm), iVar1 < 1)) {
    uVar2 = 0;
  }
  else {
    iVar1 = OBJ_obj2nid(alg->algorithm);
    if ((iVar1 == 0) ||
       (((iVar1 = OBJ_find_sigid_algs(iVar1,&iStack_4,&local_8), iVar1 == 0 ||
         (pEVar3 = EVP_PKEY_asn1_find((ENGINE **)0x0,local_8), pEVar3 == (EVP_PKEY_ASN1_METHOD *)0x0
         )) || (*(code **)(pEVar3 + 0xa0) == (code *)0x0)))) {
      if (sig == (ASN1_STRING *)0x0) {
        iVar1 = BIO_puts(bp,"\n");
        uVar2 = (uint)(0 < iVar1);
      }
      else {
        uVar2 = X509_signature_dump(bp,sig,9);
      }
    }
    else {
      uVar2 = (**(code **)(pEVar3 + 0xa0))(bp,alg,sig,9,0);
    }
  }
  return uVar2;
}

