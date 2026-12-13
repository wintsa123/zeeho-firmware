// 功能：功能未能确认；可见对 CRYPTO_malloc、ERR_put_error 的调用。
// rea decompile_all
// name: SSL_client_hello_get1_extensions_present
// address: 0x135c70
// body: available
// range: 0x135c70-0x135d8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 SSL_client_hello_get1_extensions_present(long param_1,undefined8 *param_2,ulong *param_3)

{
  void *ptr;
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  
  lVar4 = *(long *)(param_1 + 0x718);
  if ((lVar4 == 0) || (param_2 == (undefined8 *)0x0 || param_3 == (ulong *)0x0)) {
    return 0;
  }
  uVar6 = 0;
  for (lVar2 = 0; *(long *)(lVar4 + 0x280) != lVar2; lVar2 = lVar2 + 1) {
    if (*(int *)(*(long *)(lVar4 + 0x288) + lVar2 * 0x28 + 0x10) != 0) {
      uVar6 = uVar6 + 1;
    }
  }
  ptr = CRYPTO_malloc((int)(uVar6 << 2),"ssl/ssl_lib.c",0x13bd);
  if (ptr == (void *)0x0) {
    ERR_put_error(0x14,0x273,0x41,"ssl/ssl_lib.c",0x13bf);
LAB_00135d44:
    uVar1 = 0;
  }
  else {
    lVar2 = *(long *)(param_1 + 0x718);
    lVar5 = *(long *)(lVar2 + 0x280);
    for (lVar4 = 0; lVar5 != lVar4; lVar4 = lVar4 + 1) {
      lVar3 = *(long *)(lVar2 + 0x288) + lVar4 * 0x28;
      if (*(int *)(lVar3 + 0x10) != 0) {
        if (uVar6 <= *(ulong *)(lVar3 + 0x20)) {
          CRYPTO_free(ptr);
          goto LAB_00135d44;
        }
        *(undefined4 *)((long)ptr + *(ulong *)(lVar3 + 0x20) * 4) = *(undefined4 *)(lVar3 + 0x18);
      }
    }
    *param_2 = ptr;
    uVar1 = 1;
    *param_3 = uVar6;
  }
  return uVar1;
}

