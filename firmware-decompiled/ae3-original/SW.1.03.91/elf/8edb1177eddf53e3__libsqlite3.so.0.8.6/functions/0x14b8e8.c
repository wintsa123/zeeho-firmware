// 功能：功能未能确认；检查 uVar3 与掩码 0x20 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0014b8e8
// address: 0x14b8e8
// body: available
// range: 0x14b8e8-0x14c0b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0014b8e8(undefined8 *param_1,long param_2,long param_3,short param_4)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  ushort uVar13;
  undefined2 uVar14;
  int iVar15;
  short sVar16;
  short sVar17;
  undefined2 uVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  ulong uVar22;
  long *plVar23;
  undefined2 *puVar24;
  undefined8 uVar25;
  long lVar26;
  long lVar27;
  uint uVar28;
  long *plVar29;
  long lVar30;
  ulong uVar31;
  long *plVar32;
  int extraout_w8;
  int extraout_w8_00;
  ulong uVar33;
  long *plVar34;
  long lVar35;
  long *plVar36;
  ulong *puVar37;
  undefined1 auStack_70 [112];
  
  iVar15 = (int)param_4;
  plVar29 = *(long **)*param_1;
  lVar30 = *plVar29;
  if (*(char *)(lVar30 + 0x61) == '\0') {
    puVar37 = (ulong *)param_1[3];
    uVar3 = (uint)puVar37[5];
    uVar28 = 0x1bf;
    if ((uVar3 & 0x20) != 0) {
      uVar28 = 0x18;
    }
    if ((*(byte *)(param_3 + 99) >> 2 & 1) != 0) {
      uVar28 = uVar28 & 0xffffffc3;
    }
    uVar5 = *(undefined2 *)((long)puVar37 + 0x1a);
    uVar6 = *(undefined2 *)((long)puVar37 + 0x1c);
    plVar36 = (long *)0x0;
    uVar7 = *(ushort *)((long)puVar37 + 0x2e);
    plVar34 = (long *)0x0;
    iVar19 = 0;
    uVar8 = *(ushort *)((long)puVar37 + 0x2c);
    uVar9 = (ushort)puVar37[3];
    uVar33 = (ulong)uVar9;
    uVar22 = *puVar37;
    uVar13 = *(ushort *)((long)puVar37 + 0x16);
    plVar23 = (long *)FUN_0014b7c8(auStack_70,param_1[1],*(undefined4 *)(param_2 + 0x40),uVar33,
                                   uVar28,param_3);
    puVar24 = *(undefined2 **)(param_3 + 0x10);
    *(undefined2 *)((long)puVar37 + 0x12) = 0;
    uVar14 = *puVar24;
    sVar16 = FUN_00123288(uVar14);
    lVar35 = uVar33 * 2;
    while (iVar19 == 0 && plVar23 != (long *)0x0) {
      uVar10 = *(ushort *)((long)plVar23 + 0x14);
      if (uVar10 == 0x100) {
        sVar17 = *(short *)(*(long *)(param_3 + 8) + lVar35);
        if (sVar17 < 0) {
          if (sVar17 != -1) goto LAB_0014ba4c;
        }
        else if (*(char *)(*(long *)(*(long *)(param_3 + 0x18) + 8) +
                           (-((ulong)(long)sVar17 >> 0x1f & 1) & 0xffffffe000000000 |
                           ((long)sVar17 & 0xffffffffU) << 5) + 0x18) == '\0') goto LAB_0014ba4c;
LAB_0014ba3c:
        iVar19 = 0;
      }
      else {
LAB_0014ba4c:
        if ((((plVar23[6] & puVar37[1]) != 0) ||
            (((*(ushort *)((long)plVar23 + 0x12) >> 8 & 1) != 0 && (uVar10 == 0x10)))) ||
           (((*(byte *)(param_2 + 0x3c) >> 3 & 1) != 0 && ((*(uint *)(*plVar23 + 4) & 1) == 0))))
        goto LAB_0014ba3c;
        if ((*(char *)(param_3 + 0x62) == '\0') || ((uint)uVar9 != *(ushort *)(param_3 + 0x5e) - 1))
        {
          uVar28 = *(uint *)(param_1 + 5) | 1;
        }
        else {
          uVar28 = *(uint *)(param_1 + 5) | 2;
        }
        *(uint *)(param_1 + 5) = uVar28;
        *(uint *)(puVar37 + 5) = uVar3;
        *(undefined2 *)((long)puVar37 + 0x1a) = uVar5;
        *(undefined2 *)((long)puVar37 + 0x1c) = uVar6;
        *(ushort *)((long)puVar37 + 0x2c) = uVar8;
        *(ushort *)(puVar37 + 3) = uVar9;
        iVar19 = FUN_00127f68(lVar30,puVar37,uVar8 + 1);
        if (iVar19 != 0) {
LAB_0014bae0:
          iVar19 = 0;
          break;
        }
        uVar11 = *(ushort *)((long)puVar37 + 0x2c);
        uVar31 = puVar37[7];
        uVar12 = uVar11 + 1;
        *(ushort *)((long)puVar37 + 0x2c) = uVar12;
        *(long **)(uVar31 + (ulong)uVar11 * 8) = plVar23;
        *puVar37 = (uVar22 | plVar23[6]) & (puVar37[1] ^ 0xffffffffffffffff);
        if ((uVar10 & 1) == 0) {
          uVar20 = (uint)puVar37[5];
          uVar28 = 0;
          if ((uVar10 & 0x82) == 0) {
            if ((uVar10 >> 8 & 1) == 0) {
              uVar4 = *(undefined4 *)(param_2 + 0x40);
              if ((uVar10 & 0x24) == 0) {
                *(uint *)(puVar37 + 5) = uVar20 | 0x12;
                uVar18 = FUN_001486f8(plVar29,uVar4,param_3,uVar33,plVar23);
                *(undefined2 *)((long)puVar37 + 0x1c) = uVar18;
                plVar34 = plVar23;
                if (((uint)puVar37[5] >> 5 & 1) == 0) {
                  plVar36 = (long *)0x0;
                }
                else {
                  plVar36 = *(long **)(puVar37[7] +
                                      (ulong)*(ushort *)((long)puVar37 + 0x2c) * 8 + -0x10);
                }
              }
              else {
                *(uint *)(puVar37 + 5) = uVar20 | 0x22;
                uVar18 = FUN_001486f8(plVar29,uVar4,param_3,uVar33,plVar23);
                *(undefined2 *)((long)puVar37 + 0x1a) = uVar18;
                plVar36 = plVar23;
                if ((*(ushort *)((long)plVar23 + 0x12) >> 8 & 1) == 0) {
                  plVar34 = (long *)0x0;
                }
                else {
                  iVar19 = FUN_00127f68(lVar30,puVar37,*(ushort *)((long)puVar37 + 0x2c) + 1);
                  if (iVar19 != 0) goto LAB_0014bae0;
                  uVar12 = *(ushort *)((long)puVar37 + 0x2c);
                  *(ushort *)((long)puVar37 + 0x2c) = uVar12 + 1;
                  *(long **)(puVar37[7] + (ulong)uVar12 * 8) = plVar23 + 8;
                  *(uint *)(puVar37 + 5) = (uint)puVar37[5] | 0x10;
                  *(undefined2 *)((long)puVar37 + 0x1c) = 1;
                  uVar28 = 0;
                  plVar34 = plVar23 + 8;
                }
              }
              goto LAB_0014bcfc;
            }
            uVar20 = uVar20 | 8;
LAB_0014bf20:
            *(uint *)(puVar37 + 5) = uVar20;
          }
          else {
            sVar17 = *(short *)(*(long *)(param_3 + 8) + lVar35);
            *(uint *)(puVar37 + 5) = uVar20 | 1;
            if (sVar17 == -1) {
LAB_0014bf18:
              uVar20 = uVar20 | 0x1001;
              goto LAB_0014bf20;
            }
            if (!(sVar17 < 0 || iVar15 != 0)) {
              if ((uint)uVar9 == *(ushort *)(param_3 + 0x5e) - 1) {
                if (((*(byte *)(param_3 + 99) >> 3 & 1) == 0) &&
                   (((*(ushort *)(param_3 + 0x5e) != 1 || (*(char *)(param_3 + 0x62) == '\0')) ||
                    (uVar10 != 2)))) {
                  uVar20 = uVar20 | 0x10001;
                  goto LAB_0014bf20;
                }
                goto LAB_0014bf18;
              }
            }
          }
LAB_0014bcfc:
          uVar31 = (ulong)(uint)puVar37[5];
          sVar17 = *(short *)((long)puVar37 + 0x16);
          iVar19 = (int)sVar17;
          if (((uint)puVar37[5] >> 1 & 1) == 0) {
            lVar27 = plVar23[2];
            uVar12 = (short)puVar37[3] + 1;
            *(ushort *)(puVar37 + 3) = uVar12;
            if (((short)lVar27 < 1) && (-1 < *(short *)(*(long *)(param_3 + 8) + lVar35))) {
              sVar17 = (sVar17 + (short)lVar27) - (short)uVar28;
            }
            else {
              lVar27 = (ulong)uVar12 * 2;
              sVar1 = (sVar17 + *(short *)(*(long *)(param_3 + 0x10) + lVar27)) -
                      *(short *)(*(long *)(param_3 + 0x10) + lVar27 + -2);
              sVar17 = sVar1 + 10;
              if ((uVar10 & 0x100) == 0) {
                sVar17 = sVar1;
              }
            }
          }
          else {
            if (plVar36 == (long *)0x0) {
              iVar21 = iVar19;
              if (plVar34 != (long *)0x0) goto LAB_0014bd38;
            }
            else {
              sVar1 = sVar17 + (short)plVar36[2];
              sVar17 = sVar17 + -0x14;
              if ((short)plVar36[2] < 1) {
                sVar17 = sVar1;
              }
              iVar21 = (int)sVar17;
              if (plVar34 != (long *)0x0) {
LAB_0014bd38:
                sVar1 = sVar17 + -0x14;
                if ((short)plVar34[2] < 1) {
                  sVar1 = sVar17 + (short)plVar34[2];
                }
                iVar21 = (int)sVar1;
                if (plVar36 == (long *)0x0) goto LAB_0014bd80;
              }
              if (((0 < (short)plVar36[2]) && (plVar34 != (long *)0x0)) && (0 < (short)plVar34[2]))
              {
                iVar21 = (int)(short)((short)iVar21 + -0x14);
              }
            }
LAB_0014bd80:
            uVar20 = (uint)(plVar36 != (long *)0x0);
            if (plVar34 != (long *)0x0) {
              uVar20 = uVar20 + 1;
            }
            if (iVar21 < 10) {
              iVar21 = 10;
            }
            iVar19 = iVar19 - uVar20;
            iVar2 = (int)(short)iVar21;
            if (iVar19 < (short)iVar21) {
              iVar2 = iVar19;
            }
            sVar17 = (short)iVar2;
          }
          *(short *)((long)puVar37 + 0x16) = sVar17;
          uVar10 = *(ushort *)((long)puVar37 + 0x16);
          iVar19 = 0;
          iVar21 = (int)*(short *)(*(long *)(param_2 + 0x20) + 0x4a);
          if (iVar21 != 0) {
            iVar19 = (*(short *)(param_3 + 0x5c) * 0xf) / iVar21;
          }
          uVar25 = FUN_0011cfe0(sVar16,iVar19 + uVar10 + 1);
          if ((uVar31 & 0x140) == 0) {
            uVar18 = FUN_0011cfe0(uVar25,extraout_w8 + 0x10);
            *(undefined2 *)((long)puVar37 + 0x14) = uVar18;
            iVar19 = extraout_w8_00;
          }
          else {
            *(short *)((long)puVar37 + 0x14) = (short)uVar25;
            iVar19 = extraout_w8;
          }
          uVar28 = (uVar28 & 0xffff) + iVar15;
          sVar17 = (short)uVar28;
          *(short *)((long)puVar37 + 0x14) = sVar17 + *(short *)((long)puVar37 + 0x14);
          uVar25 = param_1[1];
          *(short *)((long)puVar37 + 0x16) = (short)iVar19 + sVar17;
          FUN_0011e500(uVar25,puVar37,uVar14);
          iVar19 = FUN_00127ff8(param_1,puVar37);
          if (((uint)puVar37[5] & 2) != 0) {
            uVar10 = uVar13;
          }
          *(ushort *)((long)puVar37 + 0x16) = uVar10;
          if ((((uint)puVar37[5] >> 4 & 1) == 0) &&
             ((ushort)puVar37[3] < *(ushort *)(param_3 + 0x60))) {
            FUN_0014b8e8(param_1,param_2,param_3,uVar28 & 0xffff);
          }
          *(ushort *)((long)puVar37 + 0x16) = uVar13;
        }
        else {
          lVar27 = *plVar23;
          if ((*(uint *)(lVar27 + 4) >> 0xb & 1) == 0) {
            if (*(int **)(lVar27 + 0x20) == (int *)0x0) {
              uVar28 = 0;
            }
            else {
              iVar19 = **(int **)(lVar27 + 0x20);
              uVar28 = 0;
              if (iVar19 != 0) {
                sVar17 = FUN_0011b4a4((long)iVar19);
                uVar28 = (uint)sVar17;
              }
            }
          }
          else {
            uVar28 = 0x2e;
            for (lVar26 = 0; (int)lVar26 < (int)(uVar12 - 1); lVar26 = lVar26 + 1) {
              plVar32 = *(long **)(uVar31 + lVar26 * 8);
              if ((plVar32 != (long *)0x0) && (*plVar32 == lVar27)) {
                uVar28 = 0;
              }
            }
          }
          if (-1 < *(char *)(param_3 + 99)) {
LAB_0014bcec:
            *(uint *)(puVar37 + 5) = (uint)puVar37[5] | 4;
            goto LAB_0014bcfc;
          }
          sVar17 = FUN_00123288(uVar28);
          iVar19 = 0;
          if ((int)((int)sVar16 + uVar28) <=
              (int)*(short *)(*(long *)(param_3 + 0x10) + lVar35) + (int)sVar17 + 10)
          goto LAB_0014bcec;
        }
      }
      plVar23 = (long *)FUN_0014b544(auStack_70);
    }
    *puVar37 = uVar22;
    *(undefined2 *)((long)puVar37 + 0x1a) = uVar5;
    *(undefined2 *)((long)puVar37 + 0x1c) = uVar6;
    *(ushort *)((long)puVar37 + 0x2e) = uVar7;
    *(uint *)(puVar37 + 5) = uVar3;
    *(ushort *)((long)puVar37 + 0x16) = uVar13;
    *(ushort *)(puVar37 + 3) = uVar9;
    *(ushort *)((long)puVar37 + 0x2c) = uVar8;
    if ((((uint)uVar9 == (uint)uVar7) && (uVar9 + 1 < (uint)*(ushort *)(param_3 + 0x5e))) &&
       (((*(byte *)(param_3 + 99) >> 6 & 1) == 0 &&
        ((((*(ushort *)(lVar30 + 0x5c) >> 0xe & 1) == 0 &&
          (lVar35 = (uVar33 + 1) * 2, 0x29 < *(short *)(*(long *)(param_3 + 0x10) + lVar35))) &&
         (iVar19 = FUN_00127f68(lVar30,puVar37,uVar8 + 1), iVar19 == 0)))))) {
      *(short *)(puVar37 + 3) = (short)puVar37[3] + 1;
      *(short *)((long)puVar37 + 0x2e) = *(short *)((long)puVar37 + 0x2e) + 1;
      uVar7 = *(ushort *)((long)puVar37 + 0x2c);
      *(ushort *)((long)puVar37 + 0x2c) = uVar7 + 1;
      *(undefined8 *)(puVar37[7] + (ulong)uVar7 * 8) = 0;
      *(uint *)(puVar37 + 5) = (uint)puVar37[5] | 0x8000;
      uVar7 = *(short *)(*(long *)(param_3 + 0x10) + lVar35 + -2) -
              *(short *)(*(long *)(param_3 + 0x10) + lVar35);
      *(ushort *)((long)puVar37 + 0x16) = *(short *)((long)puVar37 + 0x16) - uVar7;
      FUN_0014b8e8(param_1,param_2,param_3,(uint)uVar7 + iVar15 + 5);
      *(ushort *)(puVar37 + 3) = uVar9;
      *(ushort *)((long)puVar37 + 0x16) = uVar13;
      *(uint *)(puVar37 + 5) = uVar3;
      *(ushort *)((long)puVar37 + 0x2e) = uVar9;
    }
  }
  else {
    iVar19 = 7;
  }
  return iVar19;
}

