// 功能：功能未能确认；可见对 X509V3_parse_list、OPENSSL_sk_num 的调用。
// rea decompile_all
// name: FUN_0028c35c
// address: 0x28c35c
// body: available
// range: 0x28c35c-0x28c5b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


PROXY_CERT_INFO_EXTENSION * FUN_0028c35c(undefined8 param_1,X509V3_CTX *param_2,char *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  stack_st_CONF_VALUE *psVar4;
  undefined8 *puVar5;
  stack_st_CONF_VALUE *section;
  undefined8 uVar6;
  PROXY_POLICY *pPVar7;
  char *pcVar8;
  PROXY_CERT_INFO_EXTENSION *pPVar9;
  int iVar10;
  int iVar11;
  ASN1_OBJECT *local_18;
  ASN1_STRING *local_10;
  ASN1_OCTET_STRING *local_8;
  
  local_8 = (ASN1_OCTET_STRING *)0x0;
  local_18 = (ASN1_OBJECT *)0x0;
  local_10 = (ASN1_INTEGER *)0x0;
  psVar4 = X509V3_parse_list(param_3);
  for (iVar10 = 0; iVar1 = OPENSSL_sk_num(psVar4), iVar10 < iVar1; iVar10 = iVar10 + 1) {
    puVar5 = (undefined8 *)OPENSSL_sk_value(psVar4,iVar10);
    pcVar8 = (char *)puVar5[1];
    if (pcVar8 == (char *)0x0) {
LAB_0028c404:
      iVar1 = 0x102;
      iVar10 = 0x99;
LAB_0028c414:
      ERR_put_error(0x22,0x9b,iVar10,"crypto/x509v3/v3_pci.c",iVar1);
LAB_0028c420:
      ERR_add_error_data(6,"section:",*puVar5,",name:",puVar5[1],",value:",puVar5[2]);
      goto LAB_0028c448;
    }
    if (*pcVar8 != '@') {
      if (puVar5[2] == 0) goto LAB_0028c404;
      iVar1 = FUN_0028be4c(puVar5,&local_18,&local_10,&local_8);
      if (iVar1 != 0) goto LAB_0028c4f0;
      goto LAB_0028c420;
    }
    section = X509V3_get_section(param_2,pcVar8 + 1);
    if (section == (stack_st_CONF_VALUE *)0x0) {
      iVar1 = 0x10c;
      iVar10 = 0x87;
      goto LAB_0028c414;
    }
    iVar1 = 0;
    iVar2 = 1;
    do {
      iVar11 = iVar2;
      iVar2 = OPENSSL_sk_num(section);
      if (iVar2 <= iVar1) break;
      uVar6 = OPENSSL_sk_value(section,iVar1);
      iVar1 = iVar1 + 1;
      iVar2 = FUN_0028be4c(uVar6,&local_18,&local_10,&local_8);
      iVar11 = 0;
    } while (iVar2 != 0);
    X509V3_section_free(param_2,section);
    if (iVar11 == 0) goto LAB_0028c448;
LAB_0028c4f0:
  }
  if (local_18 == (ASN1_OBJECT *)0x0) {
    iVar1 = 0x123;
    iVar10 = 0x9a;
  }
  else {
    uVar3 = OBJ_obj2nid(local_18);
    if (((uVar3 & 0xfffffffd) == 0x299) && (local_8 != (ASN1_OCTET_STRING *)0x0)) {
      iVar1 = 0x129;
      iVar10 = 0x9f;
    }
    else {
      pPVar9 = PROXY_CERT_INFO_EXTENSION_new();
      if (pPVar9 != (PROXY_CERT_INFO_EXTENSION *)0x0) {
        pPVar7 = pPVar9->proxyPolicy;
        pPVar7->policyLanguage = local_18;
        pPVar7->policy = local_8;
        local_18 = (ASN1_OBJECT *)0x0;
        local_8 = (ASN1_OCTET_STRING *)0x0;
        pPVar9->pcPathLengthConstraint = local_10;
        local_10 = (ASN1_STRING *)0x0;
        goto LAB_0028c584;
      }
      iVar1 = 0x12f;
      iVar10 = 0x41;
    }
  }
  ERR_put_error(0x22,0x9b,iVar10,"crypto/x509v3/v3_pci.c",iVar1);
LAB_0028c448:
  pPVar9 = (PROXY_CERT_INFO_EXTENSION *)0x0;
  ASN1_OBJECT_free(local_18);
  ASN1_INTEGER_free(local_10);
  local_10 = (ASN1_STRING *)0x0;
  ASN1_OCTET_STRING_free(local_8);
  local_8 = (ASN1_OCTET_STRING *)0x0;
  PROXY_CERT_INFO_EXTENSION_free((PROXY_CERT_INFO_EXTENSION *)0x0);
LAB_0028c584:
  OPENSSL_sk_pop_free(psVar4,X509V3_conf_free);
  return pPVar9;
}

