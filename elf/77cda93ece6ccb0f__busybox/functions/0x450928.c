// 功能：功能未能确认；可见将 0 写入 param_1 偏移 5 处的操作。
// rea decompile_all
// name: FUN_00450928
// address: 0x450928
// body: available
// range: 0x450928-0x4509bb inclusive
// range: 0x4509c0-0x450a93 inclusive
// range: 0x450a98-0x450af3 inclusive
// range: 0x450af8-0x450b9b inclusive
// range: 0x450ba0-0x450bd3 inclusive
// range: 0x450bd8-0x450c4b inclusive
// range: 0x450c50-0x450cbb inclusive
// range: 0x450cc0-0x450d2b inclusive
// range: 0x450d30-0x450d73 inclusive
// range: 0x450d78-0x450e73 inclusive
// range: 0x450e78-0x450f7b inclusive
// range: 0x450f80-0x450fb3 inclusive
// range: 0x450fb8-0x450fd3 inclusive
// range: 0x450fd8-0x450fe3 inclusive
// range: 0x450fe8-0x45100b inclusive
// range: 0x451010-0x451023 inclusive
// range: 0x451028-0x4510cb inclusive
// range: 0x4510d0-0x4510db inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00450928(long *param_1,uint param_2,uint param_3)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  bool bVar5;
  char cVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  ulong uVar11;
  byte *pbVar12;
  byte *pbVar13;
  undefined4 *puVar14;
  int *piVar15;
  long lVar16;
  long lVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  ulong uVar21;
  uint uVar22;
  uint local_14;
  byte abStack_10 [8];
  undefined8 local_8;
  
  uVar22 = param_2 - (int)param_1[5];
  if ((int)uVar22 < 0) {
    if (1 < (int)param_1[0xd]) {
      param_1[4] = 0;
    }
    uVar7 = 6;
    if ((param_3 & 1) != 0) {
      uVar7 = 4;
    }
    *(undefined1 *)((long)param_1 + 100) = 0;
    *(undefined4 *)(param_1 + 5) = 0;
    *(undefined4 *)((long)param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 6) = 0;
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)((long)param_1 + 0x3c);
    *(undefined4 *)(param_1 + 9) = *(undefined4 *)((long)param_1 + 0x44);
    *(undefined4 *)((long)param_1 + 0x4c) = uVar7;
    uVar22 = param_2;
    if (*(char *)((long)param_1 + 99) == '\0') {
      param_1[1] = *param_1;
    }
  }
  if (uVar22 == 0) {
    iVar8 = (int)param_1[0xd];
    goto LAB_00450964;
  }
  iVar9 = (int)param_1[6];
  if ((int)uVar22 < iVar9) {
    if (*(char *)((long)param_1 + 100) == '\0') {
      uVar7 = FUN_004506c8(param_1,uVar22 - 1,param_3);
      *(undefined4 *)((long)param_1 + 0x4c) = uVar7;
      if (1 < (int)param_1[0xd]) {
        uVar20 = *(int *)((long)param_1 + 0x2c) - uVar22;
        FUN_00401640(param_1[2],param_1[2] + (long)(int)uVar22 * 4,
                     -(ulong)(uVar20 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar20 << 2);
      }
      cVar6 = '\0';
      if (*(char *)((long)param_1 + 99) != '\0') {
        FUN_00401640(param_1[1],param_1[1] + (long)(int)uVar22,
                     (long)(int)(*(int *)((long)param_1 + 0x2c) - uVar22));
        cVar6 = *(char *)((long)param_1 + 99);
      }
      iVar8 = (int)param_1[0xd];
      *(uint *)((long)param_1 + 0x2c) = *(int *)((long)param_1 + 0x2c) - uVar22;
      *(uint *)(param_1 + 6) = (int)param_1[6] - uVar22;
    }
    else {
      uVar20 = *(uint *)((long)param_1 + 0x2c);
      iVar8 = 0;
      lVar17 = param_1[3];
      uVar19 = uVar20;
      do {
        uVar2 = (int)(iVar8 + uVar19) / 2;
        iVar9 = *(int *)(lVar17 + (long)(int)uVar2 * 4);
        if ((int)uVar22 < iVar9) {
          uVar19 = uVar2;
        }
        else {
          if ((int)uVar22 <= iVar9) goto LAB_00450cc8;
          iVar8 = uVar2 + 1;
        }
      } while (iVar8 < (int)uVar19);
      if (iVar9 < (int)uVar22) {
        uVar2 = uVar2 + 1;
      }
LAB_00450cc8:
      uVar21 = (ulong)uVar2;
      uVar19 = uVar2 - 1;
      uVar7 = FUN_004506c8(param_1,uVar19,param_3);
      *(undefined4 *)((long)param_1 + 0x4c) = uVar7;
      if (((int)uVar22 < (int)uVar20 && uVar22 == uVar2) &&
         (uVar22 == *(uint *)(lVar17 + (long)(int)uVar2 * 4))) {
        lVar17 = (long)(int)uVar22;
        FUN_00401640(param_1[2],param_1[2] + lVar17 * 4,
                     -(ulong)(uVar20 - uVar22 >> 0x1f) & 0xfffffffc00000000 |
                     (ulong)(uVar20 - uVar22) << 2);
        FUN_00401640(param_1[1],param_1[1] + lVar17,
                     (long)(int)(*(int *)((long)param_1 + 0x2c) - uVar22));
        iVar8 = *(int *)((long)param_1 + 0x2c) - uVar22;
        *(int *)((long)param_1 + 0x2c) = iVar8;
        *(uint *)(param_1 + 6) = (int)param_1[6] - uVar22;
        if (0 < iVar8) {
          iVar8 = 0;
          piVar15 = (int *)param_1[3];
          do {
            iVar8 = iVar8 + 1;
            *piVar15 = piVar15[lVar17] - uVar22;
            piVar15 = piVar15 + 1;
          } while (iVar8 < *(int *)((long)param_1 + 0x2c));
        }
      }
      else {
        *(undefined1 *)((long)param_1 + 100) = 0;
        *(uint *)(param_1 + 8) = (*(int *)((long)param_1 + 0x3c) - param_2) + uVar22;
        *(uint *)(param_1 + 9) = (*(int *)((long)param_1 + 0x44) - param_2) + uVar22;
        if (0 < (int)uVar2) {
          lVar16 = lVar17 + (long)(int)uVar2 * 4;
          uVar2 = *(uint *)(lVar16 + -4);
          while (uVar22 == uVar2) {
            uVar21 = (ulong)uVar19;
            if (uVar19 == 0) break;
            uVar19 = uVar19 - 1;
            uVar2 = *(uint *)(lVar16 + -8);
            lVar16 = lVar16 + -4;
          }
        }
        uVar19 = (uint)uVar21;
        if ((int)uVar19 < (int)uVar20) {
          uVar11 = (long)(int)uVar19 * 4;
          iVar8 = *(int *)(param_1[2] + (long)(int)uVar19 * 4);
          while (iVar8 == -1) {
            uVar11 = uVar11 + 4;
            uVar19 = (int)uVar21 + 1;
            uVar21 = (ulong)uVar19;
            if (uVar20 == uVar19) goto LAB_00450d98;
            iVar8 = *(int *)(param_1[2] + uVar11);
          }
LAB_00450f2c:
          iVar8 = *(int *)(lVar17 + uVar11) - uVar22;
          *(int *)((long)param_1 + 0x2c) = iVar8;
          uVar7 = 0;
          if (iVar8 != 0) {
            if (0 < iVar8) {
              iVar9 = 0;
              puVar14 = (undefined4 *)param_1[2];
              do {
                *puVar14 = 0xffffffff;
                iVar9 = iVar9 + 1;
                iVar8 = *(int *)((long)param_1 + 0x2c);
                puVar14 = puVar14 + 1;
              } while (iVar9 < iVar8);
            }
            FUN_00401980(param_1[1],0xff,(long)iVar8);
            uVar7 = *(undefined4 *)((long)param_1 + 0x2c);
          }
        }
        else {
          if (uVar19 != uVar20) {
            uVar11 = -(uVar21 >> 0x1f) & 0xfffffffc00000000 | uVar21 << 2;
            goto LAB_00450f2c;
          }
LAB_00450d98:
          uVar7 = 0;
          *(undefined4 *)((long)param_1 + 0x2c) = 0;
        }
        *(undefined4 *)(param_1 + 6) = uVar7;
      }
      cVar6 = *(char *)((long)param_1 + 99);
      iVar8 = (int)param_1[0xd];
    }
  }
  else {
    iVar3 = *(int *)((long)param_1 + 0x2c);
    if (*(char *)((long)param_1 + 100) != '\0') {
      *(undefined1 *)((long)param_1 + 100) = 0;
      *(uint *)(param_1 + 8) = (*(int *)((long)param_1 + 0x3c) - param_2) + uVar22;
      *(uint *)(param_1 + 9) = (*(int *)((long)param_1 + 0x44) - param_2) + uVar22;
    }
    iVar8 = (int)param_1[0xd];
    *(undefined4 *)((long)param_1 + 0x2c) = 0;
    if (iVar8 < 2) {
      bVar4 = *(byte *)(*param_1 + (long)(int)(uVar22 + (int)param_1[5]) + -1);
      *(undefined4 *)(param_1 + 6) = 0;
      if (param_1[10] != 0) {
        bVar4 = *(byte *)(param_1[10] + (ulong)bVar4);
      }
      iVar9 = 1;
      if (((*(ulong *)(param_1[0xb] + (ulong)(bVar4 >> 6) * 8) >> (bVar4 & 0x3f) & 1) == 0) &&
         (iVar9 = 0, bVar4 == 10)) {
        iVar9 = (uint)(*(char *)((long)param_1 + 0x65) != '\0') << 1;
      }
      cVar6 = *(char *)((long)param_1 + 99);
      *(int *)((long)param_1 + 0x4c) = iVar9;
      goto LAB_00450c38;
    }
    if (*(char *)((long)param_1 + 0x61) == '\0') {
      iVar18 = (int)param_1[5];
LAB_00450ae0:
      iVar18 = iVar18 + iVar9;
      if (iVar18 < (int)param_2) {
        do {
          iVar8 = *(int *)((long)param_1 + 0x3c) - iVar18;
          lVar16 = param_1[4];
          lVar17 = FUN_0048b8c8(&local_8,*param_1 + (long)iVar18,(long)iVar8,param_1 + 4);
          bVar5 = lVar17 != 0;
          if (lVar17 < 1) {
            lVar17 = 1;
            uVar19 = 0;
            if (bVar5 && iVar8 != 0) {
              uVar19 = (uint)*(byte *)(*param_1 + (long)iVar18);
            }
            param_1[4] = lVar16;
          }
          else {
            uVar19 = (uint)local_8;
          }
          iVar18 = iVar18 + (int)lVar17;
        } while (iVar18 < (int)param_2);
        uVar20 = iVar18 - param_2;
        *(uint *)((long)param_1 + 0x2c) = uVar20;
        if (uVar19 != 0xffffffff) goto LAB_00450df4;
      }
      else {
        uVar20 = iVar18 - param_2;
        *(uint *)((long)param_1 + 0x2c) = uVar20;
      }
      uVar7 = FUN_004506c8(param_1,iVar3 + -1,param_3);
      *(undefined4 *)((long)param_1 + 0x4c) = uVar7;
    }
    else {
      pbVar12 = (byte *)*param_1;
      iVar18 = (int)param_1[5];
      lVar17 = (long)(int)uVar22 + -1;
      pbVar1 = pbVar12 + iVar18;
      pbVar13 = pbVar1 + lVar17;
      if (pbVar12 < pbVar1 + (int)(uVar22 - iVar8)) {
        pbVar12 = pbVar1 + (int)(uVar22 - iVar8);
      }
      bVar4 = pbVar1[lVar17];
      uVar20 = bVar4 & 0xffffff80;
      if (((char)bVar4 < '\0') || (param_1[10] != 0)) {
        if (pbVar12 <= pbVar13) {
          while ((bVar4 & 0xc0) == 0x80) {
            pbVar13 = pbVar13 + -1;
            if (pbVar13 < pbVar12) goto LAB_00450ae0;
            bVar4 = *pbVar13;
          }
          lVar17 = param_1[10];
          iVar8 = ((int)pbVar1 + (int)param_1[8]) - (int)pbVar13;
          pbVar12 = pbVar13;
          if (lVar17 != 0) {
            iVar9 = iVar8;
            if (6 < iVar8) {
              iVar9 = 6;
            }
            iVar9 = iVar9 + -1;
            if (-1 < iVar9) {
              lVar16 = (long)iVar9;
              pbVar12 = pbVar13 + iVar9;
              do {
                iVar9 = iVar9 + -1;
                abStack_10[lVar16] = *(byte *)(lVar17 + (ulong)*pbVar12);
                lVar16 = (long)iVar9;
                pbVar12 = pbVar12 + -1;
              } while (iVar9 != -1);
            }
            pbVar12 = abStack_10;
          }
          local_8 = 0;
          pbVar12 = (byte *)FUN_0048b8c8(&local_14,pbVar12,(long)iVar8,&local_8);
          if (pbVar12 < (byte *)0xfffffffffffffffe &&
              pbVar1 + ((long)(int)uVar22 - (long)pbVar13) <= pbVar12) {
            uVar20 = (int)pbVar12 - (int)(pbVar1 + ((long)(int)uVar22 - (long)pbVar13));
            param_1[4] = 0;
            *(uint *)((long)param_1 + 0x2c) = uVar20;
            uVar19 = local_14;
            if (local_14 != 0xffffffff) goto LAB_00450df4;
          }
          iVar18 = (int)param_1[5];
          iVar9 = (int)param_1[6];
        }
        goto LAB_00450ae0;
      }
      param_1[4] = 0;
      uVar19 = (uint)pbVar1[lVar17];
LAB_00450df4:
      if ((*(char *)((long)param_1 + 0x66) == '\0') ||
         (iVar8 = FUN_00462880(uVar19), iVar8 == 0 && uVar19 != 0x5f)) {
        iVar8 = 0;
        if (uVar19 == 10) {
          iVar8 = (uint)(*(char *)((long)param_1 + 0x65) != '\0') << 1;
        }
      }
      else {
        iVar8 = 1;
      }
      *(int *)((long)param_1 + 0x4c) = iVar8;
    }
    uVar7 = 0;
    if (uVar20 == 0) {
LAB_00450fcc:
      cVar6 = *(char *)((long)param_1 + 99);
    }
    else {
      if (0 < (int)uVar20) {
        iVar8 = 0;
        puVar14 = (undefined4 *)param_1[2];
        do {
          *puVar14 = 0xffffffff;
          iVar8 = iVar8 + 1;
          uVar20 = *(uint *)((long)param_1 + 0x2c);
          puVar14 = puVar14 + 1;
        } while (iVar8 < (int)uVar20);
      }
      if (*(char *)((long)param_1 + 99) != '\0') {
        FUN_00401980(param_1[1],0xff,(long)(int)uVar20);
        uVar7 = *(undefined4 *)((long)param_1 + 0x2c);
        goto LAB_00450fcc;
      }
      uVar7 = *(undefined4 *)((long)param_1 + 0x2c);
      cVar6 = '\0';
    }
    iVar8 = (int)param_1[0xd];
    *(undefined4 *)(param_1 + 6) = uVar7;
  }
LAB_00450c38:
  if (cVar6 == '\0') {
    param_1[1] = param_1[1] + (long)(int)uVar22;
  }
LAB_00450964:
  iVar9 = (int)param_1[8] - uVar22;
  *(uint *)(param_1 + 5) = param_2;
  *(int *)(param_1 + 8) = iVar9;
  *(uint *)(param_1 + 9) = (int)param_1[9] - uVar22;
  if (iVar8 < 2) {
    if (*(char *)((long)param_1 + 99) == '\0') {
      *(int *)((long)param_1 + 0x2c) = iVar9;
    }
    else if ((char)param_1[0xc] == '\0') {
      lVar17 = param_1[10];
      if (lVar17 != 0) {
        iVar8 = *(int *)((long)param_1 + 0x2c);
        iVar3 = *(int *)((long)param_1 + 0x34);
        if (iVar9 < *(int *)((long)param_1 + 0x34)) {
          iVar3 = iVar9;
        }
        if (iVar8 < iVar3) {
          lVar16 = (long)iVar8;
          while( true ) {
            iVar9 = iVar8 + param_2;
            iVar8 = iVar8 + 1;
            *(undefined1 *)(param_1[1] + lVar16) =
                 *(undefined1 *)(lVar17 + (ulong)*(byte *)(*param_1 + (long)iVar9));
            lVar16 = lVar16 + 1;
            if (iVar3 == iVar8) break;
            param_2 = *(uint *)(param_1 + 5);
            lVar17 = param_1[10];
          }
          *(int *)((long)param_1 + 0x2c) = iVar3;
          *(int *)(param_1 + 6) = iVar3;
        }
        else {
          *(int *)((long)param_1 + 0x2c) = iVar8;
          *(int *)(param_1 + 6) = iVar8;
        }
      }
    }
    else {
      FUN_0044d738(param_1);
    }
  }
  else if ((char)param_1[0xc] == '\0') {
    FUN_0044cf60(param_1);
  }
  else {
    uVar10 = FUN_0044d180(param_1);
    if ((int)uVar10 != 0) {
      return uVar10;
    }
  }
  *(undefined4 *)(param_1 + 7) = 0;
  return 0;
}

