// 功能：功能未能确认；可见对 TS_STATUS_INFO_new、ASN1_INTEGER_set 的调用。
// rea decompile_all
// name: TS_RESP_CTX_set_status_info
// address: 0x26cbfc
// body: available
// range: 0x26cbfc-0x26ccef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 TS_RESP_CTX_set_status_info(long param_1,int param_2,char *param_3)

{
  int iVar1;
  undefined8 *puVar2;
  size_t sVar3;
  long lVar4;
  ASN1_UTF8STRING *str;
  undefined8 uVar5;
  
  puVar2 = (undefined8 *)TS_STATUS_INFO_new();
  if ((puVar2 == (undefined8 *)0x0) || (iVar1 = ASN1_INTEGER_set(*puVar2,(long)param_2), iVar1 == 0)
     ) {
LAB_0026cc24:
    str = (ASN1_UTF8STRING *)0x0;
  }
  else {
    if (param_3 == (char *)0x0) {
LAB_0026cc60:
      iVar1 = TS_RESP_set_status_info(*(undefined8 *)(param_1 + 0x98),puVar2);
      if (iVar1 != 0) {
        uVar5 = 1;
        str = (ASN1_STRING *)0x0;
        goto LAB_0026cc78;
      }
      goto LAB_0026cc24;
    }
    str = ASN1_UTF8STRING_new();
    if (str == (ASN1_UTF8STRING *)0x0) goto LAB_0026cc24;
    sVar3 = strlen(param_3);
    iVar1 = ASN1_STRING_set(str,param_3,(int)sVar3);
    if (iVar1 != 0) {
      if (puVar2[1] == 0) {
        lVar4 = OPENSSL_sk_new_null();
        puVar2[1] = lVar4;
        if (lVar4 == 0) goto LAB_0026cc28;
      }
      iVar1 = OPENSSL_sk_push(puVar2[1],str);
      if (iVar1 != 0) goto LAB_0026cc60;
    }
  }
LAB_0026cc28:
  uVar5 = 0;
  ERR_put_error(0x2f,0x84,0x41,"crypto/ts/ts_rsp_sign.c",0x146);
LAB_0026cc78:
  TS_STATUS_INFO_free(puVar2);
  ASN1_UTF8STRING_free(str);
  return uVar5;
}

