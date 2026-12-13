// 功能：功能未能确认；可见对 OPENSSL_sk_num、CRYPTO_THREAD_unlock 的调用。
// rea decompile_all
// name: CRYPTO_new_ex_data
// address: 0x22840c
// body: available
// range: 0x22840c-0x22856f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int CRYPTO_new_ex_data(int class_index,void *obj,CRYPTO_EX_DATA *ad)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined1 *ptr;
  void *pvVar4;
  ulong uVar5;
  undefined1 auStack_50 [80];
  
  puVar2 = (undefined8 *)FUN_00228008(class_index);
  if (puVar2 == (undefined8 *)0x0) {
    return 0;
  }
  uVar3 = *puVar2;
  ad->sk = (stack_st_void *)0x0;
  iVar1 = OPENSSL_sk_num(uVar3);
  if (iVar1 < 1) {
    ptr = (undefined1 *)0x0;
    CRYPTO_THREAD_unlock(DAT_00310898);
  }
  else {
    if (iVar1 < 10) {
      ptr = auStack_50;
    }
    else {
      ptr = CRYPTO_malloc(iVar1 << 3,"crypto/ex_data.c",0xe2);
      if (ptr == (undefined1 *)0x0) {
        CRYPTO_THREAD_unlock(DAT_00310898);
        ERR_put_error(0xf,0x70,0x41,"crypto/ex_data.c",0xea);
        return 0;
      }
    }
    uVar5 = 0;
    do {
      uVar3 = OPENSSL_sk_value(*puVar2,uVar5 & 0xffffffff);
      *(undefined8 *)(ptr + uVar5 * 8) = uVar3;
      uVar5 = uVar5 + 1;
    } while ((int)uVar5 < iVar1);
    CRYPTO_THREAD_unlock(DAT_00310898);
    for (uVar5 = 0; (int)uVar5 < iVar1; uVar5 = uVar5 + 1) {
      if ((*(long *)(ptr + uVar5 * 8) != 0) && (*(long *)(*(long *)(ptr + uVar5 * 8) + 0x10) != 0))
      {
        pvVar4 = CRYPTO_get_ex_data(ad,(int)uVar5);
        puVar2 = *(undefined8 **)(ptr + uVar5 * 8);
        (*(code *)puVar2[2])(obj,pvVar4,ad,uVar5 & 0xffffffff,*puVar2,puVar2[1]);
      }
    }
    if (ptr == auStack_50) {
      return 1;
    }
  }
  CRYPTO_free(ptr);
  return 1;
}

