// 功能：功能未能确认；可见将 0x163 写入 lVar8 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_00452ea0
// address: 0x452ea0
// body: available
// range: 0x452ea0-0x45338b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1
FUN_00452ea0(uint *param_1,uint param_2,uint param_3,long param_4,long param_5,ulong *param_6,
            uint *param_7,ulong param_8)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  undefined1 uVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  uint *puVar10;
  long lVar11;
  uint uVar12;
  ulong uVar13;
  uint uVar14;
  uint uVar15;
  ulong uVar16;
  uint uVar17;
  ulong in_x9;
  uint uVar18;
  uint *puVar19;
  uint uVar20;
  int iVar21;
  long lVar22;
  uint uVar23;
  long lVar24;
  int iVar25;
  uint local_5e0 [36];
  uint local_550 [16];
  ulong auStack_510 [17];
  undefined1 auStack_488 [1160];
  
  if (param_2 < 0x101) {
    uVar17 = 0x10;
  }
  else {
    uVar17 = param_1[0x100];
  }
  local_5e0[0] = 0;
  local_5e0[1] = 0;
  local_5e0[2] = 0;
  local_5e0[3] = 0;
  local_5e0[4] = 0;
  local_5e0[5] = 0;
  local_5e0[6] = 0;
  local_5e0[7] = 0;
  local_5e0[8] = 0;
  local_5e0[9] = 0;
  local_5e0[10] = 0;
  local_5e0[0xb] = 0;
  local_5e0[0xc] = 0;
  local_5e0[0xd] = 0;
  local_5e0[0xe] = 0;
  local_5e0[0xf] = 0;
  *param_6 = 0;
  local_5e0[0x10] = 0;
  puVar10 = param_1;
  do {
    puVar19 = puVar10 + 1;
    local_5e0[*puVar10] = local_5e0[*puVar10] + 1;
    puVar10 = puVar19;
  } while (puVar19 != param_1 + (ulong)(param_2 - 1) + 1);
  if (local_5e0[0] == param_2) {
    lVar8 = FUN_00408b94(0x30);
    *(undefined2 *)(lVar8 + 0x10) = 0x163;
    *(undefined2 *)(lVar8 + 0x20) = 0x163;
    *param_6 = (ulong)(lVar8 + 0x10);
    *param_7 = 1;
    uVar5 = 0;
  }
  else {
    uVar13 = 1;
    do {
      if (local_5e0[uVar13] != 0) break;
      uVar13 = uVar13 + 1;
    } while (uVar13 != 0x11);
    uVar9 = uVar13 & 0xffffffff;
    puVar10 = local_5e0 + 0x10;
    uVar20 = 0x10;
    while (uVar14 = *puVar10, uVar14 == 0) {
      puVar10 = puVar10 + -1;
      if (uVar20 == 0) {
        uVar14 = 0;
        break;
      }
      uVar20 = uVar20 - 1;
    }
    uVar12 = *param_7;
    uVar6 = (uint)uVar13;
    if (uVar12 < uVar6) {
      uVar12 = uVar6;
    }
    else {
      if (uVar20 < uVar12) {
        uVar12 = uVar20;
      }
    }
    *param_7 = uVar12;
    uVar12 = 1 << (ulong)(uVar6 & 0x1f);
    uVar13 = uVar9;
    while ((uint)uVar13 < uVar20) {
      puVar10 = local_5e0 + uVar13;
      uVar13 = uVar13 + 1;
      if ((int)(uVar12 - *puVar10) < 0) goto LAB_00453384;
      uVar12 = (uVar12 - *puVar10) * 2;
    }
    if ((int)(uVar12 - uVar14) < 0) {
LAB_00453384:
      uVar5 = 2;
    }
    else {
      local_5e0[uVar20] = uVar12;
      iVar7 = 0;
      local_550[1] = 0;
      lVar8 = 0;
      while (((ulong)(uVar20 - 1) + 1) * 4 != lVar8 + 4) {
        iVar7 = iVar7 + *(int *)((long)local_5e0 + lVar8 + 4);
        *(int *)((long)local_550 + lVar8 + 8) = iVar7;
        lVar8 = lVar8 + 4;
      }
      puVar10 = memset(auStack_488,0xff,0x484);
      lVar8 = 0;
      do {
        uVar6 = param_1[lVar8];
        if (uVar6 != 0) {
          uVar23 = local_550[uVar6];
          local_550[uVar6] = uVar23 + 1;
          puVar10[uVar23] = (uint)lVar8;
        }
        lVar8 = lVar8 + 1;
      } while ((uint)lVar8 < param_2);
      lVar8 = uVar9 << 2;
      uVar18 = 0;
      uVar23 = 0;
      uVar13 = 0;
      uVar6 = 0;
      iVar7 = -1;
      local_5e0[0x12] = 0;
      local_550[0] = 0;
      auStack_510[1] = 0;
      while (iVar25 = (int)uVar9, iVar25 <= (int)uVar20) {
        uVar15 = *(uint *)((long)local_5e0 + lVar8);
        while (uVar4 = uVar15 - 1, uVar15 != 0) {
          lVar22 = (long)iVar7;
          lVar24 = (long)(iVar7 + 1);
          lVar3 = lVar24 * -4;
          while( true ) {
            uVar1 = local_5e0[lVar24 + 0x12];
            iVar21 = (int)lVar22;
            if (iVar25 <= (int)uVar1) break;
            uVar23 = iVar25 - uVar1;
            uVar18 = *param_7;
            if (uVar20 - uVar1 < *param_7) {
              uVar18 = uVar20 - uVar1;
            }
            uVar2 = 1 << (ulong)(uVar23 & 0x1f);
            if (uVar15 < uVar2) {
              iVar21 = uVar2 - uVar15;
              puVar19 = (uint *)((long)local_5e0 + lVar8);
              while (uVar23 = uVar23 + 1, uVar23 < uVar18) {
                puVar19 = puVar19 + 1;
                if ((uint)(iVar21 * 2) <= *puVar19) break;
                iVar21 = iVar21 * 2 - *puVar19;
              }
            }
            if ((uVar17 < uVar1 + uVar23) && (uVar1 < uVar17)) {
              uVar23 = uVar17 - uVar1;
            }
            uVar18 = 1 << (ulong)(uVar23 & 0x1f);
            *(uint *)((long)local_5e0 +
                     lVar24 * 4 +
                     (-(ulong)(iVar7 + 2U >> 0x1f) & 0xfffffffc00000000 | (ulong)(iVar7 + 2U) << 2)
                     + lVar3 + 0x48) = uVar1 + uVar23;
            lVar11 = FUN_00408b94((ulong)(uVar18 + 1) << 4);
            uVar13 = lVar11 + 0x10;
            *param_6 = uVar13;
            auStack_510[lVar24 + 1] = uVar13;
            param_6 = (ulong *)(lVar11 + 8);
            if ((int)lVar24 != 0) {
              uVar2 = local_5e0[lVar22 + 0x12];
              uVar9 = auStack_510[lVar22 + 1];
              local_550[lVar24] = uVar6;
              lVar11 = (ulong)(((1 << (ulong)(uVar1 & 0x1f)) - 1U & uVar6) >> (ulong)(uVar2 & 0x1f))
                       * 0x10;
              param_8 = param_8 & 0xffffffffffff0000 |
                        (ulong)(uVar23 + 0x10) & 0xff | ((ulong)(uVar1 - uVar2) & 0xff) << 8;
              *(ulong *)(uVar9 + lVar11) = param_8;
              *(ulong *)(uVar9 + lVar11 + 8) = uVar13;
              in_x9 = uVar13;
            }
            lVar24 = lVar24 + 1;
            lVar22 = lVar22 + 1;
            uVar23 = uVar1;
          }
          uVar15 = *puVar10;
          uVar9 = (ulong)uVar15;
          if (uVar15 == 0xffffffff) {
            uVar16 = 99;
          }
          else {
            puVar10 = puVar10 + 1;
            if (uVar15 < param_3) {
              uVar16 = (ulong)((uVar15 != 0x100) + 0xf);
            }
            else {
              uVar16 = (ulong)*(byte *)(param_5 + (ulong)(uVar15 - param_3));
              uVar9 = (ulong)*(ushort *)(param_4 + (ulong)(uVar15 - param_3) * 2);
            }
            in_x9 = in_x9 & 0xffffffffffff0000 | uVar9 & 0xffff;
          }
          for (uVar15 = uVar6 >> (ulong)(uVar23 & 0x1f); uVar15 < uVar18;
              uVar15 = uVar15 + (1 << (ulong)(iVar25 - uVar23 & 0x1f))) {
            param_8 = param_8 & 0xffffffffffff0000 | uVar16 | (ulong)(iVar25 - uVar23 & 0xff) << 8;
            *(ulong *)(uVar13 + (ulong)uVar15 * 0x10) = param_8;
            *(ulong *)(uVar13 + (ulong)uVar15 * 0x10 + 8) = in_x9;
          }
          for (uVar15 = 1 << (ulong)(iVar25 - 1U & 0x1f); uVar1 = uVar6 & uVar15,
              uVar6 = uVar6 ^ uVar15, uVar1 != 0; uVar15 = uVar15 >> 1) {
          }
          for (lVar24 = (long)iVar21; iVar7 = (int)lVar24, uVar15 = uVar4,
              ((1 << (ulong)(uVar23 & 0x1f)) - 1U & uVar6) != local_550[lVar24];
              lVar24 = lVar24 + -1) {
            uVar23 = local_5e0[(long)(iVar21 + -1) + ((lVar24 + 0x12) - (long)iVar21)];
          }
        }
        lVar8 = lVar8 + 4;
        uVar9 = (ulong)(iVar25 + 1);
      }
      *param_7 = local_5e0[0x13];
      uVar5 = uVar12 != uVar14 && uVar20 != 1;
    }
  }
  return uVar5;
}

