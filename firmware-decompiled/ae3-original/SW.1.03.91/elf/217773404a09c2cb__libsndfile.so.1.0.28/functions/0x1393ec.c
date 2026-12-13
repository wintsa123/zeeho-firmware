// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0x24 处的操作。
// rea decompile_all
// name: FUN_001393ec
// address: 0x1393ec
// body: available
// range: 0x1393ec-0x1395c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001393ec(undefined8 param_1,long param_2)

{
  long lVar1;
  int iVar2;
  byte bVar3;
  ushort uVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  ushort *puVar9;
  ushort *puVar10;
  long lVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  short sVar15;
  int iVar16;
  
  iVar16 = *(int *)(param_2 + 0x10);
  DAT_00161ae0 = DAT_00161ae0 + 1;
  iVar6 = iVar16 + *(int *)(param_2 + 0x20);
  *(int *)(param_2 + 0x20) = iVar6;
  *(undefined4 *)(param_2 + 0x24) = 0;
  if (*(int *)(param_2 + 0x1c) < iVar6) {
    uVar14 = iVar16 * *(int *)(param_2 + 0x18);
    memset(*(void **)(param_2 + 0x40),0,
           -(ulong)(uVar14 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar14 << 1);
  }
  else {
    iVar6 = FUN_0012e8bc(*(undefined8 *)(param_2 + 0x38),1,(long)(iVar16 * *(int *)(param_2 + 0x14))
                         ,param_1);
    if (*(int *)(param_2 + 0x14) * *(int *)(param_2 + 0x10) != iVar6) {
      FUN_0012b2d0(param_1,"*** Warning : short read (%d != %d).\n",iVar6);
    }
    iVar6 = *(int *)(param_2 + 0x10);
    for (lVar11 = 0; (int)lVar11 < iVar6; lVar11 = lVar11 + 1) {
      iVar16 = *(int *)(param_2 + 0x14);
      lVar1 = *(long *)(param_2 + 0x38) + lVar11 * 0x22;
      puVar10 = (ushort *)(*(long *)(param_2 + 0x40) + lVar11 * 2);
      uVar14 = *(byte *)(lVar1 + 1) & 0x7f;
      if (0x58 < uVar14) {
        uVar14 = 0x58;
      }
      iVar13 = (int)(short)(*(byte *)(lVar1 + 1) & 0xff80 |
                           (ushort)*(byte *)(*(long *)(param_2 + 0x38) + lVar11 * 0x22) << 8);
      puVar9 = puVar10;
      for (lVar8 = lVar1; (int)lVar8 - (int)lVar1 < iVar16 + -2; lVar8 = lVar8 + 1) {
        bVar3 = *(byte *)(lVar8 + 2);
        *puVar9 = bVar3 & 0xf;
        puVar9[iVar6] = (ushort)((int)(uint)bVar3 >> 4);
        puVar9 = puVar9 + (iVar6 << 1);
      }
      iVar2 = *(int *)(param_2 + 0x18);
      iVar16 = 0;
      while (iVar16 < iVar2) {
        uVar4 = *puVar10;
        sVar5 = *(short *)(&DAT_0014b5b8 + (long)(int)uVar14 * 4);
        sVar15 = (short)*(undefined4 *)(&DAT_0014b71c + (long)(int)(short)uVar4 * 4) + (short)uVar14
        ;
        iVar7 = (int)sVar5 >> 3;
        if (0x58 < sVar15) {
          sVar15 = 0x58;
        }
        if (sVar15 < 0) {
          sVar15 = 0;
        }
        uVar14 = (uint)sVar15;
        if (((int)(short)uVar4 & 1U) != 0) {
          iVar7 = iVar7 + ((int)sVar5 >> 2);
        }
        uVar12 = (uint)(short)uVar4;
        if ((uVar12 >> 1 & 1) != 0) {
          iVar7 = iVar7 + ((int)sVar5 >> 1);
        }
        if ((uVar12 >> 2 & 1) != 0) {
          iVar7 = iVar7 + sVar5;
        }
        if ((uVar12 >> 3 & 1) != 0) {
          iVar7 = -iVar7;
        }
        iVar13 = iVar7 + iVar13;
        iVar16 = iVar16 + 1;
        if (0x7fff < iVar13) {
          iVar13 = 0x7fff;
        }
        if (iVar13 < -0x8000) {
          iVar13 = -0x8000;
        }
        *puVar10 = (ushort)iVar13;
        puVar10 = puVar10 + iVar6;
      }
    }
  }
  return 1;
}

