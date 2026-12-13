// 功能：功能未能确认；可见对 memcpy、sk_new_null 的调用。
// rea decompile_all
// name: FUN_0024e868
// address: 0x24e868
// body: available
// range: 0x24e868-0x24ea63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0024e868(undefined8 *param_1,long *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  void *data;
  ulong uVar4;
  size_t __n;
  size_t len;
  _STACK *st;
  _STACK *local_10;
  uchar *local_8;
  
  param_1 = (undefined8 *)*param_1;
  if (*(int *)(param_1 + 1) == 0) {
LAB_0024e884:
    uVar4 = *(ulong *)param_1[2];
    len = uVar4 & 0xffffffff;
    if (param_2 != (long *)0x0) {
      __n = (size_t)(int)uVar4;
      memcpy((void *)*param_2,(void *)((ulong *)param_1[2])[1],__n);
      *param_2 = *param_2 + __n;
    }
LAB_0024e8b4:
    return len & 0xffffffff;
  }
  local_10 = (_STACK *)0x0;
  local_10 = sk_new_null();
  if (local_10 != (_STACK *)0x0) {
    iVar2 = -1;
    st = (_STACK *)0x0;
    iVar3 = 0;
    do {
      iVar1 = sk_num((_STACK *)*param_1);
      if (iVar1 <= iVar3) {
        iVar2 = ASN1_item_ex_i2d((ASN1_VALUE **)&local_10,(uchar **)0x0,
                                 (ASN1_ITEM *)X509_NAME_INTERNAL_it,-1,-1);
        len = (size_t)iVar2;
        iVar3 = BUF_MEM_grow((BUF_MEM *)param_1[2],len);
        if (iVar3 != 0) {
          local_8 = *(uchar **)(param_1[2] + 8);
          ASN1_item_ex_i2d((ASN1_VALUE **)&local_10,&local_8,(ASN1_ITEM *)X509_NAME_INTERNAL_it,-1,
                           -1);
          sk_pop_free(local_10,sk_free);
          *(undefined4 *)(param_1 + 1) = 0;
          if (iVar2 < 0) goto LAB_0024e8b4;
          if ((void *)param_1[3] != (void *)0x0) {
            CRYPTO_free((void *)param_1[3]);
            param_1[3] = 0;
          }
          iVar2 = sk_num((_STACK *)*param_1);
          if (iVar2 != 0) {
            uVar4 = FUN_0024e4a8(param_1);
            len = uVar4 & 0xffffffff;
            if (-1 < (int)uVar4) goto LAB_0024e884;
            goto LAB_0024e8b4;
          }
          *(undefined4 *)(param_1 + 4) = 0;
          goto LAB_0024e884;
        }
        break;
      }
      data = sk_value((_STACK *)*param_1,iVar3);
      if (*(int *)((long)data + 0x10) != iVar2) {
        st = sk_new_null();
        if (st == (_STACK *)0x0) break;
        iVar2 = sk_push(local_10,st);
        if (iVar2 == 0) {
          sk_free(st);
          break;
        }
        iVar2 = *(int *)((long)data + 0x10);
      }
      iVar1 = sk_push(st,data);
      iVar3 = iVar3 + 1;
    } while (iVar1 != 0);
  }
  sk_pop_free(local_10,sk_free);
  ERR_put_error(0xd,0xcb,0x41,"x_name.c",0x148);
  return 0xffffffff;
}

