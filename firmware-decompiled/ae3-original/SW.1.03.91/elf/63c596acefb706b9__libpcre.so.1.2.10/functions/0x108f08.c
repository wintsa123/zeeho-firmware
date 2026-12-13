// 功能：功能未能确认；可见对 strncmp、__ctype_b_loc 的调用。
// rea decompile_all
// name: pcre_compile2
// address: 0x108f08
// body: available
// range: 0x108f08-0x109e87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e19ffab2301486b2dfb46321a4b09c7888e9f62468086f6d0bc64b856e882ff8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 *
pcre_compile2(char *param_1,uint param_2,int *param_3,undefined8 *param_4,int *param_5,
             undefined *param_6)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 uVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  char *pcVar13;
  ushort **ppuVar14;
  size_t sVar15;
  undefined4 *puVar16;
  long lVar17;
  void *__s1;
  undefined8 uVar18;
  char *pcVar19;
  byte *pbVar20;
  void *__s2;
  ulong uVar21;
  ulong uVar22;
  ulong extraout_x10;
  byte *extraout_x11;
  byte *pbVar23;
  long lVar24;
  undefined8 extraout_x12;
  byte *extraout_x13;
  byte *pbVar25;
  ulong uVar26;
  uint uVar27;
  ulong uVar28;
  byte *pbVar29;
  uint uVar30;
  undefined8 *puVar31;
  undefined1 *__src;
  undefined1 local_1278;
  uint local_1270;
  int local_124c;
  uint local_1248;
  uint local_1244;
  uint local_1240;
  uint local_123c;
  int local_1238 [2];
  byte *local_1230;
  char *local_1228;
  undefined1 auStack_1220 [4];
  uint local_121c;
  undefined *local_1200;
  undefined *local_11f8;
  undefined *local_11f0;
  undefined *local_11e8;
  byte *local_11e0;
  byte *local_11d8;
  char *local_11d0;
  char *local_11c8;
  byte *local_11c0;
  undefined8 local_11b8;
  undefined8 *local_11b0;
  undefined4 *local_11a8;
  undefined8 local_11a0;
  undefined8 local_1198;
  long local_1190;
  int local_1188;
  undefined8 local_1184;
  undefined4 local_117c;
  undefined8 local_1178;
  uint local_1170;
  uint local_116c;
  undefined8 local_1168;
  undefined8 local_1160;
  undefined8 local_1158;
  undefined4 local_1150;
  undefined8 local_114c;
  undefined2 local_1144;
  undefined8 local_1140 [40];
  byte local_1000 [4096];
  
  local_124c = 1;
  local_1238[0] = 0;
  if (param_4 == (undefined8 *)0x0) {
    if (param_3 == (int *)0x0) {
      return (undefined4 *)0x0;
    }
    *param_3 = 99;
    return (undefined4 *)0x0;
  }
  uVar28 = (ulong)param_2;
  *param_4 = 0;
  if (param_3 != (int *)0x0) {
    *param_3 = 0;
  }
  if (param_5 == (int *)0x0) {
    local_1238[0] = 0x10;
    goto LAB_00108fb0;
  }
  *param_5 = 0;
  if (param_6 == (undefined *)0x0) {
    param_6 = &DAT_00133bb6;
  }
  local_11f8 = param_6 + 0x100;
  local_11f0 = param_6 + 0x200;
  local_11e8 = param_6 + 0x340;
  local_1228 = param_1;
  if ((param_2 & 0xd8008580) == 0) {
    local_1270 = param_2 >> 0x10 & 1;
    local_116c = 0;
    iVar12 = 0;
    uVar30 = 0xffffffff;
    uVar11 = 0xffffffff;
    local_1200 = param_6;
LAB_001090e0:
    do {
      uVar27 = (uint)uVar28;
      if ((param_1[iVar12] != '(') || (param_1[(long)iVar12 + 1] != '*')) goto LAB_00109108;
      pcVar13 = param_1 + (long)iVar12 + 2;
      iVar8 = strncmp(pcVar13,"UTF8)",5);
      if (iVar8 == 0) {
        iVar12 = iVar12 + 7;
      }
      else {
        iVar8 = strncmp(pcVar13,"UTF)",4);
        if (iVar8 != 0) {
          iVar8 = strncmp(pcVar13,"UCP)",4);
          if (iVar8 == 0) {
            uVar28 = (ulong)(uVar27 | 0x20000000);
            iVar12 = iVar12 + 6;
          }
          else {
            iVar8 = strncmp(pcVar13,"NO_AUTO_POSSESS)",0x10);
            if (iVar8 == 0) {
              uVar28 = (ulong)(uVar27 | 0x20000);
              iVar12 = iVar12 + 0x12;
            }
            else {
              iVar8 = strncmp(pcVar13,"NO_START_OPT)",0xd);
              if (iVar8 == 0) {
                uVar28 = (ulong)(uVar27 | 0x4000000);
                iVar12 = iVar12 + 0xf;
              }
              else {
                iVar8 = strncmp(pcVar13,"LIMIT_MATCH=",0xc);
                if (iVar8 == 0) {
                  ppuVar14 = __ctype_b_loc();
                  lVar17 = (long)(iVar12 + 0xf);
                  uVar7 = 0;
                  while( true ) {
                    bVar6 = param_1[lVar17 + -1];
                    iVar8 = (int)lVar17;
                    if ((((*ppuVar14)[bVar6] >> 0xb & 1) == 0) ||
                       (lVar17 = lVar17 + 1, 0x19999998 < uVar7)) break;
                    uVar7 = ((uint)bVar6 + uVar7 * 10) - 0x30;
                  }
                  if (bVar6 != 0x29) goto LAB_00109108;
                  iVar12 = iVar8;
                  if (uVar7 < uVar30) {
                    local_116c = local_116c | 0x2000;
                    uVar30 = uVar7;
                  }
                }
                else {
                  iVar8 = strncmp(pcVar13,"LIMIT_RECURSION=",0x10);
                  if (iVar8 == 0) {
                    ppuVar14 = __ctype_b_loc();
                    lVar17 = (long)(iVar12 + 0x13);
                    uVar7 = 0;
                    while( true ) {
                      bVar6 = param_1[lVar17 + -1];
                      iVar8 = (int)lVar17;
                      if ((((*ppuVar14)[bVar6] >> 0xb & 1) == 0) ||
                         (lVar17 = lVar17 + 1, 0x19999998 < uVar7)) break;
                      uVar7 = ((uint)bVar6 + uVar7 * 10) - 0x30;
                    }
                    if (bVar6 != 0x29) goto LAB_00109108;
                    iVar12 = iVar8;
                    if (uVar7 < uVar11) {
                      local_116c = local_116c | 0x4000;
                      uVar11 = uVar7;
                    }
                  }
                  else {
                    iVar8 = strncmp(pcVar13,"CR)",3);
                    if (iVar8 == 0) {
                      iVar12 = iVar12 + 5;
                      uVar7 = 0x100000;
LAB_001092e4:
                      uVar27 = uVar27 & 0xff8fffff;
                    }
                    else {
                      iVar8 = strncmp(pcVar13,"LF)",3);
                      if (iVar8 == 0) {
                        iVar12 = iVar12 + 5;
                        uVar7 = 0x200000;
                        goto LAB_001092e4;
                      }
                      iVar8 = strncmp(pcVar13,"CRLF)",5);
                      if (iVar8 == 0) {
                        iVar12 = iVar12 + 7;
                        uVar7 = 0x300000;
                        goto LAB_001092e4;
                      }
                      iVar8 = strncmp(pcVar13,"ANY)",4);
                      if (iVar8 == 0) {
                        iVar12 = iVar12 + 6;
                        uVar7 = 0x400000;
                        goto LAB_001092e4;
                      }
                      iVar8 = strncmp(pcVar13,"ANYCRLF)",8);
                      if (iVar8 == 0) {
                        iVar12 = iVar12 + 10;
                        uVar7 = 0x500000;
                        goto LAB_001092e4;
                      }
                      iVar8 = strncmp(pcVar13,"BSR_ANYCRLF)",0xc);
                      if (iVar8 == 0) {
                        uVar7 = 0x800000;
                      }
                      else {
                        iVar8 = strncmp(pcVar13,"BSR_UNICODE)",0xc);
                        if (iVar8 != 0) goto LAB_00109108;
                        uVar7 = 0x1000000;
                      }
                      iVar12 = iVar12 + 0xe;
                      uVar27 = uVar27 & 0xfe7fffff;
                    }
                    uVar28 = (ulong)(uVar27 | uVar7);
                  }
                }
              }
            }
          }
          goto LAB_001090e0;
        }
        iVar12 = iVar12 + 6;
      }
      uVar28 = (ulong)(uVar27 | 0x800);
    } while( true );
  }
  local_1238[0] = 0x11;
