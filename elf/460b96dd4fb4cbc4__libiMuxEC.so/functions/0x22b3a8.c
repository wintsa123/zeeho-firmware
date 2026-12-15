// 功能：功能未能确认；可见对 BN_num_bits_word、BN_lshift 的调用。
// rea decompile_all
// name: BN_div_word
// address: 0x22b3a8
// body: available
// range: 0x22b3a8-0x22b4bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong BN_div_word(BIGNUM *a,ulong w)

{
  uint uVar1;
  uint uVar2;
  uint n;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  ulong *puVar6;
  ulong uVar7;
  long lVar8;
  
  if ((int)w == 0) {
    return 0xffffffff;
  }
  uVar7 = 0;
  if (a->top != 0) {
    iVar4 = BN_num_bits_word(w & 0xffffffff);
    n = 0x20 - iVar4;
    iVar4 = BN_lshift(a,a,n);
    if (iVar4 == 0) {
      return 0xffffffff;
    }
    iVar4 = a->top;
    uVar3 = iVar4 - 1;
    if (-1 < (int)uVar3) {
      puVar6 = a->d;
      lVar8 = (long)(int)uVar3 << 2;
      uVar2 = (int)w << (ulong)(n & 0x1f);
      uVar7 = 0;
      do {
        uVar1 = *(uint *)((long)puVar6 + lVar8);
        uVar5 = bn_div_words(uVar7,(ulong)uVar1,(ulong)uVar2);
        puVar6 = a->d;
        uVar1 = uVar1 - uVar2 * (int)uVar5;
        uVar7 = (ulong)uVar1;
        *(int *)((long)puVar6 + lVar8) = (int)uVar5;
        lVar8 = lVar8 + -4;
      } while (((long)(int)uVar3 - (ulong)uVar3) * 4 + -4 != lVar8);
      uVar7 = (ulong)(uVar1 >> (ulong)(n & 0x1f));
      iVar4 = a->top;
    }
    if ((iVar4 < 1) || (*(int *)((long)a->d + (long)iVar4 * 4 + -4) != 0)) {
      return uVar7;
    }
    a->top = iVar4 + -1;
  }
  return uVar7;
}

