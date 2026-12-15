// 功能：功能未能确认；可见将 0 写入 DAT_00526cd0 的操作。
// rea decompile_all
// name: FUN_004c5df8
// address: 0x4c5df8
// body: available
// range: 0x4c5df8-0x4c640f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_004c5df8(long param_1,char *param_2,char *param_3,undefined8 *param_4)

{
  long lVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  long lVar5;
  bool bVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  byte *pbVar11;
  byte *pbVar12;
  long lVar13;
  long lVar14;
  int *piVar15;
  uint extraout_w1;
  byte *pbVar16;
  uint *puVar17;
  long *plVar18;
  byte *pbVar19;
  uint uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 extraout_x8;
  byte *pbVar24;
  undefined8 *puVar25;
  char *pcVar26;
  undefined *puVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  int iVar31;
  ulong uVar32;
  undefined8 *puVar33;
  undefined8 *puVar34;
  long alStack_9b0 [128];
  byte local_528 [1320];
  
  pbVar24 = (byte *)0x0;
  iVar8 = *(int *)(param_4 + 3);
  puVar34 = (undefined8 *)*param_4;
  lVar1 = param_4[1];
  FUN_00401980(local_528,0,0x528);
  uVar7 = FUN_00401240(param_2);
  if (*param_2 == '^') {
    param_2 = param_2 + 1;
    pbVar24 = (byte *)(param_2 + uVar7);
  }
  cVar2 = *param_2;
  uVar28 = 0;
  lVar5 = -((ulong)(uVar7 + 1) + 0x1e & 0x1fffffff0);
  if (cVar2 == '!') {
    param_2 = param_2 + 1;
  }
  pbVar16 = local_528;
  pbVar11 = (byte *)FUN_00401080((long)alStack_9b0 + lVar5 + 0x400,param_2);
  pbVar12 = pbVar11;
  if ((*pbVar11 - 0x2b & 0xfd) == 0) {
    pbVar12 = pbVar11 + 1;
  }
  for (; (*pbVar12 != 0 && (uVar28 != 0x20)); uVar28 = uVar28 + 1) {
    *pbVar16 = *pbVar12;
    pbVar19 = pbVar12 + 1;
    *(int *)(pbVar16 + 8) = 1 << (ulong)(uVar28 & 0x1f);
    puVar33 = puVar34;
    if (pbVar12[1] == 0x3a) {
      iVar31 = iVar8;
      if (iVar8 < 0) {
        iVar31 = iVar8 + 8;
        puVar25 = (undefined8 *)(lVar1 + iVar8);
        iVar8 = iVar31;
        if (0 < iVar31) goto LAB_004c5ef0;
      }
      else {
LAB_004c5ef0:
        puVar33 = (undefined8 *)((long)puVar34 + 0xfU & 0xfffffffffffffff8);
        puVar25 = puVar34;
        iVar8 = iVar31;
      }
      bVar3 = pbVar12[2];
      *(undefined8 *)(pbVar16 + 0x18) = *puVar25;
      if ((byte)(bVar3 - 0x2a) < 2) {
        *(uint *)(pbVar16 + 4) = (bVar3 == 0x2b) + 1;
        FUN_004ca09c(pbVar12 + 2,pbVar12 + 3);
      }
      do {
        pbVar19 = pbVar19 + 1;
      } while (*pbVar19 == 0x3a);
    }
    pbVar12 = pbVar19;
    pbVar16 = pbVar16 + 0x28;
    puVar34 = puVar33;
  }
  if (param_3 == (char *)0x0) {
    puVar27 = &UNK_004ce090;
  }
  else {
    uVar32 = 1;
    for (pcVar26 = param_3; *pcVar26 != '\0'; pcVar26 = pcVar26 + lVar13 + 3) {
      uVar32 = (ulong)((int)uVar32 + 1);
      lVar13 = FUN_00401240(pcVar26);
    }
    lVar13 = -(uVar32 * 0x20 + 0x1e & 0x3ffffffff0);
    plVar18 = (long *)((long)alStack_9b0 + lVar13 + lVar5 + 0x400);
    FUN_00401980((long)alStack_9b0 + lVar13 + lVar5 + 0x400,0);
    puVar33 = (undefined8 *)((long)alStack_9b0 + lVar13 + lVar5 + 0x400);
    while (uVar7 = (int)uVar32 - 1, uVar32 = (ulong)uVar7, uVar7 != 0) {
      *puVar33 = param_3;
      lVar14 = FUN_00401240(param_3);
      *(uint *)(puVar33 + 1) = (uint)(byte)param_3[lVar14 + 1];
      *(uint *)(puVar33 + 3) = (uint)(byte)param_3[lVar14 + 2];
      param_3 = param_3 + lVar14 + 3;
      puVar33 = puVar33 + 4;
    }
    for (; puVar27 = (undefined *)((long)alStack_9b0 + lVar13 + lVar5 + 0x400), *plVar18 != 0;
        plVar18 = plVar18 + 4) {
      if (plVar18[2] == 0) {
        for (pbVar16 = local_528; *pbVar16 != 0; pbVar16 = pbVar16 + 0x28) {
          if ((uint)*pbVar16 == *(uint *)(plVar18 + 3)) goto LAB_004c6078;
        }
        puVar27 = (undefined *)((long)alStack_9b0 + lVar13 + lVar5 + 0x400);
        if (uVar28 == 0x20) break;
        *pbVar16 = (byte)plVar18[3];
        *(int *)(pbVar16 + 8) = 1 << (ulong)(uVar28 & 0x1f);
        if ((int)plVar18[1] != 0) {
          if (iVar8 < 0) {
            iVar31 = iVar8 + 8;
            puVar33 = (undefined8 *)(lVar1 + iVar8);
            iVar8 = iVar31;
            if (0 < iVar31) goto LAB_004c6060;
          }
          else {
            iVar31 = iVar8;
LAB_004c6060:
            puVar33 = puVar34;
            puVar34 = (undefined8 *)((long)puVar34 + 0xfU & 0xfffffffffffffff8);
            iVar8 = iVar31;
          }
          *(undefined8 *)(pbVar16 + 0x18) = *puVar33;
        }
        uVar28 = uVar28 + 1;
      }
LAB_004c6078:
    }
  }
  uVar29 = 0xffffffff;
  uVar30 = 0;
  uVar28 = 0;
  uVar7 = 0;
  if (pbVar24 != (byte *)0x0) {
    uVar21 = 0x3a;
    uVar22 = 2;
    uVar23 = 1;
    while( true ) {
      bVar3 = *pbVar24;
      uVar9 = (uint)bVar3;
      if (bVar3 == 0) break;
      pbVar16 = pbVar24;
      if (bVar3 != 0x3a) {
        bVar4 = pbVar24[1];
        uVar20 = (uint)bVar4;
        if (bVar3 == 0x3f) {
          if (bVar4 - 0x30 < 10) {
            uVar29 = bVar4 - 0x30;
            uVar9 = uVar30;
LAB_004c60f0:
            pbVar16 = pbVar24 + 1;
            uVar30 = uVar9;
          }
        }
        else if (bVar3 == 0x2d) {
          uVar9 = bVar4 - 0x30;
          if (uVar9 < 10) goto LAB_004c60f0;
        }
        else {
          pbVar12 = local_528;
          if (bVar3 == 0x3d) {
            uVar29 = bVar4 - 0x30;
            pbVar16 = pbVar24 + 1;
            uVar30 = uVar29;
          }
          else {
            for (; *pbVar12 != 0; pbVar12 = pbVar12 + 0x28) {
              if (bVar3 == *pbVar12) goto LAB_004c6134;
            }
            uVar20 = (uint)bVar4;
            FUN_004a50f4("NO OPT %c!");
            uVar23 = extraout_x8;
            uVar9 = extraout_w1;
LAB_004c6134:
            pbVar16 = pbVar24 + 1;
            if (uVar20 == 0x3a) {
              if (pbVar24[2] != 0x3a) goto LAB_004c6174;
              *(int *)(pbVar12 + 4) = (int)uVar23;
              pbVar16 = pbVar24;
            }
            else if ((uVar20 == 0x2b) && (pbVar24[2] == 0x3a || pbVar24[2] == 0)) {
              *(int *)(pbVar12 + 4) = (int)uVar22;
            }
            else {
LAB_004c6174:
              if (uVar20 == 0x3a || uVar20 == 0) {
                uVar28 = uVar28 | *(uint *)(pbVar12 + 8);
                pbVar16 = pbVar24;
              }
              else if ((uVar20 == 0x2d) && (pbVar24[2] == 0x3a || pbVar24[2] == 0)) {
                uVar7 = uVar7 | *(uint *)(pbVar12 + 8);
                *(uint *)(pbVar12 + 0x10) = *(uint *)(pbVar12 + 0x10) | *(uint *)(pbVar12 + 8);
              }
              else {
                if (uVar20 == uVar9) {
                  if (iVar8 < 0) {
                    iVar31 = iVar8 + 8;
                    puVar33 = (undefined8 *)(lVar1 + iVar8);
                    iVar8 = iVar31;
                    if (0 < iVar31) goto LAB_004c61ec;
                  }
                  else {
                    iVar31 = iVar8;
LAB_004c61ec:
                    puVar33 = puVar34;
                    puVar34 = (undefined8 *)((long)puVar34 + 0xfU & 0xfffffffffffffff8);
                    iVar8 = iVar31;
                  }
                  *(undefined8 *)(pbVar12 + 0x20) = *puVar33;
                  pbVar24 = pbVar16;
                }
                puVar17 = (uint *)(pbVar12 + 8);
                pbVar16 = pbVar24;
                while( true ) {
                  bVar3 = pbVar16[1];
                  if (bVar3 == 0 || (uint)bVar3 == (uint)uVar21) break;
                  if (bVar3 == 0x3f) {
                    puVar17 = (uint *)(pbVar12 + 0x14);
                  }
                  else {
                    pbVar24 = local_528;
                    if (bVar3 == 0x2d) {
                      bVar6 = puVar17 == (uint *)(pbVar12 + 0xc);
                      puVar17 = (uint *)(pbVar12 + 0xc);
                      if (bVar6) {
                        puVar17 = (uint *)(pbVar12 + 0x10);
                      }
                    }
                    else {
                      for (; *pbVar24 != 0; pbVar24 = pbVar24 + 0x28) {
                        if (bVar3 == *pbVar24) {
                          *puVar17 = *puVar17 | *(uint *)(pbVar24 + 8);
                          break;
                        }
                      }
                    }
                  }
                  pbVar16 = pbVar16 + 1;
                }
              }
            }
          }
        }
      }
      pbVar24 = pbVar16 + 1;
    }
  }
  DAT_00526cd0 = 0;
  iVar8 = FUN_004a3e60(param_1 + 8);
  while (uVar9 = FUN_0045ad10(iVar8 + 1,param_1,pbVar11,puVar27,0), uVar9 != 0xffffffff) {
    for (pbVar24 = local_528; (uVar9 & 0xff) != (uint)*pbVar24; pbVar24 = pbVar24 + 0x28) {
      if (*pbVar24 == 0) goto LAB_004c63d8;
    }
    if ((uVar7 & *(uint *)(pbVar24 + 0x10)) != 0) goto LAB_004c63d8;
    uVar9 = *(uint *)(pbVar24 + 8) & *(uint *)(pbVar24 + 0xc);
    piVar15 = *(int **)(pbVar24 + 0x20);
    uVar7 = uVar9 ^ (*(uint *)(pbVar24 + 8) ^ uVar9 |
                    (*(uint *)(pbVar24 + 0xc) ^ uVar9 ^ 0xffffffff) & uVar7);
    if (piVar15 != (int *)0x0) {
      *piVar15 = *piVar15 + 1;
    }
    if (DAT_00529cb0 != 0) {
      if (*(int *)(pbVar24 + 4) == 1) {
        FUN_004a4bc4(*(undefined8 *)(pbVar24 + 0x18),DAT_00529cb0);
      }
      else {
        plVar18 = *(long **)(pbVar24 + 0x18);
        if (*(int *)(pbVar24 + 4) == 2) {
          uVar10 = FUN_004cb270();
          *(undefined4 *)plVar18 = uVar10;
        }
        else if (plVar18 != (long *)0x0) {
          *plVar18 = DAT_00529cb0;
        }
      }
    }
  }
  for (pbVar24 = local_528; *pbVar24 != 0; pbVar24 = pbVar24 + 0x28) {
    if (((*(uint *)(pbVar24 + 0x14) != 0) && ((uVar7 & *(uint *)(pbVar24 + 8)) != 0)) &&
       ((uVar7 & *(uint *)(pbVar24 + 0x14)) == 0)) goto LAB_004c63d8;
  }
  if (((uVar28 == 0) || ((uVar7 & uVar28) != 0)) &&
     ((iVar8 = (iVar8 + 1) - DAT_00526cd0, (int)uVar30 <= iVar8 &&
      ((int)uVar29 < 0 || iVar8 <= (int)uVar29)))) {
    DAT_00529f0c = uVar7;
  }
  else {
LAB_004c63d8:
    if (cVar2 != '!') {
      FUN_004a3edc();
    }
    uVar7 = 0xffffffff;
  }
  return uVar7;
}

