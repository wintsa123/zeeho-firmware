// 功能：功能未能确认；可见对 OPENSSL_sk_num、OPENSSL_sk_new_reserve 的调用。
// rea decompile_all
// name: FUN_00285f30
// address: 0x285f30
// body: available
// range: 0x285f30-0x28611f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00285f30(X509V3_EXT_METHOD *param_1,X509V3_CTX *param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  CONF_VALUE *cnf;
  X509_EXTENSION *ext;
  void *pvVar6;
  undefined8 uVar7;
  GENERAL_NAME *pGVar8;
  int iVar9;
  
  iVar1 = OPENSSL_sk_num(param_3);
  lVar5 = OPENSSL_sk_new_reserve(0,iVar1);
  if (lVar5 == 0) {
    ERR_put_error(0x22,0x99,0x41,"crypto/x509v3/v3_alt.c",0xd2);
    OPENSSL_sk_free(0);
  }
  else {
    for (iVar9 = 0; iVar9 < iVar1; iVar9 = iVar9 + 1) {
      cnf = (CONF_VALUE *)OPENSSL_sk_value(param_3,iVar9);
      iVar2 = FUN_0029019c(cnf->name,"issuer");
      if (((iVar2 == 0) && (cnf->value != (char *)0x0)) &&
         (iVar2 = strcmp(cnf->value,"copy"), iVar2 == 0)) {
        if (param_2 == (X509V3_CTX *)0x0) {
LAB_00285fe4:
          iVar9 = 0xf7;
          iVar1 = 0x7f;
        }
        else {
          if (param_2->flags == 1) goto LAB_002860f4;
          if (param_2->issuer_cert == (X509 *)0x0) goto LAB_00285fe4;
          iVar2 = X509_get_ext_by_NID(param_2->issuer_cert,0x55,-1);
          if (iVar2 < 0) goto LAB_002860f4;
          ext = X509_get_ext(param_2->issuer_cert,iVar2);
          if ((ext == (X509_EXTENSION *)0x0) ||
             (pvVar6 = X509V3_EXT_d2i(ext), pvVar6 == (void *)0x0)) {
            iVar9 = 0xff;
            iVar1 = 0x7e;
          }
          else {
            iVar3 = OPENSSL_sk_num();
            iVar4 = OPENSSL_sk_reserve(lVar5,iVar3);
            iVar2 = 0;
            if (iVar4 != 0) {
              for (; iVar2 < iVar3; iVar2 = iVar2 + 1) {
                uVar7 = OPENSSL_sk_value(pvVar6,iVar2);
                OPENSSL_sk_push(lVar5,uVar7);
              }
              OPENSSL_sk_free(pvVar6);
              goto LAB_002860f4;
            }
            iVar9 = 0x105;
            iVar1 = 0x41;
          }
        }
        ERR_put_error(0x22,0x7b,iVar1,"crypto/x509v3/v3_alt.c",iVar9);
LAB_00286000:
        OPENSSL_sk_pop_free(lVar5,GENERAL_NAME_free);
        return 0;
      }
      pGVar8 = v2i_GENERAL_NAME(param_1,param_2,cnf);
      if (pGVar8 == (GENERAL_NAME *)0x0) goto LAB_00286000;
      OPENSSL_sk_push(lVar5,pGVar8);
LAB_002860f4:
    }
  }
  return lVar5;
}

