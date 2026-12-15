// 功能：功能未能确认；可见对 X509_check_purpose、ESS_CERT_ID_new 的调用。
// rea decompile_all
// name: FUN_0026c494
// address: 0x26c494
// body: available
// range: 0x26c494-0x26c5bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0026c494(X509 *param_1,int param_2)

{
  int iVar1;
  undefined8 *puVar2;
  EVP_MD *type;
  X509_NAME *pXVar3;
  ASN1_INTEGER *a;
  ASN1_STRING *pAVar4;
  GENERAL_NAME *a_00;
  long lVar5;
  uchar auStack_18 [24];
  
  iVar1 = X509_check_purpose(param_1,-1,0);
  puVar2 = (undefined8 *)ESS_CERT_ID_new(iVar1);
  if (puVar2 != (undefined8 *)0x0) {
    type = EVP_sha1();
    X509_digest(param_1,type,auStack_18,(uint *)0x0);
    iVar1 = ASN1_OCTET_STRING_set((ASN1_STRING *)*puVar2,auStack_18,0x14);
    if (iVar1 != 0) {
      if (param_2 == 0) {
        return puVar2;
      }
      if (puVar2[1] == 0) {
        lVar5 = ESS_ISSUER_SERIAL_new();
        puVar2[1] = lVar5;
        if (lVar5 == 0) goto LAB_0026c4c4;
      }
      a_00 = GENERAL_NAME_new();
      if (a_00 != (GENERAL_NAME *)0x0) {
        a_00->type = 4;
        pXVar3 = X509_get_issuer_name(param_1);
        pXVar3 = X509_NAME_dup(pXVar3);
        (a_00->d).directoryName = pXVar3;
        if ((pXVar3 == (X509_NAME *)0x0) ||
           (iVar1 = OPENSSL_sk_push(*(undefined8 *)puVar2[1],a_00), iVar1 == 0)) goto LAB_0026c4c8;
        ASN1_INTEGER_free(*(ASN1_STRING **)(puVar2[1] + 8));
        a = X509_get_serialNumber(param_1);
        lVar5 = puVar2[1];
        pAVar4 = ASN1_INTEGER_dup(a);
        *(ASN1_STRING **)(lVar5 + 8) = pAVar4;
        if (pAVar4 != (ASN1_STRING *)0x0) {
          return puVar2;
        }
      }
    }
  }
LAB_0026c4c4:
  a_00 = (GENERAL_NAME *)0x0;
LAB_0026c4c8:
  GENERAL_NAME_free(a_00);
  ESS_CERT_ID_free(puVar2);
  ERR_put_error(0x2f,0x71,0x41,"crypto/ts/ts_rsp_sign.c",0x321);
  return (undefined8 *)0x0;
}

