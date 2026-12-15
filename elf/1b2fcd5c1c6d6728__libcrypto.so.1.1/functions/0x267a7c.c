// 功能：功能未能确认；可见对 EVP_PKEY_asn1_get_count、EVP_PKEY_new 的调用。
// rea decompile_all
// name: FUN_00267a7c
// address: 0x267a7c
// body: available
// range: 0x267a7c-0x267c33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00267a7c(char *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                 undefined8 param_5,int *param_6)

{
  int iVar1;
  int iVar2;
  long lVar3;
  EVP_PKEY *pkey;
  EVP_PKEY_ASN1_METHOD *pEVar4;
  EVP_PKEY *pkey_00;
  EVP_PKEY *pEVar5;
  undefined8 local_18 [2];
  undefined8 local_8;
  
  local_18[0] = param_3;
  if (param_1 == (char *)0x0) {
LAB_00267aa0:
    pkey_00 = (EVP_PKEY *)0x0;
    pkey = (EVP_PKEY *)0x0;
    for (iVar2 = 0; iVar1 = EVP_PKEY_asn1_get_count(), iVar2 < iVar1; iVar2 = iVar2 + 1) {
      local_8 = local_18[0];
      if ((pkey_00 == (EVP_PKEY *)0x0) && (pkey_00 = EVP_PKEY_new(), pkey_00 == (EVP_PKEY *)0x0)) {
        ERR_put_error(0x2c,0x79,6,"crypto/store/loader_file.c",0x225);
        break;
      }
      pEVar4 = EVP_PKEY_asn1_get0(iVar2);
      pEVar5 = pkey;
      if ((((*(ulong *)(pEVar4 + 8) & 1) == 0) &&
          (iVar1 = EVP_PKEY_set_type(pkey_00,*(int *)pEVar4), iVar1 != 0)) &&
         ((pEVar4 = EVP_PKEY_get0_asn1(pkey_00), pEVar4 != (EVP_PKEY_ASN1_METHOD *)0x0 &&
          ((*(code **)(pEVar4 + 0x70) != (code *)0x0 &&
           (iVar1 = (**(code **)(pEVar4 + 0x70))(pkey_00,&local_8,param_4), iVar1 != 0)))))) {
        pEVar5 = pkey_00;
        if (pkey != (EVP_PKEY *)0x0) {
          EVP_PKEY_free(pkey_00);
          pEVar5 = pkey;
        }
        pkey_00 = (EVP_PKEY *)0x0;
        *param_6 = *param_6 + 1;
      }
      pkey = pEVar5;
    }
    EVP_PKEY_free(pkey_00);
    if (*param_6 != 1) goto LAB_00267bb4;
  }
  else {
    iVar2 = FUN_0023d2b8(param_1,"PARAMETERS");
    if (iVar2 == 0) {
      return 0;
    }
    *param_6 = 1;
    if (iVar2 < 1) goto LAB_00267aa0;
    pkey = EVP_PKEY_new();
    if (pkey == (EVP_PKEY *)0x0) {
      ERR_put_error(0x2c,0x79,6,"crypto/store/loader_file.c",0x213);
      return 0;
    }
    iVar2 = EVP_PKEY_set_type_str(pkey,param_1,iVar2);
    if ((((iVar2 == 0) || (pEVar4 = EVP_PKEY_get0_asn1(pkey), pEVar4 == (EVP_PKEY_ASN1_METHOD *)0x0)
         ) || (*(code **)(pEVar4 + 0x70) == (code *)0x0)) ||
       (iVar2 = (**(code **)(pEVar4 + 0x70))(pkey,local_18,param_4), iVar2 == 0)) goto LAB_00267bb4;
  }
  lVar3 = OSSL_STORE_INFO_new_PARAMS(pkey);
  if (lVar3 != 0) {
    return lVar3;
  }
LAB_00267bb4:
  EVP_PKEY_free(pkey);
  return 0;
}

