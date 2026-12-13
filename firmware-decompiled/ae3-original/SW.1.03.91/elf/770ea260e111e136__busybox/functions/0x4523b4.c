// 功能：功能未能确认；函数体调用了 FUN_004522dc。
// rea decompile_all
// name: FUN_004523b4
// address: 0x4523b4
// body: available
// range: 0x4523b4-0x452a67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004523b4(uint *param_1)

{
  byte *pbVar1;
  uint *puVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  undefined8 uVar14;
  long lVar15;
  uint *puVar16;
  uint *puVar17;
  ulong uVar18;
  int iVar19;
  ulong uVar20;
  int unaff_w20;
  long lVar21;
  long lVar22;
  ulong uVar23;
  int aiStack_658 [22];
  byte local_600 [255];
  byte abStack_501 [257];
  undefined4 local_400;
  
  puVar2 = param_1 + 0x116;
  lVar21 = *(long *)(param_1 + 0x10);
  iVar5 = FUN_004522dc(param_1,0x18);
  iVar6 = FUN_004522dc(param_1,0x18);
  uVar7 = FUN_004522dc(param_1,0x20);
  param_1[0xd] = uVar7;
  if (iVar5 == 0x177245 && iVar6 == 0x385090) {
    uVar14 = 0xffffffff;
  }
  else if (iVar5 == 0x314159 && iVar6 == 0x265359) {
    iVar5 = FUN_004522dc(param_1,1);
    if (iVar5 == 0) {
      uVar7 = FUN_004522dc(param_1,0x18);
      if (uVar7 <= param_1[0x12]) {
        uVar8 = FUN_004522dc(param_1,0x10);
        iVar5 = 0;
        uVar10 = 0;
        do {
          if ((uVar8 >> 0xf & 1) != 0) {
            uVar9 = FUN_004522dc(param_1,0x10);
            while( true ) {
              if ((uVar9 >> 0xf & 1) != 0) {
                local_600[iVar5] = (byte)uVar10;
                iVar5 = iVar5 + 1;
              }
              uVar9 = uVar9 << 1;
              if ((uVar10 + 1 & 0xf) == 0) break;
              uVar10 = uVar10 + 1;
            }
            uVar10 = uVar10 - 0xf;
          }
          uVar10 = uVar10 + 0x10;
          uVar8 = uVar8 << 1;
        } while ((int)uVar10 < 0x100);
        uVar10 = FUN_004522dc(param_1,3);
        if (uVar10 - 2 < 5) {
          for (lVar15 = 0; (int)lVar15 < (int)uVar10; lVar15 = lVar15 + 1) {
            abStack_501[lVar15 + 1] = (byte)lVar15;
          }
          iVar6 = FUN_004522dc(param_1,0xf);
          if (iVar6 != 0) {
            for (lVar15 = 0; (int)lVar15 < iVar6; lVar15 = lVar15 + 1) {
              uVar8 = 0;
              while (iVar11 = FUN_004522dc(param_1,1), iVar11 != 0) {
                if (uVar8 == uVar10) goto LAB_0045246c;
                uVar8 = uVar8 + 1;
              }
              abStack_501[1] = abStack_501[(long)(int)uVar8 + 1];
              for (lVar22 = (long)(int)(uVar8 - 1); (int)lVar22 != -1; lVar22 = lVar22 + -1) {
                abStack_501[lVar22 + 2] = abStack_501[lVar22 + 1];
              }
              *(byte *)((long)puVar2 + lVar15) = abStack_501[1];
            }
            puVar17 = param_1 + 0x2115;
            iVar11 = iVar5 + 2;
            puVar16 = puVar17 + (ulong)uVar10 * 0x12d;
            for (; puVar16 != puVar17; puVar17 = puVar17 + 0x12d) {
              iVar12 = FUN_004522dc(param_1,5);
              uVar8 = iVar12 - 1;
              lVar15 = 0;
              do {
                while( true ) {
                  if (0x13 < uVar8) goto LAB_0045246c;
                  iVar12 = FUN_004522dc(param_1,2);
                  if (iVar12 < 2) break;
                  uVar8 = uVar8 + ((iVar12 + 1U & 2) - 1);
                }
                *param_1 = *param_1 + 1;
                abStack_501[lVar15 + 0x101] = (char)uVar8 + 1;
                lVar15 = lVar15 + 1;
              } while ((int)lVar15 < iVar11);
              uVar23 = (ulong)(byte)local_400;
              lVar15 = 1;
              uVar18 = uVar23;
              do {
                bVar3 = abStack_501[lVar15 + 0x101];
                if ((uint)uVar18 < (uint)bVar3) {
                  uVar18 = (ulong)(uint)bVar3;
                }
                else if ((uint)bVar3 < (uint)uVar23) {
                  uVar23 = (ulong)bVar3;
                }
                lVar15 = lVar15 + 1;
              } while ((int)lVar15 < iVar11);
              iVar12 = 0;
              puVar17[300] = (uint)uVar23;
              uVar8 = (uint)uVar18;
              puVar17[0x12d] = uVar8;
              for (uVar20 = uVar23; (int)(uint)uVar20 <= (int)uVar8; uVar20 = uVar20 + 1) {
                puVar17[uVar20] = 0;
                lVar15 = 0;
                aiStack_658[uVar20] = 0;
                do {
                  if ((uint)abStack_501[lVar15 + 0x101] == (uint)uVar20) {
                    lVar22 = (long)iVar12;
                    iVar12 = iVar12 + 1;
                    puVar17[lVar22 + 0x2a] = (uint)lVar15;
                  }
                  lVar15 = lVar15 + 1;
                } while ((int)lVar15 < iVar11);
              }
              lVar15 = 0;
              do {
                lVar22 = lVar15 + 0x101;
                lVar15 = lVar15 + 1;
                aiStack_658[abStack_501[lVar22]] = aiStack_658[abStack_501[lVar22]] + 1;
              } while ((int)lVar15 < iVar11);
              iVar19 = 0;
              iVar12 = 0;
              for (uVar20 = uVar23; (int)uVar20 < (int)uVar8; uVar20 = uVar20 + 1) {
                iVar12 = aiStack_658[uVar20] + iVar12;
                iVar19 = iVar19 + aiStack_658[uVar20];
                puVar17[uVar20] = (iVar12 << (ulong)(uVar8 - (int)uVar20 & 0x1f)) - 1;
                iVar12 = iVar12 * 2;
                puVar17[uVar20 + 0x16] = iVar12 - iVar19;
              }
              puVar17[uVar18] = aiStack_658[uVar18] + -1 + iVar12;
              puVar17[uVar18 + 1] = 0x7fffffff;
              puVar17[uVar23 + 0x15] = 0;
            }
            lVar15 = 0;
            do {
              pbVar1 = abStack_501 + lVar15 * 4 + 0x101;
              pbVar1[0] = 0;
              pbVar1[1] = 0;
              pbVar1[2] = 0;
              pbVar1[3] = 0;
              abStack_501[lVar15 + 1] = (byte)lVar15;
              lVar15 = lVar15 + 1;
            } while (lVar15 != 0x100);
            uVar9 = 0;
            uVar8 = 0;
            for (puVar17 = puVar2;
                ((int)puVar17 - (int)puVar2 < iVar6 &&
                (uVar23 = (ulong)(byte)*puVar17, (int)(uint)(byte)*puVar17 < (int)uVar10));
                puVar17 = (uint *)((long)puVar17 + 1)) {
              iVar11 = 0x31;
LAB_004525d0:
              do {
                uVar13 = param_1[uVar23 * 0x12d + 0x2242];
                uVar4 = *param_1 - uVar13;
                if ((int)uVar4 < 0) {
                  uVar13 = param_1[5];
                  if (uVar13 != param_1[4]) {
                    param_1[5] = uVar13 + 1;
                    bVar3 = *(byte *)(*(long *)(param_1 + 6) + (long)(int)uVar13);
                    *param_1 = *param_1 + 8;
                    param_1[1] = (uint)bVar3 | param_1[1] << 8;
                    goto LAB_004525d0;
                  }
                  uVar13 = FUN_004522dc(param_1);
                }
                else {
                  *param_1 = uVar4;
                  uVar13 = param_1[1] >> (ulong)(uVar4 & 0x1f) & (1 << (ulong)(uVar13 & 0x1f)) - 1U;
                }
                uVar20 = (ulong)param_1[uVar23 * 0x12d + 0x2241];
                uVar18 = -(ulong)(param_1[uVar23 * 0x12d + 0x2241] >> 0x1f) & 0xfffffffc00000000 |
                         uVar20 << 2;
                while( true ) {
                  if ((int)uVar13 <= *(int *)((long)param_1 + uVar18 + uVar23 * 0x4b4 + 0x8454))
                  break;
                  uVar20 = (ulong)((int)uVar20 + 1);
                  uVar18 = uVar18 + 4;
                }
                uVar4 = param_1[uVar23 * 0x12d + 0x2242] - (int)uVar20;
                if ((int)uVar4 < 0) goto LAB_0045246c;
                *param_1 = *param_1 + uVar4;
                uVar13 = ((int)uVar13 >> (uVar4 & 0x1f)) -
                         *(int *)((long)param_1 + uVar18 + uVar23 * 0x4b4 + 0x84a8);
                if (0x101 < uVar13) goto LAB_0045246c;
                uVar13 = param_1[uVar23 * 0x12d + (long)(int)uVar13 + 0x213f];
                if (1 < uVar13) {
                  if (uVar9 != 0) {
                    uVar9 = uVar8 + unaff_w20;
                    if (param_1[0x12] < uVar9) goto LAB_0045246c;
                    bVar3 = local_600[abStack_501[1]];
                    lVar15 = (ulong)bVar3 * 4;
                    *(int *)(abStack_501 + lVar15 + 0x101) =
                         *(int *)(abStack_501 + lVar15 + 0x101) + unaff_w20;
                    while( true ) {
                      uVar8 = uVar9 - unaff_w20;
                      unaff_w20 = unaff_w20 + -1;
                      if (unaff_w20 < 0) break;
                      *(uint *)(lVar21 + (ulong)uVar8 * 4) = (uint)bVar3;
                    }
                  }
                  if (iVar5 < (int)uVar13) {
                    lVar15 = 0;
                    iVar5 = 0;
                    do {
                      iVar6 = *(int *)(abStack_501 + lVar15 * 4 + 0x101);
                      *(int *)(abStack_501 + lVar15 * 4 + 0x101) = iVar5;
                      lVar15 = lVar15 + 1;
                      iVar5 = iVar5 + iVar6;
                    } while (lVar15 != 0x100);
                    for (lVar15 = 0; (uint)lVar15 < uVar8; lVar15 = lVar15 + 1) {
                      lVar22 = ((ulong)*(uint *)(lVar21 + lVar15 * 4) & 0xff) * 4;
                      uVar10 = *(uint *)(abStack_501 + lVar22 + 0x101);
                      uVar23 = -(ulong)(uVar10 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar10 << 2;
                      *(uint *)(abStack_501 + lVar22 + 0x101) = uVar10 + 1;
                      *(uint *)(lVar21 + uVar23) = *(uint *)(lVar21 + uVar23) | (uint)lVar15 << 8;
                    }
                    if (uVar8 == 0) {
LAB_00452a18:
                      param_1[0xb] = uVar8;
                      return 0;
                    }
                    if (uVar7 < uVar8) {
                      uVar7 = *(uint *)(lVar21 + (ulong)uVar7 * 4);
                      param_1[0xc] = uVar7 & 0xff;
                      param_1[9] = uVar7 >> 8;
                      param_1[10] = 5;
                      goto LAB_00452a18;
                    }
                  }
                  else if (uVar8 < param_1[0x12]) {
                    lVar15 = (long)(int)(uVar13 - 1);
                    bVar3 = abStack_501[lVar15 + 1];
                    do {
                      abStack_501[lVar15 + 1] = abStack_501[lVar15];
                      lVar15 = lVar15 + -1;
                    } while ((int)lVar15 != 0);
                    abStack_501[1] = bVar3;
                    bVar3 = local_600[(int)(uint)bVar3];
                    *(uint *)(lVar21 + (ulong)uVar8 * 4) = (uint)bVar3;
                    uVar8 = uVar8 + 1;
                    lVar15 = (ulong)bVar3 * 4;
                    *(int *)(abStack_501 + lVar15 + 0x101) =
                         *(int *)(abStack_501 + lVar15 + 0x101) + 1;
                    uVar9 = 0;
                    goto LAB_004528dc;
                  }
                  goto LAB_0045246c;
                }
                if (uVar9 == 0) {
                  uVar9 = 1;
                  unaff_w20 = 0;
                }
                unaff_w20 = (uVar9 << (ulong)(uVar13 & 0x1f)) + unaff_w20;
                if (uVar9 < param_1[0x12]) {
                  uVar9 = uVar9 << 1;
                }
LAB_004528dc:
                iVar11 = iVar11 + -1;
              } while (-1 < iVar11);
            }
          }
        }
      }
LAB_0045246c:
      uVar14 = 0xfffffffb;
    }
    else {
      uVar14 = 0xfffffff9;
    }
  }
  else {
    uVar14 = 0xfffffffe;
  }
  return uVar14;
}

