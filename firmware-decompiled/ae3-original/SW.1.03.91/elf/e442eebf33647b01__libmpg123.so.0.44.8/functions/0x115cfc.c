// 功能：功能未能确认；检查 uVar1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00115cfc
// address: 0x115cfc
// body: available
// range: 0x115cfc-0x11617f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 70ffb908d2099dfa51506931cac738b3ddcbdee94cdc06b96161508377c7b6e7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00115cfc(long param_1,undefined4 *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  long lVar7;
  byte *pbVar8;
  int iVar9;
  ulong uVar10;
  uint uVar11;
  ulong uVar12;
  uint uVar13;
  ulong uVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  byte local_20 [32];
  
  local_20[0] = 0;
  local_20[1] = 0;
  local_20[2] = 0;
  local_20[3] = 0;
  local_20[4] = 3;
  local_20[5] = 1;
  local_20[6] = 1;
  local_20[7] = 1;
  local_20[8] = 2;
  local_20[9] = 2;
  local_20[10] = 2;
  local_20[0xb] = 3;
  local_20[0xc] = 3;
  local_20[0xd] = 3;
  local_20[0xe] = 4;
  local_20[0xf] = 4;
  local_20[0x10] = 0;
  local_20[0x11] = 1;
  local_20[0x12] = 2;
  local_20[0x13] = 3;
  local_20[0x14] = 0;
  local_20[0x15] = 1;
  local_20[0x16] = 2;
  local_20[0x17] = 3;
  local_20[0x18] = 1;
  local_20[0x19] = 2;
  local_20[0x1a] = 3;
  local_20[0x1b] = 1;
  local_20[0x1c] = 2;
  local_20[0x1d] = 3;
  local_20[0x1e] = 2;
  local_20[0x1f] = 3;
  if (param_3[1] == 0) {
    lVar7 = 0;
    do {
      *(undefined4 *)((long)param_2 + lVar7) = 0;
      lVar7 = lVar7 + 4;
    } while (lVar7 != 0x9c);
    iVar6 = 0;
  }
  else {
    bVar4 = local_20[param_3[3]];
    uVar12 = (ulong)bVar4;
    bVar5 = local_20[(ulong)param_3[3] + 0x10];
    uVar14 = (ulong)bVar5;
    uVar11 = (uint)bVar4;
    if (param_3[4] == 2) {
      iVar9 = 0x12;
      iVar6 = ((uint)bVar4 + (uint)bVar5) * 0x12;
      if (param_3[5] != 0) {
        lVar7 = 0;
        do {
          pbVar8 = *(byte **)(param_1 + 0x4f08);
          uVar13 = *(uint *)(param_1 + 0x4f00);
          uVar1 = bVar4 + uVar13;
          uVar10 = (ulong)((uint)*pbVar8 << (ulong)(uVar13 & 0x1f)) & 0xff;
          *(ulong *)(param_1 + 0x4f10) = uVar10;
          bVar3 = pbVar8[1];
          *(byte **)(param_1 + 0x4f08) = pbVar8 + ((int)uVar1 >> 3);
          uVar10 = (uVar10 | ((ulong)bVar3 << ((ulong)uVar13 & 0x3f)) >> 8) << (uVar12 & 0x3f);
          *(ulong *)(param_1 + 0x4f10) = uVar10 >> 8;
          *(uint *)(param_1 + 0x4f00) = uVar1 & 7;
          *(int *)((long)param_2 + lVar7) = (int)(uVar10 >> 8);
          lVar7 = lVar7 + 4;
        } while (lVar7 != 0x20);
        param_2 = param_2 + 8;
        iVar6 = iVar6 - uVar11;
        iVar9 = 9;
      }
      uVar1 = iVar9 - 1;
      puVar15 = param_2;
      do {
        pbVar8 = *(byte **)(param_1 + 0x4f08);
        uVar13 = *(uint *)(param_1 + 0x4f00);
        uVar10 = (ulong)((uint)*pbVar8 << (ulong)(uVar13 & 0x1f)) & 0xff;
        *(ulong *)(param_1 + 0x4f10) = uVar10;
        bVar4 = pbVar8[1];
        *(byte **)(param_1 + 0x4f08) = pbVar8 + ((int)(uVar11 + uVar13) >> 3);
        uVar10 = (uVar10 | ((ulong)bVar4 << ((ulong)uVar13 & 0x3f)) >> 8) << (uVar12 & 0x3f);
        *(ulong *)(param_1 + 0x4f10) = uVar10 >> 8;
        *(uint *)(param_1 + 0x4f00) = uVar11 + uVar13 & 7;
        puVar16 = puVar15 + 1;
        *puVar15 = (int)(uVar10 >> 8);
        puVar15 = puVar16;
      } while (param_2 + (ulong)uVar1 + 1 != puVar16);
      lVar7 = 0;
      do {
        pbVar8 = *(byte **)(param_1 + 0x4f08);
        uVar13 = *(uint *)(param_1 + 0x4f00);
        uVar11 = bVar5 + uVar13;
        uVar12 = (ulong)((uint)*pbVar8 << (ulong)(uVar13 & 0x1f)) & 0xff;
        *(ulong *)(param_1 + 0x4f10) = uVar12;
        bVar4 = pbVar8[1];
        *(byte **)(param_1 + 0x4f08) = pbVar8 + ((int)uVar11 >> 3);
        uVar12 = (uVar12 | ((ulong)bVar4 << ((ulong)uVar13 & 0x3f)) >> 8) << (uVar14 & 0x3f);
        *(ulong *)(param_1 + 0x4f10) = uVar12 >> 8;
        *(uint *)(param_1 + 0x4f00) = uVar11 & 7;
        *(int *)((long)param_2 + lVar7 + (long)(int)uVar1 * 4 + 4) = (int)(uVar12 >> 8);
        lVar7 = lVar7 + 4;
      } while (lVar7 != 0x48);
      *(undefined8 *)(param_2 + (long)(int)uVar1 + 0x13) = 0;
      param_2[(long)(int)uVar1 + 0x15] = 0;
    }
    else {
      uVar1 = *param_3;
      uVar13 = (uint)bVar5;
      if ((int)uVar1 < 0) {
        lVar7 = 0;
        do {
          pbVar8 = *(byte **)(param_1 + 0x4f08);
          uVar1 = *(uint *)(param_1 + 0x4f00);
          uVar10 = (ulong)((uint)*pbVar8 << (ulong)(uVar1 & 0x1f)) & 0xff;
          *(ulong *)(param_1 + 0x4f10) = uVar10;
          bVar4 = pbVar8[1];
          *(byte **)(param_1 + 0x4f08) = pbVar8 + ((int)(uVar11 + uVar1) >> 3);
          uVar10 = (uVar10 | ((ulong)bVar4 << ((ulong)uVar1 & 0x3f)) >> 8) << (uVar12 & 0x3f);
          *(ulong *)(param_1 + 0x4f10) = uVar10 >> 8;
          *(uint *)(param_1 + 0x4f00) = uVar11 + uVar1 & 7;
          *(int *)((long)param_2 + lVar7) = (int)(uVar10 >> 8);
          lVar7 = lVar7 + 4;
        } while (lVar7 != 0x2c);
        puVar15 = param_2 + 0xb;
        do {
          pbVar8 = *(byte **)(param_1 + 0x4f08);
          uVar1 = *(uint *)(param_1 + 0x4f00);
          uVar12 = (ulong)((uint)*pbVar8 << (ulong)(uVar1 & 0x1f)) & 0xff;
          *(ulong *)(param_1 + 0x4f10) = uVar12;
          bVar4 = pbVar8[1];
          *(byte **)(param_1 + 0x4f08) = pbVar8 + ((int)(uVar13 + uVar1) >> 3);
          uVar12 = (uVar12 | ((ulong)bVar4 << ((ulong)uVar1 & 0x3f)) >> 8) << (uVar14 & 0x3f);
          *(ulong *)(param_1 + 0x4f10) = uVar12 >> 8;
          *(uint *)(param_1 + 0x4f00) = uVar13 + uVar1 & 7;
          puVar16 = puVar15 + 1;
          *puVar15 = (int)(uVar12 >> 8);
          puVar15 = puVar16;
        } while (puVar16 != param_2 + 0x15);
        param_2[0x15] = 0;
        iVar6 = uVar11 * 0xb + uVar13 * 10;
      }
      else {
        if ((uVar1 >> 3 & 1) == 0) {
          lVar7 = 0;
          do {
            pbVar8 = *(byte **)(param_1 + 0x4f08);
            uVar2 = *(uint *)(param_1 + 0x4f00);
            uVar10 = (ulong)((uint)*pbVar8 << (ulong)(uVar2 & 0x1f)) & 0xff;
            *(ulong *)(param_1 + 0x4f10) = uVar10;
            bVar4 = pbVar8[1];
            *(byte **)(param_1 + 0x4f08) = pbVar8 + ((int)(uVar11 + uVar2) >> 3);
            uVar10 = (uVar10 | ((ulong)bVar4 << ((ulong)uVar2 & 0x3f)) >> 8) << (uVar12 & 0x3f);
            *(ulong *)(param_1 + 0x4f10) = uVar10 >> 8;
            *(uint *)(param_1 + 0x4f00) = uVar11 + uVar2 & 7;
            *(int *)((long)param_2 + lVar7) = (int)(uVar10 >> 8);
            lVar7 = lVar7 + 4;
          } while (lVar7 != 0x18);
          iVar6 = uVar11 * 6;
        }
        else {
          iVar6 = 0;
        }
        if ((uVar1 >> 2 & 1) == 0) {
          lVar7 = 0;
          do {
            pbVar8 = *(byte **)(param_1 + 0x4f08);
            uVar2 = *(uint *)(param_1 + 0x4f00);
            uVar10 = (ulong)((uint)*pbVar8 << (ulong)(uVar2 & 0x1f)) & 0xff;
            *(ulong *)(param_1 + 0x4f10) = uVar10;
            uVar10 = (uVar10 | ((ulong)pbVar8[1] << ((ulong)uVar2 & 0x3f)) >> 8) << (uVar12 & 0x3f);
            *(byte **)(param_1 + 0x4f08) = pbVar8 + ((int)(uVar11 + uVar2) >> 3);
            *(ulong *)(param_1 + 0x4f10) = uVar10 >> 8;
            *(uint *)(param_1 + 0x4f00) = uVar11 + uVar2 & 7;
            *(int *)((long)param_2 + lVar7 + 0x18) = (int)(uVar10 >> 8);
            lVar7 = lVar7 + 4;
          } while (lVar7 != 0x14);
          iVar6 = iVar6 + uVar11 * 5;
        }
        if ((uVar1 >> 1 & 1) == 0) {
          lVar7 = 0;
          do {
            pbVar8 = *(byte **)(param_1 + 0x4f08);
            uVar11 = *(uint *)(param_1 + 0x4f00);
            uVar12 = (ulong)((uint)*pbVar8 << (ulong)(uVar11 & 0x1f)) & 0xff;
            *(ulong *)(param_1 + 0x4f10) = uVar12;
            bVar4 = pbVar8[1];
            *(byte **)(param_1 + 0x4f08) = pbVar8 + ((int)(uVar13 + uVar11) >> 3);
            uVar12 = (uVar12 | ((ulong)bVar4 << ((ulong)uVar11 & 0x3f)) >> 8) << (uVar14 & 0x3f);
            *(ulong *)(param_1 + 0x4f10) = uVar12 >> 8;
            *(uint *)(param_1 + 0x4f00) = uVar13 + uVar11 & 7;
            *(int *)((long)param_2 + lVar7 + 0x2c) = (int)(uVar12 >> 8);
            lVar7 = lVar7 + 4;
          } while (lVar7 != 0x14);
          iVar6 = iVar6 + uVar13 * 5;
        }
        if ((uVar1 & 1) == 0) {
          lVar7 = 0;
          do {
            pbVar8 = *(byte **)(param_1 + 0x4f08);
            uVar11 = *(uint *)(param_1 + 0x4f00);
            uVar12 = (ulong)((uint)*pbVar8 << (ulong)(uVar11 & 0x1f)) & 0xff;
            *(ulong *)(param_1 + 0x4f10) = uVar12;
            bVar4 = pbVar8[1];
            *(byte **)(param_1 + 0x4f08) = pbVar8 + ((int)(uVar13 + uVar11) >> 3);
            uVar12 = (uVar12 | ((ulong)bVar4 << ((ulong)uVar11 & 0x3f)) >> 8) << (uVar14 & 0x3f);
            *(ulong *)(param_1 + 0x4f10) = uVar12 >> 8;
            *(uint *)(param_1 + 0x4f00) = uVar13 + uVar11 & 7;
            *(int *)((long)param_2 + lVar7 + 0x40) = (int)(uVar12 >> 8);
            lVar7 = lVar7 + 4;
          } while (lVar7 != 0x14);
          iVar6 = iVar6 + uVar13 * 5;
        }
        param_2[0x15] = 0;
      }
    }
  }
  return iVar6;
}

