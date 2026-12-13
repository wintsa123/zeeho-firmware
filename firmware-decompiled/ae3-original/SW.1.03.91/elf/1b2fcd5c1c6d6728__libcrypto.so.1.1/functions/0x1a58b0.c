// 功能：功能未能确认；函数体调用了 FUN_001a57d8。
// rea decompile_all
// name: BN_set_bit
// address: 0x1a58b0
// body: available
// range: 0x1a58b0-0x1a594f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int BN_set_bit(BIGNUM *a,int n)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  ulong *puVar5;
  
  if (n < 0) {
    return 0;
  }
  uVar1 = n >> 6;
  if (a->top <= (int)uVar1) {
    lVar2 = FUN_001a57d8(a,uVar1 + 1);
    if (lVar2 == 0) {
      return 0;
    }
    uVar3 = (ulong)(uint)a->top;
    puVar5 = a->d;
    uVar4 = -(ulong)((uint)a->top >> 0x1f) & 0xfffffff800000000 | uVar3 << 3;
    for (; (int)uVar3 <= (int)uVar1; uVar3 = (ulong)((int)uVar3 + 1)) {
      *(undefined8 *)((long)puVar5 + uVar4) = 0;
      uVar4 = uVar4 + 8;
    }
    a->top = uVar1 + 1;
  }
  uVar4 = -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3;
  *(ulong *)((long)a->d + uVar4) = *(ulong *)((long)a->d + uVar4) | 1L << (n & 0x3fU);
  return 1;
}

