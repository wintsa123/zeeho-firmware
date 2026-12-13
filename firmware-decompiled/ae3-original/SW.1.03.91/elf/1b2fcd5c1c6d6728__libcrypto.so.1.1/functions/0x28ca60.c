// 功能：功能未能确认；可见对 OPENSSL_sk_num、OPENSSL_sk_new_reserve 的调用。
// rea decompile_all
// name: FUN_0028ca60
// address: 0x28ca60
// body: available
// range: 0x28ca60-0x28cc23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0028ca60(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  long lVar2;
  POLICY_MAPPING *pPVar3;
  undefined8 *puVar4;
  ASN1_OBJECT *a;
  ASN1_OBJECT *a_00;
  int iVar5;
  
  iVar1 = OPENSSL_sk_num(param_3);
  lVar2 = OPENSSL_sk_new_reserve(0,iVar1);
  if (lVar2 == 0) {
    ERR_put_error(0x22,0x91,0x41,"crypto/x509v3/v3_pmaps.c",0x4c);
  }
  else {
    for (iVar5 = 0; iVar5 < iVar1; iVar5 = iVar5 + 1) {
      puVar4 = (undefined8 *)OPENSSL_sk_value(param_3,iVar5);
      if ((puVar4[2] == 0) || ((char *)puVar4[1] == (char *)0x0)) {
        ERR_put_error(0x22,0x91,0x6e,"crypto/x509v3/v3_pmaps.c",0x54);
        a = (ASN1_OBJECT *)0x0;
        a_00 = (ASN1_OBJECT *)0x0;
        ERR_add_error_data(6,"section:",*puVar4,",name:",puVar4[1],",value:",puVar4[2]);
LAB_0028cbf4:
        ASN1_OBJECT_free(a_00);
        ASN1_OBJECT_free(a);
        OPENSSL_sk_pop_free(lVar2,POLICY_MAPPING_free);
        return 0;
      }
      a_00 = OBJ_txt2obj((char *)puVar4[1],0);
      a = OBJ_txt2obj((char *)puVar4[2],0);
      if (a_00 == (ASN1_OBJECT *)0x0 || a == (ASN1_OBJECT *)0x0) {
        ERR_put_error(0x22,0x91,0x6e,"crypto/x509v3/v3_pmaps.c",0x5c);
        ERR_add_error_data(6,"section:",*puVar4,",name:",puVar4[1],",value:",puVar4[2]);
        goto LAB_0028cbf4;
      }
      pPVar3 = POLICY_MAPPING_new();
      if (pPVar3 == (POLICY_MAPPING *)0x0) {
        ERR_put_error(0x22,0x91,0x41,"crypto/x509v3/v3_pmaps.c",0x62);
        goto LAB_0028cbf4;
      }
      pPVar3->issuerDomainPolicy = a_00;
      pPVar3->subjectDomainPolicy = a;
      OPENSSL_sk_push(lVar2,pPVar3);
    }
  }
  return lVar2;
}

