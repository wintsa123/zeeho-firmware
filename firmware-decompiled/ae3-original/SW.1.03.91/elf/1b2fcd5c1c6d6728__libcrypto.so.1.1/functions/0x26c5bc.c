// 功能：功能未能确认；可见对 ESS_CERT_ID_V2_new、EVP_sha256 的调用。
// rea decompile_all
// name: FUN_0026c5bc
// address: 0x26c5bc
// body: available
// range: 0x26c5bc-0x26c73f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0026c5bc(EVP_MD *param_1,X509 *param_2,int param_3)

{
  int iVar1;
  undefined8 *puVar2;
  EVP_MD *pEVar3;
  long lVar4;
  X509_NAME *pXVar5;
  ASN1_INTEGER *a;
  ASN1_STRING *pAVar6;
  GENERAL_NAME *a_00;
  X509_ALGOR *alg;
  uint local_44;
  uchar local_40 [64];
  
  local_44 = 0x40;
  local_40[0] = '\0';
  local_40[1] = '\0';
  local_40[2] = '\0';
  local_40[3] = '\0';
  local_40[4] = '\0';
  local_40[5] = '\0';
  local_40[6] = '\0';
  local_40[7] = '\0';
  local_40[8] = '\0';
  local_40[9] = '\0';
  local_40[10] = '\0';
  local_40[0xb] = '\0';
  local_40[0xc] = '\0';
  local_40[0xd] = '\0';
  local_40[0xe] = '\0';
  local_40[0xf] = '\0';
  local_40[0x10] = '\0';
  local_40[0x11] = '\0';
  local_40[0x12] = '\0';
  local_40[0x13] = '\0';
  local_40[0x14] = '\0';
  local_40[0x15] = '\0';
  local_40[0x16] = '\0';
  local_40[0x17] = '\0';
  local_40[0x18] = '\0';
  local_40[0x19] = '\0';
  local_40[0x1a] = '\0';
  local_40[0x1b] = '\0';
  local_40[0x1c] = '\0';
  local_40[0x1d] = '\0';
  local_40[0x1e] = '\0';
  local_40[0x1f] = '\0';
  local_40[0x20] = '\0';
  local_40[0x21] = '\0';
  local_40[0x22] = '\0';
  local_40[0x23] = '\0';
  local_40[0x24] = '\0';
  local_40[0x25] = '\0';
  local_40[0x26] = '\0';
  local_40[0x27] = '\0';
  local_40[0x28] = '\0';
  local_40[0x29] = '\0';
  local_40[0x2a] = '\0';
  local_40[0x2b] = '\0';
  local_40[0x2c] = '\0';
  local_40[0x2d] = '\0';
  local_40[0x2e] = '\0';
  local_40[0x2f] = '\0';
  local_40[0x30] = '\0';
  local_40[0x31] = '\0';
  local_40[0x32] = '\0';
  local_40[0x33] = '\0';
  local_40[0x34] = '\0';
  local_40[0x35] = '\0';
  local_40[0x36] = '\0';
  local_40[0x37] = '\0';
  local_40[0x38] = '\0';
  local_40[0x39] = '\0';
  local_40[0x3a] = '\0';
  local_40[0x3b] = '\0';
  local_40[0x3c] = '\0';
  local_40[0x3d] = '\0';
  local_40[0x3e] = '\0';
  local_40[0x3f] = '\0';
  puVar2 = (undefined8 *)ESS_CERT_ID_V2_new();
  if (puVar2 == (undefined8 *)0x0) {
LAB_0026c600:
    alg = (X509_ALGOR *)0x0;
  }
  else {
    pEVar3 = EVP_sha256();
    if (param_1 == pEVar3) {
      *puVar2 = 0;
LAB_0026c670:
      iVar1 = X509_digest(param_2,param_1,local_40,&local_44);
      if ((iVar1 != 0) &&
         (iVar1 = ASN1_OCTET_STRING_set((ASN1_STRING *)puVar2[1],local_40,local_44), iVar1 != 0)) {
        if (param_3 == 0) {
          return puVar2;
        }
        lVar4 = ESS_ISSUER_SERIAL_new();
        puVar2[2] = lVar4;
        if ((lVar4 != 0) && (a_00 = GENERAL_NAME_new(), a_00 != (GENERAL_NAME *)0x0)) {
          a_00->type = 4;
          pXVar5 = X509_get_issuer_name(param_2);
          pXVar5 = X509_NAME_dup(pXVar5);
          (a_00->d).directoryName = pXVar5;
          if ((pXVar5 == (X509_NAME *)0x0) ||
             (iVar1 = OPENSSL_sk_push(*(undefined8 *)puVar2[2],a_00), iVar1 == 0)) {
            alg = (X509_ALGOR *)0x0;
            goto LAB_0026c608;
          }
          ASN1_INTEGER_free(*(ASN1_STRING **)(puVar2[2] + 8));
          a = X509_get_serialNumber(param_2);
          lVar4 = puVar2[2];
          pAVar6 = ASN1_INTEGER_dup(a);
          *(ASN1_STRING **)(lVar4 + 8) = pAVar6;
          if (*(long *)(puVar2[2] + 8) != 0) {
            return puVar2;
          }
        }
      }
      goto LAB_0026c600;
    }
    alg = X509_ALGOR_new();
    if (alg == (X509_ALGOR *)0x0) goto LAB_0026c600;
    X509_ALGOR_set_md(alg,param_1);
    if (alg->algorithm != (ASN1_OBJECT *)0x0) {
      *puVar2 = alg;
      goto LAB_0026c670;
    }
  }
  a_00 = (GENERAL_NAME *)0x0;
LAB_0026c608:
  X509_ALGOR_free(alg);
  GENERAL_NAME_free(a_00);
  ESS_CERT_ID_V2_free(puVar2);
  ERR_put_error(0x2f,0x9c,0x41,"crypto/ts/ts_rsp_sign.c",0x3b7);
  return (undefined8 *)0x0;
}

