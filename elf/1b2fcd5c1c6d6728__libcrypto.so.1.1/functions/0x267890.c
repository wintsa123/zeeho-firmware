// 功能：功能未能确认；可见对 EVP_PKEY_asn1_get_count、EVP_PKEY_asn1_get0 的调用。
// rea decompile_all
// name: FUN_00267890
// address: 0x267890
// body: available
// range: 0x267890-0x267a13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00267890(char *param_1,undefined8 param_2,uchar *param_3,long param_4,undefined8 param_5,
                 int *param_6)

{
  int iVar1;
  int iVar2;
  PKCS8_PRIV_KEY_INFO *p8;
  EVP_PKEY *pkey;
  long lVar3;
  EVP_PKEY_ASN1_METHOD *pEVar4;
  EVP_PKEY *pkey_00;
  EVP_PKEY *pEVar5;
  uchar *local_18 [2];
  uchar *local_8;
  
  local_18[0] = param_3;
  if (param_1 == (char *)0x0) {
    pkey = (EVP_PKEY *)0x0;
    for (iVar1 = 0; iVar2 = EVP_PKEY_asn1_get_count(), iVar1 < iVar2; iVar1 = iVar1 + 1) {
      local_8 = local_18[0];
      pEVar4 = EVP_PKEY_asn1_get0(iVar1);
      pEVar5 = pkey;
      if (((*(ulong *)(pEVar4 + 8) & 1) == 0) &&
         (pkey_00 = d2i_PrivateKey(*(int *)pEVar4,(EVP_PKEY **)0x0,&local_8,param_4),
         pkey_00 != (EVP_PKEY *)0x0)) {
        pEVar5 = pkey_00;
        if (pkey != (EVP_PKEY *)0x0) {
          EVP_PKEY_free(pkey_00);
          pEVar5 = pkey;
        }
        *param_6 = *param_6 + 1;
      }
      pkey = pEVar5;
    }
    if (1 < *param_6) {
      EVP_PKEY_free(pkey);
      return 0;
    }
  }
  else {
    iVar1 = strcmp(param_1,"PRIVATE KEY");
    if (iVar1 == 0) {
      p8 = d2i_PKCS8_PRIV_KEY_INFO((PKCS8_PRIV_KEY_INFO **)0x0,local_18,param_4);
      *param_6 = 1;
      if (p8 == (PKCS8_PRIV_KEY_INFO *)0x0) {
        pkey = (EVP_PKEY *)0x0;
      }
      else {
        pkey = EVP_PKCS82PKEY(p8);
      }
      PKCS8_PRIV_KEY_INFO_free(p8);
    }
    else {
      iVar1 = FUN_0023d2b8(param_1,"PRIVATE KEY");
      if (iVar1 < 1) {
        return 0;
      }
      pEVar4 = EVP_PKEY_asn1_find_str((ENGINE **)0x0,param_1,iVar1);
      if (pEVar4 == (EVP_PKEY_ASN1_METHOD *)0x0) {
        return 0;
      }
      *param_6 = 1;
      pkey = d2i_PrivateKey(*(int *)pEVar4,(EVP_PKEY **)0x0,local_18,param_4);
    }
  }
  if (pkey == (EVP_PKEY *)0x0) {
    return 0;
  }
  lVar3 = OSSL_STORE_INFO_new_PKEY(pkey);
  if (lVar3 == 0) {
    EVP_PKEY_free(pkey);
    return 0;
  }
  return lVar3;
}