LAB_00109028:
  *param_5 = (int)local_1228 - (int)param_1;
LAB_00108fb0:
  pcVar13 = "no error";
  iVar12 = local_1238[0];
  do {
    pcVar19 = pcVar13;
    if (iVar12 < 1) {
LAB_00108fcc:
      *param_4 = pcVar13;
      if (param_3 != (int *)0x0) {
        *param_3 = local_1238[0];
      }
      return (undefined4 *)0x0;
    }
    while (pcVar13 = pcVar19 + 1, *pcVar19 != '\0') {
      pcVar19 = pcVar13;
    }
    if (pcVar19[1] == '\0') {
      pcVar13 = "Error text not found (please report)";
      goto LAB_00108fcc;
    }
    iVar12 = iVar12 + -1;
  } while( true );
LAB_00109108:
  uVar26 = uVar28 >> 0xb & 1;
  if (local_1270 != 0 && (int)uVar26 != 0) {
    local_1238[0] = 0x4e;
    goto LAB_00108fb0;
  }
  if (((uVar28 & 0x800) != 0) && ((uVar27 >> 0xd & 1) == 0)) {
    iVar8 = FUN_0011e648(param_1,0xffffffff,param_5);
    if (iVar8 != 0) {
      local_1238[0] = 0x2c;
      goto LAB_00108fb0;
    }
    local_1238[0] = 0;
  }
  if ((uVar27 & 0x1800000) == 0x1800000) {
LAB_001093f4:
    local_1238[0] = 0x38;
    goto LAB_00109028;
  }
  uVar7 = uVar27 & 0x700000;
  if (uVar7 == 0x200000) {
LAB_00109580:
    uVar5 = 10;
LAB_00109588:
    local_114c = 0x100000000;
    local_1144 = CONCAT11(local_1144._1_1_,uVar5);
  }
  else {
    if (uVar7 < 0x200001) {
      if ((uVar28 & 0x700000) == 0) goto LAB_00109580;
      if (uVar7 != 0x100000) goto LAB_001093f4;
      uVar5 = 0xd;
      goto LAB_00109588;
    }
    if (uVar7 == 0x400000) {
      uVar9 = 1;
LAB_00109460:
      local_114c = CONCAT44(local_114c._4_4_,uVar9);
    }
    else {
      if (uVar7 == 0x500000) {
        uVar9 = 2;
        goto LAB_00109460;
      }
      if (uVar7 != 0x300000) goto LAB_001093f4;
      local_114c = 0x200000000;
      local_1144 = 0xa0d;
    }
  }
  local_1184 = 0;
  local_11b0 = local_1140;
  local_11a8 = (undefined4 *)0x0;
  local_11a0 = 0;
  local_1198 = 0x100000000014;
  local_1190 = 0;
  local_117c = 0;
  local_1158 = 0;
  local_1150 = 0;
  local_11e0 = local_1000;
  local_11d8 = local_1000;
  local_11d0 = param_1;
  local_11c0 = local_1000;
  sVar15 = strlen(param_1);
  local_11c8 = param_1 + sVar15;
  local_1228 = local_1228 + iVar12;
  local_1000[0] = 0x83;
  local_11b8 = 0;
  local_1188 = 0;
  local_1178 = 0;
  local_1168 = (ulong)local_1168._4_4_ << 0x20;
  local_1230 = local_1000;
  local_1170 = uVar27;
  FUN_001046e0(uVar28,&local_1230,&local_1228,local_1238,0,0,0,0,&local_1240,&local_1248,&local_123c
               ,&local_1244,0,&local_1200,&local_124c);
  if (local_1238[0] == 0) {
    if (local_124c < 0x10001) {
      lVar17 = (long)(int)(local_124c + (uint)local_11a0 * local_11a0._4_4_) + 0x40;
      puVar16 = (undefined4 *)(*(code *)pcre_malloc)(lVar17);
      if (puVar16 == (undefined4 *)0x0) {
        local_1238[0] = 0x15;
      }
      else {
        *puVar16 = 0x50435245;
        puVar16[1] = (int)lVar17;
        if (param_6 == &DAT_00133bb6) {
          param_6 = (undefined *)0x0;
        }
        puVar16[2] = local_1170;
        puVar16[3] = local_116c;
        puVar16[4] = uVar30;
        uVar30 = (uint)local_11a0;
        *(undefined2 *)((long)puVar16 + 0x22) = 0x40;
        puVar16[5] = uVar11;
        puVar16[6] = 0;
        puVar1 = puVar16 + 0x10;
        *(short *)(puVar16 + 9) = (short)((ulong)local_11a0 >> 0x20);
        *(short *)((long)puVar16 + 0x26) = (short)local_11a0;
        *(undefined2 *)(puVar16 + 10) = 0;
        *(undefined4 *)((long)puVar16 + 0x2a) = 0;
        *(undefined2 *)((long)puVar16 + 0x2e) = 0;
        *(undefined **)(puVar16 + 0xc) = param_6;
        *(undefined8 *)(puVar16 + 0xe) = 0;
        local_1190 = local_1190 << 0x20;
        local_1188 = 0;
        local_1178 = 0;
        local_1168 = 0;
        lVar17 = (long)(int)((local_11a0._4_4_ & 0xffff) * ((uint)local_11a0 & 0xffff));
        pbVar29 = (byte *)((long)puVar1 + lVar17);
        local_11c0 = local_11e0;
        local_1150 = 0;
        local_1160 = 0;
        local_11b8 = 0;
        local_11d8 = pbVar29;
        local_11a8 = puVar1;
        if (0 < (int)(uint)local_11a0) {
          local_11a0 = (ulong)local_11a0._4_4_ << 0x20;
          puVar31 = local_11b0;
          do {
            __s1 = (void *)*puVar31;
            iVar2 = *(int *)(puVar31 + 1);
            iVar4 = local_11a0._4_4_;
            sVar15 = (size_t)iVar2;
            iVar3 = (uint)local_11a0;
            uVar9 = *(undefined4 *)((long)puVar31 + 0xc);
            lVar24 = (long)(int)local_11a0._4_4_;
            __s2 = (void *)((long)local_11a8 + 2);
            for (iVar8 = 0; __src = (undefined1 *)((long)__s2 + -2), iVar8 < iVar3;
                iVar8 = iVar8 + 1) {
              iVar10 = memcmp(__s1,__s2,sVar15);
              if (iVar10 == 0) {
                if (*(char *)((long)__s2 + sVar15) != '\0') goto LAB_00109710;
              }
              else if (iVar10 < 0) {
LAB_00109710:
                memmove(__src + lVar24,__src,(long)((iVar3 - iVar8) * iVar4));
                break;
              }
              __s2 = (void *)((long)__s2 + lVar24);
            }
            puVar31 = puVar31 + 2;
            *__src = (char)((uint)uVar9 >> 8);
            local_1278 = (undefined1)uVar9;
            *(undefined1 *)((long)__s2 + -1) = local_1278;
            memcpy(__s2,__s1,sVar15);
            uVar30 = uVar30 - 1;
            __src[iVar2 + 2] = 0;
            local_11a0 = CONCAT44(local_11a0._4_4_,(uint)local_11a0 + 1);
          } while (uVar30 != 0);
          if (0x14 < (int)local_1198) {
            (*(code *)pcre_free)(local_11b0);
          }
        }
        *(undefined1 *)((long)puVar1 + lVar17) = 0x83;
        local_1230 = pbVar29;
        local_1228 = param_1 + iVar12;
        FUN_001046e0(puVar16[2],&local_1230,&local_1228,local_1238,0,0,0,0,&local_1240,&local_1248,
                     &local_123c,&local_1244,0,&local_1200,0);
        *(short *)((long)puVar16 + 0x1e) = (short)local_1190;
        *(short *)(puVar16 + 8) = (short)local_1184;
        *(short *)(puVar16 + 7) = (short)local_1188;
        puVar16[3] = local_116c | 1;
        if (local_1168._4_4_ != 0) {
          local_1244 = 0xffffffff;
          local_123c = 0;
        }
        if ((local_1238[0] == 0) && (*local_1228 != '\0')) {
          local_1238[0] = 0x16;
        }
        pbVar20 = local_1230 + 1;
        *local_1230 = 0;
        if ((long)local_124c < (long)pbVar20 - (long)pbVar29) {
          local_1238[0] = 0x17;
        }
        local_1230 = pbVar20;
        if (local_11e0 < local_11c0) {
          lVar17 = 0;
          uVar21 = 0xffffffff;
          uVar18 = 0x35;
          while( true ) {
            if ((local_1238[0] != 0) || (local_11c0 <= local_11e0)) goto LAB_00109874;
            pbVar20 = local_11c0 + -2;
            if (CONCAT11(local_11c0[-2],local_11c0[-1]) == 0) break;
            lVar24 = (long)(int)(uint)CONCAT11(local_11c0[-2],local_11c0[-1]);
            pbVar23 = pbVar29 + lVar24;
            if (pbVar23[-1] != 0x75) break;
            pbVar25 = pbVar29 + lVar24 + 1;
            uVar30 = (uint)CONCAT11(pbVar29[lVar24],pbVar29[lVar24 + 1]);
            uVar22 = (ulong)uVar30;
            local_11c0 = pbVar20;
            if ((uint)uVar21 != uVar30) {
              lVar17 = FUN_001045a8(pbVar29,uVar26,uVar30);
              uVar22 = extraout_x10;
              pbVar23 = extraout_x11;
              uVar18 = extraout_x12;
              pbVar25 = extraout_x13;
            }
            if (lVar17 == 0) {
              local_1238[0] = (int)uVar18;
            }
            else {
              iVar12 = (int)lVar17 - (int)pbVar29;
              *pbVar23 = (byte)((uint)iVar12 >> 8);
              *pbVar25 = (byte)iVar12;
            }
            uVar21 = uVar22 & 0xffffffff;
          }
          local_1238[0] = 10;
          local_11c0 = pbVar20;
        }
LAB_00109874:
        if (0x1000 < local_1198._4_4_) {
          (*(code *)pcre_free)(local_11e0);
        }
        local_11e0 = (byte *)0x0;
        if ((local_1238[0] == 0) && (*(ushort *)((long)puVar16 + 0x1e) < *(ushort *)(puVar16 + 8)))
        {
          local_1238[0] = 0xf;
        }
        if ((local_1238[0] == 0) && ((uVar27 >> 0x11 & 1) == 0)) {
          pbVar20 = pbVar29;
          while( true ) {
            bVar6 = *pbVar20;
            uVar30 = (uint)bVar6;
            if (0xa1 < bVar6) break;
            if ((byte)(bVar6 - 0x21) < 0x41) {
              uVar11 = FUN_00103374(bVar6);
              uVar11 = (uVar30 + 0x21 & 0xff) - (uVar11 & 0xff);
              uVar30 = uVar11 & 0xff;
              if (uVar30 < 0x29) {
                lVar17 = FUN_001033c4(pbVar20,uVar26,local_11f8,auStack_1220);
              }
              else {
                lVar17 = 0;
              }
              local_121c = (uint)((uVar11 & 0xf9) == 0x21);
              if (lVar17 == 0) {
                local_1238[1] = 1000;
              }
              else {
                local_1238[1] = 999;
                iVar12 = FUN_00103a0c(lVar17,uVar26,&local_1200,auStack_1220,lVar17,local_1238 + 1);
                if (iVar12 != 0) {
                  bVar6 = *pbVar20;
                  switch(uVar30) {
                  case 0x21:
                    bVar6 = bVar6 + 9;
                    break;
                  case 0x22:
                  case 0x23:
                    bVar6 = bVar6 + 8;
                    break;
                  case 0x24:
                  case 0x25:
                    bVar6 = bVar6 + 7;
                    break;
                  case 0x26:
                  case 0x27:
                    bVar6 = bVar6 + 6;
                    break;
                  case 0x28:
                    bVar6 = bVar6 + 5;
                    break;
                  default:
                    goto switchD_00109ac4_default;
                  }
                  *pbVar20 = bVar6;
                }
              }
switchD_00109ac4_default:
              uVar30 = (uint)*pbVar20;
            }
            else if ((byte)(bVar6 + 0x92) < 3) {
              if (bVar6 == 0x70) {
                pbVar23 = pbVar20 + (ushort)(*(ushort *)(pbVar20 + 1) >> 8 |
                                            *(ushort *)(pbVar20 + 1) << 8);
              }
              else {
                pbVar23 = pbVar20 + 0x21;
              }
              bVar6 = *pbVar23;
              if ((bVar6 - 0x62 & 0xff) < 8) {
                uVar18 = FUN_001033c4(pbVar20,uVar26,local_11f8,auStack_1220);
                local_121c = ~(uint)bVar6 & 1;
                local_1238[1] = 999;
                iVar12 = FUN_00103a0c(uVar18,uVar26,&local_1200);
                if (iVar12 != 0) {
                  switch(bVar6) {
                  case 100:
                  case 0x65:
                    bVar6 = 0x6b;
                    break;
                  case 0x66:
                  case 0x67:
                    bVar6 = 0x6c;
                    break;
                  case 0x68:
                  case 0x69:
                    bVar6 = 0x6d;
                    break;
                  default:
                    bVar6 = 0x6a;
                  }
                  *pbVar23 = bVar6;
                }
              }
              goto switchD_00109ac4_default;
            }
            if (uVar30 < 0x61) {
              if (uVar30 < 0x5e) {
                if (uVar30 < 0x5b) {
                  if (0x54 < uVar30) goto LAB_00109c08;
                  if (uVar30 != 0) goto LAB_00109970;
                  break;
                }
LAB_00109c24:
                bVar6 = pbVar20[3];
              }
              else {
LAB_00109c08:
                bVar6 = pbVar20[1];
              }
              if ((byte)(bVar6 - 0xf) < 2) {
                pbVar20 = pbVar20 + 2;
              }
            }
            else if (uVar30 == 0x95) {
LAB_00109bfc:
              pbVar20 = pbVar20 + pbVar20[1];
            }
            else if (uVar30 < 0x96) {
              if (uVar30 == 0x61) goto LAB_00109c24;
              if (uVar30 == 0x70) {
                pbVar20 = pbVar20 + (ushort)(*(ushort *)(pbVar20 + 1) >> 8 |
                                            *(ushort *)(pbVar20 + 1) << 8);
              }
            }
            else if (((uVar30 == 0x99) || (uVar30 == 0x9b)) || (uVar30 == 0x97)) goto LAB_00109bfc;
LAB_00109970:
            pbVar20 = pbVar20 + (byte)(&DAT_00121e30)[(int)uVar30];
            if ((((uVar28 & 0x800) != 0) && (uVar30 - 0x1d < 0x38)) && (0xbf < pbVar20[-1])) {
              pbVar20 = pbVar20 + (byte)(&DAT_00121d34)[(ulong)pbVar20[-1] & 0x3f];
            }
          }
        }
        if (local_1238[0] == 0) {
          if (local_1160._4_4_ != 0) {
            pbVar20 = pbVar29;
            while (lVar17 = FUN_001045a8(pbVar20,uVar26,0xffffffff), lVar17 != 0) {
              if (*(short *)(lVar17 + 1) == 0) {
                lVar24 = (long)(int)(uint)CONCAT11(*(undefined1 *)(lVar17 + -2),
                                                   *(undefined1 *)(lVar17 + -1)) + -3;
                uVar5 = *(undefined1 *)(lVar17 + lVar24);
                *(undefined1 *)(lVar17 + lVar24) = 0;
                iVar12 = FUN_00101834(lVar17,(uint)puVar16[2] >> 0xb & 1,1,&local_1200,0);
                *(undefined1 *)(lVar17 + lVar24) = uVar5;
                if (iVar12 < 0) {
                  if (iVar12 == -2) {
                    local_1238[0] = 0x24;
                  }
                  else {
                    local_1238[0] = 0x19;
                    if (iVar12 == -4) {
                      local_1238[0] = 0x46;
                    }
                  }
                  break;
                }
                if (local_1188 < iVar12) {
                  local_1188 = iVar12;
                }
                *(char *)(lVar17 + 1) = (char)((uint)iVar12 >> 8);
                *(char *)(lVar17 + 2) = (char)iVar12;
              }
              pbVar20 = (byte *)(lVar17 + 3);
            }
            if (local_1238[0] != 0) goto LAB_00109cc4;
          }
          uVar30 = puVar16[2];
          if ((uVar30 >> 4 & 1) == 0) {
            iVar12 = FUN_001020c8(pbVar29,0,&local_1200,0);
            if (iVar12 == 0) {
              if ((int)local_1248 < 0) {
                local_1240 = FUN_00102444(pbVar29,&local_1248,0);
              }
              if ((int)local_1248 < 0) {
                iVar12 = FUN_00102234(pbVar29,0,&local_1200,0,0);
                if (iVar12 == 0) goto LAB_00109d68;
                uVar30 = puVar16[3] | 0x100;
              }
              else {
                *(ushort *)(puVar16 + 6) = (ushort)(byte)local_1240;
                if (((local_1248 & 1) != 0) &&
                   ((uint)(byte)local_11f8[(byte)local_1240] != (local_1240 & 0xff))) {
                  puVar16[3] = puVar16[3] | 0x20;
                }
                uVar30 = puVar16[3] | 0x10;
              }
              puVar16[3] = uVar30;
            }
            else {
              puVar16[2] = uVar30 | 0x10;
            }
          }
LAB_00109d68:
          if ((-1 < (int)local_1244) &&
             ((((uint)puVar16[2] >> 4 & 1) == 0 || ((local_1244 >> 1 & 1) != 0)))) {
            *(ushort *)((long)puVar16 + 0x1a) = (ushort)(byte)local_123c;
            if (((local_1244 & 1) != 0) &&
               ((uint)(byte)local_11f8[(byte)local_123c] != (local_123c & 0xff))) {
              puVar16[3] = puVar16[3] | 0x80;
            }
            puVar16[3] = puVar16[3] | 0x40;
          }
          pbVar20 = local_1230;
          do {
            iVar12 = FUN_00101b20(pbVar29,pbVar20,uVar26,&local_1200,0);
            if (iVar12 != 0) {
              puVar16[3] = puVar16[3] | 0x8000;
              return puVar16;
            }
            pbVar29 = pbVar29 + (ushort)(*(ushort *)(pbVar29 + 1) >> 8 |
                                        *(ushort *)(pbVar29 + 1) << 8);
          } while (*pbVar29 == 0x77);
          return puVar16;
        }
LAB_00109cc4:
        (*(code *)pcre_free)(puVar16);
      }
    }
    else {
      local_1238[0] = 0x14;
    }
  }
  goto LAB_00109028;
}

