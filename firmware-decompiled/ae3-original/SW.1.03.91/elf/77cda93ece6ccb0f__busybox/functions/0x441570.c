// 功能：功能未能确认；根据 bVar22 分派处理分支。
// rea decompile_all
// name: FUN_00441570
// address: 0x441570
// body: available
// range: 0x441570-0x4415db inclusive
// range: 0x4415e0-0x44164b inclusive
// range: 0x441650-0x441813 inclusive
// range: 0x441818-0x44188b inclusive
// range: 0x441890-0x4429cb inclusive
// range: 0x4429d0-0x442a9b inclusive
// range: 0x442aa0-0x44323f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00441570(byte *param_1,long param_2,byte *param_3,uint *param_4,char *param_5,long param_6)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  bool bVar6;
  byte bVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  byte *pbVar12;
  long lVar13;
  char cVar14;
  uint uVar15;
  int iVar16;
  undefined8 uVar17;
  bool bVar18;
  long lVar19;
  undefined1 *puVar20;
  char *pcVar21;
  byte bVar22;
  ulong uVar23;
  long lVar24;
  byte bVar25;
  long lVar26;
  uint uVar27;
  int iVar28;
  byte *pbVar29;
  int iVar30;
  ulong uVar31;
  char *local_68;
  char local_3c [4];
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  lVar11 = *(long *)(param_6 + 0x10);
  uVar8 = param_4[2];
  local_68 = *(char **)(param_4 + 0xc);
  if ((int)uVar8 < 0xd) {
    if (uVar8 == 0) {
      uVar8 = 0xc;
    }
  }
  else {
    uVar8 = uVar8 - 0xc;
  }
  bVar7 = *param_3;
  if (bVar7 == 0) {
    lVar26 = 0;
  }
  else {
    lVar26 = 0;
    do {
      if (bVar7 == 0x25) {
        bVar6 = false;
        bVar5 = false;
        bVar7 = 0;
LAB_0044161c:
        bVar25 = bVar7;
        param_3 = param_3 + 1;
        bVar7 = *param_3;
joined_r0x00441624:
        if (bVar7 != 0x30) {
          uVar27 = (uint)bVar7;
          if (bVar7 < 0x31) {
            if (uVar27 == 0x23) goto code_r0x00441634;
            if (uVar27 != 0x2d) goto LAB_00441668;
          }
          else if (uVar27 == 0x5e) {
            bVar5 = true;
            bVar7 = bVar25;
          }
          else if (uVar27 != 0x5f) {
LAB_00441668:
            iVar30 = -1;
            if (uVar27 - 0x30 < 10) {
              iVar30 = 0;
              do {
                if ((iVar30 < 0xccccccd) && ((iVar30 != 0xccccccc || (*param_3 < 0x38)))) {
                  iVar30 = (*param_3 - 0x30) + iVar30 * 10;
                  bVar7 = param_3[1];
                }
                else {
                  iVar30 = 0x7fffffff;
                  bVar7 = param_3[1];
                }
                param_3 = param_3 + 1;
              } while (bVar7 - 0x30 < 10);
            }
            iVar10 = iVar30;
            pbVar12 = param_1;
            if ((bVar7 == 0x45) || (bVar7 == 0x4f)) {
              bVar22 = param_3[1];
              param_3 = param_3 + 1;
              switch(bVar22) {
              case 0:
                goto switchD_0044183c_caseD_0;
              case 0x43:
                if ((bVar7 != 0x45) || (lVar19 = FUN_00443478(param_4,lVar11), lVar19 == 0))
                goto LAB_00442430;
                lVar13 = *(long *)(lVar19 + 0x20);
                iVar9 = FUN_00401240(lVar13);
                iVar30 = iVar30 - iVar9;
                iVar10 = iVar30;
                if (iVar30 < 0) {
                  iVar10 = 0;
                }
                uVar31 = (ulong)(iVar10 + iVar9);
                if ((ulong)(param_2 - lVar26) <= uVar31) {
                  return 0;
                }
                if (param_1 != (byte *)0x0) {
                  if (0 < iVar30) {
                    if (bVar25 == 0x30) {
                      pbVar12 = param_1 + iVar30;
                      FUN_00401980(param_1,0x30);
                      lVar13 = *(long *)(lVar19 + 0x20);
                    }
                    else {
                      pbVar12 = param_1 + iVar30;
                      FUN_00401980(param_1,0x20);
                      lVar13 = *(long *)(lVar19 + 0x20);
                    }
                  }
                  if (!bVar5) {
                    param_1 = pbVar12 + iVar9;
                    FUN_00401d00(pbVar12,lVar13,(long)iVar9);
                  }
                  else {
                    lVar24 = (long)iVar9;
                    param_1 = pbVar12;
                    lVar19 = lVar24;
                    if (lVar24 != 0) {
                      do {
                        lVar19 = lVar19 + -1;
                        pbVar12[lVar19] =
                             (byte)*(undefined4 *)
                                    (*(long *)(param_6 + 0x78) +
                                    (ulong)*(byte *)(lVar13 + lVar19) * 4);
                      } while (lVar19 != 0);
                      param_1 = pbVar12 + lVar24;
                    }
                  }
                }
                goto LAB_004417e8;
              case 0x47:
              case 0x56:
              case 0x67:
                if (bVar7 != 0x45) goto LAB_00442144;
                break;
              case 0x48:
                if (bVar7 != 0x45) goto LAB_00442294;
                break;
              case 0x49:
                if (bVar7 != 0x45) goto LAB_004424a4;
                break;
              case 0x4d:
                if (bVar7 != 0x45) goto LAB_004422c0;
                break;
              case 0x50:
                goto switchD_00441854_caseD_50;
              case 0x52:
                goto switchD_0044183c_caseD_52;
              case 0x53:
                if (bVar7 != 0x45) goto LAB_004420e8;
                break;
              case 0x54:
                goto switchD_00441854_caseD_54;
              case 0x55:
                if (bVar7 != 0x45) goto LAB_004424d0;
                break;
              case 0x57:
                if (bVar7 != 0x45) goto LAB_00442520;
                break;
              case 0x58:
                if (bVar7 != 0x4f) {
                  if ((bVar7 != 0x45) || (pcVar21 = *(char **)(lVar11 + 0x1c8), *pcVar21 == '\0'))
                  goto switchD_00441854_caseD_58;
                  goto LAB_00441998;
                }
                break;
              case 0x59:
                if (bVar7 == 0x45) {
                  lVar19 = FUN_00443478(param_4,lVar11);
                  if (lVar19 != 0) {
                    pcVar21 = *(char **)(lVar19 + 0x28);
                    goto LAB_00441998;
                  }
                }
                else if (bVar7 == 0x4f) goto LAB_00442bac;
LAB_0044233c:
                if (iVar30 < 1) {
                  iVar10 = 1;
                }
                uVar31 = (ulong)(param_4[5] + 0x76c);
                goto LAB_00442350;
              case 0x5a:
                goto switchD_00441854_caseD_5a;
              case 0x62:
              case 0x68:
                if (bVar6) {
                  bVar5 = true;
                }
                else if (bVar7 == 0) goto LAB_00441c60;
LAB_00442bac:
                bVar22 = *param_3;
                goto LAB_00441744;
              case 99:
                if (bVar7 != 0x4f) {
                  if ((bVar7 != 0x45) || (pcVar21 = *(char **)(lVar11 + 0x1c0), *pcVar21 == '\0'))
                  goto switchD_00441854_caseD_63;
                  goto LAB_00441998;
                }
                break;
              case 100:
                if (bVar7 != 0x45) goto LAB_00442368;
                break;
              case 0x65:
                if (bVar7 != 0x45) goto LAB_00442394;
                break;
              case 0x6a:
                if (bVar7 != 0x45) goto LAB_004423b8;
                break;
              case 0x6b:
                if (bVar7 != 0x45) goto LAB_004423e8;
                break;
              case 0x6c:
                if (bVar7 != 0x45) goto LAB_004420a8;
                break;
              case 0x6d:
                if (bVar7 != 0x45) goto LAB_00442114;
                break;
              case 0x6e:
                goto switchD_00441854_caseD_6e;
              case 0x70:
                goto switchD_0044183c_caseD_70;
              case 0x72:
                goto switchD_0044183c_caseD_72;
              case 0x73:
                goto switchD_00441854_caseD_73;
              case 0x74:
                goto switchD_00441854_caseD_74;
              case 0x75:
                uVar15 = (uint)(bVar7 == 0x4f);
                goto LAB_00441d54;
              case 0x77:
                if (bVar7 != 0x45) goto LAB_0044247c;
                break;
              case 0x78:
                if (bVar7 != 0x4f) {
                  if ((bVar7 != 0x45) || (pcVar21 = *(char **)(lVar11 + 0x1b0), *pcVar21 == '\0'))
                  goto switchD_00441854_caseD_78;
                  goto LAB_00441998;
                }
                break;
              case 0x79:
                if ((bVar7 != 0x45) || (lVar19 = FUN_00443478(param_4,lVar11), lVar19 == 0))
                goto LAB_00442594;
                if (iVar30 < 1) {
                  iVar10 = 1;
                }
                uVar27 = *(int *)(lVar19 + 4) +
                         (param_4[5] - *(int *)(lVar19 + 8)) * *(int *)(lVar19 + 0x40);
                goto LAB_00441da0;
              case 0x7a:
                goto LAB_00441efc;
              }
              goto LAB_00441744;
            }
            bVar22 = bVar7;
            switch(bVar7) {
            case 0:
              bVar7 = param_3[-1];
switchD_0044183c_caseD_0:
              bVar22 = bVar7;
              param_3 = param_3 + -1;
              goto LAB_00441744;
            default:
LAB_00441744:
              pbVar12 = param_3;
              if (bVar22 == 0x25) {
                lVar19 = 0;
                iVar10 = 1;
              }
              else {
                iVar10 = 1;
                do {
                  pbVar12 = pbVar12 + -1;
                  lVar19 = (long)pbVar12 - (long)param_3;
                  iVar10 = iVar10 + 1;
                } while (*pbVar12 != 0x25);
              }
              iVar30 = iVar30 - iVar10;
              iVar9 = iVar30;
              if (iVar30 < 0) {
                iVar9 = 0;
              }
              uVar31 = (ulong)(iVar9 + iVar10);
              if ((ulong)(param_2 - lVar26) <= uVar31) {
                return 0;
              }
              if (param_1 != (byte *)0x0) {
                pbVar29 = param_1;
                if (0 < iVar30) {
                  if (bVar25 == 0x30) {
                    FUN_00401980(param_1,0x30);
                    pbVar29 = param_1 + iVar30;
                  }
                  else {
                    pbVar29 = param_1 + iVar30;
                    FUN_00401980(param_1,0x20);
                  }
                }
                if (bVar5) {
                  lVar13 = (long)iVar10;
                  do {
                    lVar13 = lVar13 + -1;
                    pbVar29[lVar13] =
                         (byte)*(undefined4 *)
                                (*(long *)(param_6 + 0x78) + (ulong)param_3[lVar13 + lVar19] * 4);
                  } while (lVar13 != 0);
                  param_1 = pbVar29 + iVar10;
                }
                else {
                  param_1 = pbVar29 + iVar10;
                  FUN_00401d00(pbVar29,pbVar12,(long)iVar10);
                }
              }
              goto LAB_004417e8;
            case 0x25:
              iVar30 = iVar30 + -1;
              iVar10 = iVar30;
              if (iVar30 < 0) {
                iVar10 = 0;
              }
              uVar31 = (ulong)(iVar10 + 1);
              if ((ulong)(param_2 - lVar26) <= uVar31) {
                return 0;
              }
              if (param_1 != (byte *)0x0) {
                if (iVar30 < 1) goto LAB_00441c4c;
                if (bVar25 == 0x30) {
                  pbVar12 = param_1 + iVar30;
                  FUN_00401980(param_1,0x30);
                  param_1 = pbVar12 + 1;
                  *pbVar12 = *param_3;
                }
                else {
                  pbVar12 = param_1 + iVar30;
                  FUN_00401980(param_1,0x20);
                  param_1 = pbVar12 + 1;
                  *pbVar12 = *param_3;
                }
              }
              goto LAB_00441af0;
            case 0x41:
              uVar27 = param_4[6];
              if (bVar6) {
                bVar5 = true;
              }
              iVar10 = 1;
              if (uVar27 < 7) {
                iVar10 = FUN_00401240(*(undefined8 *)
                                       (lVar11 + (ulong)(ushort)((short)uVar27 + 7) * 8 + 0x40));
              }
              iVar30 = iVar30 - iVar10;
              iVar9 = iVar30;
              if (iVar30 < 0) {
                iVar9 = 0;
              }
              uVar31 = (ulong)(iVar9 + iVar10);
              if ((ulong)(param_2 - lVar26) <= uVar31) {
                return 0;
              }
              if (param_1 != (byte *)0x0) {
                if (0 < iVar30) {
                  if (bVar25 == 0x30) {
                    uVar17 = 0x30;
                  }
                  else {
                    uVar17 = 0x20;
                  }
                  pbVar12 = param_1 + iVar30;
                  FUN_00401980(param_1,uVar17);
                  uVar27 = param_4[6];
                }
                if (!bVar5) {
                  if (uVar27 < 7) {
                    puVar20 = *(undefined1 **)
                               (lVar11 + (ulong)(ushort)((short)uVar27 + 7) * 8 + 0x40);
                  }
                  else {
LAB_00442dd8:
                    puVar20 = &DAT_004f4678;
                  }
LAB_00442dbc:
                  lVar13 = (long)iVar10;
                  FUN_00401d00(pbVar12,puVar20,lVar13);
                  goto LAB_00441be8;
                }
                if (uVar27 < 7) {
                  puVar20 = *(undefined1 **)(lVar11 + (ulong)(ushort)((short)uVar27 + 7) * 8 + 0x40)
                  ;
                }
                else {
                  puVar20 = &DAT_004f4678;
                }
                lVar13 = (long)iVar10;
                lVar19 = lVar13;
                if (lVar13 != 0) {
                  do {
                    lVar19 = lVar19 + -1;
                    pbVar12[lVar19] =
                         (byte)*(undefined4 *)
                                (*(long *)(param_6 + 0x78) + (ulong)(byte)puVar20[lVar19] * 4);
                  } while (lVar19 != 0);
                  goto LAB_00441be8;
                }
                goto LAB_00442f5c;
              }
              goto LAB_00441bec;
            case 0x42:
              uVar27 = param_4[4];
              if (bVar6) {
                bVar5 = true;
              }
              iVar10 = 1;
              if (uVar27 < 0xc) {
                iVar10 = FUN_00401240(*(undefined8 *)
                                       (lVar11 + (ulong)(ushort)((short)uVar27 + 0x1a) * 8 + 0x40));
              }
              iVar30 = iVar30 - iVar10;
              iVar9 = iVar30;
              if (iVar30 < 0) {
                iVar9 = 0;
              }
              uVar31 = (ulong)(iVar9 + iVar10);
              if ((ulong)(param_2 - lVar26) <= uVar31) {
                return 0;
              }
              if (param_1 != (byte *)0x0) {
                if (0 < iVar30) {
                  if (bVar25 == 0x30) {
                    uVar17 = 0x30;
                  }
                  else {
                    uVar17 = 0x20;
                  }
                  pbVar12 = param_1 + iVar30;
                  FUN_00401980(param_1,uVar17);
                  uVar27 = param_4[4];
                }
                if (!bVar5) {
                  if (0xb < uVar27) goto LAB_00442dd8;
                  puVar20 = *(undefined1 **)
                             (lVar11 + (ulong)(ushort)((short)uVar27 + 0x1a) * 8 + 0x40);
                  goto LAB_00442dbc;
                }
                if (uVar27 < 0xc) {
                  puVar20 = *(undefined1 **)
                             (lVar11 + (ulong)(ushort)((short)uVar27 + 0x1a) * 8 + 0x40);
                }
                else {
                  puVar20 = &DAT_004f4678;
                }
                lVar13 = (long)iVar10;
                lVar19 = lVar13;
                if (lVar13 == 0) goto LAB_00442f5c;
                do {
                  lVar19 = lVar19 + -1;
                  pbVar12[lVar19] =
                       (byte)*(undefined4 *)
                              (*(long *)(param_6 + 0x78) + (ulong)(byte)puVar20[lVar19] * 4);
                } while (lVar19 != 0);
                goto LAB_00441be8;
              }
              goto LAB_00441bec;
            case 0x43:
              bVar7 = 0;
LAB_00442430:
              if (iVar30 < 1) {
                iVar10 = 1;
              }
              uVar15 = (uint)(bVar7 == 0x4f);
              uVar31 = (ulong)(uint)((int)(param_4[5] + 0x76c) / 100 +
                                    ((int)(param_4[5] + 0x76c) % 100 >> 0x1f));
              break;
            case 0x44:
              pcVar21 = "%m/%d/%y";
              goto LAB_00441998;
            case 0x46:
              pcVar21 = "%Y-%m-%d";
              goto LAB_00441998;
            case 0x47:
            case 0x56:
            case 0x67:
              bVar7 = 0;
LAB_00442144:
              uVar15 = param_4[5];
              uVar2 = param_4[6];
              uVar3 = param_4[7];
              uVar27 = uVar15 + 0x76c;
              uVar31 = (ulong)uVar27;
              iVar9 = (uVar3 - (int)((uVar3 - uVar2) + 0x17e) % 7) + 3;
              if (iVar9 < 0) {
                uVar15 = uVar15 + 0x76b;
                uVar31 = (ulong)uVar15;
                iVar9 = 0x16d;
                if (((uVar15 & 3) == 0) && (iVar9 = 0x16e, (int)uVar15 % 100 == 0)) {
                  iVar9 = ((int)uVar15 % 400 == 0) + 0x16d;
                }
                iVar9 = ((uVar3 + iVar9) - (int)(((uVar3 + iVar9) - uVar2) + 0x17e) % 7) + 3;
              }
              else {
                iVar16 = 0x16d;
                if (((uVar27 & 3) == 0) && (iVar16 = 0x16e, (int)uVar27 % 100 == 0)) {
                  iVar16 = ((int)uVar27 % 400 == 0) + 0x16d;
                }
                iVar16 = ((uVar3 - iVar16) - (int)(((uVar3 - iVar16) - uVar2) + 0x17e) % 7) + 3;
                if (-1 < iVar16) {
                  uVar31 = (ulong)(uVar15 + 0x76d);
                  iVar9 = iVar16;
                }
              }
              if (bVar22 == 0x47) {
                if (iVar30 < 1) {
                  iVar10 = 1;
                }
                uVar15 = (uint)(bVar7 == 0x4f);
              }
              else if (bVar22 == 0x67) {
                if (iVar30 < 2) {
                  iVar10 = 2;
                }
                uVar15 = (uint)(bVar7 == 0x4f);
                uVar31 = (ulong)(uint)(((int)uVar31 % 100 + 100) % 100);
              }
              else {
                if (iVar30 < 2) {
                  iVar10 = 2;
                }
                uVar15 = (uint)(bVar7 == 0x4f);
                uVar31 = (ulong)(iVar9 / 7 + 1);
              }
              break;
            case 0x48:
              bVar7 = 0;
LAB_00442294:
              if (iVar30 < 2) {
                iVar10 = 2;
              }
              uVar15 = (uint)(bVar7 == 0x4f);
              uVar31 = (ulong)param_4[2];
              break;
            case 0x49:
              bVar7 = 0;
LAB_004424a4:
              if (iVar30 < 2) {
                iVar10 = 2;
              }
              uVar15 = (uint)(bVar7 == 0x4f);
              uVar31 = (ulong)uVar8;
              break;
            case 0x4d:
              bVar7 = 0;
LAB_004422c0:
              if (iVar30 < 2) {
                iVar10 = 2;
              }
              uVar15 = (uint)(bVar7 == 0x4f);
              uVar31 = (ulong)param_4[1];
              break;
            case 0x50:
switchD_00441854_caseD_50:
              bVar18 = true;
              goto LAB_004418a8;
            case 0x52:
switchD_0044183c_caseD_52:
              pcVar21 = "%H:%M";
              goto LAB_00441998;
            case 0x53:
              bVar7 = 0;
LAB_004420e8:
              if (iVar30 < 2) {
                iVar10 = 2;
              }
              uVar15 = (uint)(bVar7 == 0x4f);
              uVar31 = (ulong)*param_4;
              break;
            case 0x54:
switchD_00441854_caseD_54:
              pcVar21 = "%H:%M:%S";
              goto LAB_00441998;
            case 0x55:
              bVar7 = 0;
LAB_004424d0:
              if (iVar30 < 2) {
                iVar10 = 2;
              }
              uVar15 = (uint)(bVar7 == 0x4f);
              uVar31 = (ulong)(uint)((int)((param_4[7] - param_4[6]) + 7) / 7);
              break;
            case 0x57:
              bVar7 = 0;
LAB_00442520:
              if (iVar30 < 2) {
                iVar10 = 2;
              }
              uVar15 = (uint)(bVar7 == 0x4f);
              uVar31 = (ulong)(uint)((int)((param_4[7] - (int)(param_4[6] + 6) % 7) + 7) / 7);
              break;
            case 0x58:
switchD_00441854_caseD_58:
              pcVar21 = *(char **)(lVar11 + 400);
              goto LAB_00441998;
            case 0x59:
              bVar7 = 0;
              goto LAB_0044233c;
            case 0x5a:
switchD_00441854_caseD_5a:
              if (bVar6) {
                bVar5 = false;
              }
              if (local_68 == (char *)0x0) {
                uVar27 = param_4[8];
                if (-1 < (int)uVar27) goto LAB_00441b44;
LAB_00442f00:
                iVar10 = 0;
                local_68 = "";
              }
              else if ((*local_68 == '\0') && (uVar27 = param_4[8], -1 < (int)uVar27)) {
LAB_00441b44:
                if (*param_5 == '\0') {
                  FUN_0043d2f0();
                  *param_5 = '\x01';
                  uVar27 = param_4[8];
                }
                if ((int)uVar27 < 2) {
                  local_68 = (&PTR_DAT_00526270)[(int)uVar27];
                  if (local_68 == (char *)0x0) goto LAB_00442f00;
                  iVar10 = FUN_00401240(local_68);
                }
                else {
                  iVar10 = 1;
                  local_68 = "?";
                }
              }
              else {
                iVar10 = FUN_00401240(local_68);
              }
              iVar30 = iVar30 - iVar10;
              iVar9 = iVar30;
              if (iVar30 < 0) {
                iVar9 = 0;
              }
              uVar31 = (ulong)(iVar9 + iVar10);
              if ((ulong)(param_2 - lVar26) <= uVar31) {
                return 0;
              }
              if (param_1 != (byte *)0x0) {
                if (0 < iVar30) {
                  if (bVar25 == 0x30) {
                    pbVar12 = param_1 + iVar30;
                    FUN_00401980(param_1,0x30);
                  }
                  else {
                    pbVar12 = param_1 + iVar30;
                    FUN_00401980(param_1,0x20);
                  }
                }
                if (bVar6) {
                  lVar13 = (long)iVar10;
                  lVar19 = lVar13;
                  if (lVar13 == 0) {
LAB_00442f5c:
                    lVar13 = 0;
                  }
                  else {
                    do {
                      lVar19 = lVar19 + -1;
                      pbVar12[lVar19] =
                           (byte)*(undefined4 *)
                                  (*(long *)(param_6 + 0x70) + (ulong)(byte)local_68[lVar19] * 4);
                    } while (lVar19 != 0);
                  }
                }
                else if (bVar5) {
                  lVar13 = (long)iVar10;
                  lVar19 = lVar13;
                  if (lVar13 == 0) goto LAB_00442f5c;
                  do {
                    lVar19 = lVar19 + -1;
                    pbVar12[lVar19] =
                         (byte)*(undefined4 *)
                                (*(long *)(param_6 + 0x78) + (ulong)(byte)local_68[lVar19] * 4);
                  } while (lVar19 != 0);
                }
                else {
                  lVar13 = (long)iVar10;
                  FUN_00401d00(pbVar12,local_68,lVar13);
                }
LAB_00441be8:
                param_1 = pbVar12 + lVar13;
              }
              goto LAB_00441bec;
            case 0x61:
              uVar27 = param_4[6];
              if (bVar6) {
                bVar5 = true;
              }
              iVar10 = 1;
              if (uVar27 < 7) {
                iVar10 = FUN_00401240(*(undefined8 *)(lVar11 + (long)(int)uVar27 * 8 + 0x40));
              }
              iVar30 = iVar30 - iVar10;
              iVar9 = iVar30;
              if (iVar30 < 0) {
                iVar9 = 0;
              }
              uVar31 = (ulong)(iVar9 + iVar10);
              if ((ulong)(param_2 - lVar26) <= uVar31) {
                return 0;
              }
              if (param_1 != (byte *)0x0) {
                if (0 < iVar30) {
                  if (bVar25 == 0x30) {
                    uVar17 = 0x30;
                  }
                  else {
                    uVar17 = 0x20;
                  }
                  pbVar12 = param_1 + iVar30;
                  FUN_00401980(param_1,uVar17);
                  uVar27 = param_4[6];
                }
                if (!bVar5) {
                  if (6 < uVar27) goto LAB_00442dd8;
                  puVar20 = *(undefined1 **)(lVar11 + (long)(int)uVar27 * 8 + 0x40);
                  goto LAB_00442dbc;
                }
                if (uVar27 < 7) {
                  puVar20 = *(undefined1 **)(lVar11 + (long)(int)uVar27 * 8 + 0x40);
                }
                else {
                  puVar20 = &DAT_004f4678;
                }
                lVar13 = (long)iVar10;
                lVar19 = lVar13;
                if (lVar13 == 0) goto LAB_00442f5c;
                do {
                  lVar19 = lVar19 + -1;
                  pbVar12[lVar19] =
                       (byte)*(undefined4 *)
                              (*(long *)(param_6 + 0x78) + (ulong)(byte)puVar20[lVar19] * 4);
                } while (lVar19 != 0);
                goto LAB_00441be8;
              }
LAB_00441bec:
              lVar26 = lVar26 + uVar31;
              goto LAB_004415fc;
            case 0x62:
            case 0x68:
              if (bVar6) {
                bVar5 = true;
              }
LAB_00441c60:
              uVar27 = param_4[4];
              iVar10 = 1;
              if (uVar27 < 0xc) {
                iVar10 = FUN_00401240(*(undefined8 *)
                                       (lVar11 + (ulong)(ushort)((short)uVar27 + 0xe) * 8 + 0x40));
              }
              iVar30 = iVar30 - iVar10;
              iVar9 = iVar30;
              if (iVar30 < 0) {
                iVar9 = 0;
              }
              lVar19 = (long)iVar10;
              uVar31 = (ulong)(iVar9 + iVar10);
              if ((ulong)(param_2 - lVar26) <= uVar31) {
                return 0;
              }
              if (param_1 != (byte *)0x0) {
                if (iVar30 < 1) {
                }
                else if (bVar25 == 0x30) {
                  FUN_00401980(param_1,0x30);
                  uVar27 = param_4[4];
                  pbVar12 = param_1 + iVar30;
                }
                else {
                  FUN_00401980(param_1,0x20);
                  uVar27 = param_4[4];
                  pbVar12 = param_1 + iVar30;
                }
                if (bVar5) {
                  if (uVar27 < 0xc) {
                    puVar20 = *(undefined1 **)
                               (lVar11 + (ulong)(ushort)((short)uVar27 + 0xe) * 8 + 0x40);
                  }
                  else {
                    puVar20 = &DAT_004f4678;
                  }
                  lVar13 = lVar19;
                  if (lVar19 == 0) {
                    param_1 = pbVar12;
                  }
                  else {
                    do {
                      lVar13 = lVar13 + -1;
                      pbVar12[lVar13] =
                           (byte)*(undefined4 *)
                                  (*(long *)(param_6 + 0x78) + (ulong)(byte)puVar20[lVar13] * 4);
                    } while (lVar13 != 0);
                    param_1 = pbVar12 + lVar19;
                  }
                }
                else {
                  if (uVar27 < 0xc) {
                    puVar20 = *(undefined1 **)
                               (lVar11 + (ulong)(ushort)((short)uVar27 + 0xe) * 8 + 0x40);
                  }
                  else {
                    puVar20 = &DAT_004f4678;
                  }
                  param_1 = pbVar12 + lVar19;
                  FUN_00401d00(pbVar12,puVar20,lVar19);
                }
              }
              goto LAB_00441af0;
            case 99:
switchD_00441854_caseD_63:
              pcVar21 = *(char **)(lVar11 + 0x180);
              goto LAB_00441998;
            case 100:
              bVar7 = 0;
LAB_00442368:
              if (iVar30 < 2) {
                iVar10 = 2;
              }
              uVar15 = (uint)(bVar7 == 0x4f);
              uVar31 = (ulong)param_4[3];
              break;
            case 0x65:
              bVar7 = 0;
LAB_00442394:
              if (iVar30 < 2) {
                iVar10 = 2;
              }
              uVar31 = (ulong)param_4[3];
              goto LAB_004420bc;
            case 0x6a:
              bVar7 = 0;
LAB_004423b8:
              if (iVar30 < 3) {
                iVar10 = 3;
              }
              uVar15 = (uint)(bVar7 == 0x4f);
              uVar31 = (ulong)(param_4[7] + 1);
              break;
            case 0x6b:
              bVar7 = 0;
LAB_004423e8:
              if (iVar30 < 2) {
                iVar10 = 2;
              }
              uVar31 = (ulong)param_4[2];
              goto LAB_004420bc;
            case 0x6c:
              bVar7 = 0;
LAB_004420a8:
              if (iVar30 < 2) {
                iVar10 = 2;
              }
              uVar31 = (ulong)uVar8;
LAB_004420bc:
              if (bVar25 == 0x30 || bVar25 == 0x2d) {
LAB_00442350:
                uVar15 = (uint)(bVar7 == 0x4f);
              }
              else {
                bVar25 = 0x5f;
                uVar15 = (uint)(bVar7 == 0x4f);
              }
              break;
            case 0x6d:
              bVar7 = 0;
LAB_00442114:
              if (iVar30 < 2) {
                iVar10 = 2;
              }
              uVar15 = (uint)(bVar7 == 0x4f);
              uVar31 = (ulong)(param_4[4] + 1);
              break;
            case 0x6e:
switchD_00441854_caseD_6e:
              iVar30 = iVar30 + -1;
              iVar10 = iVar30;
              if (iVar30 < 0) {
                iVar10 = 0;
              }
              uVar31 = (ulong)(iVar10 + 1);
              if ((ulong)(param_2 - lVar26) <= uVar31) {
                return 0;
              }
              if (param_1 != (byte *)0x0) {
                if (0 < iVar30) {
                  if (bVar25 == 0x30) {
                    pbVar12 = param_1 + iVar30;
                    FUN_00401980(param_1,0x30);
                  }
                  else {
                    pbVar12 = param_1 + iVar30;
                    FUN_00401980(param_1,0x20);
                  }
                }
                *pbVar12 = 10;
                param_1 = pbVar12 + 1;
              }
              goto LAB_00441af0;
            case 0x70:
switchD_0044183c_caseD_70:
              bVar18 = false;
LAB_004418a8:
              uVar27 = param_4[2];
              if (bVar6) {
                bVar18 = true;
              }
              if (bVar6) {
                bVar5 = false;
              }
              iVar9 = FUN_00401240(*(undefined8 *)
                                    (lVar11 + (long)(int)((0xb < (int)uVar27) + 0x26) * 8 + 0x40));
              iVar30 = iVar30 - iVar9;
              iVar10 = iVar30;
              if (iVar30 < 0) {
                iVar10 = 0;
              }
              uVar31 = (ulong)(iVar10 + iVar9);
              if ((ulong)(param_2 - lVar26) <= uVar31) {
                return 0;
              }
              if (param_1 != (byte *)0x0) {
                if (0 < iVar30) {
                  if (bVar25 == 0x30) {
                    pbVar12 = param_1 + iVar30;
                    FUN_00401980(param_1,0x30);
                    uVar27 = param_4[2];
                  }
                  else {
                    pbVar12 = param_1 + iVar30;
                    FUN_00401980(param_1,0x20);
                    uVar27 = param_4[2];
                  }
                }
                lVar13 = (long)iVar9;
                lVar19 = lVar11 + (long)(int)((0xb < (int)uVar27) + 0x26) * 8;
                param_1 = pbVar12;
                if (!bVar18) {
                  if (bVar5) {
                    lVar24 = *(long *)(lVar19 + 0x40);
                    lVar19 = lVar13;
                    if (lVar13 != 0) {
                      do {
                        lVar19 = lVar19 + -1;
                        pbVar12[lVar19] =
                             (byte)*(undefined4 *)
                                    (*(long *)(param_6 + 0x78) +
                                    (ulong)*(byte *)(lVar24 + lVar19) * 4);
                      } while (lVar19 != 0);
                      param_1 = pbVar12 + lVar13;
                    }
                  }
                  else {
                    param_1 = pbVar12 + lVar13;
                    FUN_00401d00(pbVar12,*(undefined8 *)(lVar19 + 0x40),lVar13);
                  }
                }
                else {
                  lVar24 = *(long *)(lVar19 + 0x40);
                  lVar19 = lVar13;
                  if (lVar13 != 0) {
                    do {
                      lVar19 = lVar19 + -1;
                      pbVar12[lVar19] =
                           (byte)*(undefined4 *)
                                  (*(long *)(param_6 + 0x70) + (ulong)*(byte *)(lVar24 + lVar19) * 4
                                  );
                    } while (lVar19 != 0);
                    param_1 = pbVar12 + lVar13;
                  }
                }
              }
              goto LAB_004417e8;
            case 0x72:
switchD_0044183c_caseD_72:
              pcVar21 = *(char **)(lVar11 + 0x198);
              if (*pcVar21 == '\0') {
                pcVar21 = "%I:%M:%S %p";
              }
              goto LAB_00441998;
            case 0x73:
switchD_00441854_caseD_73:
              local_8 = *(undefined8 *)(param_4 + 0xc);
              local_38 = *(undefined8 *)param_4;
              uStack_30 = *(undefined8 *)(param_4 + 2);
              local_28 = *(undefined8 *)(param_4 + 4);
              uStack_20 = *(undefined8 *)(param_4 + 6);
              local_18 = *(undefined8 *)(param_4 + 8);
              uStack_10 = *(undefined8 *)(param_4 + 10);
              lVar13 = FUN_0043c3c0();
              pcVar21 = local_3c + 2;
              uVar15 = (uint)((ulong)lVar13 >> 0x3f);
              lVar19 = lVar13;
              do {
                lVar24 = lVar19 / 10;
                cVar14 = (char)lVar19 + (char)lVar24 * -10;
                cVar1 = -cVar14;
                if (-1 < lVar13) {
                  cVar1 = cVar14;
                }
                pcVar21 = pcVar21 + -1;
                *pcVar21 = cVar1 + '0';
                lVar19 = lVar24;
              } while (lVar24 != 0);
              iVar10 = 1;
              goto LAB_00441de0;
            case 0x74:
switchD_00441854_caseD_74:
              iVar30 = iVar30 + -1;
              iVar10 = iVar30;
              if (iVar30 < 0) {
                iVar10 = 0;
              }
              uVar31 = (ulong)(iVar10 + 1);
              if ((ulong)(param_2 - lVar26) <= uVar31) {
                return 0;
              }
              if (param_1 != (byte *)0x0) {
                if (0 < iVar30) {
                  if (bVar25 == 0x30) {
                    FUN_00401980(param_1,0x30);
                    bVar7 = 9;
                    param_1 = param_1 + iVar30;
                    goto LAB_00441c4c;
                  }
                  pbVar12 = param_1 + iVar30;
                  FUN_00401980(param_1,0x20);
                }
                bVar7 = 9;
                param_1 = pbVar12;
LAB_00441c4c:
                *param_1 = bVar7;
                param_1 = param_1 + 1;
              }
LAB_00441af0:
              lVar26 = lVar26 + uVar31;
              goto LAB_004415fc;
            case 0x75:
              uVar15 = 0;
LAB_00441d54:
              if (iVar30 < 1) {
                iVar10 = 1;
              }
              uVar31 = (ulong)((int)(param_4[6] + 6) % 7 + 1);
              break;
            case 0x77:
              bVar7 = 0;
LAB_0044247c:
              if (iVar30 < 1) {
                iVar10 = 1;
              }
              uVar15 = (uint)(bVar7 == 0x4f);
              uVar31 = (ulong)param_4[6];
              break;
            case 0x78:
switchD_00441854_caseD_78:
              pcVar21 = *(char **)(lVar11 + 0x188);
LAB_00441998:
              iVar9 = FUN_00441570(0,0xffffffffffffffff,pcVar21,param_4,param_5,param_6);
              iVar30 = iVar30 - iVar9;
              iVar10 = iVar30;
              if (iVar30 < 0) {
                iVar10 = 0;
              }
              uVar23 = param_2 - lVar26;
              uVar31 = (ulong)(iVar10 + iVar9);
              if (uVar23 <= uVar31) {
                return 0;
              }
              if (param_1 == (byte *)0x0) {
                lVar26 = lVar26 + uVar31;
              }
              else {
                if (iVar30 < 1) {
                }
                else if (bVar25 == 0x30) {
                  FUN_00401980(param_1,0x30);
                  pbVar12 = param_1 + iVar30;
                }
                else {
                  FUN_00401980(param_1,0x20);
                  pbVar12 = param_1 + iVar30;
                }
                lVar26 = lVar26 + uVar31;
                FUN_00441570(pbVar12,uVar23,pcVar21,param_4,param_5,param_6);
                pbVar12 = pbVar12 + iVar9;
                if ((!bVar5) || (pbVar29 = param_1, pbVar12 <= param_1)) {
                  param_1 = pbVar12;
                }
                else {
                  do {
                    param_1 = pbVar29 + 1;
                    *pbVar29 = (byte)*(undefined4 *)
                                      (*(long *)(param_6 + 0x78) + (ulong)*pbVar29 * 4);
                    pbVar29 = param_1;
                  } while (pbVar12 != param_1);
                }
              }
              goto LAB_004415fc;
            case 0x79:
              bVar7 = 0;
LAB_00442594:
              if (iVar30 < 2) {
                iVar10 = 2;
              }
              uVar15 = (uint)(bVar7 == 0x4f);
              uVar31 = (ulong)(uint)(((int)param_4[5] % 100 + 100) % 100);
              break;
            case 0x7a:
              bVar7 = 0;
LAB_00441efc:
              if (-1 < (int)param_4[8]) {
                iVar16 = iVar30 + -1;
                iVar9 = iVar16;
                if (iVar16 < 0) {
                  iVar9 = 0;
                }
                iVar28 = (int)*(undefined8 *)(param_4 + 10);
                uVar31 = (ulong)(iVar9 + 1);
                if (iVar28 < 0) {
                  if ((ulong)(param_2 - lVar26) <= uVar31) {
                    return 0;
                  }
                  if (param_1 != (byte *)0x0) {
                    if (0 < iVar16) {
                      if (bVar25 == 0x30) {
                        pbVar12 = param_1 + iVar16;
                        FUN_00401980(param_1,0x30);
                      }
                      else {
                        pbVar12 = param_1 + iVar16;
                        FUN_00401980(param_1,0x20);
                      }
                    }
                    param_1 = pbVar12 + 1;
                    *pbVar12 = 0x2d;
                  }
                  iVar28 = -iVar28;
                }
                else {
                  if ((ulong)(param_2 - lVar26) <= uVar31) {
                    return 0;
                  }
                  if (param_1 != (byte *)0x0) {
                    if (0 < iVar16) {
                      if (bVar25 == 0x30) {
                        pbVar12 = param_1 + iVar16;
                        FUN_00401980(param_1,0x30);
                      }
                      else {
                        pbVar12 = param_1 + iVar16;
                        FUN_00401980(param_1,0x20);
                      }
                    }
                    param_1 = pbVar12 + 1;
                    *pbVar12 = 0x2b;
                  }
                }
                lVar26 = lVar26 + uVar31;
                if (iVar30 < 4) {
                  iVar10 = 4;
                }
                uVar15 = (uint)(bVar7 == 0x4f);
                uVar31 = (ulong)(uint)((iVar28 / 0x3c) % 0x3c + (iVar28 / 0xe10) * 100);
                break;
              }
              goto LAB_004415fc;
            }
            uVar27 = (uint)uVar31;
            if ((uVar15 & ~uVar27 >> 0x1f) != 0) {
              lVar19 = FUN_00443760(uVar31,lVar11);
              if ((lVar19 == 0) || (lVar13 = FUN_00401240(), lVar13 == 0)) {
                uVar15 = 0;
                goto LAB_00441dac;
              }
              iVar9 = (int)lVar13;
              iVar30 = iVar30 - iVar9;
              iVar10 = iVar30;
              if (iVar30 < 0) {
                iVar10 = 0;
              }
              if ((ulong)(param_2 - lVar26) <= (ulong)(long)(iVar10 + iVar9)) {
                return 0;
              }
              if (param_1 != (byte *)0x0) {
                pbVar12 = param_1;
                if (0 < iVar30) {
                  if (bVar25 == 0x30) {
                    pbVar12 = param_1 + iVar30;
                    FUN_00401980(param_1,0x30);
                  }
                  else {
                    pbVar12 = param_1 + iVar30;
                    FUN_00401980(param_1,0x20);
                  }
                }
                if (bVar5) {
                  lVar24 = (long)iVar9;
                  lVar13 = lVar24;
                  if (lVar24 == 0) {
                    param_1 = pbVar12;
                  }
                  else {
                    do {
                      lVar13 = lVar13 + -1;
                      pbVar12[lVar13] =
                           (byte)*(undefined4 *)
                                  (*(long *)(param_6 + 0x78) + (ulong)*(byte *)(lVar19 + lVar13) * 4
                                  );
                    } while (lVar13 != 0);
                    param_1 = pbVar12 + lVar24;
                  }
                }
                else {
                  param_1 = pbVar12 + iVar9;
                  FUN_00401d00(pbVar12,lVar19,(long)iVar9);
                }
              }
              lVar26 = lVar26 + (iVar10 + iVar9);
              goto LAB_004415fc;
            }
LAB_00441da0:
            uVar15 = uVar27 >> 0x1f;
            uVar2 = -uVar27;
            if (-1 < (int)uVar27) {
              uVar2 = uVar27;
            }
            uVar31 = (ulong)uVar2;
LAB_00441dac:
            pcVar21 = local_3c + 2;
            do {
              uVar23 = uVar31 / 10;
              pcVar21 = pcVar21 + -1;
              *pcVar21 = (char)uVar31 + (char)uVar23 * -10 + '0';
              uVar31 = uVar23;
            } while ((int)uVar23 != 0);
LAB_00441de0:
            if (uVar15 != 0) {
              pcVar21 = pcVar21 + -1;
              *pcVar21 = '-';
            }
            iVar16 = (int)local_3c + 2;
            iVar28 = iVar16 - (int)pcVar21;
            iVar9 = iVar30;
            if ((bVar25 != 0x2d) && (iVar4 = iVar10 - iVar28, 0 < iVar4)) {
              if (bVar25 == 0x5f) {
                uVar31 = (ulong)iVar4;
                if ((ulong)(param_2 - lVar26) <= uVar31) {
                  return 0;
                }
                if (param_1 != (byte *)0x0) {
                  FUN_00401980(param_1,0x20,uVar31);
                  param_1 = param_1 + uVar31;
                }
                iVar9 = iVar30 - iVar4;
                lVar26 = lVar26 + uVar31;
                if (iVar30 <= iVar4) {
                  iVar9 = 0;
                }
              }
              else {
                if ((ulong)(param_2 - lVar26) <= (ulong)(long)iVar10) {
                  return 0;
                }
                pbVar12 = param_1;
                if (uVar15 != 0) {
                  pcVar21 = pcVar21 + 1;
                  if (param_1 != (byte *)0x0) {
                    pbVar12 = param_1 + 1;
                    *param_1 = 0x2d;
                  }
                  lVar26 = lVar26 + 1;
                  iVar28 = iVar16 - (int)pcVar21;
                }
                param_1 = pbVar12;
                if (pbVar12 != (byte *)0x0) {
                  param_1 = pbVar12 + iVar4;
                  FUN_00401980(pbVar12,0x30,(long)iVar4);
                }
                lVar26 = lVar26 + iVar4;
                iVar9 = 0;
              }
            }
            iVar9 = iVar9 - iVar28;
            iVar30 = iVar9;
            if (iVar9 < 0) {
              iVar30 = 0;
            }
            uVar31 = (ulong)(iVar30 + iVar28);
            if ((ulong)(param_2 - lVar26) <= uVar31) {
              return 0;
            }
            if (param_1 != (byte *)0x0) {
              pbVar12 = param_1;
              if (0 < iVar9) {
                if (bVar25 == 0x30) {
                  pbVar12 = param_1 + iVar9;
                  FUN_00401980(param_1,0x30);
                }
                else {
                  pbVar12 = param_1 + iVar9;
                  FUN_00401980(param_1,0x20);
                }
              }
              lVar19 = (long)iVar28;
              if (bVar5) {
                param_1 = pbVar12;
                lVar13 = lVar19;
                if (lVar19 != 0) {
                  do {
                    lVar13 = lVar13 + -1;
                    pbVar12[lVar13] =
                         (byte)*(undefined4 *)
                                (*(long *)(param_6 + 0x78) + (ulong)(byte)pcVar21[lVar13] * 4);
                  } while (lVar13 != 0);
                  param_1 = pbVar12 + lVar19;
                }
              }
              else {
                param_1 = pbVar12 + lVar19;
                FUN_00401d00(pbVar12,pcVar21,lVar19);
              }
            }
LAB_004417e8:
            bVar7 = param_3[1];
            lVar26 = lVar26 + uVar31;
            goto joined_r0x004417f4;
          }
        }
        goto LAB_0044161c;
      }
      if ((ulong)(param_2 - lVar26) < 2) {
        return 0;
      }
      pbVar12 = param_1;
      if (param_1 != (byte *)0x0) {
        pbVar12 = param_1 + 1;
        *param_1 = bVar7;
      }
      lVar26 = lVar26 + 1;
      param_1 = pbVar12;
LAB_004415fc:
      bVar7 = param_3[1];
joined_r0x004417f4:
      param_3 = param_3 + 1;
    } while (bVar7 != 0);
  }
  if (param_1 != (byte *)0x0 && param_2 != 0) {
    *param_1 = 0;
  }
  return lVar26;
code_r0x00441634:
  param_3 = param_3 + 1;
  bVar7 = *param_3;
  bVar6 = true;
  goto joined_r0x00441624;
}

