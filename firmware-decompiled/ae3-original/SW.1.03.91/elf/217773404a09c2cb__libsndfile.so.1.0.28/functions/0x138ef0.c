// 功能：功能未能确认；可见将 0 写入 lVar1 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00138ef0
// address: 0x138ef0
// body: available
// range: 0x138ef0-0x13916f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00138ef0(undefined8 param_1,long param_2)

{
  long lVar1;
  undefined2 *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  int iVar12;
  uint uVar13;
  ulong uVar14;
  ulong uVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  
  lVar6 = 1;
  lVar7 = 0;
  while( true ) {
    uVar3 = *(uint *)(param_2 + 0x10);
    uVar10 = (ulong)uVar3;
    if ((int)uVar3 <= (int)lVar7) break;
    lVar9 = lVar7 * 2;
    lVar11 = lVar7 * 4;
    lVar7 = lVar7 + 1;
    *(char *)(*(long *)(param_2 + 0x38) + lVar11) =
         (char)*(undefined2 *)(*(long *)(param_2 + 0x40) + lVar9);
    *(char *)(*(long *)(param_2 + 0x38) + lVar6) =
         (char)((ushort)*(undefined2 *)(*(long *)(param_2 + 0x40) + lVar9) >> 8);
    lVar11 = param_2 + lVar6;
    *(char *)(*(long *)(param_2 + 0x38) + lVar6 + 1) = (char)*(undefined4 *)(lVar11 + 0x2f);
    lVar1 = *(long *)(param_2 + 0x38) + lVar6;
    lVar6 = lVar6 + 4;
    *(undefined1 *)(lVar1 + 2) = 0;
    *(int *)(lVar11 + 0x27) = (int)*(short *)(*(long *)(param_2 + 0x40) + lVar9);
  }
  iVar5 = *(int *)(param_2 + 0x18);
  uVar15 = -(ulong)(uVar3 >> 0x1f) & 0xfffffffe00000000 | uVar10 << 1;
  uVar14 = uVar10;
  while (uVar13 = (uint)uVar14, (int)uVar13 < (int)(uVar3 * iVar5)) {
    if (uVar3 == 2) {
      uVar4 = -(uVar13 & 1);
      if (-1 < (int)uVar13) {
        uVar4 = uVar13 & 1;
      }
    }
    else {
      uVar4 = 0;
    }
    lVar7 = param_2 + (long)(int)uVar4 * 4;
    puVar2 = (undefined2 *)(*(long *)(param_2 + 0x40) + uVar15);
    iVar12 = *(int *)(&DAT_0014b5b8 + (long)*(int *)(lVar7 + 0x30) * 4);
    iVar8 = (int)*(short *)(*(long *)(param_2 + 0x40) + uVar15) - *(int *)(lVar7 + 0x28);
    iVar18 = iVar12 >> 3;
    if (iVar8 < 0) {
      iVar8 = -iVar8;
      uVar4 = 8;
    }
    else {
      uVar4 = 0;
    }
    iVar16 = 3;
    uVar17 = 4;
    do {
      if (iVar12 <= iVar8) {
        uVar4 = uVar4 | uVar17;
        iVar8 = iVar8 - iVar12;
        iVar18 = iVar18 + iVar12;
      }
      iVar12 = iVar12 >> 1;
      uVar17 = (int)uVar17 >> 1;
      iVar16 = iVar16 + -1;
    } while (iVar16 != 0);
    iVar12 = -iVar18;
    if ((uVar4 & 8) == 0) {
      iVar12 = iVar18;
    }
    iVar12 = *(int *)(lVar7 + 0x28) + iVar12;
    *(int *)(lVar7 + 0x28) = iVar12;
    if (iVar12 < 0x8000) {
      if (iVar12 < -0x8000) {
        *(undefined4 *)(lVar7 + 0x28) = 0xffff8000;
      }
    }
    else {
      *(undefined4 *)(lVar7 + 0x28) = 0x7fff;
    }
    uVar14 = (ulong)(uVar13 + 1);
    uVar15 = uVar15 + 2;
    iVar18 = *(int *)(&DAT_0014b71c + (long)(int)uVar4 * 4) + *(int *)(lVar7 + 0x30);
    if (0x58 < iVar18) {
      iVar18 = 0x58;
    }
    if (iVar18 < 0) {
      iVar18 = 0;
    }
    *(int *)(lVar7 + 0x30) = iVar18;
    *puVar2 = (short)uVar4;
  }
  for (iVar5 = uVar3 << 2; iVar5 < *(int *)(param_2 + 0x14); iVar5 = iVar5 + iVar18 * 4) {
    iVar18 = 0;
    lVar7 = (long)iVar5;
    while( true ) {
      lVar6 = lVar7 + 4;
      if (*(int *)(param_2 + 0x10) <= iVar18) break;
      iVar12 = (int)uVar10 + iVar18;
      do {
        *(byte *)(*(long *)(param_2 + 0x38) + lVar7) =
             (byte)*(undefined2 *)(*(long *)(param_2 + 0x40) + (long)iVar12 * 2) & 0xf;
        iVar12 = iVar12 + *(int *)(param_2 + 0x10);
        *(byte *)(*(long *)(param_2 + 0x38) + lVar7) =
             *(byte *)(*(long *)(param_2 + 0x38) + lVar7) |
             (byte)((int)*(short *)(*(long *)(param_2 + 0x40) + (long)iVar12 * 2) << 4);
        lVar7 = lVar7 + 1;
        iVar12 = iVar12 + *(int *)(param_2 + 0x10);
      } while (lVar6 != lVar7);
      iVar18 = iVar18 + 1;
      lVar7 = lVar6;
    }
    uVar10 = (ulong)(uint)((int)uVar10 + *(int *)(param_2 + 0x10) * 8);
  }
  iVar5 = FUN_0012e990(*(undefined8 *)(param_2 + 0x38),1,(long)*(int *)(param_2 + 0x14),param_1);
  if (*(int *)(param_2 + 0x14) != iVar5) {
    FUN_0012b2d0(param_1,"*** Warning : short write (%d != %d).\n",iVar5);
  }
  memset(*(void **)(param_2 + 0x40),0,(long)*(int *)(param_2 + 0x18) << 1);
  *(int *)(param_2 + 0x20) = *(int *)(param_2 + 0x20) + 1;
  *(undefined4 *)(param_2 + 0x24) = 0;
  return 1;
}

