// 功能：功能未能确认；可见对 ASN1_INTEGER_get、OPENSSL_sk_num 的调用。
// rea decompile_all
// name: TS_RESP_verify_response
// address: 0x26ed98
// body: available
// range: 0x26ed98-0x26f04f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool TS_RESP_verify_response(undefined8 param_1,long *param_2)

{
  undefined8 *puVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  char *ptr;
  ASN1_STRING *pAVar7;
  char *__src;
  char *__dest;
  char *pcVar8;
  long lVar9;
  long lVar10;
  char *pcVar11;
  undefined8 uVar12;
  char local_100;
  undefined1 auStack_ff [255];
  
  puVar1 = (undefined8 *)*param_2;
  lVar9 = param_2[1];
  lVar10 = param_2[2];
  uVar6 = ASN1_INTEGER_get((ASN1_INTEGER *)*puVar1);
  local_100 = '\0';
  memset(auStack_ff,0,0xff);
  if (uVar6 < 2) {
    iVar3 = FUN_0026ebb4(param_1,lVar9,lVar10);
    return iVar3 != 0;
  }
  if (uVar6 < 6) {
    pcVar11 = (&PTR_s_granted_003008a0)[uVar6];
  }
  else {
    pcVar11 = "unknown code";
  }
  iVar3 = OPENSSL_sk_num(puVar1[1]);
  if (iVar3 < 1) {
    ptr = (char *)0x0;
  }
  else {
    uVar12 = puVar1[1];
    iVar5 = 0;
    for (iVar3 = 0; iVar4 = OPENSSL_sk_num(uVar12), iVar3 < iVar4; iVar3 = iVar3 + 1) {
      pAVar7 = (ASN1_STRING *)OPENSSL_sk_value(uVar12,iVar3);
      iVar4 = ASN1_STRING_length(pAVar7);
      if (0xfffff - iVar5 < iVar4) {
        return false;
      }
      iVar4 = ASN1_STRING_length(pAVar7);
      iVar5 = iVar5 + iVar4 + 1;
    }
    ptr = CRYPTO_malloc(iVar5,"crypto/ts/ts_rsp_verify.c",0x216);
    if (ptr == (char *)0x0) {
      ERR_put_error(0x2f,0x69,0x41,"crypto/ts/ts_rsp_verify.c",0x217);
      return false;
    }
    pcVar8 = ptr;
    for (iVar3 = 0; iVar5 = OPENSSL_sk_num(uVar12), iVar3 < iVar5; iVar3 = iVar3 + 1) {
      pAVar7 = (ASN1_STRING *)OPENSSL_sk_value(uVar12,iVar3);
      iVar5 = ASN1_STRING_length(pAVar7);
      __dest = pcVar8;
      if (0 < iVar3) {
        *pcVar8 = '/';
        __dest = pcVar8 + 1;
      }
      __src = (char *)ASN1_STRING_get0_data(pAVar7);
      pcVar8 = __dest + iVar5;
      strncpy(__dest,__src,(long)iVar5);
    }
    *pcVar8 = '\0';
  }
  if (puVar1[2] != 0) {
    lVar9 = 0;
    bVar2 = true;
    do {
      iVar3 = ASN1_BIT_STRING_get_bit
                        ((ASN1_BIT_STRING *)puVar1[2],*(int *)((long)&DAT_003008d0 + lVar9));
      if (iVar3 != 0) {
        if (!bVar2) {
          strcat(&local_100,",");
        }
        bVar2 = false;
        strcat(&local_100,*(char **)((long)&PTR_s_badAlg_003008d8 + lVar9));
      }
      lVar9 = lVar9 + 0x10;
    } while (lVar9 != 0x80);
  }
  if (local_100 == '\0') {
    strcpy(&local_100,"unspecified");
  }
  ERR_put_error(0x2f,0x68,0x6b,"crypto/ts/ts_rsp_verify.c",0x1fd);
  pcVar8 = "unspecified";
  if (ptr != (char *)0x0) {
    pcVar8 = ptr;
  }
  ERR_add_error_data(6,"status code: ",pcVar11,", status text: ",pcVar8,", failure codes: ",
                     &local_100);
  CRYPTO_free(ptr);
  return false;
}

