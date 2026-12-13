// 功能：功能未能确认；可见对 CRYPTO_malloc、ERR_put_error 的调用。
// rea decompile_all
// name: BN_CTX_start
// address: 0x19f604
// body: available
// range: 0x19f604-0x19f70f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void BN_CTX_start(BN_CTX *ctx)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  void *__dest;
  
  if ((*(int *)(ctx + 0x34) != 0) || (*(int *)(ctx + 0x38) != 0)) {
    *(int *)(ctx + 0x34) = *(int *)(ctx + 0x34) + 1;
    return;
  }
  iVar1 = *(int *)(ctx + 0x28);
  uVar2 = *(undefined4 *)(ctx + 0x30);
  if (iVar1 == *(int *)(ctx + 0x2c)) {
    uVar3 = (uint)(iVar1 * 3) >> 1;
    if (iVar1 == 0) {
      uVar3 = 0x20;
    }
    __dest = CRYPTO_malloc(uVar3 << 2,"crypto/bn/bn_ctx.c",0x104);
    if (__dest == (void *)0x0) {
      ERR_put_error(3,0x94,0x41,"crypto/bn/bn_ctx.c",0x105);
      ERR_put_error(3,0x81,0x6d,"crypto/bn/bn_ctx.c",0xbd);
      *(int *)(ctx + 0x34) = *(int *)(ctx + 0x34) + 1;
      return;
    }
    if (*(uint *)(ctx + 0x28) != 0) {
      memcpy(__dest,*(void **)(ctx + 0x20),(ulong)*(uint *)(ctx + 0x28) << 2);
    }
    CRYPTO_free(*(void **)(ctx + 0x20));
    *(void **)(ctx + 0x20) = __dest;
    *(uint *)(ctx + 0x2c) = uVar3;
  }
  uVar3 = *(uint *)(ctx + 0x28);
  *(uint *)(ctx + 0x28) = uVar3 + 1;
  *(undefined4 *)(*(long *)(ctx + 0x20) + (ulong)uVar3 * 4) = uVar2;
  return;
}

