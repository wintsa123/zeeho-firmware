// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_00169dc8
// address: 0x169dc8
// body: available
// range: 0x169dc8-0x16a2f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00169dc8(undefined8 *param_1,long param_2,uint param_3,int *param_4,long param_5)

{
  uint uVar1;
  int iVar2;
  ushort uVar3;
  bool bVar4;
  long lVar5;
  short sVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  undefined8 uVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  int *piVar15;
  long lVar16;
  ulong uVar17;
  uint *puVar18;
  ulong uVar19;
  ulong extraout_x8;
  ulong uVar20;
  undefined8 *extraout_x9;
  long extraout_x18;
  long extraout_x18_00;
  undefined8 *puVar21;
  ulong uVar22;
  byte bVar23;
  
  iVar11 = *(int *)((long)param_1 + 0x34);
  *(int *)((long)param_1 + 0x34) = iVar11 + 1;
  uVar12 = FUN_0013a18c();
  if ((param_4 != (int *)0x0) && ((*(uint *)(param_2 + 4) >> 0xb & 1) != 0)) {
    lVar16 = 0;
    puVar18 = (uint *)**(undefined8 **)(param_2 + 0x20);
    uVar17 = (ulong)*puVar18;
    do {
      if ((int)uVar17 <= (int)lVar16) {
        if ((int)uVar17 == (int)lVar16) {
          param_4 = (int *)0x0;
        }
        break;
      }
      iVar10 = FUN_0011541c(*(undefined8 *)(puVar18 + lVar16 * 8 + 2));
      lVar16 = lVar16 + 1;
    } while (iVar10 == 0);
  }
  if (*(int *)(param_1 + 6) == 0) {
    if ((*(uint *)(param_2 + 4) >> 0xb & 1) != 0) {
      if ((((((*(uint *)(param_2 + 4) >> 5 & 1) == 0) &&
            (puVar13 = *(undefined8 **)(param_2 + 0x20), puVar13[10] == 0)) &&
           ((*(uint *)((long)puVar13 + 0xc) & 9) == 0)) &&
          ((puVar13[0xc] == 0 && (puVar13[6] == 0)))) &&
         ((piVar15 = (int *)puVar13[5], *piVar15 == 1 &&
          ((*(long *)(piVar15 + 0xc) == 0 &&
           (puVar21 = *(undefined8 **)(piVar15 + 10), *(int *)((long)puVar21 + 0x54) == 0)))))) {
        puVar18 = (uint *)*puVar13;
        uVar1 = *puVar18;
        lVar16 = 0;
LAB_00169efc:
        if ((int)lVar16 < (int)uVar1) goto LAB_00169f4c;
        sVar6 = FUN_0011ecc4(*param_1,puVar21[0xe]);
        iVar10 = (int)sVar6;
        FUN_00162c0c(param_1,iVar10);
        FUN_00139d54(param_1,iVar10,*(undefined4 *)(puVar21 + 7),0,*puVar21);
        if ((uVar1 == 1) && (*(short *)(*(long *)(puVar18 + 2) + 0x30) < 0)) {
          uVar9 = FUN_0013a1bc(uVar12,0x11);
          FUN_00147958(param_1,iVar11,iVar10,puVar21,0x6d);
          FUN_0014ddd0(param_1,0,"USING ROWID SEARCH ON TABLE %s FOR IN-OPERATOR",*puVar21);
          FUN_00124204(uVar12,uVar9);
          iVar8 = 1;
        }
        else {
          bVar4 = true;
          uVar17 = 0;
          while ((bool)((int)uVar17 < (int)uVar1 & bVar4)) {
            uVar14 = FUN_0011e250(*(undefined8 *)(param_2 + 0x10),uVar17 & 0xffffffff);
            sVar6 = *(short *)(*(long *)(puVar18 + extraout_x18 * 8 + 2) + 0x30);
            if (sVar6 < 0) {
              bVar23 = 0x44;
            }
            else {
              bVar23 = *(byte *)(puVar21[1] +
                                 (-((ulong)(long)sVar6 >> 0x1f & 1) & 0xffffffe000000000 |
                                 ((long)sVar6 & 0xffffffffU) << 5) + 0x19);
            }
            uVar7 = FUN_0012bd60(uVar14,bVar23);
            bVar4 = (uVar7 & 0xff) - 0x41 < 2 || 0x42 < bVar23;
            uVar17 = extraout_x18_00 + 1;
          }
          if (!bVar4) goto LAB_00169e64;
          iVar8 = 0;
          for (puVar13 = (undefined8 *)puVar21[2]; puVar13 != (undefined8 *)0x0 && iVar8 == 0;
              puVar13 = (undefined8 *)puVar13[5]) {
            uVar3 = *(ushort *)(puVar13 + 0xc);
            if ((((int)(uint)uVar3 < (int)uVar1) || (0x3e < uVar3)) ||
               (((param_3 & 4) != 0 &&
                (((int)uVar1 < (int)(uint)*(ushort *)((long)puVar13 + 0x5e) ||
                 (((int)uVar1 < (int)(uint)uVar3 && (*(char *)((long)puVar13 + 0x62) == '\0'))))))))
            {
LAB_0016a090:
              iVar8 = 0;
            }
            else {
              uVar22 = 0;
              for (uVar17 = 0; (int)uVar17 < (int)uVar1; uVar17 = uVar17 + 1) {
                uVar14 = FUN_0011e250(*(undefined8 *)(param_2 + 0x10),uVar17 & 0xffffffff);
                lVar16 = *(long *)(puVar18 + uVar17 * 8 + 2);
                puVar21 = (undefined8 *)FUN_00148690(param_1,uVar14,lVar16);
                uVar19 = 0;
                while( true ) {
                  uVar20 = uVar19 & 0xffffffff;
                  if ((int)uVar1 <= (int)(uint)uVar19) break;
                  if (*(short *)(puVar13[1] + uVar19 * 2) == *(short *)(lVar16 + 0x30)) {
                    if (puVar21 == (undefined8 *)0x0) goto LAB_0016a10c;
                    iVar8 = FUN_00112fe0(*puVar21,*(undefined8 *)(puVar13[8] + uVar19 * 8));
                    uVar20 = extraout_x8;
                    puVar21 = extraout_x9;
                    if (iVar8 == 0) goto LAB_0016a10c;
                  }
                  uVar19 = uVar19 + 1;
                }
                if ((uint)uVar19 == uVar1) break;
LAB_0016a10c:
                uVar19 = 1L << (uVar20 & 0x3f);
                if ((uVar22 & uVar19) != 0) break;
                uVar22 = uVar22 | uVar19;
                if (param_5 != 0) {
                  *(int *)(param_5 + uVar17 * 4) = (int)uVar20;
                }
              }
              if ((1L << ((ulong)uVar1 & 0x3f)) - 1U != uVar22) goto LAB_0016a090;
              uVar9 = FUN_0013a1bc(uVar12,0x11);
              FUN_0014ddd0(param_1,0,"USING INDEX %s FOR IN-OPERATOR",*puVar13);
              FUN_0013a098(uVar12,0x6d,iVar11,*(undefined4 *)(puVar13 + 0xb),iVar10);
              FUN_0014791c(param_1,puVar13);
              iVar8 = *(byte *)puVar13[7] + 3;
              if (param_4 != (int *)0x0) {
                iVar2 = *(int *)(param_1 + 7);
                *(int *)(param_1 + 7) = iVar2 + 1;
                *param_4 = iVar2 + 1;
                if (uVar1 == 1) {
                  FUN_0013a7ac(uVar12,iVar11);
                }
              }
              FUN_00124204(uVar12,uVar9);
            }
          }
          if (iVar8 == 0) goto LAB_00169e64;
        }
        goto LAB_00169fc4;
      }
      goto LAB_00169e64;
    }
    if (param_3 == 3) goto LAB_0016a21c;
  }
  else {
LAB_00169e64:
    if ((param_3 == 3) && ((*(uint *)(param_2 + 4) >> 0xb & 1) == 0)) {
LAB_0016a21c:
      uVar12 = *(undefined8 *)(param_2 + 0x10);
      *(undefined8 *)(param_2 + 0x10) = 0;
      iVar10 = FUN_0011e0e8(param_2);
      *(undefined8 *)(param_2 + 0x10) = uVar12;
      if ((iVar10 == 0) || (**(int **)(param_2 + 0x20) < 3)) {
        iVar8 = 5;
LAB_00169fc4:
        *(int *)(param_2 + 0x2c) = iVar11;
        goto LAB_0016a27c;
      }
    }
  }
  uVar9 = *(undefined4 *)((long)param_1 + 0xb4);
  if ((param_3 & 4) == 0) {
    if (param_4 == (int *)0x0) goto LAB_0016a25c;
    iVar11 = *(int *)(param_1 + 7) + 1;
    *(int *)(param_1 + 7) = iVar11;
    *param_4 = iVar11;
LAB_0016a260:
    iVar8 = 2;
  }
  else {
    sVar6 = *(short *)(*(long *)(param_2 + 0x10) + 0x30);
    *(undefined4 *)((long)param_1 + 0xb4) = 0;
    if ((-1 < sVar6) || ((*(uint *)(param_2 + 4) >> 0xb & 1) != 0)) {
LAB_0016a25c:
      iVar11 = 0;
      goto LAB_0016a260;
    }
    iVar11 = 0;
    iVar8 = 1;
  }
  FUN_00169920(param_1,param_2,iVar11,iVar8 == 1);
  *(undefined4 *)((long)param_1 + 0xb4) = uVar9;
LAB_0016a27c:
  if (param_5 != 0 && (iVar8 != 3 && iVar8 != 4)) {
    iVar11 = FUN_0011520c(*(undefined8 *)(param_2 + 0x10));
    for (lVar16 = 0; (int)lVar16 < iVar11; lVar16 = lVar16 + 1) {
      *(int *)(param_5 + lVar16 * 4) = (int)lVar16;
    }
  }
  return iVar8;
LAB_00169f4c:
  lVar5 = lVar16 * 8;
  lVar16 = lVar16 + 1;
  if (**(char **)(puVar18 + lVar5 + 2) != -0x62) goto LAB_00169e64;
  goto LAB_00169efc;
}

