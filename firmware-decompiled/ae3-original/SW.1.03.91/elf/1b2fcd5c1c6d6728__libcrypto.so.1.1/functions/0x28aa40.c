// 功能：功能未能确认；可见对 OPENSSL_sk_num、OPENSSL_sk_new_reserve 的调用。
// rea decompile_all
// name: FUN_0028aa40
// address: 0x28aa40
// body: available
// range: 0x28aa40-0x28ac2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0028aa40(X509V3_EXT_METHOD *param_1,X509V3_CTX *param_2,undefined8 param_3)

{
  int iVar1;
  long lVar2;
  long lVar3;
  ACCESS_DESCRIPTION *pAVar4;
  char *pcVar5;
  GENERAL_NAME *pGVar6;
  ASN1_OBJECT *pAVar7;
  char *__s;
  int iVar8;
  CONF_VALUE CStack_18;
  
  iVar1 = OPENSSL_sk_num(param_3);
  lVar2 = OPENSSL_sk_new_reserve(0,iVar1);
  if (lVar2 == 0) {
    ERR_put_error(0x22,0x8b,0x41,"crypto/x509v3/v3_info.c",0x72);
  }
  else {
    for (iVar8 = 0; iVar8 < iVar1; iVar8 = iVar8 + 1) {
      lVar3 = OPENSSL_sk_value(param_3,iVar8);
      pAVar4 = ACCESS_DESCRIPTION_new();
      if (pAVar4 == (ACCESS_DESCRIPTION *)0x0) {
        iVar1 = 0x79;
LAB_0028aac8:
        iVar8 = 0x41;
LAB_0028ab44:
        ERR_put_error(0x22,0x8b,iVar8,"crypto/x509v3/v3_info.c",iVar1);
LAB_0028ab50:
        OPENSSL_sk_pop_free(lVar2,ACCESS_DESCRIPTION_free);
        return 0;
      }
      OPENSSL_sk_push(lVar2,pAVar4);
      __s = *(char **)(lVar3 + 8);
      pcVar5 = strchr(__s,0x3b);
      if (pcVar5 == (char *)0x0) {
        iVar1 = 0x80;
        iVar8 = 0x8f;
        goto LAB_0028ab44;
      }
      CStack_18.name = pcVar5 + 1;
      CStack_18.value = *(char **)(lVar3 + 0x10);
      pGVar6 = v2i_GENERAL_NAME_ex(pAVar4->location,param_1,param_2,&CStack_18,0);
      if (pGVar6 == (GENERAL_NAME *)0x0) goto LAB_0028ab50;
      pcVar5 = (char *)CRYPTO_strndup(*(undefined8 *)(lVar3 + 8),(long)((int)pcVar5 - (int)__s),
                                      "crypto/x509v3/v3_info.c",0x88);
      if (pcVar5 == (char *)0x0) {
        iVar1 = 0x8a;
        goto LAB_0028aac8;
      }
      pAVar7 = OBJ_txt2obj(pcVar5,0);
      pAVar4->method = pAVar7;
      if (pAVar7 == (ASN1_OBJECT *)0x0) {
        ERR_put_error(0x22,0x8b,0x77,"crypto/x509v3/v3_info.c",0x90);
        ERR_add_error_data(2,"value=",pcVar5);
        CRYPTO_free(pcVar5);
        goto LAB_0028ab50;
      }
      CRYPTO_free(pcVar5);
    }
  }
  return lVar2;
}

