// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_001c4930
// address: 0x1c4930
// body: available
// range: 0x1c4930-0x1c4a03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001c4930(long param_1,long param_2,int param_3)

{
  ulong *puVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  int iVar7;
  int iVar8;
  ulong *puVar9;
  ulong uVar10;
  
  iVar7 = 0;
  do {
    lVar2 = param_1 + (long)iVar7 * 8;
    uVar6 = *(ulong *)(lVar2 + 0x200) | *(ulong *)(lVar2 + 0x300);
    iVar8 = iVar7;
    if (iVar7 == 0) {
      uVar6 = uVar6 | 0xffffffff;
    }
    while( true ) {
      uVar10 = uVar6 + 1;
      iVar7 = iVar8 + 1;
      if (uVar10 == 0) break;
      uVar10 = (uVar10 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar10 & 0x5555555555555555) << 1;
      uVar10 = (uVar10 & 0xcccccccccccccccc) >> 2 | (uVar10 & 0x3333333333333333) << 2;
      uVar10 = (uVar10 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar10 = (uVar10 & 0xff00ff00ff00ff00) >> 8 | (uVar10 & 0xff00ff00ff00ff) << 8;
      uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10;
      uVar10 = LZCOUNT(uVar10 >> 0x20 | uVar10 << 0x20);
      puVar9 = (ulong *)(param_1 + (long)iVar7 * 8 + 0x200);
      uVar3 = (int)uVar10 + iVar8 * 0x40;
      for (uVar6 = -(1L << (uVar10 & 0x3f)) & uVar6; iVar7 = iVar8 + 1, uVar6 == 0;
          uVar6 = uVar6 | *puVar1) {
        iVar8 = iVar7;
        if (iVar7 == 0x20) {
          uVar6 = 0xffffffffffffffff;
          break;
        }
        uVar6 = *puVar9;
        puVar1 = puVar9 + 0x20;
        puVar9 = puVar9 + 1;
      }
      uVar10 = (uVar6 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar6 & 0x5555555555555555) << 1;
      uVar10 = (uVar10 & 0xcccccccccccccccc) >> 2 | (uVar10 & 0x3333333333333333) << 2;
      uVar10 = (uVar10 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar10 = (uVar10 & 0xff00ff00ff00ff00) >> 8 | (uVar10 & 0xff00ff00ff00ff) << 8;
      uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10;
      lVar5 = (ulong)uVar3 * 0x20;
      uVar10 = LZCOUNT(uVar10 >> 0x20 | uVar10 << 0x20);
      lVar2 = param_1 + lVar5;
      uVar6 = (1L << (uVar10 & 0x3f)) - 1U | uVar6;
      uVar3 = ((int)uVar10 - uVar3) + iVar8 * 0x40;
      *(ulong *)(lVar2 + 8) = (ulong)uVar3;
      uVar4 = param_3 - 1U;
      if (uVar3 < param_3 - 1U) {
        uVar4 = uVar3;
      }
      *(undefined8 *)(param_1 + lVar5) = *(undefined8 *)(param_2 + (ulong)uVar4 * 8);
      *(long *)(param_2 + (ulong)uVar4 * 8) = lVar2;
    }
    if (0x1f < iVar7) {
      return;
    }
  } while( true );
}

