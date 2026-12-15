// 功能：功能未能确认；可见对 memcpy、OPENSSL_sk_new_null 的调用。
// rea decompile_all
// name: FUN_0027fb40
// address: 0x27fb40
// body: available
// range: 0x27fb40-0x27fcf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0027fb40(undefined8 *param_1,long *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  size_t __n;
  size_t len;
  long lVar6;
  ASN1_VALUE *local_10;
  uchar *local_8;
  
  param_1 = (undefined8 *)*param_1;
  if (*(int *)(param_1 + 1) == 0) {
LAB_0027fb64:
    uVar5 = *(ulong *)param_1[2];
    len = uVar5 & 0xffffffff;
    if (param_2 != (long *)0x0) {
      __n = (size_t)(int)uVar5;
      memcpy((void *)*param_2,(void *)((ulong *)param_1[2])[1],__n);
      *param_2 = *param_2 + __n;
    }
  }
  else {
    local_10 = (ASN1_VALUE *)0x0;
    local_10 = (ASN1_VALUE *)OPENSSL_sk_new_null();
    if (local_10 != (ASN1_VALUE *)0x0) {
      iVar3 = -1;
      lVar6 = 0;
      for (iVar2 = 0; iVar1 = OPENSSL_sk_num(*param_1), iVar2 < iVar1; iVar2 = iVar2 + 1) {
        lVar4 = OPENSSL_sk_value(*param_1,iVar2);
        if (*(int *)(lVar4 + 0x10) != iVar3) {
          lVar6 = OPENSSL_sk_new_null();
          if (lVar6 == 0) goto LAB_0027fc84;
          iVar3 = OPENSSL_sk_push(local_10,lVar6);
          if (iVar3 == 0) {
            OPENSSL_sk_free(lVar6);
            goto LAB_0027fc84;
          }
          iVar3 = *(int *)(lVar4 + 0x10);
        }
        iVar1 = OPENSSL_sk_push(lVar6,lVar4);
        if (iVar1 == 0) goto LAB_0027fc84;
      }
      iVar2 = ASN1_item_ex_i2d(&local_10,(uchar **)0x0,(ASN1_ITEM *)&DAT_00301628,-1,-1);
      len = (size_t)iVar2;
      iVar3 = BUF_MEM_grow((BUF_MEM *)param_1[2],len);
      if (iVar3 != 0) {
        local_8 = *(uchar **)(param_1[2] + 8);
        ASN1_item_ex_i2d(&local_10,&local_8,(ASN1_ITEM *)&DAT_00301628,-1,-1);
        OPENSSL_sk_pop_free(local_10,&LAB_0027f5fc);
        *(undefined4 *)(param_1 + 1) = 0;
        if (iVar2 < 0) goto LAB_0027fb74;
        uVar5 = FUN_0027f7dc(param_1);
        len = uVar5 & 0xffffffff;
        if ((int)uVar5 < 0) goto LAB_0027fb74;
        goto LAB_0027fb64;
      }
    }
LAB_0027fc84:
    len = 0xffffffff;
    OPENSSL_sk_pop_free(local_10,&LAB_0027f5fc);
    ERR_put_error(0xd,0xcb,0x41,"crypto/x509/x_name.c",0x114);
  }
LAB_0027fb74:
  return len & 0xffffffff;
}

