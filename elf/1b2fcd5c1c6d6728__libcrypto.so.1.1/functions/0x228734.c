// 功能：功能未能确认；可见对 OPENSSL_sk_num、CRYPTO_malloc 的调用。
// rea decompile_all
// name: CRYPTO_free_ex_data
// address: 0x228734
// body: available
// range: 0x228734-0x228897 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CRYPTO_free_ex_data(int class_index,void *obj,CRYPTO_EX_DATA *ad)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  void *pvVar4;
  undefined1 *ptr;
  ulong uVar5;
  undefined8 *puVar6;
  undefined1 auStack_50 [80];
  
  puVar2 = (undefined8 *)FUN_00228008(class_index);
  if (puVar2 == (undefined8 *)0x0) goto LAB_002287b8;
  iVar1 = OPENSSL_sk_num(*puVar2);
  if (iVar1 < 1) {
LAB_00228778:
    ptr = (undefined1 *)0x0;
  }
  else {
    if (iVar1 < 10) {
      ptr = auStack_50;
    }
    else {
      ptr = CRYPTO_malloc(iVar1 << 3,"crypto/ex_data.c",0x151);
      if (ptr == (undefined1 *)0x0) goto LAB_00228778;
    }
    uVar5 = 0;
    do {
      uVar3 = OPENSSL_sk_value(*puVar2,uVar5 & 0xffffffff);
      *(undefined8 *)(ptr + uVar5 * 8) = uVar3;
      uVar5 = uVar5 + 1;
    } while ((int)uVar5 < iVar1);
  }
  CRYPTO_THREAD_unlock(DAT_00310898);
  for (uVar5 = 0; (int)uVar5 < iVar1; uVar5 = uVar5 + 1) {
    if (ptr == (undefined1 *)0x0) {
      CRYPTO_THREAD_write_lock(DAT_00310898);
      puVar6 = (undefined8 *)OPENSSL_sk_value(*puVar2,uVar5 & 0xffffffff);
      CRYPTO_THREAD_unlock(DAT_00310898);
    }
    else {
      puVar6 = *(undefined8 **)(ptr + uVar5 * 8);
    }
    if ((puVar6 != (undefined8 *)0x0) && (puVar6[3] != 0)) {
      pvVar4 = CRYPTO_get_ex_data(ad,(int)uVar5);
      (*(code *)puVar6[3])(obj,pvVar4,ad,uVar5 & 0xffffffff,*puVar6,puVar6[1]);
    }
  }
  if (ptr != auStack_50) {
    CRYPTO_free(ptr);
  }
LAB_002287b8:
  OPENSSL_sk_free(ad->sk);
  ad->sk = (stack_st_void *)0x0;
  return;
}

