// 功能：功能未能确认；根据 uVar13 分派处理分支。
// rea decompile_all
// name: FUN_0013c2b0
// address: 0x13c2b0
// body: available
// range: 0x13c2b0-0x13c56b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0013c2b0(long param_1,long *param_2,uint param_3,uint param_4)

{
  int iVar1;
  byte bVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  undefined1 uVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  uint uVar13;
  long lVar14;
  undefined8 uVar15;
  ulong uVar16;
  long lVar17;
  undefined8 uVar18;
  
  lVar17 = *param_2;
  if (lVar17 == 0) {
    return 0x23;
  }
  if ((uint)*(undefined8 *)(lVar17 + 0x20) <= param_3) {
    return 6;
  }
  uVar18 = *(undefined8 *)(lVar17 + 0xc0);
  lVar12 = (ulong)(param_3 - (param_3 != 0)) * 0x18;
  lVar14 = *(long *)(lVar17 + 0x210) + lVar12;
  sVar5 = *(short *)(*(long *)(lVar17 + 0x210) + lVar12);
  sVar3 = *(short *)(lVar14 + 6);
  sVar4 = *(short *)(lVar14 + 2);
  iVar1 = (int)*(short *)(lVar14 + 8) + (int)sVar3;
  *(int *)(param_1 + 0x98) = iVar1;
  *(undefined1 *)(param_1 + 0xb2) = 1;
  iVar7 = (int)sVar4 - (int)sVar5;
  *(undefined2 *)(param_1 + 0xb0) = 1;
  uVar15 = *(undefined8 *)(lVar17 + 0x230);
  *(int *)(param_1 + 0x9c) = iVar7;
  uVar13 = (uint)uVar15 & 3;
  if (7 < (1 << (ulong)uVar13) - 1U) {
    return 3;
  }
  switch(uVar13) {
  case 0:
    uVar13 = iVar7 + 7U >> 3;
    break;
  case 1:
    uVar13 = (iVar7 + 0xfU >> 4) << 1;
    break;
  case 2:
    uVar13 = (iVar7 + 0x1fU >> 5) << 2;
    break;
  case 3:
    *(uint *)(param_1 + 0xa0) = (iVar7 + 0x3fU >> 6) << 3;
    goto LAB_0013c370;
  }
  *(uint *)(param_1 + 0xa0) = uVar13;
LAB_0013c370:
  sVar4 = *(short *)(lVar14 + 4);
  *(int *)(param_1 + 0xc0) = (int)sVar5;
  *(int *)(param_1 + 0xc4) = (int)sVar3;
  *(long *)(param_1 + 0x30) = (long)(iVar7 * 0x40);
  *(ulong *)(param_1 + 0x38) = (ulong)(uint)(iVar1 * 0x40);
  lVar12 = *(long *)(lVar17 + 0x188);
  *(undefined4 *)(param_1 + 0x90) = 0x62697473;
  *(long *)(param_1 + 0x40) = (long)((int)sVar5 << 6);
  *(long *)(param_1 + 0x48) = (long)((int)sVar3 << 6);
  lVar10 = *(long *)(lVar17 + 0x180);
  *(long *)(param_1 + 0x50) = (long)((int)sVar4 << 6);
  FUN_0012a134(param_1 + 0x30,(lVar10 + lVar12) * 0x40);
  if ((param_4 >> 0x16 & 1) == 0) {
    uVar16 = (long)*(int *)(param_1 + 0xa0) * (ulong)*(uint *)(param_1 + 0x98);
    uVar15 = FUN_0012e534(param_1,uVar16);
    if ((int)uVar15 != 0) {
      return uVar15;
    }
    uVar15 = FUN_0012c804(uVar18,*(undefined8 *)(lVar14 + 0x10));
    if ((int)uVar15 != 0) {
      return uVar15;
    }
    uVar15 = FUN_0012c9b8(uVar18,*(undefined8 *)(param_1 + 0xa8),uVar16);
    if ((int)uVar15 != 0) {
      return uVar15;
    }
    if ((*(ulong *)(lVar17 + 0x230) & 8) == 0) {
      lVar14 = *(long *)(param_1 + 0xa8);
      for (uVar11 = 0; uVar16 != uVar11; uVar11 = uVar11 + 1) {
        bVar2 = *(byte *)(lVar14 + uVar11);
        uVar13 = bVar2 >> 1 & 0x55 | (bVar2 & 0x55) << 1;
        uVar13 = uVar13 >> 2 & 0x33 | (uVar13 & 0x33) << 2;
        *(byte *)(lVar14 + uVar11) = (byte)((uVar13 & 0xf) << 4) | (byte)(uVar13 >> 4);
      }
    }
    uVar11 = *(ulong *)(lVar17 + 0x230);
    if ((((uint)(uVar11 >> 2) ^ (uint)(uVar11 >> 3)) & 1) != 0) {
      iVar1 = 1 << (ulong)((uint)uVar11 >> 4 & 3);
      if (iVar1 == 2) {
        puVar9 = (undefined1 *)(*(long *)(param_1 + 0xa8) + 1);
        puVar8 = puVar9 + (uVar16 & 0xfffffffffffffffe);
        for (; puVar8 != puVar9; puVar9 = puVar9 + 2) {
          uVar6 = puVar9[-1];
          puVar9[-1] = *puVar9;
          *puVar9 = uVar6;
        }
      }
      else {
        if (iVar1 != 4) {
          return uVar15;
        }
        puVar8 = *(undefined1 **)(param_1 + 0xa8);
        puVar9 = puVar8;
        while (puVar8 + (uVar16 & 0xfffffffffffffffc) + 4 != puVar9 + 4) {
          uVar6 = *puVar9;
          *puVar9 = puVar9[3];
          puVar9[3] = uVar6;
          uVar6 = puVar9[1];
          puVar9[1] = puVar9[2];
          puVar9[2] = uVar6;
          puVar9 = puVar9 + 4;
        }
      }
    }
  }
  return 0;
}

