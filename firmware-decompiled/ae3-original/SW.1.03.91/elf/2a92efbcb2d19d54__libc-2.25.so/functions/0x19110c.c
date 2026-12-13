// 功能：功能未能确认；可见对 strlen、strncasecmp_l 的调用。
// rea decompile_all
// name: FUN_0019110c
// address: 0x19110c
// body: available
// range: 0x19110c-0x19110f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00193a84) */
/* WARNING: Removing unreachable block (ram,0x00194530) */
/* WARNING: Removing unreachable block (ram,0x0019440c) */
/* WARNING: Removing unreachable block (ram,0x00193fc4) */
/* WARNING: Removing unreachable block (ram,0x001943f4) */
/* WARNING: Removing unreachable block (ram,0x00193fb4) */
/* WARNING: Removing unreachable block (ram,0x001943d4) */
/* WARNING: Type propagation algorithm not settling */

byte * FUN_0019110c(byte *param_1,byte *param_2,tm *param_3,ulong *param_4,__locale_t param_5)

{
  byte *pbVar1;
  ushort uVar2;
  int iVar3;
  byte bVar4;
  undefined1 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  tm *ptVar9;
  size_t sVar10;
  long lVar11;
  byte bVar12;
  byte bVar13;
  uint uVar14;
  ulong uVar15;
  ulong uVar16;
  uint uVar17;
  ushort *puVar18;
  int extraout_w12;
  ulong uVar19;
  ulong extraout_x13;
  int extraout_w14;
  int extraout_w15;
  tm *__tp;
  __locale_data *p_Var20;
  char *pcVar21;
  byte *pbVar22;
  byte *pbVar23;
  int iStack_7c;
  byte *pbStack_70;
  byte *apbStack_58 [2];
  undefined8 uStack_48;
  long lStack_40;
  tm tStack_38;
  
  p_Var20 = param_5->__locales[2];
  if (param_4 == (ulong *)0x0) {
    uStack_48 = 0xffffffffff000000;
    __tp = param_3;
  }
  else {
    tStack_38.tm_sec = param_3->tm_sec;
    tStack_38.tm_min = param_3->tm_min;
    tStack_38.tm_hour = param_3->tm_hour;
    tStack_38.tm_mday = param_3->tm_mday;
    tStack_38.tm_mon = param_3->tm_mon;
    tStack_38.tm_year = param_3->tm_year;
    tStack_38.tm_wday = param_3->tm_wday;
    tStack_38.tm_yday = param_3->tm_yday;
    uStack_48 = *param_4;
    tStack_38.tm_isdst = param_3->tm_isdst;
    tStack_38._36_4_ = *(undefined4 *)&param_3->field_0x24;
    tStack_38.tm_gmtoff = param_3->tm_gmtoff;
    tStack_38.tm_zone = param_3->tm_zone;
    __tp = &tStack_38;
  }
  bVar12 = *param_2;
  uVar15 = uStack_48;
joined_r0x00191184:
  uStack_48._0_1_ = (byte)uVar15;
  bVar4 = (byte)uStack_48;
  uStack_48._1_1_ = (byte)(uVar15 >> 8);
  bVar13 = uStack_48._1_1_;
  uStack_48._4_4_ = (int)(uVar15 >> 0x20);
  iVar8 = uStack_48._4_4_;
  apbStack_58[0] = param_1;
  uStack_48 = uVar15;
  if (bVar12 == 0) goto LAB_001911d0;
  puVar18 = param_5->__ctype_b;
  pbVar22 = param_2 + 1;
  if ((puVar18[bVar12] >> 0xd & 1) != 0) {
    if ((puVar18[*param_1] >> 0xd & 1) != 0) {
      do {
        param_1 = param_1 + 1;
      } while ((puVar18[*param_1] >> 0xd & 1) != 0);
      apbStack_58[0] = param_1;
      goto LAB_001911c8;
    }
LAB_001911c4:
    goto LAB_001911c8;
  }
  if (bVar12 != 0x25) {
    apbStack_58[0] = param_1 + 1;
    if (*param_1 != bVar12) {
      return (byte *)0x0;
    }
    goto LAB_001911c4;
  }
  bVar12 = param_2[1];
  pbVar23 = pbVar22;
  if ((bVar12 == 0x30 || bVar12 == 0x2d) || (bVar12 == 0x23 || (byte)(bVar12 + 0xa2) < 2)) {
    do {
      pbVar22 = pbVar22 + 1;
      bVar12 = *pbVar22;
      pbVar23 = pbVar22;
    } while ((bVar12 == 0x2d || bVar12 == 0x30) || (bVar12 == 0x23 || (byte)(bVar12 + 0xa2) < 2));
  }
  while ((byte)(bVar12 - 0x30) < 10) {
    pbVar23 = pbVar23 + 1;
    bVar12 = *pbVar23;
  }
  pbVar22 = pbVar23 + 1;
  uStack_48._0_2_ = (ushort)uVar15;
  uStack_48._3_5_ = (undefined5)(uVar15 >> 0x18);
  uStack_48._0_1_ = bVar4;
  switch(bVar12) {
  case 0x25:
    apbStack_58[0] = param_1 + 1;
    if (*param_1 != 0x25) {
      return (byte *)0x0;
    }
    goto LAB_001914a8;
  default:
    return (byte *)0x0;
  case 0x41:
  case 0x61:
    lVar11 = 0x78;
    iStack_7c = -1;
    bVar12 = bVar13 >> 3 & 3;
    pbStack_70 = (byte *)0x0;
    iVar8 = 0;
    do {
      pbVar23 = apbStack_58[0];
      if ((bVar13 & 0x18) == 0x10) {
LAB_0019214c:
        pbVar23 = apbStack_58[0];
        pcVar21 = *(char **)((long)&PTR_LAB_00244f68 + lVar11);
        sVar10 = strlen(pcVar21);
        iVar6 = strncasecmp_l(pcVar21,(char *)pbVar23,sVar10,param_5);
        pbVar1 = apbStack_58[0];
        if ((iVar6 == 0) && (pbVar23 = pbVar23 + sVar10, pbStack_70 < pbVar23)) {
          bVar12 = 2;
          iStack_7c = iVar8;
          pbStack_70 = pbVar23;
        }
        else {
          pcVar21 = *(char **)(&UNK_00244f30 + lVar11);
          sVar10 = strlen(pcVar21);
          iVar6 = strncasecmp_l(pcVar21,(char *)pbVar1,sVar10,param_5);
          if (iVar6 == 0) {
            apbStack_58[0] = apbStack_58[0] + sVar10;
            if (pbStack_70 < pbVar1) {
              pbStack_70 = pbVar1;
              bVar12 = 2;
              iStack_7c = iVar8;
            }
          }
        }
      }
      else {
        pcVar21 = *(char **)(p_Var20 + lVar11);
        sVar10 = strlen(pcVar21);
        iVar6 = strncasecmp_l(pcVar21,(char *)pbVar23,sVar10,param_5);
        if (iVar6 == 0) {
          pbVar23 = pbVar23 + sVar10;
          if (pbStack_70 < pbVar23) {
            pbStack_70 = pbVar23;
            if ((uStack_48 & 0x1800) == 0) {
              iVar6 = strcmp(*(char **)(p_Var20 + lVar11),
                             *(char **)((long)&PTR_LAB_00244f68 + lVar11));
              if (iVar6 != 0) {
                bVar12 = 1;
              }
              iStack_7c = iVar8;
            }
            else {
              iStack_7c = iVar8;
            }
          }
        }
        pbVar23 = apbStack_58[0];
        pcVar21 = *(char **)(p_Var20 + lVar11 + -0x38);
        sVar10 = strlen(pcVar21);
        iVar6 = strncasecmp_l(pcVar21,(char *)pbVar23,sVar10,param_5);
        if (iVar6 == 0) {
          pbVar23 = pbVar23 + sVar10;
          if (pbStack_70 < pbVar23) {
            pbStack_70 = pbVar23;
            if ((uStack_48 & 0x1800) == 0) {
              iVar6 = strcmp(*(char **)(p_Var20 + lVar11 + -0x38),*(char **)(&UNK_00244f30 + lVar11)
                            );
              iStack_7c = iVar8;
              if (iVar6 != 0) {
                bVar12 = 1;
              }
              goto LAB_0019214c;
            }
            iStack_7c = iVar8;
          }
        }
        else {
        }
        if ((uStack_48._1_1_ & 0x18) != 8) goto LAB_0019214c;
      }
      lVar11 = lVar11 + 8;
      iVar8 = iVar8 + 1;
      bVar13 = uStack_48._1_1_;
    } while (iVar8 != 7);
    if (pbStack_70 == (byte *)0x0) {
      return (byte *)0x0;
    }
    apbStack_58[0] = pbStack_70;
    __tp->tm_wday = iStack_7c;
    uStack_48 = CONCAT62(uStack_48._2_6_,
                         CONCAT11(uStack_48._1_1_ & 0xe0 | uStack_48._1_1_ & 7 | bVar12 << 3,
                                  (char)uStack_48)) | 2;
    break;
  case 0x42:
  case 0x62:
  case 0x68:
    lVar11 = 0x110;
    iStack_7c = -1;
    bVar12 = bVar13 >> 3 & 3;
    pbStack_70 = (byte *)0x0;
    iVar8 = 0;
    do {
      pbVar23 = apbStack_58[0];
      if ((bVar13 & 0x18) == 0x10) {
LAB_001923cc:
        pbVar23 = apbStack_58[0];
        pcVar21 = *(char **)((long)&PTR_LAB_00244f68 + lVar11);
        sVar10 = strlen(pcVar21);
        iVar6 = strncasecmp_l(pcVar21,(char *)pbVar23,sVar10,param_5);
        pbVar1 = apbStack_58[0];
        if ((iVar6 == 0) && (pbVar23 = pbVar23 + sVar10, pbStack_70 < pbVar23)) {
          bVar12 = 2;
          iStack_7c = iVar8;
          pbStack_70 = pbVar23;
        }
        else {
          pcVar21 = *(char **)(&UNK_00244f08 + lVar11);
          sVar10 = strlen(pcVar21);
          iVar6 = strncasecmp_l(pcVar21,(char *)pbVar1,sVar10,param_5);
          if (iVar6 == 0) {
            pbVar1 = pbVar1 + sVar10;
            if (pbStack_70 < pbVar1) {
              bVar12 = 2;
              iStack_7c = iVar8;
              pbStack_70 = pbVar1;
            }
          }
        }
      }
      else {
        pcVar21 = *(char **)(p_Var20 + lVar11);
        sVar10 = strlen(pcVar21);
        iVar6 = strncasecmp_l(pcVar21,(char *)pbVar23,sVar10,param_5);
        if (iVar6 == 0) {
          pbVar23 = pbVar23 + sVar10;
          if (pbStack_70 < pbVar23) {
            pbStack_70 = pbVar23;
            if ((uStack_48 & 0x1800) == 0) {
              iVar6 = strcmp(*(char **)(p_Var20 + lVar11),
                             *(char **)((long)&PTR_LAB_00244f68 + lVar11));
              if (iVar6 != 0) {
                bVar12 = 1;
              }
              iStack_7c = iVar8;
            }
            else {
              iStack_7c = iVar8;
            }
          }
        }
        pbVar23 = apbStack_58[0];
        pcVar21 = *(char **)(p_Var20 + lVar11 + -0x60);
        sVar10 = strlen(pcVar21);
        iVar6 = strncasecmp_l(pcVar21,(char *)pbVar23,sVar10,param_5);
        if (iVar6 == 0) {
          pbVar23 = pbVar23 + sVar10;
          if (pbStack_70 < pbVar23) {
            pbStack_70 = pbVar23;
            if ((uStack_48 & 0x1800) == 0) {
              iVar6 = strcmp(*(char **)(p_Var20 + lVar11 + -0x60),*(char **)(&UNK_00244f08 + lVar11)
                            );
              iStack_7c = iVar8;
              if (iVar6 != 0) {
                bVar12 = 1;
              }
              goto LAB_001923cc;
            }
            iStack_7c = iVar8;
          }
        }
        else {
        }
        if ((uStack_48._1_1_ & 0x18) != 8) goto LAB_001923cc;
      }
      lVar11 = lVar11 + 8;
      iVar8 = iVar8 + 1;
      bVar13 = uStack_48._1_1_;
    } while (iVar8 != 0xc);
    if (pbStack_70 == (byte *)0x0) {
      return (byte *)0x0;
    }
    apbStack_58[0] = pbStack_70;
    __tp->tm_mon = iStack_7c;
    uStack_48 = CONCAT62(uStack_48._2_6_,
                         CONCAT11(uStack_48._1_1_ & 0xe0 | uStack_48._1_1_ & 7 | bVar12 << 3,
                                  (char)uStack_48)) | 0x408;
    break;
  case 0x43:
switchD_001913a4_caseD_43:
    uStack_48 = uVar15;
    uVar19 = uStack_48;
    uVar15 = (ulong)*apbStack_58[0];
    uVar2 = puVar18[uVar15];
    pbVar23 = apbStack_58[0];
    while ((uVar2 >> 0xd & 1) != 0) {
      pbVar23 = pbVar23 + 1;
      uVar15 = (ulong)*pbVar23;
      uVar2 = puVar18[uVar15];
    }
    if (9 < ((int)uVar15 - 0x30U & 0xff)) {
      return (byte *)0x0;
    }
    apbStack_58[0] = pbVar23 + 1;
    uVar15 = (ulong)(int)(*pbVar23 - 0x30);
    uVar16 = (long)(int)(*pbVar23 - 0x30) * 10;
    if ((uVar16 < 100) && ((byte)(pbVar23[1] - 0x30) < 10)) {
      apbStack_58[0] = pbVar23 + 2;
      uVar15 = uVar16 + (long)(int)(pbVar23[1] - 0x30);
    }
    if (99 < uVar15) {
      return (byte *)0x0;
    }
    uStack_48._0_4_ = CONCAT13((char)uVar15,(undefined3)uStack_48);
    uStack_48 = CONCAT62(uStack_48._2_6_,(short)uVar19) | 0x400;
    break;
  case 0x44:
    goto switchD_001913a4_caseD_44;
  case 0x45:
    bVar12 = pbVar23[1];
    pbVar22 = pbVar23 + 2;
    if (bVar12 == 0x59) {
      if ((bVar13 & 0x18) != 0x10) {
        iVar6 = *(int *)(p_Var20 + 0x1d0);
        uStack_48 = uVar15 & 0xffffffff;
        iVar8 = 0;
        if (0 < iVar6) {
          iVar8 = 0;
          do {
            apbStack_58[0] = param_1;
            lVar11 = FUN_00198448(iVar8,p_Var20);
            if (((lVar11 != 0) && (**(char **)(lVar11 + 0x28) != '\0')) &&
               (apbStack_58[0] =
                     (byte *)FUN_00191110(apbStack_58[0],*(char **)(lVar11 + 0x28),__tp,&uStack_48,
                                          param_5), apbStack_58[0] != (byte *)0x0)) {
              iVar8 = uStack_48._4_4_;
              break;
            }
            iVar8 = uStack_48._4_4_ + 1;
            uStack_48 = CONCAT44(iVar8,(uint)uStack_48);
            apbStack_58[0] = param_1;
          } while (iVar8 < iVar6);
        }
        uVar15 = uStack_48;
        bVar12 = uStack_48._1_1_;
        if (iVar8 != iVar6) {
LAB_001935dc:
          uStack_48._0_2_ = CONCAT11(bVar12 & 0xe0 | bVar12 & 7 | 8,(byte)uStack_48);
          break;
        }
        uStack_48 = CONCAT44(0xffffffff,(uint)uStack_48);
        if ((bVar12 & 0x18) == 8) {
          return (byte *)0x0;
        }
        puVar18 = param_5->__ctype_b;
        uStack_48._0_1_ = (byte)uVar15;
        uStack_48._0_2_ = CONCAT11(bVar12 & 0xe0 | bVar12 & 7 | 0x10,(byte)uStack_48);
      }
      uVar15 = (ulong)*param_1;
      uVar2 = puVar18[uVar15];
      while ((uVar2 >> 0xd & 1) != 0) {
        param_1 = param_1 + 1;
        uVar15 = (ulong)*param_1;
        uVar2 = puVar18[uVar15];
      }
      if (9 < ((int)uVar15 - 0x30U & 0xff)) {
        return (byte *)0x0;
      }
      iVar8 = 3;
      uVar15 = (ulong)(int)(*param_1 - 0x30);
      apbStack_58[0] = param_1 + 1;
      do {
        if ((9999 < uVar15 * 10) || (9 < (byte)(param_1[1] - 0x30))) break;
        pbVar23 = apbStack_58[0] + 1;
        iVar8 = iVar8 + -1;
        uVar15 = uVar15 * 10 + (long)(int)(*apbStack_58[0] - 0x30);
        param_1 = apbStack_58[0];
        apbStack_58[0] = pbVar23;
      } while (iVar8 != 0);
      if (9999 < uVar15) {
        return (byte *)0x0;
      }
      goto LAB_001928b4;
    }
    if (bVar12 < 0x5a) {
      if (bVar12 == 0x43) {
        if ((bVar13 & 0x18) != 0x10) {
          if (-1 < (long)uVar15) {
            lVar11 = FUN_00198448(iVar8,p_Var20);
            if (lVar11 == 0) {
              return (byte *)0x0;
            }
            pcVar21 = *(char **)(lVar11 + 0x20);
            sVar10 = strlen(pcVar21);
            iVar8 = strncasecmp_l(pcVar21,(char *)apbStack_58[0],sVar10,param_5);
            if (iVar8 != 0) {
              return (byte *)0x0;
            }
            apbStack_58[0] = apbStack_58[0] + sVar10;
            uStack_48._0_2_ =
                 CONCAT11(uStack_48._1_1_ & 0xe0 | uStack_48._1_1_ & 7 | 8,(byte)uStack_48);
            break;
          }
          iVar6 = *(int *)(p_Var20 + 0x1d0);
          iVar8 = 0;
          uStack_48 = uVar15 & 0xffffffff;
          if (0 < iVar6) {
            iVar8 = 0;
            do {
              apbStack_58[0] = param_1;
              lVar11 = FUN_00198448(iVar8,p_Var20);
              if (lVar11 != 0) {
                pcVar21 = *(char **)(lVar11 + 0x20);
                sVar10 = strlen(pcVar21);
                iVar8 = strncasecmp_l(pcVar21,(char *)apbStack_58[0],sVar10,param_5);
                if (iVar8 == 0) {
                  iVar8 = uStack_48._4_4_;
                  uStack_48._0_2_ =
                       CONCAT11(uStack_48._1_1_ & 0xe0 | uStack_48._1_1_ & 7 | 8,(byte)uStack_48);
                  apbStack_58[0] = apbStack_58[0] + sVar10;
                  break;
                }
              }
              iVar8 = uStack_48._4_4_ + 1;
              uStack_48 = CONCAT44(iVar8,(uint)uStack_48);
              apbStack_58[0] = param_1;
            } while (iVar8 < iVar6);
          }
          uVar15 = uStack_48;
          if (iVar8 != iVar6) goto LAB_001914a8;
          bVar12 = uStack_48._1_1_;
          uStack_48 = CONCAT44(0xffffffff,(uint)uStack_48);
          if ((bVar12 & 0x18) == 8) {
            return (byte *)0x0;
          }
          puVar18 = param_5->__ctype_b;
          uStack_48._0_1_ = (byte)uVar15;
          uStack_48._0_2_ = CONCAT11(bVar12 & 0xe0 | bVar12 & 7 | 0x10,(byte)uStack_48);
          uVar15 = uStack_48;
        }
        goto switchD_001913a4_caseD_43;
      }
      if (bVar12 != 0x58) {
        return (byte *)0x0;
      }
      if ((bVar13 & 0x18) != 0x10) {
        pcVar21 = *(char **)(p_Var20 + 0x1c8);
        if (*pcVar21 != '\0') {
LAB_00194334:
          apbStack_58[0] = (byte *)FUN_00191110(param_1,pcVar21,__tp,&uStack_48,param_5);
          if (apbStack_58[0] == (byte *)0x0) {
            bVar13 = uStack_48._1_1_;
            goto LAB_001930c8;
          }
          iVar8 = strcmp(pcVar21,"%H:%M:%S");
          uVar15 = uStack_48;
joined_r0x00194364:
          uStack_48 = uVar15;
          if (iVar8 != 0) {
            uStack_48._1_1_ = (byte)(uVar15 >> 8);
            bVar12 = uStack_48._1_1_;
            goto LAB_001935dc;
          }
          goto LAB_001914a8;
        }
        pcVar21 = *(char **)(p_Var20 + 400);
        if (*pcVar21 != '\0') goto LAB_00194334;
LAB_001930c8:
        if ((bVar13 & 0x18) == 8) {
          return (byte *)0x0;
        }
        uStack_48._0_2_ = CONCAT11(bVar13 & 0xe0 | bVar13 & 7 | 0x10,(byte)uStack_48);
      }
      apbStack_58[0] = param_1;
      apbStack_58[0] = (byte *)FUN_00191110(param_1,"%H:%M:%S",__tp,&uStack_48,param_5);
    }
    else {
      if (bVar12 != 0x78) {
        if (bVar12 == 0x79) {
          uVar19 = (ulong)*param_1;
          uVar2 = puVar18[uVar19] & 0x2000;
          if ((bVar13 & 0x18) != 0x10) {
            while (uVar2 != 0) {
              param_1 = param_1 + 1;
              uVar19 = (ulong)*param_1;
              uVar2 = puVar18[uVar19] >> 0xd & 1;
            }
            if (9 < ((int)uVar19 - 0x30U & 0xff)) {
              return (byte *)0x0;
            }
            iVar6 = 3;
            uVar19 = (ulong)(int)(*param_1 - 0x30);
            apbStack_58[0] = param_1 + 1;
            do {
              if ((9999 < uVar19 * 10) || (9 < (byte)(param_1[1] - 0x30))) break;
              pbVar23 = apbStack_58[0] + 1;
              iVar6 = iVar6 + -1;
              uVar19 = uVar19 * 10 + (long)(int)(*apbStack_58[0] - 0x30);
              param_1 = apbStack_58[0];
              apbStack_58[0] = pbVar23;
            } while (iVar6 != 0);
            if (9999 < uVar19) {
              return (byte *)0x0;
            }
            __tp->tm_year = (int)uVar19;
            uStack_48 = uVar15 | 0x700;
            if ((long)uVar15 < 0) {
              iVar6 = *(int *)(p_Var20 + 0x1d0);
              iVar8 = 0;
              uStack_48 = uVar15 & 0xffffffff | 0x700;
              if (0 < iVar6) {
                iVar8 = 0;
                do {
                  lVar11 = FUN_00198448(iVar8,p_Var20);
                  iVar8 = uStack_48._4_4_;
                  if (lVar11 != 0) {
                    iVar3 = (__tp->tm_year - *(int *)(lVar11 + 4)) * *(int *)(lVar11 + 0x40);
                    if ((-1 < iVar3) &&
                       ((long)iVar3 <
                        ((long)*(int *)(lVar11 + 0x14) - (long)*(int *)(lVar11 + 8)) *
                        (long)*(int *)(lVar11 + 0x40))) {
                      uStack_48._0_2_ =
                           CONCAT11(uStack_48._1_1_ & 0xe0 | uStack_48._1_1_ & 7 | 8,(byte)uStack_48
                                   );
                      break;
                    }
                  }
                  iVar8 = uStack_48._4_4_ + 1;
                  uStack_48 = CONCAT44(iVar8,(uint)uStack_48);
                } while (iVar8 < iVar6);
              }
              uVar15 = uStack_48;
              if (iVar8 == iVar6) {
                bVar12 = uStack_48._1_1_;
                uStack_48 = CONCAT44(0xffffffff,(uint)uStack_48);
                if ((bVar12 & 0x18) == 8) {
                  return (byte *)0x0;
                }
                puVar18 = param_5->__ctype_b;
                uStack_48._0_1_ = (byte)uVar15;
                uStack_48._0_2_ = CONCAT11(bVar12 & 0xe0 | bVar12 & 7 | 0x10,(byte)uStack_48);
                uVar15 = uStack_48;
                goto switchD_001913a4_caseD_79;
              }
            }
            else {
              if ((bVar13 & 0x18) != 8) {
                    /* WARNING: Subroutine does not return */
                __assert_fail("s.decided == loc","strptime_l.c",0x363,"__strptime_internal");
              }
              lVar11 = FUN_00198448(iVar8,p_Var20);
              if (lVar11 == 0) {
                return (byte *)0x0;
              }
              iVar8 = (__tp->tm_year - *(int *)(lVar11 + 4)) * *(int *)(lVar11 + 0x40);
              if (iVar8 < 0) {
                return (byte *)0x0;
              }
              if (((long)*(int *)(lVar11 + 0x14) - (long)*(int *)(lVar11 + 8)) *
                  (long)*(int *)(lVar11 + 0x40) <= (long)iVar8) {
                return (byte *)0x0;
              }
            }
            goto LAB_001914a8;
          }
switchD_001913a4_caseD_79:
          uStack_48 = uVar15;
          uVar15 = (ulong)*apbStack_58[0];
          uVar2 = puVar18[uVar15];
          pbVar23 = apbStack_58[0];
          while ((uVar2 >> 0xd & 1) != 0) {
            pbVar23 = pbVar23 + 1;
            uVar15 = (ulong)*pbVar23;
            uVar2 = puVar18[uVar15];
          }
          if (9 < ((int)uVar15 - 0x30U & 0xff)) {
            return (byte *)0x0;
          }
          apbStack_58[0] = pbVar23 + 1;
          uVar15 = (ulong)(int)(*pbVar23 - 0x30);
          uVar19 = (long)(int)(*pbVar23 - 0x30) * 10;
          if ((uVar19 < 100) && ((byte)(pbVar23[1] - 0x30) < 10)) {
            apbStack_58[0] = pbVar23 + 2;
            uVar15 = uVar19 + (long)(int)(pbVar23[1] - 0x30);
          }
          if (99 < uVar15) {
            return (byte *)0x0;
          }
          iVar8 = (int)uVar15;
          bVar12 = uStack_48._1_1_ | 1;
LAB_0019161c:
          iVar6 = (int)uVar15;
          if (uVar15 < 0x45) {
            iVar6 = iVar8 + 100;
          }
          __tp->tm_year = iVar6;
          uStack_48 = CONCAT62(uStack_48._2_6_,CONCAT11(bVar12,(byte)uStack_48)) | 0x400;
          break;
        }
        if (bVar12 != 99) {
          return (byte *)0x0;
        }
        if ((bVar13 & 0x18) != 0x10) {
          pcVar21 = *(char **)(p_Var20 + 0x1c0);
          if (*pcVar21 == '\0') {
            pcVar21 = *(char **)(p_Var20 + 0x180);
            if (*pcVar21 != '\0') goto LAB_001941b0;
          }
          else {
LAB_001941b0:
            apbStack_58[0] = (byte *)FUN_00191110(param_1,pcVar21,__tp,&uStack_48,param_5);
            if (apbStack_58[0] != (byte *)0x0) {
              iVar8 = strcmp(pcVar21,"%a %b %e %H:%M:%S %Y");
              if (iVar8 != 0) {
                uStack_48._0_2_ =
                     CONCAT11(uStack_48._1_1_ & 0xe0 | uStack_48._1_1_ & 7 | 8,(byte)uStack_48);
              }
              goto LAB_00191424;
            }
            bVar13 = uStack_48._1_1_;
          }
          if ((bVar13 & 0x18) == 8) {
            return (byte *)0x0;
          }
          uStack_48._0_2_ = CONCAT11(bVar13 & 0xe0 | bVar13 & 7 | 0x10,(byte)uStack_48);
        }
        apbStack_58[0] = param_1;
        apbStack_58[0] =
             (byte *)FUN_00191110(param_1,"%a %b %e %H:%M:%S %Y",__tp,&uStack_48,param_5);
        goto joined_r0x00191a40;
      }
      if ((bVar13 & 0x18) != 0x10) {
        pcVar21 = *(char **)(p_Var20 + 0x1b0);
        if (*pcVar21 == '\0') {
          pcVar21 = *(char **)(p_Var20 + 0x188);
          if (*pcVar21 != '\0') goto LAB_001942e8;
        }
        else {
LAB_001942e8:
          apbStack_58[0] = (byte *)FUN_00191110(param_1,pcVar21,__tp,&uStack_48,param_5);
          if (apbStack_58[0] != (byte *)0x0) {
            iVar8 = strcmp(pcVar21,"%m/%d/%y");
            uVar15 = uStack_48;
            goto joined_r0x00194364;
          }
          bVar13 = uStack_48._1_1_;
        }
        if ((bVar13 & 0x18) == 8) {
          return (byte *)0x0;
        }
        uStack_48._0_2_ = CONCAT11(bVar13 & 0xe0 | bVar13 & 7 | 0x10,(byte)uStack_48);
      }
      apbStack_58[0] = param_1;
      apbStack_58[0] = (byte *)FUN_00191110(param_1,"%m/%d/%y",__tp,&uStack_48,param_5);
    }
    goto joined_r0x00191f2c;
  case 0x46:
    apbStack_58[0] = (byte *)FUN_00191110(param_1,"%Y-%m-%d",__tp,&uStack_48,param_5);
joined_r0x00191a40:
    if (apbStack_58[0] == (byte *)0x0) {
      return (byte *)0x0;
    }
    goto LAB_00191424;
  case 0x47:
    if (9 < (byte)(*param_1 - 0x30)) {
      return (byte *)0x0;
    }
    do {
      param_1 = param_1 + 1;
      apbStack_58[0] = param_1;
    } while ((byte)(*param_1 - 0x30) < 10);
    goto LAB_001914a8;
  case 0x48:
  case 0x6b:
    uVar19 = (ulong)*param_1;
    uVar2 = puVar18[uVar19];
    while ((uVar2 >> 0xd & 1) != 0) {
      param_1 = param_1 + 1;
      uVar19 = (ulong)*param_1;
      uVar2 = puVar18[uVar19];
    }
    if (9 < ((int)uVar19 - 0x30U & 0xff)) {
      return (byte *)0x0;
    }
    apbStack_58[0] = param_1 + 1;
    uVar19 = (ulong)(int)(*param_1 - 0x30);
    uVar16 = (long)(int)(*param_1 - 0x30) * 10;
    if ((uVar16 < 0x18) && ((byte)(param_1[1] - 0x30) < 10)) {
      apbStack_58[0] = param_1 + 2;
      uVar19 = uVar16 + (long)(int)(param_1[1] - 0x30);
    }
    if (0x17 < uVar19) {
      return (byte *)0x0;
    }
    __tp->tm_hour = (int)uVar19;
    uStack_48 = uVar15 & 0xfffffffffffffffe;
    break;
  case 0x49:
  case 0x6c:
    uVar19 = (ulong)*param_1;
    uVar2 = puVar18[uVar19];
    while ((uVar2 >> 0xd & 1) != 0) {
      param_1 = param_1 + 1;
      uVar19 = (ulong)*param_1;
      uVar2 = puVar18[uVar19];
    }
    if (9 < ((int)uVar19 - 0x30U & 0xff)) {
      return (byte *)0x0;
    }
    apbStack_58[0] = param_1 + 1;
    uVar19 = (ulong)(int)(*param_1 - 0x30);
    uVar16 = (long)(int)(*param_1 - 0x30) * 10;
    if ((uVar16 < 0xd) && ((byte)(param_1[1] - 0x30) < 10)) {
      apbStack_58[0] = param_1 + 2;
      uVar19 = uVar16 + (long)(int)(param_1[1] - 0x30);
    }
    if (0xb < uVar19 - 1) {
      return (byte *)0x0;
    }
    uStack_48 = uVar15 | 1;
    __tp->tm_hour = (int)uVar19 + (int)(uVar19 / 0xc) * -0xc;
    break;
  case 0x4d:
    uVar15 = (ulong)*param_1;
    uVar2 = puVar18[uVar15];
    while ((uVar2 >> 0xd & 1) != 0) {
      param_1 = param_1 + 1;
      uVar15 = (ulong)*param_1;
      uVar2 = puVar18[uVar15];
    }
    if (9 < ((int)uVar15 - 0x30U & 0xff)) {
      return (byte *)0x0;
    }
    apbStack_58[0] = param_1 + 1;
    uVar15 = (ulong)(int)(*param_1 - 0x30);
    uVar19 = (long)(int)(*param_1 - 0x30) * 10;
    if ((uVar19 < 0x3c) && ((byte)(param_1[1] - 0x30) < 10)) {
      apbStack_58[0] = param_1 + 2;
      uVar15 = uVar19 + (long)(int)(param_1[1] - 0x30);
    }
    if (0x3b < uVar15) {
      return (byte *)0x0;
    }
    __tp->tm_min = (int)uVar15;
    break;
  case 0x4f:
    bVar12 = pbVar23[1];
    pbVar22 = pbVar23 + 2;
    if (bVar12 == 0x56) {
      if ((bVar13 & 0x18) != 0x10) {
        uVar7 = FUN_001987e8(apbStack_58,p_Var20);
        if (uVar7 != 0xffffffff) {
          if (0x35 < uVar7) {
            return (byte *)0x0;
          }
          break;
        }
        if ((uStack_48._1_1_ & 0x18) == 8) {
          return (byte *)0x0;
        }
        puVar18 = param_5->__ctype_b;
        uStack_48._0_2_ = CONCAT11(uStack_48._1_1_ & 0xe0 | uStack_48._1_1_ & 7 | 8,(byte)uStack_48)
        ;
      }
      uVar15 = (ulong)*apbStack_58[0];
      uVar2 = puVar18[uVar15];
      pbVar23 = apbStack_58[0];
      while ((uVar2 >> 0xd & 1) != 0) {
        pbVar23 = pbVar23 + 1;
        uVar15 = (ulong)*pbVar23;
        uVar2 = puVar18[uVar15];
      }
      if (9 < ((int)uVar15 - 0x30U & 0xff)) {
        return (byte *)0x0;
      }
      apbStack_58[0] = pbVar23 + 1;
      uVar15 = (ulong)(int)(*pbVar23 - 0x30);
      uVar19 = (long)(int)(*pbVar23 - 0x30) * 10;
      if ((uVar19 < 0x36) && ((byte)(pbVar23[1] - 0x30) < 10)) {
        apbStack_58[0] = pbVar23 + 2;
        uVar15 = uVar19 + (long)(int)(pbVar23[1] - 0x30);
      }
      if (0x35 < uVar15) {
        return (byte *)0x0;
      }
    }
    else if (bVar12 < 0x57) {
      if (bVar12 != 0x4d) {
        if (bVar12 < 0x4e) {
          if (bVar12 != 0x48) {
            if (bVar12 != 0x49) {
              return (byte *)0x0;
            }
            if ((bVar13 & 0x18) == 0x10) {
LAB_0019446c:
              uVar15 = (ulong)*apbStack_58[0];
              uVar2 = puVar18[uVar15];
              while ((uVar2 >> 0xd & 1) != 0) {
                apbStack_58[0] = apbStack_58[0] + 1;
                uVar15 = (ulong)*apbStack_58[0];
                uVar2 = puVar18[uVar15];
              }
              if (9 < ((int)uVar15 - 0x30U & 0xff)) {
                return (byte *)0x0;
              }
              uVar15 = (ulong)(int)(*apbStack_58[0] - 0x30);
              uVar19 = (long)(int)(*apbStack_58[0] - 0x30) * 10;
              pbVar23 = apbStack_58[0] + 1;
              if ((uVar19 < 0xd) && ((byte)(apbStack_58[0][1] - 0x30) < 10)) {
                uVar15 = uVar19 + (long)(int)(apbStack_58[0][1] - 0x30);
                pbVar23 = apbStack_58[0] + 2;
              }
            }
            else {
              iVar8 = FUN_001987e8(apbStack_58,p_Var20);
              uVar15 = (ulong)iVar8;
              pbVar23 = apbStack_58[0];
              if (uVar15 == 0xffffffffffffffff) {
                if ((uStack_48._1_1_ & 0x18) == 8) {
                  return (byte *)0x0;
                }
                puVar18 = param_5->__ctype_b;
                uStack_48._0_2_ =
                     CONCAT11(uStack_48._1_1_ & 0xe0 | uStack_48._1_1_ & 7 | 8,(byte)uStack_48);
                goto LAB_0019446c;
              }
            }
            apbStack_58[0] = pbVar23;
            if (0xb < uVar15 - 1) {
              return (byte *)0x0;
            }
            uStack_48 = uStack_48 | 1;
            __tp->tm_hour = (int)uVar15 + (int)(uVar15 / 0xc) * -0xc;
            break;
          }
          if ((bVar13 & 0x18) == 0x10) {
LAB_00193b7c:
            uVar15 = (ulong)*apbStack_58[0];
            uVar2 = puVar18[uVar15];
            while ((uVar2 >> 0xd & 1) != 0) {
              apbStack_58[0] = apbStack_58[0] + 1;
              uVar15 = (ulong)*apbStack_58[0];
              uVar2 = puVar18[uVar15];
            }
            if (9 < ((int)uVar15 - 0x30U & 0xff)) {
              return (byte *)0x0;
            }
            uVar15 = (ulong)(int)(*apbStack_58[0] - 0x30);
            uVar19 = (long)(int)(*apbStack_58[0] - 0x30) * 10;
            pbVar23 = apbStack_58[0] + 1;
            if ((uVar19 < 0x18) && ((byte)(apbStack_58[0][1] - 0x30) < 10)) {
              uVar15 = uVar19 + (long)(int)(apbStack_58[0][1] - 0x30);
              pbVar23 = apbStack_58[0] + 2;
            }
          }
          else {
            iVar8 = FUN_001987e8(apbStack_58,p_Var20);
            uVar15 = (ulong)iVar8;
            pbVar23 = apbStack_58[0];
            if (uVar15 == 0xffffffffffffffff) {
              if ((uStack_48._1_1_ & 0x18) == 8) {
                return (byte *)0x0;
              }
              puVar18 = param_5->__ctype_b;
              uStack_48._0_2_ =
                   CONCAT11(uStack_48._1_1_ & 0xe0 | uStack_48._1_1_ & 7 | 8,(byte)uStack_48);
              goto LAB_00193b7c;
            }
          }
          apbStack_58[0] = pbVar23;
          if (0x17 < uVar15) {
            return (byte *)0x0;
          }
          __tp->tm_hour = (int)uVar15;
          uStack_48 = uStack_48 & 0xfffffffffffffffe;
          break;
        }
        if (bVar12 != 0x53) {
          if (bVar12 != 0x55) {
            return (byte *)0x0;
          }
          if ((bVar13 & 0x18) == 0x10) {
LAB_00193c98:
            uVar15 = (ulong)*apbStack_58[0];
            uVar2 = puVar18[uVar15];
            while ((uVar2 >> 0xd & 1) != 0) {
              apbStack_58[0] = apbStack_58[0] + 1;
              uVar15 = (ulong)*apbStack_58[0];
              uVar2 = puVar18[uVar15];
            }
            if (9 < ((int)uVar15 - 0x30U & 0xff)) {
              return (byte *)0x0;
            }
            uVar15 = (ulong)(int)(*apbStack_58[0] - 0x30);
            uVar16 = (long)(int)(*apbStack_58[0] - 0x30) * 10;
            pbVar23 = apbStack_58[0] + 1;
            uVar19 = uStack_48;
            if ((uVar16 < 0x36) && ((byte)(apbStack_58[0][1] - 0x30) < 10)) {
              uVar15 = uVar16 + (long)(int)(apbStack_58[0][1] - 0x30);
              pbVar23 = apbStack_58[0] + 2;
            }
          }
          else {
            iVar8 = FUN_001987e8(apbStack_58,p_Var20);
            uVar15 = (ulong)iVar8;
            pbVar23 = apbStack_58[0];
            uVar19 = uStack_48;
            if (uVar15 == 0xffffffffffffffff) {
              if ((uStack_48._1_1_ & 0x18) == 8) {
                return (byte *)0x0;
              }
              puVar18 = param_5->__ctype_b;
              uStack_48._0_2_ =
                   CONCAT11(uStack_48._1_1_ & 0xe0 | uStack_48._1_1_ & 7 | 8,(byte)uStack_48);
              goto LAB_00193c98;
            }
          }
          apbStack_58[0] = pbVar23;
          if (0x35 < uVar15) {
            return (byte *)0x0;
          }
          uStack_48._0_1_ = (byte)uVar19;
          uVar5 = (byte)uStack_48;
          uStack_48._3_5_ = (undefined5)(uVar19 >> 0x18);
          uStack_48._0_2_ = (ushort)uVar19;
          uStack_48._0_3_ = CONCAT12((char)uVar15,(ushort)uStack_48);
          uStack_48 = CONCAT71(uStack_48._1_7_,uVar5) | 0x20;
          break;
        }
        if ((bVar13 & 0x18) == 0x10) {
LAB_00193e3c:
          uVar15 = (ulong)*apbStack_58[0];
          uVar2 = puVar18[uVar15];
          while ((uVar2 >> 0xd & 1) != 0) {
            apbStack_58[0] = apbStack_58[0] + 1;
            uVar15 = (ulong)*apbStack_58[0];
            uVar2 = puVar18[uVar15];
          }
          if (9 < ((int)uVar15 - 0x30U & 0xff)) {
            return (byte *)0x0;
          }
          uVar15 = (ulong)(int)(*apbStack_58[0] - 0x30);
          uVar19 = (long)(int)(*apbStack_58[0] - 0x30) * 10;
          pbVar23 = apbStack_58[0] + 1;
          if ((uVar19 < 0x3e) && ((byte)(apbStack_58[0][1] - 0x30) < 10)) {
            uVar15 = uVar19 + (long)(int)(apbStack_58[0][1] - 0x30);
            pbVar23 = apbStack_58[0] + 2;
          }
        }
        else {
          iVar8 = FUN_001987e8(apbStack_58,p_Var20);
          uVar15 = (ulong)iVar8;
          pbVar23 = apbStack_58[0];
          if (uVar15 == 0xffffffffffffffff) {
            if ((uStack_48._1_1_ & 0x18) == 8) {
              return (byte *)0x0;
            }
            puVar18 = param_5->__ctype_b;
            uStack_48._0_2_ =
                 CONCAT11(uStack_48._1_1_ & 0xe0 | uStack_48._1_1_ & 7 | 8,(byte)uStack_48);
            goto LAB_00193e3c;
          }
        }
        apbStack_58[0] = pbVar23;
        if (0x3d < uVar15) {
          return (byte *)0x0;
        }
        __tp->tm_sec = (int)uVar15;
        break;
      }
      if ((bVar13 & 0x18) == 0x10) {
LAB_00193ff0:
        uVar15 = (ulong)*apbStack_58[0];
        uVar2 = puVar18[uVar15];
        while ((uVar2 >> 0xd & 1) != 0) {
          apbStack_58[0] = apbStack_58[0] + 1;
          uVar15 = (ulong)*apbStack_58[0];
          uVar2 = puVar18[uVar15];
        }
        if (9 < ((int)uVar15 - 0x30U & 0xff)) {
          return (byte *)0x0;
        }
        uVar15 = (ulong)(int)(*apbStack_58[0] - 0x30);
        uVar19 = (long)(int)(*apbStack_58[0] - 0x30) * 10;
        pbVar23 = apbStack_58[0] + 1;
        if ((uVar19 < 0x3c) && ((byte)(apbStack_58[0][1] - 0x30) < 10)) {
          uVar15 = uVar19 + (long)(int)(apbStack_58[0][1] - 0x30);
          pbVar23 = apbStack_58[0] + 2;
        }
      }
      else {
        iVar8 = FUN_001987e8(apbStack_58,p_Var20);
        uVar15 = (ulong)iVar8;
        pbVar23 = apbStack_58[0];
        if (uVar15 == 0xffffffffffffffff) {
          if ((uStack_48._1_1_ & 0x18) == 8) {
            return (byte *)0x0;
          }
          puVar18 = param_5->__ctype_b;
          uStack_48._0_2_ =
               CONCAT11(uStack_48._1_1_ & 0xe0 | uStack_48._1_1_ & 7 | 8,(byte)uStack_48);
          goto LAB_00193ff0;
        }
      }
      apbStack_58[0] = pbVar23;
      if (0x3b < uVar15) {
        return (byte *)0x0;
      }
      __tp->tm_min = (int)uVar15;
    }
    else {
      if (bVar12 < 0x66) {
        if (bVar12 < 100) {
          if (bVar12 != 0x57) {
            return (byte *)0x0;
          }
          if ((bVar13 & 0x18) == 0x10) {
LAB_00193ab8:
            uVar15 = (ulong)*apbStack_58[0];
            uVar2 = puVar18[uVar15];
            while ((uVar2 >> 0xd & 1) != 0) {
              apbStack_58[0] = apbStack_58[0] + 1;
              uVar15 = (ulong)*apbStack_58[0];
              uVar2 = puVar18[uVar15];
            }
            if (9 < ((int)uVar15 - 0x30U & 0xff)) {
              return (byte *)0x0;
            }
            uVar15 = (ulong)(int)(*apbStack_58[0] - 0x30);
            uVar16 = (long)(int)(*apbStack_58[0] - 0x30) * 10;
            pbVar23 = apbStack_58[0] + 1;
            uVar19 = uStack_48;
            if ((uVar16 < 0x36) && ((byte)(apbStack_58[0][1] - 0x30) < 10)) {
              uVar15 = uVar16 + (long)(int)(apbStack_58[0][1] - 0x30);
              pbVar23 = apbStack_58[0] + 2;
            }
          }
          else {
            iVar8 = FUN_001987e8(apbStack_58,p_Var20);
            uVar15 = (ulong)iVar8;
            pbVar23 = apbStack_58[0];
            uVar19 = uStack_48;
            if (uVar15 == 0xffffffffffffffff) {
              if ((uStack_48._1_1_ & 0x18) == 8) {
                return (byte *)0x0;
              }
              puVar18 = param_5->__ctype_b;
              uStack_48._0_2_ =
                   CONCAT11(uStack_48._1_1_ & 0xe0 | uStack_48._1_1_ & 7 | 8,(byte)uStack_48);
              goto LAB_00193ab8;
            }
          }
          apbStack_58[0] = pbVar23;
          if (0x35 < uVar15) {
            return (byte *)0x0;
          }
          uStack_48._0_1_ = (byte)uVar19;
          uVar5 = (byte)uStack_48;
          uStack_48._3_5_ = (undefined5)(uVar19 >> 0x18);
          uStack_48._0_2_ = (ushort)uVar19;
          uStack_48._0_3_ = CONCAT12((char)uVar15,(ushort)uStack_48);
          uStack_48 = CONCAT71(uStack_48._1_7_,uVar5) | 0x40;
          break;
        }
        if ((bVar13 & 0x18) == 0x10) {
LAB_00194590:
          uVar15 = (ulong)*apbStack_58[0];
          uVar2 = puVar18[uVar15];
          while ((uVar2 >> 0xd & 1) != 0) {
            apbStack_58[0] = apbStack_58[0] + 1;
            uVar15 = (ulong)*apbStack_58[0];
            uVar2 = puVar18[uVar15];
          }
          if (9 < ((int)uVar15 - 0x30U & 0xff)) {
            return (byte *)0x0;
          }
          lVar11 = (long)(int)(*apbStack_58[0] - 0x30);
          uVar19 = (long)(int)(*apbStack_58[0] - 0x30) * 10;
          pbVar23 = apbStack_58[0] + 1;
          uVar15 = uStack_48;
          if ((uVar19 < 0x20) && ((byte)(apbStack_58[0][1] - 0x30) < 10)) {
            lVar11 = uVar19 + (long)(int)(apbStack_58[0][1] - 0x30);
            pbVar23 = apbStack_58[0] + 2;
          }
        }
        else {
          iVar8 = FUN_001987e8(apbStack_58,p_Var20);
          lVar11 = (long)iVar8;
          pbVar23 = apbStack_58[0];
          uVar15 = uStack_48;
          if (lVar11 == -1) {
            if ((uStack_48._1_1_ & 0x18) == 8) {
              return (byte *)0x0;
            }
            puVar18 = param_5->__ctype_b;
            uStack_48._0_2_ =
                 CONCAT11(uStack_48._1_1_ & 0xe0 | uStack_48._1_1_ & 7 | 8,(byte)uStack_48);
            goto LAB_00194590;
          }
        }
        apbStack_58[0] = pbVar23;
        if (0x1e < lVar11 - 1U) {
          return (byte *)0x0;
        }
        uStack_48._0_1_ = (byte)uVar15;
        uStack_48._1_1_ = (byte)(uVar15 >> 8);
        __tp->tm_mday = (int)lVar11;
        bVar13 = uStack_48._1_1_;
        goto LAB_00191834;
      }
      if (bVar12 != 0x77) {
        if (bVar12 != 0x79) {
          if (bVar12 != 0x6d) {
            return (byte *)0x0;
          }
          if ((bVar13 & 0x18) == 0x10) {
LAB_00193d5c:
            uVar15 = (ulong)*apbStack_58[0];
            uVar2 = puVar18[uVar15];
            while ((uVar2 >> 0xd & 1) != 0) {
              apbStack_58[0] = apbStack_58[0] + 1;
              uVar15 = (ulong)*apbStack_58[0];
              uVar2 = puVar18[uVar15];
            }
            if (9 < ((int)uVar15 - 0x30U & 0xff)) {
              return (byte *)0x0;
            }
            lVar11 = (long)(int)(*apbStack_58[0] - 0x30);
            uVar19 = (long)(int)(*apbStack_58[0] - 0x30) * 10;
            pbVar23 = apbStack_58[0] + 1;
            uVar15 = uStack_48;
            if ((uVar19 < 0xd) && ((byte)(apbStack_58[0][1] - 0x30) < 10)) {
              lVar11 = uVar19 + (long)(int)(apbStack_58[0][1] - 0x30);
              pbVar23 = apbStack_58[0] + 2;
            }
          }
          else {
            iVar8 = FUN_001987e8(apbStack_58,p_Var20);
            lVar11 = (long)iVar8;
            pbVar23 = apbStack_58[0];
            uVar15 = uStack_48;
            if (lVar11 == -1) {
              if ((uStack_48._1_1_ & 0x18) == 8) {
                return (byte *)0x0;
              }
              puVar18 = param_5->__ctype_b;
              uStack_48._0_2_ =
                   CONCAT11(uStack_48._1_1_ & 0xe0 | uStack_48._1_1_ & 7 | 8,(byte)uStack_48);
              goto LAB_00193d5c;
            }
          }
          apbStack_58[0] = pbVar23;
          if (0xb < lVar11 - 1U) {
            return (byte *)0x0;
          }
          uStack_48._0_1_ = (byte)uVar15;
          iVar8 = (int)lVar11;
          uStack_48._1_1_ = (byte)(uVar15 >> 8);
          bVar13 = uStack_48._1_1_;
          goto LAB_001918f4;
        }
        if ((bVar13 & 0x18) == 0x10) {
LAB_001940cc:
          uVar15 = (ulong)*apbStack_58[0];
          uVar2 = puVar18[uVar15];
          while ((uVar2 >> 0xd & 1) != 0) {
            apbStack_58[0] = apbStack_58[0] + 1;
            uVar15 = (ulong)*apbStack_58[0];
            uVar2 = puVar18[uVar15];
          }
          if (9 < ((int)uVar15 - 0x30U & 0xff)) {
            return (byte *)0x0;
          }
          uVar15 = (ulong)(int)(*apbStack_58[0] - 0x30);
          uVar16 = (long)(int)(*apbStack_58[0] - 0x30) * 10;
          pbVar23 = apbStack_58[0] + 1;
          uVar19 = uStack_48;
          if ((uVar16 < 100) && ((byte)(apbStack_58[0][1] - 0x30) < 10)) {
            uVar15 = uVar16 + (long)(int)(apbStack_58[0][1] - 0x30);
            pbVar23 = apbStack_58[0] + 2;
          }
        }
        else {
          iVar8 = FUN_001987e8(apbStack_58,p_Var20);
          uVar15 = (ulong)iVar8;
          pbVar23 = apbStack_58[0];
          uVar19 = uStack_48;
          if (uVar15 == 0xffffffffffffffff) {
            if ((uStack_48._1_1_ & 0x18) == 8) {
              return (byte *)0x0;
            }
            puVar18 = param_5->__ctype_b;
            uStack_48._0_2_ =
                 CONCAT11(uStack_48._1_1_ & 0xe0 | uStack_48._1_1_ & 7 | 8,(byte)uStack_48);
            goto LAB_001940cc;
          }
        }
        apbStack_58[0] = pbVar23;
        if (99 < uVar15) {
          return (byte *)0x0;
        }
        uStack_48._1_1_ = (byte)(uVar19 >> 8);
        iVar8 = (int)uVar15;
        bVar12 = uStack_48._1_1_;
        uStack_48 = uVar19;
        goto LAB_0019161c;
      }
      if ((bVar13 & 0x18) == 0x10) {
LAB_00193f18:
        uVar15 = (ulong)*apbStack_58[0];
        uVar2 = puVar18[uVar15];
        while ((uVar2 >> 0xd & 1) != 0) {
          apbStack_58[0] = apbStack_58[0] + 1;
          uVar15 = (ulong)*apbStack_58[0];
          uVar2 = puVar18[uVar15];
        }
        if (9 < ((int)uVar15 - 0x30U & 0xff)) {
          return (byte *)0x0;
        }
        uVar7 = *apbStack_58[0] - 0x30;
        apbStack_58[0] = apbStack_58[0] + 1;
      }
      else {
        uVar7 = FUN_001987e8(apbStack_58,p_Var20);
        if (uVar7 == 0xffffffff) {
          if ((uStack_48._1_1_ & 0x18) == 8) {
            return (byte *)0x0;
          }
          puVar18 = param_5->__ctype_b;
          uStack_48._0_2_ =
               CONCAT11(uStack_48._1_1_ & 0xe0 | uStack_48._1_1_ & 7 | 8,(byte)uStack_48);
          goto LAB_00193f18;
        }
      }
      if (6 < uVar7) {
        return (byte *)0x0;
      }
      __tp->tm_wday = uVar7;
      uStack_48 = uStack_48 | 2;
    }
    break;
  case 0x52:
    apbStack_58[0] = (byte *)FUN_00191110(param_1,"%H:%M",__tp,&uStack_48,param_5);
    goto joined_r0x00191f2c;
  case 0x53:
    uVar15 = (ulong)*param_1;
    uVar2 = puVar18[uVar15];
    while ((uVar2 >> 0xd & 1) != 0) {
      param_1 = param_1 + 1;
      uVar15 = (ulong)*param_1;
      uVar2 = puVar18[uVar15];
    }
    if (9 < ((int)uVar15 - 0x30U & 0xff)) {
      return (byte *)0x0;
    }
    apbStack_58[0] = param_1 + 1;
    uVar15 = (ulong)(int)(*param_1 - 0x30);
    uVar19 = (long)(int)(*param_1 - 0x30) * 10;
    if ((uVar19 < 0x3e) && ((byte)(param_1[1] - 0x30) < 10)) {
      apbStack_58[0] = param_1 + 2;
      uVar15 = uVar19 + (long)(int)(param_1[1] - 0x30);
    }
    if (0x3d < uVar15) {
      return (byte *)0x0;
    }
    __tp->tm_sec = (int)uVar15;
    break;
  case 0x54:
    goto switchD_001913a4_caseD_54;
  case 0x55:
    uVar15 = (ulong)*param_1;
    uVar2 = puVar18[uVar15];
    while ((uVar2 >> 0xd & 1) != 0) {
      param_1 = param_1 + 1;
      uVar15 = (ulong)*param_1;
      uVar2 = puVar18[uVar15];
    }
    if (9 < ((int)uVar15 - 0x30U & 0xff)) {
      return (byte *)0x0;
    }
    apbStack_58[0] = param_1 + 1;
    uVar15 = (ulong)(int)(*param_1 - 0x30);
    uVar19 = (long)(int)(*param_1 - 0x30) * 10;
    if ((uVar19 < 0x36) && ((byte)(param_1[1] - 0x30) < 10)) {
      apbStack_58[0] = param_1 + 2;
      uVar15 = uVar19 + (long)(int)(param_1[1] - 0x30);
    }
    if (0x35 < uVar15) {
      return (byte *)0x0;
    }
    uStack_48._0_3_ = CONCAT12((char)uVar15,(ushort)uStack_48);
    uStack_48 = CONCAT71(uStack_48._1_7_,bVar4) | 0x20;
    break;
  case 0x56:
    uVar15 = (ulong)*param_1;
    uVar2 = puVar18[uVar15];
    while ((uVar2 >> 0xd & 1) != 0) {
      param_1 = param_1 + 1;
      uVar15 = (ulong)*param_1;
      uVar2 = puVar18[uVar15];
    }
    if (9 < ((int)uVar15 - 0x30U & 0xff)) {
      return (byte *)0x0;
    }
    apbStack_58[0] = param_1 + 1;
    uVar15 = (ulong)(int)(*param_1 - 0x30);
    uVar19 = (long)(int)(*param_1 - 0x30) * 10;
    if ((uVar19 < 0x36) && ((byte)(param_1[1] - 0x30) < 10)) {
      apbStack_58[0] = param_1 + 2;
      uVar15 = uVar19 + (long)(int)(param_1[1] - 0x30);
    }
    if (0x35 < uVar15) {
      return (byte *)0x0;
    }
    goto LAB_001914a8;
  case 0x57:
    uVar15 = (ulong)*param_1;
    uVar2 = puVar18[uVar15];
    while ((uVar2 >> 0xd & 1) != 0) {
      param_1 = param_1 + 1;
      uVar15 = (ulong)*param_1;
      uVar2 = puVar18[uVar15];
    }
    if (9 < ((int)uVar15 - 0x30U & 0xff)) {
      return (byte *)0x0;
    }
    apbStack_58[0] = param_1 + 1;
    uVar15 = (ulong)(int)(*param_1 - 0x30);
    uVar19 = (long)(int)(*param_1 - 0x30) * 10;
    if ((uVar19 < 0x36) && ((byte)(param_1[1] - 0x30) < 10)) {
      apbStack_58[0] = param_1 + 2;
      uVar15 = uVar19 + (long)(int)(param_1[1] - 0x30);
    }
    if (0x35 < uVar15) {
      return (byte *)0x0;
    }
    uStack_48._0_3_ = CONCAT12((char)uVar15,(ushort)uStack_48);
    uStack_48 = CONCAT71(uStack_48._1_7_,bVar4) | 0x40;
    break;
  case 0x58:
    bVar13 = bVar13 & 0x18;
    if (bVar13 != 0x10) {
      if (**(char **)(p_Var20 + 400) != '\0') {
        apbStack_58[0] =
             (byte *)FUN_00191110(param_1,*(char **)(p_Var20 + 400),__tp,&uStack_48,param_5);
        if (apbStack_58[0] != (byte *)0x0) {
          iVar8 = strcmp(*(char **)(p_Var20 + 400),"%H:%M:%S");
          if (iVar8 == 0) {
LAB_00193878:
          }
          else {
            uStack_48._0_2_ =
                 CONCAT11(uStack_48._1_1_ & 0xe0 | uStack_48._1_1_ & 7 | 8,(byte)uStack_48);
          }
          break;
        }
        bVar13 = uStack_48._1_1_ & 0x18;
      }
      if (bVar13 == 8) {
        return (byte *)0x0;
      }
      uStack_48._0_2_ =
           CONCAT11(uStack_48._1_1_ & 0xe0 | uStack_48._1_1_ & 7 | 0x10,(byte)uStack_48);
      uVar15 = uStack_48;
    }
    goto switchD_001913a4_caseD_54;
  case 0x59:
    uVar15 = (ulong)*param_1;
    uVar2 = puVar18[uVar15];
    while ((uVar2 >> 0xd & 1) != 0) {
      param_1 = param_1 + 1;
      uVar15 = (ulong)*param_1;
      uVar2 = puVar18[uVar15];
    }
    if (9 < ((int)uVar15 - 0x30U & 0xff)) {
      return (byte *)0x0;
    }
    iVar8 = 3;
    uVar15 = (ulong)(int)(*param_1 - 0x30);
    apbStack_58[0] = param_1 + 1;
    do {
      if ((9999 < uVar15 * 10) || (9 < (byte)(param_1[1] - 0x30))) break;
      pbVar23 = apbStack_58[0] + 1;
      iVar8 = iVar8 + -1;
      uVar15 = uVar15 * 10 + (long)(int)(*apbStack_58[0] - 0x30);
      param_1 = apbStack_58[0];
      apbStack_58[0] = pbVar23;
    } while (iVar8 != 0);
    if (9999 < uVar15) {
      return (byte *)0x0;
    }
LAB_001928b4:
    __tp->tm_year = (int)uVar15 + -0x76c;
    uStack_48 = uStack_48 & 0xfffffffffffffeff | 0x400;
    break;
  case 0x5a:
    uVar15 = (ulong)*param_1;
    uVar2 = puVar18[uVar15];
    while ((uVar2 >> 0xd & 1) != 0) {
      param_1 = param_1 + 1;
      uVar15 = (ulong)*param_1;
      uVar2 = puVar18[uVar15];
    }
    apbStack_58[0] = param_1;
    if ((int)uVar15 != 0) {
      do {
        param_1 = param_1 + 1;
        apbStack_58[0] = param_1;
      } while ((puVar18[*param_1] & 0x2000) == 0 && *param_1 != 0);
    }
    goto LAB_001914a8;
  case 99:
    bVar13 = bVar13 & 0x18;
    if (bVar13 == 0x10) {
LAB_00191a18:
      apbStack_58[0] = param_1;
      apbStack_58[0] = (byte *)FUN_00191110(param_1,"%a %b %e %H:%M:%S %Y",__tp,&uStack_48,param_5);
      goto joined_r0x00191a40;
    }
    if (**(char **)(p_Var20 + 0x180) == '\0') {
LAB_001919fc:
      if (bVar13 == 8) {
        return (byte *)0x0;
      }
      uStack_48._0_2_ =
           CONCAT11(uStack_48._1_1_ & 0xe0 | uStack_48._1_1_ & 7 | 0x10,(byte)uStack_48);
      goto LAB_00191a18;
    }
    apbStack_58[0] =
         (byte *)FUN_00191110(param_1,*(char **)(p_Var20 + 0x180),__tp,&uStack_48,param_5);
    bVar12 = uStack_48._1_1_;
    if (apbStack_58[0] == (byte *)0x0) {
      bVar13 = uStack_48._1_1_ & 0x18;
      goto LAB_001919fc;
    }
    if ((uStack_48 & 0x1800) == 0) {
      iVar8 = strcmp(*(char **)(p_Var20 + 0x180),"%a %b %e %H:%M:%S %Y");
      uVar15 = uStack_48;
joined_r0x00193800:
      uStack_48 = uVar15;
      if (iVar8 != 0) {
        uStack_48._2_6_ = (undefined6)(uVar15 >> 0x10);
        uStack_48._0_1_ = (byte)uVar15;
        uStack_48._0_2_ = CONCAT11(bVar12 & 0xe0 | bVar12 & 7 | 8,(byte)uStack_48);
      }
    }
    goto LAB_00191424;
  case 100:
  case 0x65:
    uVar19 = (ulong)*param_1;
    uVar2 = puVar18[uVar19];
    while ((uVar2 >> 0xd & 1) != 0) {
      param_1 = param_1 + 1;
      uVar19 = (ulong)*param_1;
      uVar2 = puVar18[uVar19];
    }
    if (9 < ((int)uVar19 - 0x30U & 0xff)) {
      return (byte *)0x0;
    }
    apbStack_58[0] = param_1 + 1;
    lVar11 = (long)(int)(*param_1 - 0x30);
    uVar19 = (long)(int)(*param_1 - 0x30) * 10;
    if ((uVar19 < 0x20) && ((byte)(param_1[1] - 0x30) < 10)) {
      apbStack_58[0] = param_1 + 2;
      lVar11 = uVar19 + (long)(int)(param_1[1] - 0x30);
    }
    if (0x1e < lVar11 - 1U) {
      return (byte *)0x0;
    }
    __tp->tm_mday = (int)lVar11;
LAB_00191834:
    uStack_48 = uVar15;
    uStack_48 = CONCAT62(uStack_48._2_6_,CONCAT11(bVar13,(byte)uStack_48)) | 0x410;
    break;
  case 0x67:
    uVar15 = (ulong)*param_1;
    uVar2 = puVar18[uVar15];
    while ((uVar2 >> 0xd & 1) != 0) {
      param_1 = param_1 + 1;
      uVar15 = (ulong)*param_1;
      uVar2 = puVar18[uVar15];
    }
    if (9 < ((int)uVar15 - 0x30U & 0xff)) {
      return (byte *)0x0;
    }
    apbStack_58[0] = param_1 + 1;
    uVar15 = (ulong)(int)(*param_1 - 0x30);
    uVar19 = (long)(int)(*param_1 - 0x30) * 10;
    if ((uVar19 < 100) && ((byte)(param_1[1] - 0x30) < 10)) {
      apbStack_58[0] = param_1 + 2;
      uVar15 = uVar19 + (long)(int)(param_1[1] - 0x30);
    }
    if (99 < uVar15) {
      return (byte *)0x0;
    }
    goto LAB_001914a8;
  case 0x6a:
    uVar19 = (ulong)*param_1;
    uVar2 = puVar18[uVar19];
    while ((uVar2 >> 0xd & 1) != 0) {
      param_1 = param_1 + 1;
      uVar19 = (ulong)*param_1;
      uVar2 = puVar18[uVar19];
    }
    if (9 < ((int)uVar19 - 0x30U & 0xff)) {
      return (byte *)0x0;
    }
    apbStack_58[0] = param_1 + 1;
    lVar11 = (long)(int)(*param_1 - 0x30);
    uVar19 = (long)(int)(*param_1 - 0x30) * 10;
    if ((uVar19 < 0x16f) && ((byte)(param_1[1] - 0x30) < 10)) {
      apbStack_58[0] = param_1 + 2;
      lVar11 = uVar19 + (long)(int)(param_1[1] - 0x30);
      if (((ulong)(lVar11 * 10) < 0x16f) && ((byte)(param_1[2] - 0x30) < 10)) {
        apbStack_58[0] = param_1 + 3;
        lVar11 = lVar11 * 10 + (long)(int)(param_1[2] - 0x30);
      }
    }
    if (0x16d < lVar11 - 1U) {
      return (byte *)0x0;
    }
    __tp->tm_yday = (int)lVar11 + -1;
    uStack_48 = uVar15 | 4;
    break;
  case 0x6d:
    uVar19 = (ulong)*param_1;
    uVar2 = puVar18[uVar19];
    while ((uVar2 >> 0xd & 1) != 0) {
      param_1 = param_1 + 1;
      uVar19 = (ulong)*param_1;
      uVar2 = puVar18[uVar19];
    }
    if (9 < ((int)uVar19 - 0x30U & 0xff)) {
      return (byte *)0x0;
    }
    apbStack_58[0] = param_1 + 1;
    lVar11 = (long)(int)(*param_1 - 0x30);
    uVar19 = (long)(int)(*param_1 - 0x30) * 10;
    if ((uVar19 < 0xd) && ((byte)(param_1[1] - 0x30) < 10)) {
      apbStack_58[0] = param_1 + 2;
      lVar11 = uVar19 + (long)(int)(param_1[1] - 0x30);
    }
    if (0xb < lVar11 - 1U) {
      return (byte *)0x0;
    }
    iVar8 = (int)lVar11;
LAB_001918f4:
    uStack_48 = uVar15;
    __tp->tm_mon = iVar8 + -1;
    uStack_48 = CONCAT62(uStack_48._2_6_,CONCAT11(bVar13,(byte)uStack_48)) | 0x408;
    break;
  case 0x6e:
  case 0x74:
    uVar2 = puVar18[*param_1];
    while (apbStack_58[0] = param_1, (uVar2 >> 0xd & 1) != 0) {
      param_1 = param_1 + 1;
      uVar2 = puVar18[*param_1];
    }
    goto LAB_001914a8;
  case 0x70:
    if ((bVar13 & 0x18) == 0x10) {
LAB_00191e64:
      pbVar23 = apbStack_58[0];
      sVar10 = strlen("AM");
      iVar8 = strncasecmp_l("AM",(char *)pbVar23,sVar10,param_5);
      if (iVar8 == 0) {
        apbStack_58[0] = apbStack_58[0] + sVar10;
        uStack_48 = uStack_48 & 0xffffffffffffff7f;
      }
      else {
        sVar10 = strlen("PM");
        iVar8 = strncasecmp_l("PM",(char *)apbStack_58[0],sVar10,param_5);
        if (iVar8 != 0) {
          return (byte *)0x0;
        }
        apbStack_58[0] = apbStack_58[0] + sVar10;
        uStack_48 = uStack_48 | 0x80;
      }
    }
    else {
      pcVar21 = *(char **)(p_Var20 + 0x170);
      sVar10 = strlen(pcVar21);
      iVar8 = strncasecmp_l(pcVar21,(char *)param_1,sVar10,param_5);
      if (iVar8 == 0) {
        apbStack_58[0] = apbStack_58[0] + sVar10;
        iVar8 = strcmp(*(char **)(p_Var20 + 0x170),"AM");
        if (iVar8 != 0) {
          uStack_48._0_2_ =
               CONCAT11(uStack_48._1_1_ & 0xe0 | uStack_48._1_1_ & 7 | 8,(byte)uStack_48);
        }
        uStack_48 = uStack_48 & 0xffffffffffffff7f;
      }
      else {
        pcVar21 = *(char **)(p_Var20 + 0x178);
        sVar10 = strlen(pcVar21);
        iVar8 = strncasecmp_l(pcVar21,(char *)apbStack_58[0],sVar10,param_5);
        if (iVar8 != 0) {
          uStack_48._0_2_ =
               CONCAT11(uStack_48._1_1_ & 0xe0 | uStack_48._1_1_ & 7 | 0x10,(byte)uStack_48);
          goto LAB_00191e64;
        }
        apbStack_58[0] = apbStack_58[0] + sVar10;
        iVar8 = strcmp(*(char **)(p_Var20 + 0x178),"PM");
        if (iVar8 != 0) {
          uStack_48._0_2_ =
               CONCAT11(uStack_48._1_1_ & 0xe0 | uStack_48._1_1_ & 7 | 8,(byte)uStack_48);
        }
        uStack_48 = uStack_48 | 0x80;
      }
    }
    break;
  case 0x72:
    bVar13 = bVar13 & 0x18;
    if (bVar13 != 0x10) {
      if (**(char **)(p_Var20 + 0x198) != '\0') {
        apbStack_58[0] =
             (byte *)FUN_00191110(param_1,*(char **)(p_Var20 + 0x198),__tp,&uStack_48,param_5);
        bVar12 = uStack_48._1_1_;
        if (apbStack_58[0] != (byte *)0x0) {
          if (((uStack_48 & 0x1800) != 0) ||
             (iVar8 = strcmp(*(char **)(p_Var20 + 0x198),"%I:%M:%S %p"), iVar8 == 0))
          goto LAB_00193878;
          uStack_48._0_2_ = CONCAT11(bVar12 & 0xe0 | bVar12 & 7 | 8,(byte)uStack_48);
          break;
        }
        bVar13 = uStack_48._1_1_ & 0x18;
      }
      if (bVar13 == 8) {
        return (byte *)0x0;
      }
      uStack_48._0_2_ =
           CONCAT11(uStack_48._1_1_ & 0xe0 | uStack_48._1_1_ & 7 | 0x10,(byte)uStack_48);
    }
    apbStack_58[0] = param_1;
    apbStack_58[0] = (byte *)FUN_00191110(param_1,"%I:%M:%S %p",__tp,&uStack_48,param_5);
joined_r0x00191f2c:
    if (apbStack_58[0] == (byte *)0x0) {
      return (byte *)0x0;
    }
    goto LAB_001914a8;
  case 0x73:
    if (9 < (byte)(*param_1 - 0x30)) {
      return (byte *)0x0;
    }
    lStack_40 = 0;
    do {
      apbStack_58[0] = param_1 + 1;
      lStack_40 = lStack_40 * 10 + (long)(int)(*param_1 - 0x30);
      param_1 = apbStack_58[0];
    } while ((byte)(*apbStack_58[0] - 0x30) < 10);
    ptVar9 = localtime_r(&lStack_40,__tp);
    if (ptVar9 == (tm *)0x0) {
      return (byte *)0x0;
    }
LAB_001914a8:
    break;
  case 0x75:
    uVar19 = (ulong)*param_1;
    uVar2 = puVar18[uVar19];
    while ((uVar2 >> 0xd & 1) != 0) {
      param_1 = param_1 + 1;
      uVar19 = (ulong)*param_1;
      uVar2 = puVar18[uVar19];
    }
    if (9 < ((int)uVar19 - 0x30U & 0xff)) {
      return (byte *)0x0;
    }
    apbStack_58[0] = param_1 + 1;
    iVar8 = *param_1 - 0x30;
    if (6 < (long)iVar8 - 1U) {
      return (byte *)0x0;
    }
    uStack_48 = uVar15 | 2;
    __tp->tm_wday = iVar8 + (int)((ulong)(long)iVar8 / 7) * -7;
    break;
  case 0x77:
    uVar19 = (ulong)*param_1;
    uVar2 = puVar18[uVar19];
    while ((uVar2 >> 0xd & 1) != 0) {
      param_1 = param_1 + 1;
      uVar19 = (ulong)*param_1;
      uVar2 = puVar18[uVar19];
    }
    if (9 < ((int)uVar19 - 0x30U & 0xff)) {
      return (byte *)0x0;
    }
    apbStack_58[0] = param_1 + 1;
    if (6 < *param_1 - 0x30) {
      return (byte *)0x0;
    }
    __tp->tm_wday = *param_1 - 0x30;
    uStack_48 = uVar15 | 2;
    break;
  case 0x78:
    bVar13 = bVar13 & 0x18;
    if (bVar13 != 0x10) {
      if (**(char **)(p_Var20 + 0x188) != '\0') {
        apbStack_58[0] =
             (byte *)FUN_00191110(param_1,*(char **)(p_Var20 + 0x188),__tp,&uStack_48,param_5);
        bVar12 = uStack_48._1_1_;
        if (apbStack_58[0] != (byte *)0x0) {
          if ((uStack_48 & 0x1800) == 0) {
            iVar8 = strcmp(*(char **)(p_Var20 + 0x188),"%m/%d/%y");
            uVar15 = uStack_48;
            goto joined_r0x00193800;
          }
          goto LAB_00191424;
        }
        bVar13 = uStack_48._1_1_ & 0x18;
      }
      if (bVar13 == 8) {
        return (byte *)0x0;
      }
      uStack_48._0_2_ =
           CONCAT11(uStack_48._1_1_ & 0xe0 | uStack_48._1_1_ & 7 | 0x10,(byte)uStack_48);
      uVar15 = uStack_48;
    }
    goto switchD_001913a4_caseD_44;
  case 0x79:
    goto switchD_001913a4_caseD_79;
  case 0x7a:
    uVar15 = (ulong)*param_1;
    uVar2 = puVar18[uVar15];
    while ((uVar2 >> 0xd & 1) != 0) {
      param_1 = param_1 + 1;
      uVar15 = (ulong)*param_1;
      uVar2 = puVar18[uVar15];
    }
    if ((int)uVar15 == 0x5a) {
      apbStack_58[0] = param_1 + 1;
      __tp->tm_gmtoff = 0;
    }
    else {
      if (((int)uVar15 - 0x2bU & 0xfd) != 0) {
        return (byte *)0x0;
      }
      iVar8 = 0;
      uVar15 = 0;
      bVar12 = param_1[1];
      apbStack_58[0] = param_1 + 1;
      do {
        while( true ) {
          if (9 < (byte)(bVar12 - 0x30)) {
            if (iVar8 != 2) {
              return (byte *)0x0;
            }
            uVar19 = uVar15 * 0x19 & 0x3fffffffffffffff;
            uVar15 = uVar15 * 100 + (uVar19 / 0x19) * -100;
            goto LAB_00192e24;
          }
          pbVar23 = apbStack_58[0] + 1;
          iVar8 = iVar8 + 1;
          bVar12 = apbStack_58[0][1];
          uVar15 = (ulong)*apbStack_58[0] + uVar15 * 10 + -0x30;
          if (bVar12 != 0x3a || iVar8 != 2) break;
          bVar12 = 0x3a;
          if (apbStack_58[0][2] - 0x30 < 10) {
            bVar12 = apbStack_58[0][2];
            pbVar23 = apbStack_58[0] + 2;
          }
          apbStack_58[0] = pbVar23;
          iVar8 = 2;
        }
        apbStack_58[0] = pbVar23;
      } while (iVar8 != 4);
      uVar19 = uVar15 >> 2;
      uVar15 = uVar15 + (uVar19 / 0x19) * -100;
      if (0x3b < uVar15) {
        return (byte *)0x0;
      }
LAB_00192e24:
      lVar11 = uVar15 * 0x3c + (uVar19 / 0x19) * 0xe10;
      if (*param_1 == 0x2d) {
        __tp->tm_gmtoff = -lVar11;
      }
      else {
        __tp->tm_gmtoff = lVar11;
      }
    }
  }
LAB_001911c8:
  bVar12 = *pbVar22;
  param_2 = pbVar22;
  param_1 = apbStack_58[0];
  uVar15 = uStack_48;
  goto joined_r0x00191184;
switchD_001913a4_caseD_54:
  uStack_48 = uVar15;
  apbStack_58[0] = param_1;
  apbStack_58[0] = (byte *)FUN_00191110(param_1,"%H:%M:%S",__tp,&uStack_48,param_5);
  goto joined_r0x00191f2c;
switchD_001913a4_caseD_44:
  uStack_48 = uVar15;
  apbStack_58[0] = param_1;
  apbStack_58[0] = (byte *)FUN_00191110(param_1,"%m/%d/%y",__tp,&uStack_48,param_5);
  if (apbStack_58[0] == (byte *)0x0) {
    return (byte *)0x0;
  }
LAB_00191424:
  uStack_48 = uStack_48 | 0x400;
  goto LAB_001911c8;
LAB_001911d0:
  if (param_4 != (ulong *)0x0) {
    *param_4 = uVar15;
    param_3->tm_sec = tStack_38.tm_sec;
    param_3->tm_min = tStack_38.tm_min;
    param_3->tm_hour = tStack_38.tm_hour;
    param_3->tm_mday = tStack_38.tm_mday;
    param_3->tm_mon = tStack_38.tm_mon;
    param_3->tm_year = tStack_38.tm_year;
    param_3->tm_wday = tStack_38.tm_wday;
    param_3->tm_yday = tStack_38.tm_yday;
    param_3->tm_isdst = tStack_38.tm_isdst;
    *(int *)&param_3->field_0x24 = tStack_38._36_4_;
    param_3->tm_gmtoff = tStack_38.tm_gmtoff;
    param_3->tm_zone = tStack_38.tm_zone;
    return param_1;
  }
  uVar19 = uVar15 & 0xff;
  if (((byte)uStack_48 & 0x81) == 0x81) {
    __tp->tm_hour = __tp->tm_hour + 0xc;
  }
  uStack_48._3_1_ = (char)(uVar15 >> 0x18);
  if (uStack_48._3_1_ != -1) {
    iVar6 = (uStack_48._3_1_ + -0x13) * 100;
    if ((uVar15 & 0x100) == 0) {
      __tp->tm_year = iVar6;
    }
    else {
      __tp->tm_year = __tp->tm_year % 100 + iVar6;
    }
  }
  if (uStack_48._4_4_ == -1) {
    bVar12 = uStack_48._1_1_ >> 1;
    if ((((bVar12 & 1) != 0) &&
        (uStack_48._0_4_ = (uint)uVar15, uVar7 = (uint)uStack_48 ^ 0xffffffff,
        (uVar7 & 0xff000100) == 0)) && (__tp->tm_year < 0x45)) {
      __tp->tm_year = __tp->tm_year + 100;
    }
  }
  else {
    lVar11 = FUN_00198448(iVar8,p_Var20);
    if (lVar11 == 0) {
      return (byte *)0x0;
    }
    if ((uStack_48._1_1_ >> 1 & 1) == 0) {
      uVar19 = uStack_48 & 0xff;
      __tp->tm_year = *(int *)(lVar11 + 8);
    }
    else {
      uVar19 = uStack_48 & 0xff;
      __tp->tm_year =
           *(int *)(lVar11 + 8) + (__tp->tm_year - *(int *)(lVar11 + 4)) * *(int *)(lVar11 + 0x40);
    }
  }
  if (((ushort)uStack_48 & 0x402) == 0x400) {
    uVar7 = (uint)uVar19;
    if (((uVar7 & 0x18) != 0x18) && ((uVar7 >> 2 & 1) != 0)) {
      iVar8 = __tp->tm_year + 0x76c;
      iVar6 = 0;
      uVar17 = __tp->tm_year & 3;
      while( true ) {
        uVar14 = 0;
        if ((uVar17 == 0) && (uVar14 = 1, iVar8 % 100 == 0)) {
          uVar14 = (uint)(iVar8 % 400 == 0);
        }
        if (__tp->tm_yday <
            (int)(uint)(ushort)(&DAT_00217170)[(long)(int)uVar14 * 0xd + (long)iVar6]) break;
        iVar6 = iVar6 + 1;
      }
      if ((uVar7 >> 3 & 1) == 0) {
        __tp->tm_mon = iVar6 + -1;
      }
      if ((uVar7 >> 4 & 1) == 0) {
        uVar7 = 0;
        if (uVar17 == 0) {
          if (iVar8 % 100 == 0) {
            uVar7 = (uint)(iVar8 % 400 == 0);
          }
          else {
            uVar7 = 1;
          }
        }
        __tp->tm_mday =
             (__tp->tm_yday -
             (uint)(ushort)(&DAT_00217170)[(long)(int)uVar7 * 0xd + (long)(iVar6 + -1)]) + 1;
      }
      uVar7 = (uint)(byte)uStack_48;
      uStack_48 = CONCAT71(uStack_48._1_7_,(char)(uVar7 | 0x18));
      uVar19 = (ulong)(uVar7 | 0x18);
    }
    if ((((uint)uVar19 >> 3 & 1) == 0) && (0xb < (uint)__tp->tm_mon)) goto LAB_00192ad0;
    FUN_00191028(__tp);
    uVar19 = uStack_48 & 0xff;
  }
  if ((((ushort)uStack_48 & 0x404) == 0x400) &&
     ((((uint)uVar19 >> 3 & 1) != 0 || ((uint)__tp->tm_mon < 0xc)))) {
    uVar7 = 0;
    if ((__tp->tm_year & 3U) == 0) {
      iVar8 = __tp->tm_year + 0x76c;
      uVar7 = 1;
      if (iVar8 % 100 == 0) {
        uVar7 = (uint)(iVar8 % 400 == 0);
      }
    }
    __tp->tm_yday =
         __tp->tm_mday + -1 +
         (uint)(ushort)(&DAT_00217170)[(long)(int)uVar7 * 0xd + (long)__tp->tm_mon];
  }
LAB_00192ad0:
  if (((uVar19 & 0x60) != 0) && (((uint)uVar19 >> 1 & 1) != 0)) {
    __tp->tm_mday = 1;
    __tp->tm_mon = 0;
    FUN_00191028(__tp);
    if (((byte)uStack_48 >> 4 & 1) != 0) {
      __tp->tm_mday = extraout_w15;
    }
    if (((byte)uStack_48 >> 3 & 1) != 0) {
      __tp->tm_mon = extraout_w14;
    }
    if (((byte)uStack_48 >> 2 & 1) == 0) {
      uVar7 = (uint)((extraout_x13 ^ 0x20) >> 5) & 1;
      __tp->tm_yday =
           (int)((uVar7 - __tp->tm_wday) + 7) % 7 + (uStack_48._2_1_ + -1) * 7 +
           (int)((extraout_w12 - uVar7) + 7) % 7;
    }
    if (((byte)uStack_48 & 0x18) != 0x18) {
      iVar8 = __tp->tm_year + 0x76c;
      iVar6 = 0;
      uVar7 = __tp->tm_year & 3;
      while( true ) {
        uVar17 = 0;
        if ((uVar7 == 0) && (uVar17 = 1, iVar8 % 100 == 0)) {
          uVar17 = (uint)(iVar8 % 400 == 0);
        }
        if (__tp->tm_yday <
            (int)(uint)(ushort)(&DAT_00217170)[(long)(int)uVar17 * 0xd + (long)iVar6]) break;
        iVar6 = iVar6 + 1;
      }
      if ((uStack_48 & 8) == 0) {
        __tp->tm_mon = iVar6 + -1;
      }
      if ((uStack_48 & 0x10) == 0) {
        uVar17 = 0;
        if (uVar7 == 0) {
          if (iVar8 % 100 == 0) {
            uVar17 = (uint)(iVar8 % 400 == 0);
          }
          else {
            uVar17 = 1;
          }
        }
        __tp->tm_mday =
             (__tp->tm_yday -
             (uint)(ushort)(&DAT_00217170)[(long)(int)uVar17 * 0xd + (long)(iVar6 + -1)]) + 1;
      }
    }
    __tp->tm_wday = extraout_w12;
  }
  return apbStack_58[0];
}

