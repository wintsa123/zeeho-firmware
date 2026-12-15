// 功能：功能未能确认；可见对 OPENSSL_sk_new_null、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_0028eb40
// address: 0x28eb40
// body: available
// range: 0x28eb40-0x28ed0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0028eb40(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  long lVar2;
  undefined8 *puVar3;
  ulong uVar4;
  ASN1_INTEGER *pAVar5;
  long lVar6;
  char *__s1;
  int iVar7;
  char *local_8;
  
  lVar2 = OPENSSL_sk_new_null();
  if (lVar2 == 0) {
    ERR_put_error(0x22,0xa5,0x41,"crypto/x509v3/v3_tlsf.c",99);
  }
  else {
    for (iVar7 = 0; iVar1 = OPENSSL_sk_num(param_3), iVar7 < iVar1; iVar7 = iVar7 + 1) {
      puVar3 = (undefined8 *)OPENSSL_sk_value(param_3,iVar7);
      __s1 = (char *)puVar3[2];
      if (__s1 == (char *)0x0) {
        __s1 = (char *)puVar3[1];
      }
      iVar1 = strcasecmp(__s1,"status_request");
      if (iVar1 == 0) {
        lVar6 = 0;
LAB_0028ec90:
        uVar4 = (&DAT_003023a8)[lVar6 * 2];
      }
      else {
        iVar1 = strcasecmp(__s1,"status_request_v2");
        if (iVar1 == 0) {
          lVar6 = 1;
          goto LAB_0028ec90;
        }
        uVar4 = strtol(__s1,&local_8,10);
        if (((*local_8 != '\0') || (local_8 == __s1)) || (0xffff < uVar4)) {
          ERR_put_error(0x22,0xa5,0x8f,"crypto/x509v3/v3_tlsf.c",0x77);
          ERR_add_error_data(6,"section:",*puVar3,",name:",puVar3[1],",value:",puVar3[2]);
          goto LAB_0028ec38;
        }
      }
      pAVar5 = ASN1_INTEGER_new();
      if (((pAVar5 == (ASN1_INTEGER *)0x0) || (iVar1 = ASN1_INTEGER_set(pAVar5,uVar4), iVar1 == 0))
         || (iVar1 = OPENSSL_sk_push(lVar2,pAVar5), iVar1 < 1)) {
        ERR_put_error(0x22,0xa5,0x41,"crypto/x509v3/v3_tlsf.c",0x80);
LAB_0028ec38:
        OPENSSL_sk_pop_free(lVar2,ASN1_INTEGER_free);
        return 0;
      }
    }
  }
  return lVar2;
}

