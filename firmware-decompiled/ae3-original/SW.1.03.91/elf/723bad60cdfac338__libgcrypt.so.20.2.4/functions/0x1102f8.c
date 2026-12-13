// 功能：功能未能确认；可见对 __ctype_b_loc、strchr 的调用。
// rea decompile_all
// name: FUN_001102f8
// address: 0x1102f8
// body: available
// range: 0x1102f8-0x1114ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001102f8(undefined8 *param_1,long *param_2,byte *param_3,ulong param_4,int param_5,
                long param_6,undefined8 *param_7)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  int *piVar11;
  undefined8 uVar12;
  char *pcVar13;
  ushort **ppuVar14;
  byte *pbVar15;
  void *pvVar16;
  uint *puVar17;
  ulong uVar18;
  byte bVar19;
  uint uVar20;
  char *pcVar21;
  byte bVar22;
  char cVar23;
  char *pcVar24;
  ulong uVar25;
  size_t __n;
  size_t sVar26;
  ulong uVar27;
  byte *pbVar28;
  byte *pbVar29;
  uint *puVar30;
  byte *pbVar31;
  undefined4 uVar32;
  byte *pbVar33;
  ulong *__s;
  byte *pbVar34;
  long lVar35;
  uint local_90;
  byte *local_88;
  int local_78;
  byte *local_68;
  byte *local_60;
  ulong local_58;
  int local_4c;
  long local_48;
  byte *local_40;
  ulong local_38;
  byte *local_30;
  ulong local_28 [5];
  
  lVar10 = param_7[1];
  iVar8 = *(int *)(param_7 + 3);
  puVar30 = (uint *)*param_7;
  if ((param_1 == (undefined8 *)0x0) || (*param_1 = 0, param_3 == (byte *)0x0)) {
    return 0x2d;
  }
  if (param_2 == (long *)0x0) {
    param_2 = &local_48;
  }
  uVar18 = param_4 + 2;
  local_38 = uVar18;
  if ((param_4 == 0) || (iVar7 = FUN_0010efdc(param_3), iVar7 == 0)) {
    local_40 = (byte *)FUN_0010ef94(uVar18);
  }
  else {
    local_40 = (byte *)FUN_0010efb8(uVar18);
  }
  if (local_40 != (byte *)0x0) {
    uVar18 = 0;
    pbVar33 = (byte *)0x0;
    pbVar31 = (byte *)0x0;
    pbVar28 = (byte *)0x0;
    pbVar34 = (byte *)0x0;
    local_90 = 0;
    local_88 = (byte *)0x0;
    local_78 = 0;
    bVar5 = false;
    local_68 = (byte *)0x0;
    local_60 = (byte *)0x0;
    pbVar29 = param_3;
    local_58 = param_4;
    local_30 = local_40;
LAB_00110420:
    if (local_58 == 0) goto code_r0x00110428;
    uVar20 = (uint)*pbVar29;
    if (local_88 == (byte *)0x0 || pbVar28 != (byte *)0x0) {
      if (pbVar34 == (byte *)0x0) {
        if (pbVar28 == (byte *)0x0) goto LAB_00110528;
        ppuVar14 = __ctype_b_loc();
        if (((*ppuVar14)[uVar20] >> 0xc & 1) == 0) {
          if (uVar20 == 0x23) {
            if ((local_90 & 1) == 0) {
              iVar7 = FUN_0010ff8c(&local_40,(long)((int)local_90 >> 1));
              if (iVar7 == 0) {
                *local_30 = 1;
                *(short *)(local_30 + 1) = (short)((int)local_90 >> 1);
                local_30 = local_30 + 3;
                while (pbVar28 = pbVar28 + 1, pbVar28 < pbVar29) {
                  uVar25 = (ulong)*pbVar28;
                  iVar7 = FUN_0010ff5c(uVar25);
                  if (iVar7 == 0) {
                    uVar25 = FUN_0010fd64(uVar25 & 0xffffffff);
                    uVar25 = uVar25 & 0xffffffff;
                    do {
                      pbVar28 = pbVar28 + 1;
                      bVar22 = (byte)uVar25;
                      if (pbVar28 == pbVar29) goto LAB_00110a8c;
                      uVar27 = (ulong)*pbVar28;
                      iVar7 = FUN_0010ff5c(uVar27);
                    } while (iVar7 != 0);
                    cVar23 = (char)((int)uVar25 << 4);
                    cVar6 = FUN_0010fd64(uVar27 & 0xffffffff);
                    bVar22 = cVar23 + cVar6;
LAB_00110a8c:
                    *local_30 = bVar22;
                    local_30 = local_30 + 1;
                  }
                }
                goto LAB_00110a34;
              }
              goto LAB_001104c4;
            }
            iVar7 = 0xd4;
            *param_2 = (long)pbVar29 - (long)param_3;
            goto LAB_001105d0;
          }
          iVar7 = FUN_0010ff5c(uVar20);
          if (iVar7 == 0) {
            iVar7 = 0xd3;
            *param_2 = (long)pbVar29 - (long)param_3;
            goto LAB_001105d0;
          }
        }
        else {
          local_90 = local_90 + 1;
        }
      }
      else {
LAB_00110590:
        bVar22 = *pbVar29;
        if (bVar5) {
          if (bVar22 != 0x5c) {
            uVar20 = (uint)bVar22;
            if (bVar22 < 0x5d) {
              if (uVar20 != 0x22) {
                if (bVar22 < 0x23) {
                  if (uVar20 == 10) {
                    bVar5 = pbVar29[1] == 0xd;
                  }
                  else {
                    if (uVar20 != 0xd) goto LAB_001105c4;
                    bVar5 = pbVar29[1] == 10;
                  }
                  if (bVar5) {
                    pbVar29 = pbVar29 + 1;
                    local_58 = local_58 - 1;
                  }
                }
                else if (uVar20 != 0x27) {
                  if ((((0x26 < uVar20) && (uVar20 - 0x30 < 8)) && (2 < local_58)) &&
                     ((byte)(pbVar29[1] - 0x30) < 8)) {
                    bVar4 = 6 < (byte)(pbVar29[2] - 0x30);
                    bVar5 = (byte)(pbVar29[2] - 0x30) == 7;
LAB_00110648:
                    if (!bVar4 || bVar5) {
                      pbVar29 = pbVar29 + 2;
                      local_58 = local_58 - 2;
                      goto LAB_00110684;
                    }
                  }
LAB_001105c4:
                  iVar7 = 0xce;
                  *param_2 = (long)pbVar29 - (long)param_3;
                  goto LAB_001105d0;
                }
              }
            }
            else if (uVar20 != 0x72) {
              if (bVar22 < 0x73) {
                if ((uVar20 != 0x66) && (uVar20 != 0x6e)) {
                  bVar5 = bVar22 == 0x62;
                  goto LAB_00110680;
                }
              }
              else if (uVar20 != 0x76) {
                if (uVar20 == 0x78) {
                  if ((2 < local_58) &&
                     ((byte)((pbVar29[1] & 0xdf) + 0xbf) < 6 || (byte)(pbVar29[1] - 0x30) < 10)) {
                    bVar22 = pbVar29[2] - 0x30;
                    bVar5 = 5 < (byte)((pbVar29[2] & 0xdf) + 0xbf);
                    bVar4 = bVar5 && 8 < bVar22;
                    bVar5 = bVar5 && bVar22 == 9;
                    goto LAB_00110648;
                  }
                  goto LAB_001105c4;
                }
                bVar5 = uVar20 == 0x74;
LAB_00110680:
                if (!bVar5) goto LAB_001105c4;
              }
            }
          }
LAB_00110684:
          bVar5 = false;
        }
        else if (bVar22 == 0x5c) {
          bVar5 = true;
        }
        else if (bVar22 == 0x22) {
          pbVar34 = pbVar34 + 1;
          uVar25 = (long)pbVar29 - (long)pbVar34;
          iVar7 = FUN_0010ff8c(&local_40,uVar25);
          if (iVar7 == 0) {
            pbVar1 = local_30 + 1;
            *local_30 = 1;
            bVar4 = false;
            pbVar1[0] = 0;
            pbVar1[1] = 0;
            pbVar2 = local_30 + 3;
            pbVar15 = pbVar2;
            for (; uVar25 != 0; uVar25 = uVar25 - 1) {
              bVar22 = *pbVar34;
              if (bVar4) {
                if (bVar22 == 0x62) {
                  *pbVar15 = 8;
LAB_001108a0:
                  pbVar15 = pbVar15 + 1;
                }
                else {
                  if (0x62 < bVar22) {
                    if (bVar22 == 0x72) {
                      *pbVar15 = 0xd;
                    }
                    else if (bVar22 < 0x73) {
                      if (bVar22 == 0x66) {
                        *pbVar15 = 0xc;
                      }
                      else {
                        if (bVar22 != 0x6e) goto LAB_001107f0;
                        *pbVar15 = 10;
                      }
                    }
                    else if (bVar22 == 0x76) {
                      *pbVar15 = 0xb;
                    }
                    else {
                      if (bVar22 == 0x78) {
                        if ((2 < uVar25) &&
                           (bVar22 = pbVar34[1],
                           (byte)((bVar22 & 0xdf) + 0xbf) < 6 || (byte)(bVar22 - 0x30) < 10)) {
                          bVar3 = pbVar34[2];
                          bVar19 = bVar3 - 0x30;
                          if ((byte)((bVar3 & 0xdf) + 0xbf) < 6 || bVar19 < 10) {
                            cVar23 = (bVar22 + 9) * '\x10';
                            if (bVar22 < 0x3a) {
                              cVar23 = bVar22 << 4;
                            }
                            if (0x39 < bVar3) {
                              bVar19 = bVar3 + 0xa9;
                              if (bVar3 < 0x47) {
                                bVar19 = bVar3 - 0x37;
                              }
                            }
                            *pbVar15 = cVar23 + bVar19;
                            goto LAB_00110984;
                          }
                        }
                        goto LAB_001108a4;
                      }
                      if (bVar22 != 0x74) goto LAB_001107f0;
                      *pbVar15 = 9;
                    }
                    goto LAB_001108a0;
                  }
                  if (bVar22 == 0x22) {
LAB_00110850:
                    *pbVar15 = bVar22;
                    goto LAB_001108a0;
                  }
                  if (bVar22 < 0x23) {
                    if (bVar22 == 10) {
                      if (uVar25 != 1) {
                        bVar4 = pbVar34[1] == 0xd;
LAB_001108d4:
                        if (bVar4) {
                          pbVar34 = pbVar34 + 1;
                          uVar25 = uVar25 - 1;
                        }
                      }
                    }
                    else {
                      if (bVar22 != 0xd) goto LAB_001107f0;
                      if (uVar25 != 1) {
                        bVar4 = pbVar34[1] == 10;
                        goto LAB_001108d4;
                      }
                    }
                  }
                  else {
                    if ((bVar22 == 0x27) || (bVar22 == 0x5c)) goto LAB_00110850;
LAB_001107f0:
                    if ((((2 < uVar25) && ((byte)(bVar22 - 0x30) < 8)) &&
                        ((byte)(pbVar34[1] - 0x30) < 8)) && ((byte)(pbVar34[2] - 0x30) < 8)) {
                      *pbVar15 = (pbVar34[2] - 0x30) +
                                 ((pbVar34[1] - 0x30) + (bVar22 - 0x30) * '\b') * '\b';
LAB_00110984:
                      pbVar34 = pbVar34 + 2;
                      uVar25 = uVar25 - 2;
                      goto LAB_001108a0;
                    }
                  }
                }
LAB_001108a4:
                bVar4 = false;
              }
              else if (bVar22 == 0x5c) {
                bVar4 = true;
              }
              else {
                *pbVar15 = bVar22;
                pbVar15 = pbVar15 + 1;
              }
              pbVar34 = pbVar34 + 1;
            }
            local_30 = pbVar2 + ((long)pbVar15 - (long)pbVar2);
            *(short *)pbVar1 = (short)((long)pbVar15 - (long)pbVar2);
            goto LAB_001107b8;
          }
          goto LAB_001104c4;
        }
      }
    }
    else {
      pcVar13 = strchr("abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789-./_:*+=",
                       uVar20);
      if (pcVar13 != (char *)0x0) {
LAB_00110a34:
        pbVar28 = (byte *)0x0;
        goto LAB_0011057c;
      }
      sVar26 = (size_t)(int)((long)pbVar29 - (long)local_88);
      iVar7 = FUN_0010ff8c(&local_40,sVar26);
      if (iVar7 != 0) goto LAB_001104c4;
      *local_30 = 1;
      *(short *)(local_30 + 1) = (short)((long)pbVar29 - (long)local_88);
      local_30 = local_30 + 3;
      memcpy(local_30,local_88,sVar26);
      local_88 = (byte *)0x0;
      local_30 = local_30 + sVar26;
      if (pbVar34 != (byte *)0x0) goto LAB_00110590;
LAB_00110528:
      uVar20 = (uint)*pbVar29;
      if (pbVar31 != (byte *)0x0) {
        pbVar34 = (byte *)0x0;
        if (uVar20 == 0x7c) {
          pbVar31 = (byte *)0x0;
        }
        pbVar28 = (byte *)0x0;
        goto LAB_0011057c;
      }
      pbVar34 = pbVar29;
      if (local_60 == (byte *)0x0) {
        if (pbVar33 == (byte *)0x0) {
          if (uVar20 == 0x28) {
            if (local_68 != (byte *)0x0) goto LAB_00111240;
            iVar7 = FUN_0010ff8c(&local_40,0);
            if (iVar7 != 0) goto LAB_001104c4;
            *local_30 = 3;
            local_78 = local_78 + 1;
LAB_00111280:
            local_30 = local_30 + 1;
            pbVar33 = local_68;
LAB_00111288:
            pbVar31 = (byte *)0x0;
          }
          else {
            if (uVar20 == 0x29) {
              if (local_68 == (byte *)0x0) {
                if (local_78 != 0) {
                  iVar7 = FUN_0010ff8c(&local_40,0);
                  if (iVar7 == 0) {
                    *local_30 = 4;
                    local_78 = local_78 + -1;
                    goto LAB_00111280;
                  }
                  goto LAB_001104c4;
                }
                *param_2 = (long)pbVar29 - (long)param_3;
                goto LAB_001112b0;
              }
LAB_00111240:
              iVar7 = 0xd1;
              *param_2 = (long)pbVar29 - (long)param_3;
              goto LAB_001105d0;
            }
            pbVar31 = (byte *)0x0;
            if (uVar20 == 0x22) {
              pbVar28 = (byte *)0x0;
              local_60 = (byte *)0x0;
              goto LAB_00110684;
            }
            if (uVar20 == 0x23) goto LAB_00111428;
            if (uVar20 != 0x7c) {
              if (uVar20 == 0x5b) {
                if (local_68 != (byte *)0x0) {
                  iVar7 = 0xd0;
                  *param_2 = (long)pbVar29 - (long)param_3;
                  goto LAB_001105d0;
                }
                local_60 = local_68;
                pbVar28 = (byte *)0x0;
                pbVar31 = (byte *)0x0;
                pbVar34 = (byte *)0x0;
                pbVar33 = local_68;
                local_68 = pbVar29;
              }
              else {
                if (uVar20 == 0x5d) {
                  if (local_68 == (byte *)0x0) goto LAB_00111240;
                  local_68 = (byte *)0x0;
                  goto LAB_00111288;
                }
                if (9 < (uVar20 - 0x30 & 0xff)) {
                  pcVar13 = strchr("abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789-./_:*+="
                                   ,uVar20);
                  if (pcVar13 != (char *)0x0) {
                    pbVar31 = (byte *)0x0;
                    local_88 = pbVar29;
                    goto LAB_0011147c;
                  }
                  iVar7 = FUN_0010ff5c(uVar20);
                  if (iVar7 != 0) goto LAB_00111288;
                  if ((uVar20 == 0x7b) || (pcVar13 = strchr("&\\",uVar20), pcVar13 != (char *)0x0))
                  {
                    iVar7 = 0xd2;
                    *param_2 = (long)pbVar29 - (long)param_3;
                  }
                  else {
                    if ((param_5 != 0) && (uVar20 == 0x25)) {
                      pbVar31 = (byte *)0x0;
                      pbVar28 = (byte *)0x0;
                      pbVar34 = (byte *)0x0;
                      local_60 = (byte *)0x0;
                      pbVar33 = pbVar29;
                      goto LAB_0011057c;
                    }
                    iVar7 = 0xcd;
                    *param_2 = (long)pbVar29 - (long)param_3;
                  }
                  goto LAB_001105d0;
                }
                if (uVar20 == 0x30) {
                  iVar7 = 0xcf;
                  *param_2 = (long)pbVar29 - (long)param_3;
                  goto LAB_001105d0;
                }
                pbVar31 = (byte *)0x0;
                pbVar28 = (byte *)0x0;
                pbVar34 = (byte *)0x0;
                local_60 = pbVar29;
              }
              goto LAB_0011057c;
            }
            pbVar31 = pbVar29;
          }
LAB_0011147c:
          pbVar34 = (byte *)0x0;
          local_60 = (byte *)0x0;
          pbVar28 = (byte *)0x0;
          goto LAB_0011057c;
        }
        iVar7 = (int)uVar18;
        if ((uVar20 & 0xffffffdf) == 0x4d) {
          local_28[0] = 0;
          uVar32 = 5;
          if (uVar20 == 0x6d) {
            uVar32 = 1;
          }
          if (param_6 == 0) {
            puVar17 = puVar30;
            if (iVar8 < 0) {
              iVar7 = iVar8 + 8;
              if (iVar7 < 1) {
                puVar17 = (uint *)(lVar10 + iVar8);
                iVar8 = iVar7;
              }
              else {
                puVar30 = (uint *)((long)puVar30 + 0xfU & 0xfffffffffffffff8);
                iVar8 = iVar7;
              }
            }
            else {
              puVar30 = (uint *)((long)puVar30 + 0xfU & 0xfffffffffffffff8);
            }
            uVar12 = *(undefined8 *)puVar17;
          }
          else {
            uVar18 = (ulong)(iVar7 + 1);
            uVar12 = **(undefined8 **)(param_6 + (long)iVar7 * 8);
          }
          iVar7 = FUN_00168990(uVar12,2);
          if (iVar7 == 0) {
            iVar7 = FUN_00165e2c(uVar32,0,0,local_28,uVar12);
            if (iVar7 != 0) goto LAB_001105d0;
            iVar7 = FUN_0010ff8c(&local_40,local_28[0]);
            if (iVar7 == 0) {
              iVar7 = FUN_0010efdc(local_40);
              if (iVar7 == 0) {
                iVar7 = FUN_00168990(uVar12,1);
                if (iVar7 != 0) {
                  pbVar28 = (byte *)FUN_0010efb8(local_38);
                  pbVar34 = local_40;
                  if (pbVar28 == (byte *)0x0) {
LAB_00110ca8:
                    piVar11 = __errno_location();
                    iVar7 = gpg_err_code_from_errno(*piVar11);
                    goto LAB_001103c0;
                  }
                  sVar26 = (long)local_30 - (long)local_40;
                  memcpy(pbVar28,local_40,sVar26);
                  local_30 = pbVar28 + sVar26;
                  FUN_0010f0e4(pbVar34);
                  local_40 = pbVar28;
                }
              }
              *local_30 = 1;
              *(short *)(local_30 + 1) = (short)local_28[0];
              local_30 = local_30 + 3;
              iVar7 = FUN_00165e2c(uVar32,local_30,local_28[0],local_28,uVar12);
              if (iVar7 == 0) {
LAB_00110d20:
                local_30 = local_30 + local_28[0];
                goto LAB_00110d2c;
              }
              goto LAB_001105d0;
            }
          }
          else {
            pvVar16 = (void *)FUN_0016807c(uVar12,&local_4c);
            local_28[0] = (ulong)(local_4c + 7U >> 3);
            if (pvVar16 == (void *)0x0 || local_28[0] == 0) goto LAB_00110d2c;
            iVar7 = FUN_0010ff8c(&local_40);
            if (iVar7 == 0) {
              iVar7 = FUN_0010efdc(local_40);
              if (iVar7 == 0) {
                iVar7 = FUN_00168990(uVar12,1);
                if (iVar7 != 0) {
                  pbVar28 = (byte *)FUN_0010efb8(local_38);
                  pbVar34 = local_40;
                  if (pbVar28 == (byte *)0x0) goto LAB_00110ca8;
                  sVar26 = (long)local_30 - (long)local_40;
                  memcpy(pbVar28,local_40,sVar26);
                  local_30 = pbVar28 + sVar26;
                  FUN_0010f0e4(pbVar34);
                  local_40 = pbVar28;
                }
              }
              *local_30 = 1;
              *(short *)(local_30 + 1) = (short)local_28[0];
              local_30 = local_30 + 3;
              memcpy(local_30,pvVar16,local_28[0]);
              goto LAB_00110d20;
            }
          }
          *param_2 = (long)pbVar29 - (long)param_3;
          goto LAB_001103c0;
        }
        if (uVar20 == 0x73) {
          if (param_6 == 0) {
            puVar17 = puVar30;
            if (iVar8 < 0) {
              iVar7 = iVar8 + 8;
              if (iVar7 < 1) {
                puVar17 = (uint *)(lVar10 + iVar8);
                iVar8 = iVar7;
              }
              else {
                puVar30 = (uint *)((long)puVar30 + 0xfU & 0xfffffffffffffff8);
                iVar8 = iVar7;
              }
            }
            else {
              puVar30 = (uint *)((long)puVar30 + 0xfU & 0xfffffffffffffff8);
            }
            __s = *(ulong **)puVar17;
          }
          else {
            uVar18 = (ulong)(iVar7 + 1);
            __s = (ulong *)**(undefined8 **)(param_6 + (long)iVar7 * 8);
          }
LAB_00110e44:
          sVar26 = strlen((char *)__s);
          iVar7 = FUN_0010ff8c(&local_40,sVar26);
          if (iVar7 != 0) goto LAB_001104c4;
          *local_30 = 1;
          *(short *)(local_30 + 1) = (short)sVar26;
          local_30 = local_30 + 3;
          memcpy(local_30,__s,sVar26);
          local_30 = local_30 + sVar26;
        }
        else {
          if (uVar20 != 0x62) {
            if (uVar20 == 100) {
              if (param_6 == 0) {
                puVar17 = puVar30;
                if (iVar8 < 0) {
                  iVar7 = iVar8 + 8;
                  if (iVar7 < 1) {
                    puVar17 = (uint *)(lVar10 + iVar8);
                    iVar8 = iVar7;
                  }
                  else {
                    puVar30 = (uint *)((long)puVar30 + 0xbU & 0xfffffffffffffff8);
                    iVar8 = iVar7;
                  }
                }
                else {
                  puVar30 = (uint *)((long)puVar30 + 0xbU & 0xfffffffffffffff8);
                }
                uVar20 = *puVar17;
              }
              else {
                uVar18 = (ulong)(iVar7 + 1);
                uVar20 = **(uint **)(param_6 + (long)iVar7 * 8);
              }
              pcVar13 = "%d";
            }
            else {
              if (uVar20 != 0x75) {
                if (uVar20 != 0x53) goto LAB_00110b9c;
                if (param_6 == 0) {
                  puVar17 = puVar30;
                  if (iVar8 < 0) {
                    iVar7 = iVar8 + 8;
                    if (iVar7 < 1) {
                      puVar17 = (uint *)(lVar10 + iVar8);
                      iVar8 = iVar7;
                    }
                    else {
                      puVar30 = (uint *)((long)puVar30 + 0xfU & 0xfffffffffffffff8);
                      iVar8 = iVar7;
                    }
                  }
                  else {
                    puVar30 = (uint *)((long)puVar30 + 0xfU & 0xfffffffffffffff8);
                  }
                  pcVar13 = *(char **)puVar17;
                }
                else {
                  uVar18 = (ulong)(iVar7 + 1);
                  pcVar13 = (char *)**(undefined8 **)(param_6 + (long)iVar7 * 8);
                }
                if (pcVar13 != (char *)0x0) {
                  lVar35 = 0;
                  iVar7 = 0;
                  pcVar24 = pcVar13;
                  while (cVar23 = *pcVar24, cVar23 != '\0') {
                    pcVar21 = pcVar24 + 1;
                    if (cVar23 == '\x01') {
                      pcVar21 = pcVar21 + (ulong)*(ushort *)(pcVar24 + 1) + 2;
                    }
                    else if (cVar23 == '\x03') {
                      if (iVar7 == 0) {
                        lVar35 = (long)pcVar24 - (long)pcVar13;
                      }
                      iVar7 = iVar7 + 1;
                    }
                    else if ((cVar23 == '\x04') && (iVar7 = iVar7 + -1, iVar7 == 0)) {
                      sVar26 = (long)pcVar21 - (long)pcVar13;
                      if (sVar26 != 0) {
                        iVar7 = FUN_0010ff8c(&local_40,sVar26);
                        if (iVar7 != 0) goto LAB_001104c4;
                        memcpy(local_30,pcVar13 + lVar35,sVar26);
                        local_30 = local_30 + sVar26;
                      }
                      break;
                    }
                    pcVar24 = pcVar21;
                  }
                }
                goto LAB_00110d2c;
              }
              if (param_6 == 0) {
                puVar17 = puVar30;
                if (iVar8 < 0) {
                  iVar7 = iVar8 + 8;
                  if (iVar7 < 1) {
                    puVar17 = (uint *)(lVar10 + iVar8);
                    iVar8 = iVar7;
                  }
                  else {
                    puVar30 = (uint *)((long)puVar30 + 0xbU & 0xfffffffffffffff8);
                    iVar8 = iVar7;
                  }
                }
                else {
                  puVar30 = (uint *)((long)puVar30 + 0xbU & 0xfffffffffffffff8);
                }
                uVar20 = *puVar17;
              }
              else {
                uVar18 = (ulong)(iVar7 + 1);
                uVar20 = **(uint **)(param_6 + (long)iVar7 * 8);
              }
              pcVar13 = "%u";
            }
            __s = local_28;
            snprintf((char *)__s,0x23,pcVar13,(ulong)uVar20);
            goto LAB_00110e44;
          }
          if (param_6 == 0) {
            puVar17 = puVar30;
            if (iVar8 < 0) {
              iVar7 = iVar8 + 8;
              if (iVar7 < 1) {
                puVar17 = (uint *)(lVar10 + iVar8);
              }
              else {
                puVar30 = (uint *)((long)puVar30 + 0xbU & 0xfffffffffffffff8);
              }
            }
            else {
              puVar30 = (uint *)((long)puVar30 + 0xbU & 0xfffffffffffffff8);
              iVar7 = iVar8;
            }
            uVar20 = *puVar17;
            puVar17 = puVar30;
            if (iVar7 < 0) {
              iVar8 = iVar7 + 8;
              if (iVar8 < 1) {
                puVar17 = (uint *)(lVar10 + iVar7);
              }
              else {
                puVar30 = (uint *)((long)puVar30 + 0xfU & 0xfffffffffffffff8);
              }
            }
            else {
              puVar30 = (uint *)((long)puVar30 + 0xfU & 0xfffffffffffffff8);
              iVar8 = iVar7;
            }
          }
          else {
            uVar25 = -(uVar18 >> 0x1f) & 0xfffffff800000000 | uVar18 << 3;
            uVar18 = (ulong)(iVar7 + 2);
            uVar20 = **(uint **)(param_6 + uVar25);
            puVar17 = *(uint **)(param_6 + uVar25 + 8);
          }
          pvVar16 = *(void **)puVar17;
          sVar26 = (size_t)(int)uVar20;
          iVar7 = FUN_0010ff8c(&local_40,sVar26);
          if (iVar7 != 0) goto LAB_001104c4;
          if (uVar20 != 0) {
            iVar7 = FUN_0010efdc(local_40);
            if (iVar7 == 0) {
              iVar7 = FUN_0010efdc(pvVar16);
              if (iVar7 != 0) {
                pbVar28 = (byte *)FUN_0010efb8(local_38);
                pbVar34 = local_40;
                if (pbVar28 == (byte *)0x0) goto LAB_00110ca8;
                __n = (long)local_30 - (long)local_40;
                memcpy(pbVar28,local_40,__n);
                local_30 = pbVar28 + __n;
                FUN_0010f0e4(pbVar34);
                local_40 = pbVar28;
              }
            }
          }
          *local_30 = 1;
          *(short *)(local_30 + 1) = (short)uVar20;
          local_30 = local_30 + 3;
          memcpy(local_30,pvVar16,sVar26);
          local_30 = local_30 + sVar26;
        }
LAB_00110d2c:
        pbVar33 = (byte *)0x0;
        pbVar31 = (byte *)0x0;
      }
      else if (9 < (uVar20 - 0x30 & 0xff)) {
        if (uVar20 == 0x3a) {
          iVar9 = atoi((char *)local_60);
          sVar26 = (size_t)iVar9;
          if (sVar26 <= local_58 - 1) {
            iVar7 = FUN_0010ff8c(&local_40,sVar26);
            if (iVar7 == 0) {
              *local_30 = 1;
              pbVar34 = pbVar29 + 1;
              pbVar29 = pbVar29 + sVar26;
              *(short *)(local_30 + 1) = (short)iVar9;
              local_30 = local_30 + 3;
              memcpy(local_30,pbVar34,sVar26);
              local_30 = local_30 + sVar26;
              local_58 = local_58 - sVar26;
              goto LAB_0011147c;
            }
            goto LAB_001104c4;
          }
          iVar7 = 0xca;
          *param_2 = (long)pbVar29 - (long)param_3;
          goto LAB_001105d0;
        }
        if (uVar20 == 0x22) {
          pbVar28 = (byte *)0x0;
          local_60 = (byte *)0x0;
          goto LAB_00110684;
        }
        if (uVar20 != 0x23) {
          if (uVar20 == 0x7c) {
            pbVar34 = (byte *)0x0;
            local_60 = (byte *)0x0;
            pbVar28 = (byte *)0x0;
            pbVar31 = pbVar29;
            goto LAB_0011057c;
          }
LAB_00110b9c:
          iVar7 = 0xc9;
          *param_2 = (long)pbVar29 - (long)param_3;
          goto LAB_001105d0;
        }
LAB_00111428:
        pbVar34 = (byte *)0x0;
        local_90 = 0;
        local_60 = (byte *)0x0;
        pbVar28 = pbVar29;
        goto LAB_0011057c;
      }
      pbVar28 = (byte *)0x0;
LAB_001107b8:
      pbVar34 = (byte *)0x0;
    }
LAB_0011057c:
    pbVar29 = pbVar29 + 1;
    local_58 = local_58 - 1;
    goto LAB_00110420;
  }
  piVar11 = __errno_location();
  iVar7 = gpg_err_code_from_errno(*piVar11);
  *param_2 = 0;
