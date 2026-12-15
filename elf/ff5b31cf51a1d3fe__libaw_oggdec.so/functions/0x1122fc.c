// 功能：功能未能确认；检查 param_6 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: lsp_loop_asm
// address: 0x1122fc
// body: available
// range: 0x1122fc-0x112467 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5fe40cebf9b89fee2568df9132eb4cfc2cc45bbd7f8c9be8d2cc03dd9e9dc4da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void lsp_loop_asm(uint *param_1,uint *param_2,int *param_3,int *param_4,int param_5,uint param_6)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  int *piVar5;
  int *piVar4;
  int iVar6;
  uint uVar7;
  int iVar8;
  ulong uVar9;
  ulong uVar10;
  int iVar11;
  
  uVar9 = (ulong)*param_1;
  uVar10 = (ulong)*param_2;
  iVar11 = *param_3;
  piVar4 = (int *)((long)param_4 + (ulong)(uint)(((int)param_6 >> 1) << 3));
  do {
    piVar5 = piVar4 + -2;
    uVar2 = *piVar5 - param_5;
    uVar7 = -uVar2;
    if (-1 < (int)uVar2) {
      uVar7 = uVar2;
    }
    uVar9 = (ulong)uVar7 * (uVar9 & 0xffffffff);
    uVar2 = piVar4[-1] - param_5;
    uVar7 = -uVar2;
    if (-1 < (int)uVar2) {
      uVar7 = uVar2;
    }
    uVar10 = (ulong)uVar7 * (uVar10 & 0xffffffff);
    iVar8 = (int)(uVar10 >> 0x20);
    iVar6 = (int)(uVar9 >> 0x20);
    if (iVar6 + iVar8 != 0) {
      iVar11 = iVar11 + 0x10;
      uVar9 = (ulong)((uint)(uVar9 >> 0x10) & 0xffff | iVar6 << 0x10);
      uVar10 = (ulong)((uint)(uVar10 >> 0x10) & 0xffff | iVar8 << 0x10);
    }
    piVar4 = piVar5;
  } while (param_4 < piVar5);
  if ((param_6 & 1) != 0) {
    uVar2 = *(int *)((long)param_4 + ((ulong)(param_6 << 2) - 4)) - param_5;
    uVar7 = -uVar2;
    if (-1 < (int)uVar2) {
      uVar7 = uVar2;
    }
    uVar9 = (ulong)uVar7 * (uVar9 & 0xffffffff);
    uVar10 = (uVar10 & 0xffffffff) * 0x4000;
    iVar8 = (int)(uVar10 >> 0x20);
    iVar6 = (int)(uVar9 >> 0x20);
    if (iVar6 + iVar8 != 0) {
      iVar11 = iVar11 + 0x10;
      uVar9 = (ulong)((uint)(uVar9 >> 0x10) & 0xffff | iVar6 << 0x10);
      uVar10 = (ulong)((uint)(uVar10 >> 0x10) & 0xffff | iVar8 << 0x10);
    }
  }
  uVar2 = (uint)uVar9 | (uint)uVar10;
  bVar3 = (uVar2 & 0xff000000) == 0;
  uVar7 = 8;
  if (bVar3) {
    uVar7 = 0;
  }
  uVar1 = uVar2 >> 8;
  if (bVar3) {
    uVar1 = uVar2;
  }
  bVar3 = (uVar1 & 0xf00000) == 0;
  uVar2 = uVar7 + 4;
  if (bVar3) {
    uVar2 = uVar7;
  }
  uVar7 = uVar1 >> 4;
  if (bVar3) {
    uVar7 = uVar1;
  }
  bVar3 = (uVar7 & 0xc0000) == 0;
  uVar1 = uVar2 + 2;
  if (bVar3) {
    uVar1 = uVar2;
  }
  uVar2 = uVar7 >> 2;
  if (bVar3) {
    uVar2 = uVar7;
  }
  bVar3 = (uVar2 & 0x20000) == 0;
  uVar7 = uVar1 + 1;
  if (bVar3) {
    uVar7 = uVar1;
  }
  uVar1 = uVar2 >> 1;
  if (bVar3) {
    uVar1 = uVar2;
  }
  uVar2 = uVar7 + 1;
  if ((uVar1 & 0x10000) == 0) {
    uVar2 = uVar7;
  }
  *param_1 = (uint)uVar9 >> (ulong)uVar2;
  *param_2 = (uint)uVar10 >> (ulong)uVar2;
  *param_3 = iVar11 + uVar2;
  return;
}

