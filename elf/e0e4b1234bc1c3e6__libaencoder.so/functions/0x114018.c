// 功能：功能未能确认；可见将 0xf 写入 param_1 偏移 0x58b0 处的操作。
// rea decompile_all
// name: count_bit_ESC
// address: 0x114018
// body: available
// range: 0x114018-0x114123 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a699ef27e396e0cc7fd008695f01836fdf4303de471abe34f5dc39dd9322d129
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void count_bit_ESC(long param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  ulong uVar10;
  int iVar11;
  long lVar12;
  
  iVar11 = *(int *)(param_1 + 0x58a0);
  iVar3 = *(int *)(param_1 + 0x58a4);
  iVar2 = *(int *)(AudioMP3ENCxlen_Huffman + (long)iVar3 * 4) +
          *(int *)(AudioMP3ENCxlen_Huffman + (long)iVar11 * 4) * 0x10000;
  if (*(int *)(param_1 + 0x58b4) < 1) {
    uVar6 = 0;
  }
  else {
    lVar12 = *(long *)(param_1 + 0x5890);
    uVar10 = (ulong)(*(int *)(param_1 + 0x58b4) - 1);
    uVar9 = 0;
    piVar7 = (int *)(lVar12 + 4);
    do {
      iVar4 = piVar7[-1];
      piVar1 = piVar7 + 2;
      *(int *)(param_1 + 0x58ac) = iVar4;
      iVar8 = *piVar7;
      iVar5 = iVar4 << 4;
      *(int *)(param_1 + 0x58b0) = iVar8;
      if (0xe < iVar4) {
        uVar9 = uVar9 + iVar2;
        iVar5 = 0xf0;
      }
      *(int *)(param_1 + 0x58ac) = iVar5;
      if (0xe < iVar8) {
        uVar9 = uVar9 + iVar2;
        iVar8 = 0xf;
        *(undefined4 *)(param_1 + 0x58b0) = 0xf;
      }
      *(int *)(param_1 + 0x58ac) = iVar5 + iVar8;
      uVar9 = uVar9 + *(int *)(largetbl + (long)(iVar5 + iVar8) * 4);
      piVar7 = piVar1;
    } while (piVar1 != (int *)(lVar12 + uVar10 * 8 + 0xc));
    uVar6 = uVar9 & 0xffff;
    *(ulong *)(param_1 + 0x5890) = lVar12 + (uVar10 + 1) * 8;
    if ((int)uVar9 >> 0x10 <= (int)uVar6) {
      *(int *)(param_1 + 0xa148) = *(int *)(param_1 + 0xa148) + ((int)uVar9 >> 0x10);
      *(int *)(param_1 + 0x5898) = iVar11;
      return;
    }
    *(int *)(param_1 + 0x58a0) = iVar3;
    iVar11 = iVar3;
  }
  *(uint *)(param_1 + 0xa148) = *(int *)(param_1 + 0xa148) + uVar6;
  *(int *)(param_1 + 0x5898) = iVar11;
  return;
}

