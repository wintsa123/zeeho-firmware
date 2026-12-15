// 功能：功能未能确认；可见对 CRYPTO_malloc、ERR_put_error 的调用。
// rea decompile_all
// name: OPENSSL_sk_deep_copy
// address: 0x267334
// body: available
// range: 0x267334-0x267477 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * OPENSSL_sk_deep_copy(uint *param_1,code *param_2,code *param_3)

{
  undefined8 uVar1;
  int *ptr;
  long lVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  
  ptr = CRYPTO_malloc(0x20,"crypto/stack/stack.c",0x50);
  if (ptr == (int *)0x0) {
    ERR_put_error(0xf,0x7f,0x41,"crypto/stack/stack.c",0x51);
  }
  else {
    uVar1 = *(undefined8 *)(param_1 + 2);
    *(undefined8 *)ptr = *(undefined8 *)param_1;
    *(undefined8 *)(ptr + 2) = uVar1;
    uVar1 = *(undefined8 *)(param_1 + 6);
    *(undefined8 *)(ptr + 4) = *(undefined8 *)(param_1 + 4);
    *(undefined8 *)(ptr + 6) = uVar1;
    uVar3 = *param_1;
    if (uVar3 == 0) {
      ptr[2] = 0;
      ptr[3] = 0;
      ptr[5] = 0;
    }
    else {
      if ((int)uVar3 < 4) {
        uVar3 = 4;
      }
      ptr[5] = uVar3;
      lVar2 = CRYPTO_zalloc(-(ulong)(uVar3 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar3 << 3,
                            "crypto/stack/stack.c",0x60);
      *(long *)(ptr + 2) = lVar2;
      uVar4 = 0;
      if (lVar2 == 0) {
        CRYPTO_free(ptr);
      }
      else {
        while( true ) {
          if (*ptr <= (int)uVar4) {
            return ptr;
          }
          if (*(long *)(*(long *)(param_1 + 2) + uVar4 * 8) != 0) break;
LAB_00267430:
          uVar4 = uVar4 + 1;
        }
        lVar5 = *(long *)(ptr + 2);
        lVar2 = (*param_2)();
        *(long *)(lVar5 + uVar4 * 8) = lVar2;
        if (lVar2 != 0) goto LAB_00267430;
        for (uVar4 = -((uVar4 & 0xffffffff) >> 0x1f) & 0xfffffff800000000 |
                     (uVar4 & 0xffffffff) << 3; uVar4 != 0; uVar4 = uVar4 - 8) {
          if (*(long *)(*(long *)(ptr + 2) + uVar4 + -8) != 0) {
            (*param_3)();
          }
        }
        OPENSSL_sk_free(ptr);
      }
      ptr = (int *)0x0;
    }
  }
  return ptr;
}

