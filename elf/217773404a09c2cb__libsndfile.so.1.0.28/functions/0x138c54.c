// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0x24 处的操作。
// rea decompile_all
// name: FUN_00138c54
// address: 0x138c54
// body: available
// range: 0x138c54-0x138eef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00138c54(undefined8 param_1,long param_2)

{
  undefined2 *puVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  undefined1 uVar5;
  byte bVar6;
  short sVar7;
  undefined1 uVar8;
  uint uVar9;
  ushort uVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  uint uVar14;
  long lVar15;
  long lVar16;
  uint uVar17;
  long lVar18;
  int iVar19;
  long lVar20;
  long lVar21;
  ushort local_8 [4];
  
  iVar11 = *(int *)(param_2 + 0x20) + 1;
  *(int *)(param_2 + 0x20) = iVar11;
  *(undefined4 *)(param_2 + 0x24) = 0;
  if (*(int *)(param_2 + 0x1c) < iVar11) {
    uVar9 = *(int *)(param_2 + 0x18) * *(int *)(param_2 + 0x10);
    memset(*(void **)(param_2 + 0x40),0,
           -(ulong)(uVar9 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar9 << 1);
  }
  else {
    iVar11 = FUN_0012e8bc(*(undefined8 *)(param_2 + 0x38),1,(long)*(int *)(param_2 + 0x14),param_1);
    if (iVar11 != *(int *)(param_2 + 0x14)) {
      FUN_0012b2d0(param_1,"*** Warning : short read (%d != %d).\n",iVar11);
    }
    lVar21 = 2;
    for (lVar20 = 0; uVar9 = *(uint *)(param_2 + 0x10), (int)lVar20 < (int)uVar9;
        lVar20 = lVar20 + 1) {
      lVar12 = *(long *)(param_2 + 0x38);
      uVar5 = *(undefined1 *)(lVar12 + lVar20 * 4);
      uVar8 = *(undefined1 *)(lVar12 + lVar21 + -1);
      uVar10 = (ushort)*(byte *)(lVar12 + lVar21);
      if (0x58 < *(byte *)(lVar12 + lVar21)) {
        uVar10 = 0x58;
      }
      local_8[lVar20] = uVar10;
      if (*(char *)(lVar12 + lVar21 + 1) != '\0') {
        FUN_0012b2d0(param_1,"IMA ADPCM synchronisation error.\n");
      }
      lVar21 = lVar21 + 4;
      *(ushort *)(*(long *)(param_2 + 0x40) + lVar20 * 2) = CONCAT11(uVar8,uVar5);
    }
    lVar21 = (long)(int)uVar9;
    uVar17 = uVar9;
    if ((int)uVar9 < 0) {
      uVar17 = 0;
    }
    iVar19 = *(int *)(param_2 + 0x14);
    lVar20 = lVar21 * 2;
    lVar12 = lVar21;
    for (iVar11 = uVar9 << 2; iVar11 < iVar19; iVar11 = iVar11 + uVar17 * 4) {
      lVar18 = (long)iVar11;
      for (lVar13 = 0; (int)lVar13 < (int)uVar9; lVar13 = lVar13 + 1) {
        lVar3 = *(long *)(param_2 + 0x38);
        lVar4 = *(long *)(param_2 + 0x40);
        lVar16 = lVar12 + lVar13;
        lVar15 = 0;
        do {
          bVar6 = *(byte *)(lVar3 + lVar18 + lVar15);
          lVar15 = lVar15 + 1;
          *(ushort *)(lVar4 + lVar16 * 2) = bVar6 & 0xf;
          *(ushort *)(lVar4 + lVar20 + lVar16 * 2) = (ushort)(bVar6 >> 4);
          lVar16 = lVar16 + (int)(uVar9 << 1);
        } while (lVar15 != 4);
        lVar18 = lVar18 + 4;
      }
      lVar12 = lVar12 + (int)(uVar9 << 3);
    }
    iVar11 = *(int *)(param_2 + 0x18);
    uVar17 = uVar9;
    while ((int)uVar17 < (int)(uVar9 * iVar11)) {
      if (uVar9 == 2) {
        uVar14 = -(uVar17 & 1);
        if (-1 < (int)uVar17) {
          uVar14 = uVar17 & 1;
        }
      }
      else {
        uVar14 = 0;
      }
      puVar1 = (undefined2 *)(*(long *)(param_2 + 0x40) + lVar20);
      uVar10 = *(ushort *)(*(long *)(param_2 + 0x40) + lVar20);
      uVar2 = uVar10 & 0xf;
      sVar7 = *(short *)(&DAT_0014b5b8 + (long)(int)(short)local_8[(int)uVar14] * 4);
      iVar19 = (int)sVar7 >> 3;
      if ((uVar10 & 1) != 0) {
        iVar19 = iVar19 + ((int)sVar7 >> 2);
      }
      if ((uVar2 >> 1 & 1) != 0) {
        iVar19 = iVar19 + ((int)sVar7 >> 1);
      }
      if ((uVar2 >> 2 & 1) != 0) {
        iVar19 = iVar19 + sVar7;
      }
      if (uVar2 >> 3 != 0) {
        iVar19 = -iVar19;
      }
      iVar19 = (short)puVar1[-lVar21] + iVar19;
      uVar17 = uVar17 + 1;
      uVar10 = (short)*(undefined4 *)(&DAT_0014b71c + (long)(int)uVar2 * 4) + local_8[(int)uVar14];
      if (iVar19 < -0x8000) {
        iVar19 = -0x8000;
      }
      lVar20 = lVar20 + 2;
      if (0x58 < (short)uVar10) {
        uVar10 = 0x58;
      }
      if ((short)uVar10 < 0) {
        uVar10 = 0;
      }
      if (0x7fff < iVar19) {
        iVar19 = 0x7fff;
      }
      local_8[(int)uVar14] = uVar10;
      *puVar1 = (short)iVar19;
    }
  }
  return 1;
}

