// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x20 处的操作。
// rea decompile_all
// name: FUN_0032c2fc
// address: 0x32c2fc
// body: available
// range: 0x32c2fc-0x32c413 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0032c2fc(long param_1)

{
  short *psVar1;
  int iVar2;
  ushort uVar3;
  short sVar4;
  short sVar5;
  bool bVar6;
  int iVar7;
  ulong uVar8;
  short *psVar9;
  ulong uVar10;
  long lVar11;
  int iVar12;
  long lVar13;
  
  iVar2 = *(int *)(param_1 + 0x14);
  if (iVar2 == 0) {
    *(undefined8 *)(param_1 + 0x20) = 0;
    *(undefined8 *)(param_1 + 0x28) = 0;
  }
  else {
    psVar9 = *(short **)(param_1 + 0x18);
    bVar6 = true;
    lVar11 = 0;
    sVar4 = *psVar9;
    uVar3 = psVar9[1];
    *(int *)(param_1 + 0x28) = (int)psVar9[2];
    *(int *)(param_1 + 0x2c) = psVar9[(long)iVar2 * 4 + -2] + 1;
    *(undefined8 *)(param_1 + 0x20) = 0x7fffffff;
    uVar8 = 0xffffffff;
    while ((int)lVar11 < iVar2) {
      lVar13 = *(long *)(param_1 + 8);
      psVar1 = psVar9 + lVar11 * 4;
      sVar5 = psVar1[2];
      uVar10 = (ulong)sVar5;
      iVar7 = (int)uVar8;
      if (sVar5 == iVar7) {
        uVar8 = -(uVar8 >> 0x1f) & 0xfffffff000000000 | uVar8 << 4;
        *(int *)(lVar13 + uVar8) = *(int *)(lVar13 + uVar8) + 1;
      }
      else {
        if (((int)sVar5 != iVar7 + 1) && (iVar7 != -1)) {
          bVar6 = false;
        }
        uVar8 = -(uVar10 >> 0x1f & 1) & 0xfffffff000000000 | (uVar10 & 0xffffffff) << 4;
        *(short **)(lVar13 + uVar8 + 8) = psVar1;
        *(undefined4 *)(lVar13 + uVar8) = 1;
      }
      sVar5 = psVar9[lVar11 * 4];
      iVar7 = (uint)(ushort)psVar1[1] + (int)sVar5;
      iVar12 = (int)sVar5;
      if (*(int *)(param_1 + 0x20) != iVar12 && (int)sVar5 <= *(int *)(param_1 + 0x20)) {
        *(int *)(param_1 + 0x20) = iVar12;
      }
      if (*(int *)(param_1 + 0x24) < iVar7) {
        *(int *)(param_1 + 0x24) = iVar7;
      }
      lVar11 = lVar11 + 1;
      uVar8 = uVar10 & 0xffffffff;
      if (sVar4 != iVar12 || (uint)uVar3 + (int)sVar4 != iVar7) {
        bVar6 = false;
      }
    }
    if (bVar6) {
      *(byte *)(param_1 + 0x48) = *(byte *)(param_1 + 0x48) | 2;
      *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0x20);
      *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x28);
      *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x24) + -1;
      *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x2c) + -1;
    }
  }
  return;
}

