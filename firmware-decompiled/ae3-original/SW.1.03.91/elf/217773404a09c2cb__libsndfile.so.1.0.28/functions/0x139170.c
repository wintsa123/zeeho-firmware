// 功能：功能未能确认；可见将 0xffff8000 写入 lVar6 偏移 0x28 处的操作。
// rea decompile_all
// name: FUN_00139170
// address: 0x139170
// body: available
// range: 0x139170-0x1393eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00139170(undefined8 param_1,long param_2)

{
  undefined2 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  long lVar10;
  uint uVar11;
  ulong uVar12;
  ulong uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  
  lVar6 = 0;
  piVar8 = (int *)(param_2 + 0x28);
  while( true ) {
    uVar2 = *(uint *)(param_2 + 0x10);
    uVar12 = (ulong)uVar2;
    iVar3 = (int)lVar6;
    if ((int)uVar2 <= iVar3) break;
    lVar10 = lVar6 * 2;
    lVar6 = lVar6 + 1;
    lVar5 = (long)(*(int *)(param_2 + 0x14) * iVar3);
    *(char *)(*(long *)(param_2 + 0x38) + lVar5) =
         (char)((ushort)*(undefined2 *)(*(long *)(param_2 + 0x40) + lVar10) >> 8);
    *(byte *)(*(long *)(param_2 + 0x38) + lVar5 + 1) =
         *(byte *)(*(long *)(param_2 + 0x40) + lVar10) & 0x80 | (byte)piVar8[2] & 0x7f;
    *piVar8 = (int)*(short *)(*(long *)(param_2 + 0x40) + lVar10);
    piVar8 = piVar8 + 1;
  }
  iVar3 = *(int *)(param_2 + 0x18);
  uVar13 = -(ulong)(uVar2 >> 0x1f) & 0xfffffffe00000000 | uVar12 << 1;
  while (uVar11 = (uint)uVar12, (int)uVar11 < (int)(uVar2 * iVar3)) {
    if (uVar2 == 2) {
      uVar4 = -(uVar11 & 1);
      if (-1 < (int)uVar11) {
        uVar4 = uVar11 & 1;
      }
    }
    else {
      uVar4 = 0;
    }
    lVar6 = param_2 + (long)(int)uVar4 * 4;
    puVar1 = (undefined2 *)(*(long *)(param_2 + 0x40) + uVar13);
    iVar9 = *(int *)(&DAT_0014b5b8 + (long)*(int *)(lVar6 + 0x30) * 4);
    iVar7 = (int)*(short *)(*(long *)(param_2 + 0x40) + uVar13) - *(int *)(lVar6 + 0x28);
    iVar16 = iVar9 >> 3;
    if (iVar7 < 0) {
      iVar7 = -iVar7;
      uVar4 = 8;
    }
    else {
      uVar4 = 0;
    }
    iVar14 = 3;
    uVar15 = 4;
    do {
      if (iVar9 <= iVar7) {
        uVar4 = uVar4 | uVar15;
        iVar7 = iVar7 - iVar9;
        iVar16 = iVar16 + iVar9;
      }
      iVar9 = iVar9 >> 1;
      uVar15 = (int)uVar15 >> 1;
      iVar14 = iVar14 + -1;
    } while (iVar14 != 0);
    iVar9 = -iVar16;
    if ((uVar4 & 8) == 0) {
      iVar9 = iVar16;
    }
    iVar9 = *(int *)(lVar6 + 0x28) + iVar9;
    *(int *)(lVar6 + 0x28) = iVar9;
    if (iVar9 < 0x8000) {
      if (iVar9 < -0x8000) {
        *(undefined4 *)(lVar6 + 0x28) = 0xffff8000;
      }
    }
    else {
      *(undefined4 *)(lVar6 + 0x28) = 0x7fff;
    }
    uVar12 = (ulong)(uVar11 + 1);
    uVar13 = uVar13 + 2;
    iVar16 = *(int *)(&DAT_0014b71c + (long)(int)uVar4 * 4) + *(int *)(lVar6 + 0x30);
    if (0x58 < iVar16) {
      iVar16 = 0x58;
    }
    if (iVar16 < 0) {
      iVar16 = 0;
    }
    *(int *)(lVar6 + 0x30) = iVar16;
    *puVar1 = (short)uVar4;
  }
  for (iVar3 = 0; iVar16 = *(int *)(param_2 + 0x10), iVar3 < iVar16; iVar3 = iVar3 + 1) {
    while( true ) {
      if (*(int *)(param_2 + 0x10) * *(int *)(param_2 + 0x18) <= iVar16) break;
      lVar6 = (long)(iVar3 * *(int *)(param_2 + 0x14) + 2 + iVar16 / 2);
      *(byte *)(*(long *)(param_2 + 0x38) + lVar6) =
           (byte)*(undefined2 *)(*(long *)(param_2 + 0x40) + (long)iVar16 * 2) & 0xf;
      *(byte *)(*(long *)(param_2 + 0x38) + lVar6) =
           *(byte *)(*(long *)(param_2 + 0x38) + lVar6) |
           (byte)((int)*(short *)(*(long *)(param_2 + 0x40) + (long)(iVar3 + iVar16) * 2) << 4);
      iVar16 = iVar16 + *(int *)(param_2 + 0x10) * 2;
    }
  }
  iVar3 = FUN_0012e990(*(undefined8 *)(param_2 + 0x38),1,(long)(iVar16 * *(int *)(param_2 + 0x14)),
                       param_1);
  if (*(int *)(param_2 + 0x10) * *(int *)(param_2 + 0x14) != iVar3) {
    FUN_0012b2d0(param_1,"*** Warning : short write (%d != %d).\n",iVar3);
  }
  uVar2 = *(int *)(param_2 + 0x10) * *(int *)(param_2 + 0x18);
  memset(*(void **)(param_2 + 0x40),0,
         -(ulong)(uVar2 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar2 << 1);
  *(int *)(param_2 + 0x20) = *(int *)(param_2 + 0x20) + 1;
  *(undefined4 *)(param_2 + 0x24) = 0;
  return 1;
}

