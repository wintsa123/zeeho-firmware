// 功能：功能未能确认；可见对 BN_num_bits_word 的调用。
// rea decompile_all
// name: BN_num_bits
// address: 0x227e38
// body: available
// range: 0x227e38-0x227f3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int BN_num_bits(BIGNUM *a)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  
  uVar3 = a->top;
  uVar4 = uVar3 - 1;
  if (((uint)a->flags >> 2 & 1) == 0) {
    uVar5 = a->flags & 4;
    if (uVar3 != 0) {
      iVar6 = BN_num_bits_word((ulong)*(uint *)((long)a->d + (long)(int)uVar4 * 4));
      return iVar6 + uVar4 * 0x20;
    }
  }
  else {
    if (0 < a->dmax) {
      uVar8 = 0;
      uVar5 = 0;
      lVar10 = 0;
      uVar9 = 0;
      do {
        uVar2 = uVar5 ^ uVar4;
        uVar5 = uVar5 + 1;
        puVar1 = (uint *)((long)a->d + lVar10);
        lVar10 = lVar10 + 4;
        uVar2 = (int)(uVar2 - 1 & (uVar2 ^ 0xffffffff)) >> 0x1f;
        uVar9 = uVar9 | uVar2;
        uVar7 = BN_num_bits_word((ulong)*puVar1);
        uVar8 = (uVar7 & uVar2) + uVar8 + (~uVar9 & 0x20);
      } while ((int)uVar5 < a->dmax);
      return uVar8 & ~((int)(uVar4 & (uVar3 ^ 0xffffffff)) >> 0x1f);
    }
    uVar5 = 0;
  }
  return uVar5;
}

