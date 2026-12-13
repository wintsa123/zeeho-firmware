// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_0019f6a8
// address: 0x19f6a8
// body: available
// range: 0x19f6a8-0x19fd8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x19fcf8 to 0x19d010 FUN_0019d010 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0019f6a8(long param_1,uint *param_2)

{
  uint uVar1;
  char cVar2;
  byte bVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  ulong uVar11;
  ulong uVar12;
  uint uVar13;
  undefined1 *puVar14;
  long lVar15;
  uint uVar16;
  uint uVar17;
  long lVar18;
  byte *pbVar19;
  uint local_20 [4];
  uint local_10 [4];
  
  if (param_1 == 0) {
    return;
  }
  if (((*(uint *)(param_1 + 0x1a4) >> 0x14 & 1) != 0) &&
     (*(code **)(param_1 + 0x188) != (code *)0x0)) {
    (**(code **)(param_1 + 0x188))(param_1,param_2,*(long *)(param_1 + 0x298) + 1);
  }
  if ((*(uint *)(param_1 + 0x1a4) >> 0xf & 1) != 0) {
    FUN_0019d160(param_2,*(long *)(param_1 + 0x298) + 1,(*(uint *)(param_1 + 0x1a0) ^ 0x80) >> 7 & 1
                );
  }
  if ((*(uint *)(param_1 + 0x1a4) >> 0x10 & 1) != 0) {
    FUN_0019d0f0(param_2,*(long *)(param_1 + 0x298) + 1);
  }
  if (((*(uint *)(param_1 + 0x1a4) >> 2 & 1) != 0) && ((param_2[4] & 0xffff00) == 0x10800)) {
    cVar2 = *(char *)(param_1 + 0x2d8);
    lVar18 = *(long *)(param_1 + 0x298);
    uVar13 = *param_2;
    pbVar8 = (byte *)(lVar18 + 1);
    if (cVar2 == '\x02') {
      uVar9 = 0;
      uVar10 = 6;
      for (pbVar19 = pbVar8; pbVar19 != (byte *)(lVar18 + (ulong)uVar13 + 1); pbVar19 = pbVar19 + 1)
      {
        uVar9 = uVar9 | (*pbVar19 & 3) << (ulong)(uVar10 & 0x1f);
        if (uVar10 == 0) {
          *pbVar8 = (byte)uVar9;
          uVar10 = 6;
          uVar9 = 0;
          pbVar8 = pbVar8 + 1;
        }
        else {
          uVar10 = uVar10 - 2;
        }
      }
      if (uVar10 != 6) {
        *pbVar8 = (byte)uVar9;
      }
    }
    else if (cVar2 == '\x04') {
      uVar9 = 0;
      uVar10 = 4;
      for (pbVar19 = pbVar8; pbVar19 != (byte *)(lVar18 + (ulong)uVar13 + 1); pbVar19 = pbVar19 + 1)
      {
        uVar9 = uVar9 | (*pbVar19 & 0xf) << (ulong)(uVar10 & 0x1f);
        if (uVar10 == 0) {
          *pbVar8 = (byte)uVar9;
          uVar10 = 4;
          uVar9 = 0;
          pbVar8 = pbVar8 + 1;
        }
        else {
          uVar10 = uVar10 - 4;
        }
      }
      if (uVar10 != 4) {
        *pbVar8 = (byte)uVar9;
      }
    }
    else if (cVar2 == '\x01') {
      pbVar19 = pbVar8;
      do {
        uVar10 = 0;
        uVar9 = 0x80;
        while( true ) {
          if (pbVar8 == (byte *)(lVar18 + (ulong)uVar13 + 1)) {
            if (uVar9 != 0x80) {
              *pbVar19 = (byte)uVar10;
            }
            goto LAB_0019f80c;
          }
          if (*pbVar8 != 0) {
            uVar10 = uVar10 | uVar9;
          }
          pbVar8 = pbVar8 + 1;
          if (uVar9 < 2) break;
          uVar9 = (int)uVar9 >> 1;
        }
        *pbVar19 = (byte)uVar10;
        pbVar19 = pbVar19 + 1;
      } while( true );
    }
LAB_0019f80c:
    *(char *)((long)param_2 + 0x11) = cVar2;
    bVar3 = cVar2 * *(char *)((long)param_2 + 0x12);
    *(byte *)((long)param_2 + 0x13) = bVar3;
    uVar11 = (ulong)*param_2 * (ulong)(uint)bVar3 + 7 >> 3;
    if (7 < bVar3) {
      uVar11 = (ulong)(bVar3 >> 3) * (ulong)*param_2;
    }
    *(ulong *)(param_2 + 2) = uVar11;
  }
  if ((*(uint *)(param_1 + 0x1a4) >> 4 & 1) != 0) {
    FUN_0019d0b0(param_2,*(long *)(param_1 + 0x298) + 1);
  }
  if (((*(uint *)(param_1 + 0x1a4) >> 3 & 1) != 0) && (bVar3 = (byte)param_2[4], bVar3 != 3)) {
    lVar18 = *(long *)(param_1 + 0x298);
    uVar13 = (uint)*(byte *)((long)param_2 + 0x11);
    if ((bVar3 >> 1 & 1) == 0) {
      local_10[0] = (uint)*(byte *)(param_1 + 0x350);
      uVar11 = 1;
      local_20[0] = uVar13 - *(byte *)(param_1 + 0x350);
    }
    else {
      local_10[0] = (uint)*(byte *)(param_1 + 0x34d);
      local_20[0] = uVar13 - *(byte *)(param_1 + 0x34d);
      local_10[1] = (uint)*(byte *)(param_1 + 0x34e);
      local_20[1] = uVar13 - *(byte *)(param_1 + 0x34e);
      local_10[2] = (uint)*(byte *)(param_1 + 0x34f);
      uVar11 = 3;
      local_20[2] = uVar13 - *(byte *)(param_1 + 0x34f);
    }
    uVar12 = uVar11;
    if ((bVar3 >> 2 & 1) != 0) {
      bVar3 = *(byte *)(param_1 + 0x351);
      uVar12 = (ulong)((int)uVar11 + 1);
      local_20[uVar11] = uVar13 - bVar3;
      local_10[uVar11] = (uint)bVar3;
    }
    pbVar8 = (byte *)(lVar18 + 1);
    if (uVar13 < 8) {
      lVar15 = *(long *)(param_2 + 2);
      if (*(char *)(param_1 + 0x350) == '\x01') {
        uVar9 = 0x55;
        if (uVar13 != 2) {
          uVar9 = 0xff;
        }
      }
      else if (uVar13 == 4) {
        uVar9 = 0xff;
        if (*(char *)(param_1 + 0x350) == '\x03') {
          uVar9 = 0x11;
        }
      }
      else {
        uVar9 = 0xff;
      }
      for (; pbVar8 != (byte *)(lVar18 + lVar15 + 1); pbVar8 = pbVar8 + 1) {
        uVar13 = -local_20[0];
        uVar10 = 0;
        for (uVar16 = local_20[0]; (int)-local_10[0] < (int)uVar16; uVar16 = uVar16 - local_10[0]) {
          uVar7 = *pbVar8 >> (ulong)(uVar13 & 0x1f) & uVar9;
          if (0 < (int)uVar16) {
            uVar7 = (uint)*pbVar8 << (ulong)(uVar16 & 0x1f);
          }
          uVar10 = uVar10 | uVar7;
          uVar13 = uVar13 + local_10[0];
        }
        *pbVar8 = (byte)uVar10;
      }
    }
    else {
      uVar9 = *param_2;
      uVar10 = (uint)uVar12;
      if (uVar13 == 8) {
        for (lVar15 = 0; uVar13 = (uint)lVar15, uVar13 < uVar10 * uVar9; lVar15 = lVar15 + 1) {
          uVar16 = 0;
          if (uVar10 != 0) {
            uVar16 = uVar13 / uVar10;
          }
          bVar3 = *(byte *)(lVar18 + lVar15 + 1);
          uVar13 = uVar13 - uVar16 * uVar10;
          uVar1 = local_10[uVar13];
          uVar7 = 0;
          uVar16 = -local_20[uVar13];
          for (uVar13 = local_20[uVar13]; (int)-uVar1 < (int)uVar13; uVar13 = uVar13 - uVar1) {
            uVar17 = (uint)(bVar3 >> (ulong)(uVar16 & 0x1f));
            if (0 < (int)uVar13) {
              uVar17 = (uint)bVar3 << (ulong)(uVar13 & 0x1f);
            }
            uVar7 = uVar7 | uVar17;
            uVar16 = uVar16 + uVar1;
          }
          *(char *)(lVar18 + lVar15 + 1) = (char)uVar7;
        }
      }
      else {
        for (uVar13 = 0; uVar13 != uVar10 * uVar9; uVar13 = uVar13 + 1) {
          uVar16 = 0;
          if (uVar10 != 0) {
            uVar16 = uVar13 / uVar10;
          }
          uVar17 = uVar13 - uVar16 * uVar10;
          uVar1 = local_10[uVar17];
          uVar7 = 0;
          uVar16 = -local_20[uVar17];
          for (uVar17 = local_20[uVar17]; (int)-uVar1 < (int)uVar17; uVar17 = uVar17 - uVar1) {
            uVar6 = (uint)(ushort)(CONCAT11(*pbVar8,pbVar8[1]) >> (ulong)(uVar16 & 0x1f));
            if (0 < (int)uVar17) {
              uVar6 = (uint)CONCAT11(*pbVar8,pbVar8[1]) << (ulong)(uVar17 & 0x1f);
            }
            uVar7 = uVar7 | uVar6;
            uVar16 = uVar16 + uVar1;
          }
          *pbVar8 = (byte)(uVar7 >> 8);
          pbVar8[1] = (byte)uVar7;
          pbVar8 = pbVar8 + 2;
        }
      }
    }
  }
  if ((*(uint *)(param_1 + 0x1a4) >> 0x11 & 1) != 0) {
    lVar18 = *(long *)(param_1 + 0x298);
    puVar14 = (undefined1 *)(lVar18 + 1);
    if ((char)param_2[4] == '\x06') {
      uVar13 = *param_2;
      if (*(char *)((long)param_2 + 0x11) == '\b') {
        for (; puVar14 != (undefined1 *)(lVar18 + (ulong)uVar13 * 4 + 1); puVar14 = puVar14 + 4) {
          uVar4 = *puVar14;
          *puVar14 = puVar14[1];
          puVar14[1] = puVar14[2];
          puVar14[2] = puVar14[3];
          puVar14[3] = uVar4;
        }
      }
      else {
        for (; (undefined1 *)(lVar18 + (ulong)uVar13 * 8 + 1) != puVar14; puVar14 = puVar14 + 8) {
          uVar4 = *puVar14;
          *puVar14 = puVar14[2];
          uVar5 = puVar14[1];
          puVar14[1] = puVar14[3];
          puVar14[2] = puVar14[4];
          puVar14[3] = puVar14[5];
          puVar14[4] = puVar14[6];
          puVar14[6] = uVar4;
          puVar14[5] = puVar14[7];
          puVar14[7] = uVar5;
        }
      }
    }
    else if ((char)param_2[4] == '\x04') {
      uVar13 = *param_2;
      if (*(char *)((long)param_2 + 0x11) == '\b') {
        for (; (undefined1 *)(lVar18 + (ulong)uVar13 * 2 + 1) != puVar14; puVar14 = puVar14 + 2) {
          uVar4 = *puVar14;
          *puVar14 = puVar14[1];
          puVar14[1] = uVar4;
        }
      }
      else {
        for (; (undefined1 *)(lVar18 + (ulong)uVar13 * 4 + 1) != puVar14; puVar14 = puVar14 + 4) {
          uVar4 = *puVar14;
          uVar5 = puVar14[1];
          *puVar14 = puVar14[2];
          puVar14[1] = puVar14[3];
          puVar14[2] = uVar4;
          puVar14[3] = uVar5;
        }
      }
    }
  }
  if ((*(uint *)(param_1 + 0x1a4) >> 0x13 & 1) != 0) {
    lVar15 = *(long *)(param_1 + 0x298);
    lVar18 = lVar15 + 1;
    if ((char)param_2[4] == '\x06') {
      uVar13 = *param_2;
      if (*(char *)((long)param_2 + 0x11) == '\b') {
        for (; lVar18 != lVar15 + (ulong)uVar13 * 4 + 1; lVar18 = lVar18 + 4) {
          *(byte *)(lVar18 + 3) = ~*(byte *)(lVar18 + 3);
        }
      }
      else {
        for (; lVar18 != lVar15 + (ulong)uVar13 * 8 + 1; lVar18 = lVar18 + 8) {
          *(byte *)(lVar18 + 6) = ~*(byte *)(lVar18 + 6);
          *(byte *)(lVar18 + 7) = ~*(byte *)(lVar18 + 7);
        }
      }
    }
    else if ((char)param_2[4] == '\x04') {
      uVar13 = *param_2;
      if (*(char *)((long)param_2 + 0x11) == '\b') {
        for (; lVar18 != lVar15 + (ulong)uVar13 * 2 + 1; lVar18 = lVar18 + 2) {
          *(byte *)(lVar18 + 1) = ~*(byte *)(lVar18 + 1);
        }
      }
      else {
        for (; lVar18 != lVar15 + (ulong)uVar13 * 4 + 1; lVar18 = lVar18 + 4) {
          *(byte *)(lVar18 + 2) = ~*(byte *)(lVar18 + 2);
          *(byte *)(lVar18 + 3) = ~*(byte *)(lVar18 + 3);
        }
      }
    }
  }
  if ((*(uint *)(param_1 + 0x1a4) & 1) != 0) {
    FUN_0019d30c(param_2,*(long *)(param_1 + 0x298) + 1);
  }
  if ((*(uint *)(param_1 + 0x1a4) >> 5 & 1) == 0) {
    return;
  }
  FUN_0019d010(param_2,*(long *)(param_1 + 0x298) + 1);
  return;
}

