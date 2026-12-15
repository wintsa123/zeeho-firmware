// 功能：功能未能确认；可见对 ASN1_item_ex_d2i、BUF_MEM_grow 的调用。
// rea decompile_all
// name: FUN_0027fd38
// address: 0x27fd38
// body: available
// range: 0x27fd38-0x27feef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0027fd38(long *param_1,undefined8 *param_2,long param_3,undefined8 param_4,int param_5,
                int param_6,char param_7,ASN1_TLC *param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  uchar *__src;
  uchar *local_18;
  ASN1_VALUE *local_10;
  X509_NAME *local_8;
  
  __src = (uchar *)*param_2;
  if (0x100000 < param_3) {
    param_3 = 0x100000;
  }
  local_10 = (ASN1_VALUE *)0x0;
  local_8 = (X509_NAME *)0x0;
  local_18 = __src;
  iVar1 = ASN1_item_ex_d2i(&local_10,&local_18,param_3,(ASN1_ITEM *)&DAT_00301628,param_5,param_6,
                           param_7,param_8);
  if (0 < iVar1) {
    if (*param_1 != 0) {
      FUN_0027f69c(param_1,0);
    }
    iVar1 = FUN_0027f714(&local_8,0);
    if ((iVar1 != 0) &&
       (iVar1 = BUF_MEM_grow(local_8->bytes,(long)local_18 - (long)__src), iVar1 != 0)) {
      memcpy(local_8->bytes->data,__src,(long)local_18 - (long)__src);
      for (iVar1 = 0; iVar2 = OPENSSL_sk_num(local_10), iVar1 < iVar2; iVar1 = iVar1 + 1) {
        uVar4 = OPENSSL_sk_value(local_10,iVar1);
        for (iVar2 = 0; iVar3 = OPENSSL_sk_num(uVar4), iVar2 < iVar3; iVar2 = iVar2 + 1) {
          lVar5 = OPENSSL_sk_value(uVar4,iVar2);
          *(int *)(lVar5 + 0x10) = iVar1;
          iVar3 = OPENSSL_sk_push(local_8->entries,lVar5);
          if (iVar3 == 0) goto LAB_0027feb0;
          OPENSSL_sk_set(uVar4,iVar2,0);
        }
      }
      iVar1 = FUN_0027f7dc(local_8);
      if (iVar1 != 0) {
        OPENSSL_sk_pop_free(local_10,&LAB_0027f5fc);
        local_8->modified = 0;
        *param_1 = (long)local_8;
        *param_2 = local_18;
        return iVar1;
      }
    }
LAB_0027feb0:
    if (local_8 != (X509_NAME *)0x0) {
      X509_NAME_free(local_8);
    }
    iVar1 = 0;
    OPENSSL_sk_pop_free(local_10,&LAB_0027f690);
    ERR_put_error(0xd,0x9e,0x3a,"crypto/x509/x_name.c",0xce);
  }
  return iVar1;
}