LAB_001103c0:
  if (iVar7 == 0) {
LAB_00110454:
    uVar12 = FUN_001102b8(local_40);
    *param_1 = uVar12;
    return 0;
  }
LAB_001105d0:
  pbVar29 = local_40;
  if (local_40 != (byte *)0x0) {
    iVar8 = FUN_0010efdc(local_40);
    if (iVar8 != 0) {
      uVar18 = local_38;
      if (7 < local_38) {
        uVar25 = local_38 - 8 >> 3;
        pbVar34 = pbVar29;
        do {
          pbVar28 = pbVar34 + 8;
          pbVar34[0] = 0;
          pbVar34[1] = 0;
          pbVar34[2] = 0;
          pbVar34[3] = 0;
          pbVar34[4] = 0;
          pbVar34[5] = 0;
          pbVar34[6] = 0;
          pbVar34[7] = 0;
          pbVar34 = pbVar28;
        } while (pbVar28 != pbVar29 + uVar25 * 8 + 8);
        uVar18 = local_38 & 7;
        pbVar29 = pbVar29 + (uVar25 + 1) * 8;
      }
      pbVar34 = pbVar29 + uVar18;
      for (; pbVar29 != pbVar34; pbVar29 = pbVar29 + 1) {
        *pbVar29 = 0;
      }
    }
    FUN_0010f0e4(local_40);
  }
  return iVar7;
code_r0x00110428:
  iVar7 = FUN_0010ff8c(&local_40,0);
  if (iVar7 == 0) {
    pbVar29 = local_30 + 1;
    *local_30 = 0;
    local_30 = pbVar29;
    if (local_78 == 0) goto LAB_00110454;
LAB_001112b0:
    iVar7 = 0xcb;
  }
  else {
LAB_001104c4:
    *param_2 = (long)pbVar29 - (long)param_3;
  }
  goto LAB_001105d0;
}

