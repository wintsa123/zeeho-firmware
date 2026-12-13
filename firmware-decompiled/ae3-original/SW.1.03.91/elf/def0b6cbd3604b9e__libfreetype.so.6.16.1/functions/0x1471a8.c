// 功能：功能未能确认；可见对 FT_Outline_Get_Orientation、FT_MulFix 的调用。
// rea decompile_all
// name: FUN_001471a8
// address: 0x1471a8
// body: available
// range: 0x1471a8-0x147853 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001471a8(undefined8 *param_1,ushort *param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  char cVar4;
  ushort uVar5;
  short sVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  ulong uVar10;
  undefined8 *puVar11;
  long lVar12;
  ushort *puVar13;
  undefined1 uVar14;
  short *psVar15;
  ushort *puVar16;
  long lVar17;
  ushort *puVar18;
  ushort *puVar19;
  long lVar20;
  undefined8 *puVar21;
  ulong uVar22;
  byte *pbVar23;
  long lVar24;
  ushort *puVar25;
  undefined8 uVar26;
  ushort *puVar27;
  long lVar28;
  int local_4;
  
  uVar8 = param_1[1];
  *(undefined4 *)((long)param_1 + 0x2c) = 0;
  uVar5 = *param_2;
  *(undefined4 *)((long)param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 9) = 0;
  *(undefined4 *)(param_1 + 0xb) = 0;
  *(undefined4 *)(param_1 + 0x146) = 0;
  *(undefined4 *)(param_1 + 0x148) = 0;
  local_4 = 0;
  uVar26 = *param_1;
  lVar17 = param_1[2];
  uVar3 = param_1[3];
  lVar28 = param_1[4];
  if (uVar5 < 9) {
    if (param_1[8] == 0) {
      param_1[8] = param_1 + 0x287;
      *(undefined4 *)(param_1 + 7) = 8;
    }
  }
  else if (*(uint *)(param_1 + 7) < (uint)(int)(short)uVar5) {
    if ((undefined8 *)param_1[8] == param_1 + 0x287) {
      param_1[8] = 0;
    }
    uVar1 = (int)(short)uVar5 + 3U & 0xfffffffc;
    uVar9 = FUN_00113dec(uVar26,8,*(uint *)(param_1 + 7),uVar1,param_1[8],&local_4);
    param_1[8] = uVar9;
    if (local_4 != 0) {
      return local_4;
    }
    *(uint *)(param_1 + 7) = uVar1;
  }
  uVar5 = param_2[1];
  uVar1 = (int)(short)uVar5 + 2;
  if (uVar1 < 0x61) {
    if (param_1[6] == 0) {
      param_1[6] = param_1 + 0x28f;
      *(undefined4 *)(param_1 + 5) = 0x60;
    }
  }
  else if (*(uint *)(param_1 + 5) < uVar1) {
    if ((undefined8 *)param_1[6] == param_1 + 0x28f) {
      param_1[6] = 0;
    }
    uVar1 = (int)(short)uVar5 + 0xbU & 0xfffffff8;
    uVar26 = FUN_00113dec(uVar26,0x50,*(uint *)(param_1 + 5),uVar1,param_1[6],&local_4);
    param_1[6] = uVar26;
    if (local_4 != 0) {
      return local_4;
    }
    *(uint *)(param_1 + 5) = uVar1;
  }
  *(int *)((long)param_1 + 0x2c) = (int)(short)param_2[1];
  *(int *)((long)param_1 + 0x3c) = (int)(short)*param_2;
  *(undefined4 *)(param_1 + 0xd) = 2;
  *(undefined4 *)(param_1 + 0x14a) = 0xffffffff;
  iVar7 = FT_Outline_Get_Orientation(param_2);
  if (iVar7 == 1) {
    *(undefined4 *)(param_1 + 0xd) = 0xfffffffe;
    *(undefined4 *)(param_1 + 0x14a) = 1;
  }
  param_1[1] = uVar8;
  param_1[2] = lVar17;
  param_1[3] = uVar3;
  param_1[4] = lVar28;
  param_1[0x285] = 0;
  param_1[0x286] = 0;
  if (*(int *)((long)param_1 + 0x2c) != 0) {
    puVar25 = (ushort *)param_1[6];
    iVar7 = 0;
    puVar21 = *(undefined8 **)(param_2 + 4);
    pbVar23 = *(byte **)(param_2 + 8);
    puVar27 = puVar25 + (long)*(int *)((long)param_1 + 0x2c) * 0x28;
    uVar1 = (uint)*(ushort *)(*(long *)(param_1[0x284] + 8) + 0x88) * 0x14 >> 0xb;
    puVar16 = puVar25 + (long)(int)**(short **)(param_2 + 0xc) * 0x28;
    puVar18 = puVar16;
    uVar10 = (long)**(short **)(param_2 + 0xc);
    for (puVar13 = puVar25; puVar13 < puVar27; puVar13 = puVar13 + 0x28) {
      *(undefined1 *)(puVar13 + 1) = 4;
      *(undefined1 *)((long)puVar13 + 3) = 4;
      uVar26 = *puVar21;
      puVar13[0xd] = (ushort)puVar21[1];
      puVar13[0xc] = (ushort)uVar26;
      lVar24 = FT_MulFix(uVar26,uVar8);
      lVar24 = lVar24 + lVar17;
      *(long *)(puVar13 + 4) = lVar24;
      *(long *)(puVar13 + 0x10) = lVar24;
      lVar24 = FT_MulFix(puVar21[1],uVar3);
      lVar24 = lVar24 + lVar28;
      uVar22 = uVar10 & 0xffffffff;
      lVar20 = *(long *)(param_2 + 4);
      *(long *)(puVar13 + 8) = lVar24;
      *(long *)(puVar13 + 0x14) = lVar24;
      uVar10 = -(uVar10 >> 0x1f & 1) & 0xfffffff000000000 | uVar22 << 4;
      puVar18[0xc] = (ushort)*(undefined8 *)(lVar20 + uVar10);
      puVar18[0xd] = (ushort)*(undefined8 *)(lVar20 + uVar10 + 8);
      uVar5 = *pbVar23 & 3;
      if ((*pbVar23 & 3) == 0) {
        *puVar13 = 1;
      }
      else {
        if (uVar5 != 2) {
          uVar5 = 0;
        }
        *puVar13 = uVar5;
      }
      lVar20 = (long)((int)(short)puVar13[0xc] - (int)(short)puVar16[0xc]);
      lVar12 = (long)((int)(short)puVar13[0xd] - (int)(short)puVar16[0xd]);
      lVar24 = -lVar20;
      if (-1 < lVar20) {
        lVar24 = lVar20;
      }
      lVar20 = -lVar12;
      if (-1 < lVar12) {
        lVar20 = lVar12;
      }
      if (lVar24 + lVar20 < (long)(ulong)uVar1) {
        *puVar16 = *puVar16 | 0x20;
      }
      *(ushort **)(puVar13 + 0x24) = puVar16;
      *(ushort **)(puVar16 + 0x20) = puVar13;
      if ((puVar13 == puVar18) && (iVar7 = iVar7 + 1, iVar7 < (short)*param_2)) {
        sVar6 = *(short *)(*(long *)(param_2 + 0xc) + (long)iVar7 * 2);
        uVar22 = (ulong)sVar6;
        puVar18 = puVar25 + (long)(int)sVar6 * 0x28;
        puVar16 = puVar18;
      }
      else {
        puVar16 = puVar13;
      }
      puVar21 = puVar21 + 2;
      pbVar23 = pbVar23 + 1;
      uVar10 = uVar22;
    }
    puVar21 = (undefined8 *)param_1[8];
    iVar7 = 0;
    puVar2 = puVar21 + *(int *)((long)param_1 + 0x3c);
    psVar15 = *(short **)(param_2 + 0xc);
    for (puVar11 = puVar21; puVar11 < puVar2; puVar11 = puVar11 + 1) {
      *puVar11 = puVar25 + (long)iVar7 * 0x28;
      iVar7 = (int)(short)(*psVar15 + 1);
      psVar15 = psVar15 + 1;
    }
    for (; puVar21 < puVar2; puVar21 = puVar21 + 1) {
      puVar18 = (ushort *)*puVar21;
      puVar13 = *(ushort **)(puVar18 + 0x24);
      puVar16 = puVar18;
      while( true ) {
        puVar19 = puVar13;
        if (puVar19 == puVar18) break;
        lVar28 = (long)((int)(short)puVar16[0xc] - (int)(short)puVar19[0xc]);
        lVar24 = (long)((int)(short)puVar16[0xd] - (int)(short)puVar19[0xd]);
        lVar17 = -lVar28;
        if (-1 < lVar28) {
          lVar17 = lVar28;
        }
        lVar28 = -lVar24;
        if (-1 < lVar24) {
          lVar28 = lVar24;
        }
        if ((long)(int)(uVar1 * 2 + -1) <= lVar17 + lVar28) break;
        puVar13 = *(ushort **)(puVar19 + 0x24);
        puVar16 = puVar19;
      }
      lVar28 = 0;
      lVar17 = 0;
      puVar16[0x18] = 0;
      puVar16[0x19] = 0;
      puVar16[0x1a] = 0;
      puVar16[0x1b] = 0;
      puVar16[0x1c] = 0;
      puVar16[0x1d] = 0;
      puVar16[0x1e] = 0;
      puVar16[0x1f] = 0;
      puVar13 = puVar16;
      puVar18 = puVar16;
      do {
        puVar19 = *(ushort **)(puVar18 + 0x20);
        lVar17 = lVar17 + ((int)(short)puVar19[0xc] - (int)(short)puVar18[0xc]);
        lVar24 = -lVar17;
        if (-1 < lVar17) {
          lVar24 = lVar17;
        }
        lVar28 = lVar28 + ((int)(short)puVar19[0xd] - (int)(short)puVar18[0xd]);
        lVar20 = -lVar28;
        if (-1 < lVar28) {
          lVar20 = lVar28;
        }
        if (lVar24 + lVar20 < (long)(ulong)uVar1) {
          *puVar19 = *puVar19 | 0x10;
        }
        else {
          lVar24 = (long)puVar19 - (long)puVar13 >> 4;
          *(long *)(puVar13 + 0x18) = lVar24 * -0x3333333333333333;
          *(long *)(puVar19 + 0x1c) = lVar24 * 0x3333333333333333;
          lVar20 = -lVar17;
          lVar24 = lVar17;
          if (lVar28 < lVar17) {
            if (lVar28 < lVar20) {
              uVar14 = 0xfe;
              lVar17 = -lVar28;
            }
            else {
              uVar14 = 1;
              lVar24 = lVar28;
            }
          }
          else if (lVar28 < lVar20) {
            uVar14 = 0xff;
            lVar24 = lVar28;
            lVar17 = lVar20;
          }
          else {
            uVar14 = 2;
            lVar17 = lVar28;
          }
          lVar28 = -lVar24;
          if (-1 < lVar24) {
            lVar28 = lVar24;
          }
          if (lVar17 <= lVar28 * 0xe) {
            uVar14 = 4;
          }
          do {
            *(undefined1 *)((long)puVar13 + 3) = uVar14;
            puVar13 = *(ushort **)(puVar13 + 0x20);
            *(undefined1 *)(puVar13 + 1) = uVar14;
          } while (puVar13 != puVar19);
          lVar17 = 0;
          lVar28 = (long)puVar16 - (long)puVar13 >> 4;
          *(long *)(puVar13 + 0x18) = lVar28 * -0x3333333333333333;
          *(long *)(puVar16 + 0x1c) = lVar28 * 0x3333333333333333;
          lVar28 = 0;
        }
        puVar18 = puVar19;
      } while (puVar16 != puVar19);
    }
    for (puVar13 = puVar25; puVar13 < puVar27; puVar13 = puVar13 + 0x28) {
      if (((*puVar13 >> 4 & 1) == 0) && (puVar13[1] == 0x404)) {
        lVar17 = *(long *)(puVar13 + 0x18);
        lVar28 = *(long *)(puVar13 + 0x1c);
        if ((-1 < ((int)(short)puVar13[0xc] - (int)(short)puVar13[lVar28 * 0x28 + 0xc] ^
                  (int)(short)puVar13[lVar17 * 0x28 + 0xc] - (int)(short)puVar13[0xc])) &&
           (-1 < ((int)(short)puVar13[0xd] - (int)(short)puVar13[lVar28 * 0x28 + 0xd] ^
                 (int)(short)puVar13[lVar17 * 0x28 + 0xd] - (int)(short)puVar13[0xd]))) {
          *puVar13 = *puVar13 | 0x10;
          lVar24 = lVar17 * 0x50 + lVar28 * -0x50 >> 4;
          *(long *)(puVar13 + lVar28 * 0x28 + 0x18) = lVar24 * -0x3333333333333333;
          *(long *)(puVar13 + lVar17 * 0x28 + 0x1c) = lVar24 * 0x3333333333333333;
        }
      }
    }
    for (; puVar25 < puVar27; puVar25 = puVar25 + 0x28) {
      if ((*puVar25 >> 4 & 1) == 0) {
        if ((*puVar25 & 3) == 0) {
          cVar4 = *(char *)((long)puVar25 + 3);
          if ((int)cVar4 == (int)(char)puVar25[1]) {
            if (cVar4 == '\x04') {
              lVar17 = *(long *)(puVar25 + 0x18);
              lVar28 = *(long *)(puVar25 + 0x1c);
              iVar7 = FUN_0010e9ac((long)((int)(short)puVar25[0xc] -
                                         (int)(short)puVar25[lVar28 * 0x28 + 0xc]),
                                   (long)((int)(short)puVar25[0xd] -
                                         (int)(short)puVar25[lVar28 * 0x28 + 0xd]),
                                   (long)((int)(short)puVar25[lVar17 * 0x28 + 0xc] -
                                         (int)(short)puVar25[0xc]),
                                   (long)((int)(short)puVar25[lVar17 * 0x28 + 0xd] -
                                         (int)(short)puVar25[0xd]));
              if (iVar7 == 0) goto LAB_001477b8;
              lVar24 = lVar17 * 0x50 + lVar28 * -0x50 >> 4;
              *(long *)(puVar25 + lVar28 * 0x28 + 0x18) = lVar24 * -0x3333333333333333;
              *(long *)(puVar25 + lVar17 * 0x28 + 0x1c) = lVar24 * 0x3333333333333333;
            }
          }
          else if ((int)(char)puVar25[1] + (int)cVar4 != 0) goto LAB_001477b8;
        }
        *puVar25 = *puVar25 | 0x10;
      }
LAB_001477b8:
    }
  }
  return local_4;
}

