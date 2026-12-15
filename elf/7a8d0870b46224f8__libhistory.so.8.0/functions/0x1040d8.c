// 功能：功能未能确认；可见对 xmalloc、strlen 的调用。
// rea decompile_all
// name: history_expand
// address: 0x1040d8
// body: available
// range: 0x1040d8-0x1055ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 38d841241d06adbaff5819c733b0a907330151cba9c972202eeed6e8c2f094b2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: r0x0011820d : 0x00104390 */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

ulong history_expand(byte *param_1,undefined8 *param_2)

{
  char *pcVar1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  ulong uVar6;
  bool bVar7;
  byte bVar8;
  byte bVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  size_t sVar15;
  char *pcVar16;
  byte *__s;
  char *pcVar17;
  char *pcVar18;
  byte *pbVar19;
  char *pcVar20;
  char *pcVar21;
  ulong uVar22;
  int iVar23;
  int *piVar24;
  char *pcVar25;
  undefined8 uVar26;
  int iVar27;
  ulong uVar28;
  uint uVar29;
  int iVar30;
  undefined4 uVar31;
  long lVar32;
  uint __c;
  uint uVar33;
  int local_84;
  int local_7c;
  int local_58;
  int local_50;
  int local_48;
  uint local_44;
  byte local_30;
  byte local_2f;
  undefined1 local_2e;
  int local_2c;
  int local_28 [2];
  undefined8 local_20;
  undefined8 local_18;
  byte local_10 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return 0;
  }
  if (history_expansion_char == 0) goto LAB_00104114;
  pcVar16 = (char *)xmalloc(0x100);
  *pcVar16 = '\0';
  sVar15 = strlen((char *)param_1);
  local_50 = (int)sVar15;
  if (*param_1 == history_subst_char) {
    __s = (byte *)xmalloc((long)(local_50 + 5));
    bVar9 = history_expansion_char;
    *__s = history_expansion_char;
    __s[1] = bVar9;
    __s[2] = 0x3a;
    __s[3] = 0x73;
    strcpy((char *)(__s + 4),(char *)param_1);
    local_50 = local_50 + 4;
    goto LAB_001041c4;
  }
  local_2c = 0;
  local_20 = 0;
  uVar29 = (uint)(history_quoting_state == 0x22);
  if ((history_quoting_state == 0x27) && (history_quotes_inhibit_expansion != 0)) {
    FUN_001033d4(param_1,&local_2c,0);
    if (param_1[local_2c] != 0) {
      local_2c = local_2c + 1;
      goto LAB_001042c4;
    }
  }
  else {
LAB_001042c4:
    for (; param_1[local_2c] != 0; local_2c = local_2c + 1) {
      sVar15 = __ctype_get_mb_cur_max();
      if (((1 < sVar15) && (rl_byte_oriented == 0)) &&
         (iVar10 = _rl_get_char_len(param_1 + local_2c,&local_20), 1 < iVar10)) {
        iVar10 = local_2c + iVar10 + -1;
LAB_00104328:
        local_2c = iVar10;
        goto LAB_00104430;
      }
      iVar30 = local_2c;
      lVar32 = (long)local_2c;
      bVar9 = param_1[lVar32 + 1];
      uVar33 = (uint)param_1[lVar32];
      if ((((history_comment_char != 0) && (history_comment_char == uVar33)) && (uVar29 == 0)) &&
         ((local_2c == 0 ||
          ((param_1[lVar32 + -1] != 0 &&
           (pcVar17 = strchr(history_word_delimiters,(uint)param_1[lVar32 + -1]),
           pcVar17 != (char *)0x0)))))) {
        bVar7 = false;
        while( true ) {
          if (param_1[lVar32] == 0) break;
          bVar7 = true;
          lVar32 = lVar32 + 1;
        }
        if (bVar7) {
          local_2c = (int)lVar32;
        }
        break;
      }
      __c = (uint)bVar9;
      if (history_expansion_char != uVar33) {
        iVar10 = iVar30 + 1;
        if (((uVar29 != 0) && (uVar33 == 0x5c)) && (__c == 0x22)) goto LAB_00104328;
        if (history_quotes_inhibit_expansion != 0) {
          if (uVar33 == 0x22) {
            uVar29 = 1 - uVar29;
          }
          else if ((uVar29 == 0) && (uVar33 == 0x27)) {
            if (iVar30 < 1) {
              bVar7 = false;
            }
            else {
              bVar7 = param_1[lVar32 + -1] == 0x24;
            }
            local_2c = iVar10;
            FUN_001033d4(param_1,&local_2c,bVar7);
          }
          else if ((uVar33 == 0x5c) && ((__c == 0x27 || (__c == history_expansion_char))))
          goto LAB_00104328;
        }
        goto LAB_00104430;
      }
      if ((__c != 0) && (pcVar17 = strchr(history_no_expand_chars,__c), pcVar17 == (char *)0x0)) {
        uVar33 = uVar29 & 1;
        if (__c != 0x22) {
          uVar33 = 0;
        }
        if (uVar33 == 0) {
          if (history_inhibit_expansion_function == (code *)0x0) goto LAB_001044bc;
          iVar10 = (*history_inhibit_expansion_function)(param_1,iVar30);
          if (iVar10 == 0) break;
        }
        else {
          uVar29 = 1;
        }
      }
LAB_00104430:
    }
  }
  if (param_1[local_2c] == history_expansion_char) {
LAB_001044bc:
    __s = param_1;
LAB_001041c4:
    local_2c = 0;
    local_44 = (uint)(history_quoting_state == 0x22);
    if (history_quoting_state == 0x27) {
      if (history_quotes_inhibit_expansion == 0) {
        iVar10 = 0x100;
        bVar7 = true;
        iVar30 = 0;
      }
      else {
        lVar32 = 0;
        iVar10 = 0x100;
        FUN_001033d4(__s,&local_2c,0);
        while (iVar11 = (int)lVar32, iVar11 < local_2c) {
          if (iVar10 + -1 <= iVar11) {
            iVar10 = iVar10 + 0x40;
            pcVar16 = (char *)xrealloc(pcVar16,(long)iVar10);
          }
          pcVar16[lVar32] = __s[lVar32];
          lVar32 = lVar32 + 1;
          pcVar16[lVar32] = '\0';
        }
        iVar30 = iVar11;
        if (__s[local_2c] != 0) {
          if (iVar10 + -1 <= iVar11) {
            iVar10 = iVar10 + 0x40;
            pcVar16 = (char *)xrealloc(pcVar16,(long)iVar10);
          }
          iVar30 = iVar11 + 1;
          pcVar16[iVar11] = __s[local_2c];
          pcVar16[iVar30] = '\0';
          local_2c = local_2c + 1;
        }
        bVar7 = false;
      }
    }
    else {
      iVar10 = 0x100;
      iVar30 = 0;
      bVar7 = false;
    }
    local_7c = 0;
    local_58 = 0;
    bVar5 = false;
LAB_00104518:
    if (local_50 <= local_2c) {
      *param_2 = pcVar16;
      if (__s != param_1) {
        xfree(__s);
      }
      if (local_7c == 0) {
        return (ulong)(local_58 != 0);
      }
      return 2;
    }
    bVar9 = __s[local_2c];
    if (bVar5) {
      if (iVar10 + -1 <= iVar30) {
        iVar10 = iVar10 + 0x40;
        pcVar16 = (char *)xrealloc(pcVar16,(long)iVar10);
      }
      pcVar16[iVar30] = bVar9;
LAB_0010459c:
      iVar30 = iVar30 + 1;
      pcVar16[iVar30] = '\0';
LAB_00104660:
      bVar5 = false;
    }
    else {
      sVar15 = __ctype_get_mb_cur_max();
      if ((1 < sVar15) && (rl_byte_oriented == 0)) {
        local_10[0] = 0;
        local_10[1] = 0;
        local_10[2] = 0;
        local_10[3] = 0;
        local_10[4] = 0;
        local_10[5] = 0;
        local_10[6] = 0;
        local_10[7] = 0;
        local_10[8] = 0;
        local_10[9] = 0;
        local_10[10] = 0;
        local_10[0xb] = 0;
        local_10[0xc] = 0;
        local_10[0xd] = 0;
        local_10[0xe] = 0;
        local_10[0xf] = 0;
        lVar32 = 0;
        bVar8 = bVar9;
        do {
          local_10[lVar32] = bVar8;
          local_20 = 0;
          iVar11 = _rl_get_char_len(local_10,&local_20);
          if (iVar11 != -2) break;
          lVar32 = lVar32 + 1;
          local_2c = local_2c + 1;
          bVar8 = __s[local_2c];
        } while (lVar32 != 0x10);
        sVar15 = strlen((char *)local_10);
        if (sVar15 < 2) goto LAB_00104668;
        iVar30 = iVar30 + (int)sVar15;
        if (iVar10 <= iVar30) {
          iVar10 = (iVar30 - iVar10 & 0xffffff80U) + iVar10 + 0x80;
          pcVar16 = (char *)xrealloc(pcVar16,(long)iVar10);
        }
        strcpy(pcVar16 + ((long)iVar30 - (long)(int)sVar15),(char *)local_10);
        goto LAB_00104660;
      }
LAB_00104668:
      iVar11 = local_2c;
      if (history_expansion_char == bVar9) {
        bVar9 = __s[(long)local_2c + 1];
        if ((bVar9 != 0) &&
           (pcVar17 = strchr(history_no_expand_chars,(uint)bVar9), pcVar17 == (char *)0x0)) {
          uVar29 = local_44 & 1;
          if (bVar9 != 0x22) {
            uVar29 = 0;
          }
          if ((uVar29 == 0) &&
             ((history_inhibit_expansion_function == (code *)0x0 ||
              (iVar11 = (*history_inhibit_expansion_function)(__s,iVar11), iVar11 == 0)))) {
            iVar11 = local_2c;
            if (bVar7) {
              uVar31 = 0x27;
            }
            else {
              uVar31 = 0;
              if (local_44 != 0) {
                uVar31 = 0x22;
              }
            }
            local_18 = 0;
            pcVar17 = (char *)xmalloc(0x80);
            local_28[0] = iVar11;
            bVar9 = __s[(long)iVar11 + 1];
            if (bVar9 == 0) {
LAB_00104b34:
              piVar24 = local_28;
              pbVar19 = __s;
LAB_00104ac4:
              pcVar18 = (char *)get_history_event(pbVar19,piVar24,uVar31);
            }
            else {
              pcVar18 = strchr(":$*%^",(uint)bVar9);
              if (pcVar18 != (char *)0x0) {
                local_28[0] = iVar11 + 1;
                local_28[1] = 0;
                piVar24 = local_28 + 1;
                local_2e = 0;
                uVar31 = 0;
                local_30 = history_expansion_char;
                pbVar19 = &local_30;
                local_2f = local_30;
                goto LAB_00104ac4;
              }
              if (bVar9 != 0x23) goto LAB_00104b34;
              local_28[0] = iVar11 + 2;
              pcVar18 = pcVar16;
            }
            iVar12 = local_28[0];
            if (pcVar18 == (char *)0x0) {
              uVar26 = 0;
              iVar12 = iVar11;
              goto LAB_00104b00;
            }
            if (__s[local_28[0]] != 0x3a) {
              iVar11 = local_28[0];
            }
            else {
              iVar11 = local_28[0] + 1;
            }
            lVar32 = (long)iVar11;
            bVar9 = __s[lVar32];
            if (bVar9 == 0x25) {
              local_28[0] = iVar11 + 1;
              if (DAT_00118248 == (char *)0x0) {
LAB_00104be4:
                pcVar20 = (char *)xmalloc(1);
                pcVar18 = "";
              }
              else {
                sVar15 = strlen(DAT_00118248);
                pcVar20 = (char *)xmalloc(sVar15 + 1);
                pcVar18 = DAT_00118248;
              }
              pcVar20 = strcpy(pcVar20,pcVar18);
LAB_00104b98:
              if (pcVar20 != (char *)0x118250) {
LAB_00104d68:
                sVar15 = strlen(pcVar20);
                pcVar18 = (char *)xmalloc(sVar15 + 1);
                pcVar18 = strcpy(pcVar18,pcVar20);
                free(pcVar20);
LAB_00104d8c:
                iVar11 = local_28[0];
                bVar3 = false;
                bVar9 = 0;
                local_84 = 0;
LAB_00104da4:
                local_48 = 0;
                pcVar20 = pcVar18;
LAB_00105368:
                while( true ) {
                  if (__s[local_28[0]] != 0x3a) {
                    local_28[0] = local_28[0] + -1;
                    pcVar18 = pcVar20;
                    if (bVar9 == 0) goto LAB_00105478;
                    if (bVar9 == 0x71) {
                      pcVar18 = (char *)sh_single_quote(pcVar20);
                      goto LAB_0010546c;
                    }
                    if (bVar9 != 0x78) {
                      sVar15 = strlen(pcVar20);
                      pcVar18 = (char *)xmalloc(sVar15 + 1);
                      pcVar18 = strcpy(pcVar18,pcVar20);
                      goto LAB_0010546c;
                    }
                    iVar11 = 3;
                    goto LAB_00105400;
                  }
                  bVar8 = __s[(long)local_28[0] + 1];
                  if (bVar8 == 0x67 || bVar8 == 0x61) {
                    local_28[0] = local_28[0] + 1;
                    bVar8 = __s[(long)local_28[0] + 1];
                    local_48 = 1;
                  }
                  else if (bVar8 == 0x47) {
                    local_28[0] = local_28[0] + 1;
                    bVar8 = __s[(long)local_28[0] + 1];
                    bVar3 = true;
                  }
                  if (bVar8 != 0x71) break;
LAB_00104eb4:
                  bVar9 = bVar8;
LAB_00104e88:
                  local_28[0] = local_28[0] + 2;
                }
                if (bVar8 < 0x72) {
                  if (bVar8 == 0x65) {
                    pcVar18 = strrchr(pcVar20,0x2e);
                    if (pcVar18 != (char *)0x0) {
LAB_00104ed4:
                      sVar15 = strlen(pcVar18);
                      pcVar21 = (char *)xmalloc(sVar15 + 1);
                      pcVar18 = strcpy(pcVar21,pcVar18);
                      xfree(pcVar20);
                      pcVar20 = pcVar18;
                    }
                    goto LAB_00104e88;
                  }
                  if (bVar8 < 0x66) {
                    if (bVar8 == 0x26) goto LAB_00104f34;
                  }
                  else {
                    if (bVar8 == 0x68) {
                      iVar12 = 0x2f;
                      goto LAB_00104f00;
                    }
                    if (bVar8 == 0x70) {
                      local_84 = local_84 + 1;
                      goto LAB_00104e88;
                    }
                  }
LAB_00104e1c:
                  uVar26 = 3;
                  iVar11 = local_28[0] + 1;
                  iVar10 = local_28[0] + 2;
                  goto LAB_00104e2c;
                }
                if (bVar8 != 0x73) {
                  if (bVar8 < 0x73) {
                    iVar12 = 0x2e;
LAB_00104f00:
                    pcVar18 = strrchr(pcVar20,iVar12);
                    if (pcVar18 != (char *)0x0) {
                      *pcVar18 = '\0';
                    }
                  }
                  else {
                    if (bVar8 != 0x74) {
                      if (bVar8 != 0x78) goto LAB_00104e1c;
                      goto LAB_00104eb4;
                    }
                    pcVar18 = strrchr(pcVar20,0x2f);
                    if (pcVar18 != (char *)0x0) {
                      pcVar18 = pcVar18 + 1;
                      goto LAB_00104ed4;
                    }
                  }
                  goto LAB_00104e88;
                }
LAB_00104f34:
                iVar12 = local_28[0] + 2;
                if (bVar8 == 0x73) {
                  sVar15 = strlen((char *)__s);
                  if ((int)sVar15 <= iVar12) goto LAB_00104e88;
                  sVar15 = __ctype_get_mb_cur_max();
                  if ((sVar15 < 2) || (rl_byte_oriented != 0)) {
LAB_00104fa4:
                    bVar8 = __s[(long)local_28[0] + 2];
                  }
                  else {
                    _rl_adjust_point(__s,local_28[0] + 2,&local_18);
                    iVar12 = _rl_get_char_len(__s + (long)local_28[0] + 2,&local_18);
                    bVar8 = 0;
                    if (iVar12 < 2) goto LAB_00104fa4;
                  }
                  local_28[0] = local_28[0] + 3;
                  pcVar18 = (char *)FUN_00103418(__s,local_28,bVar8,0,&DAT_00118254);
                  if (pcVar18 == (char *)0x0) {
                    if (DAT_00118258 == (char *)0x0) {
                      if ((DAT_00118240 == (char *)0x0) || (*DAT_00118240 == '\0')) {
                        DAT_00118254 = 0;
                      }
                      else {
                        sVar15 = strlen(DAT_00118240);
                        pcVar18 = (char *)xmalloc(sVar15 + 1);
                        DAT_00118258 = strcpy(pcVar18,DAT_00118240);
                        sVar15 = strlen(DAT_00118258);
                        DAT_00118254 = (int)sVar15;
                      }
                    }
                  }
                  else {
                    if (DAT_00118258 != (char *)0x0) {
                      free(DAT_00118258);
                    }
                    DAT_00118258 = pcVar18;
                  }
                  if (DAT_00118260 != (char *)0x0) {
                    free(DAT_00118260);
                  }
                  DAT_00118260 = (char *)FUN_00103418(__s,local_28,bVar8,1,&DAT_00118268);
                  pcVar18 = strchr(DAT_00118260,0x26);
                  if (pcVar18 != (char *)0x0) {
                    iVar23 = 0;
                    iVar13 = DAT_00118268 + DAT_00118254;
                    pcVar18 = (char *)xmalloc((long)iVar13);
                    for (iVar12 = 0; iVar12 < DAT_00118268; iVar12 = iVar12 + 1) {
                      if (DAT_00118260[iVar12] == '&') {
                        if (iVar13 <= DAT_00118254 + iVar23) {
                          iVar13 = DAT_00118254 + iVar13 * 2;
                          pcVar18 = (char *)xrealloc(pcVar18,(long)iVar13);
                        }
                        strcpy(pcVar18 + iVar23,DAT_00118258);
                        iVar23 = iVar23 + DAT_00118254;
                      }
                      else {
                        if ((DAT_00118260[iVar12] == '\\') &&
                           (DAT_00118260[(long)iVar12 + 1] == '&')) {
                          iVar12 = iVar12 + 1;
                        }
                        if (iVar13 <= iVar23) {
                          iVar13 = iVar13 << 1;
                          pcVar18 = (char *)xrealloc(pcVar18,(long)iVar13);
                        }
                        pcVar18[iVar23] = DAT_00118260[iVar12];
                        iVar23 = iVar23 + 1;
                      }
                    }
                    pcVar18[iVar23] = '\0';
                    xfree();
                    DAT_00118260 = pcVar18;
                    DAT_00118268 = iVar23;
                  }
                }
                else {
                  local_28[0] = iVar12;
                }
                iVar12 = DAT_00118254;
                if (DAT_00118254 == 0) {
                  uVar26 = 4;
                  goto LAB_00105090;
                }
                sVar15 = strlen(pcVar20);
                uVar28 = sVar15 & 0xffffffff;
                if ((int)sVar15 < iVar12) goto LAB_001051c8;
                bVar4 = true;
                iVar13 = 0;
                iVar12 = 0;
                while( true ) {
                  iVar23 = DAT_00118254;
                  iVar27 = (int)uVar28;
                  pcVar18 = pcVar20;
                  if (iVar27 < iVar12 + DAT_00118254) break;
                  if ((bool)(iVar13 < iVar12 & bVar3)) {
                    uVar6 = (long)iVar12;
                    do {
                      uVar22 = uVar6;
                      cVar2 = pcVar20[uVar22];
                      if (cVar2 == '\0') break;
                      uVar6 = uVar22 + 1;
                    } while (cVar2 == ' ' || (byte)(cVar2 - 9U) < 2);
                    iVar13 = FUN_0010366c(pcVar20,uVar22 & 0xffffffff);
                    iVar12 = (int)uVar22;
                  }
                  sVar15 = (size_t)iVar12;
                  if (iVar23 == 0) {
LAB_00105274:
                    iVar23 = (DAT_00118268 - iVar23) + iVar27;
                    pcVar18 = (char *)xmalloc((long)(iVar23 + 1));
                    strncpy(pcVar18,pcVar20,sVar15);
                    strncpy(pcVar18 + sVar15,DAT_00118260,(long)DAT_00118268);
                    strncpy(pcVar18 + (long)DAT_00118268 + sVar15,
                            pcVar20 + sVar15 + (long)DAT_00118254,
                            (long)(iVar27 - (iVar12 + DAT_00118254)));
                    pcVar18[iVar23] = '\0';
                    xfree(pcVar20);
                    if (local_48 == 0) {
                      if (!bVar3) goto LAB_00104da4;
                      sVar15 = strlen(pcVar18);
                      bVar4 = false;
                      uVar28 = sVar15 & 0xffffffff;
                      iVar12 = iVar13;
                    }
                    else {
                      iVar23 = DAT_00118268 + -1;
                      sVar15 = strlen(pcVar18);
                      uVar28 = sVar15 & 0xffffffff;
                      bVar4 = false;
                      local_48 = local_48 + 1;
                      iVar12 = iVar12 + iVar23;
                    }
                  }
                  else if (pcVar20[iVar12] == *DAT_00118258) {
                    iVar14 = strncmp(pcVar20 + sVar15,DAT_00118258,(long)iVar23);
                    if (iVar14 == 0) goto LAB_00105274;
                  }
                  iVar12 = iVar12 + 1;
                  pcVar20 = pcVar18;
                }
                if (local_48 < 2) goto code_r0x00105364;
                goto LAB_00104da4;
              }
            }
            else {
              if (bVar9 == 0x2a) {
                local_28[0] = iVar11 + 1;
                pcVar20 = (char *)history_arg_extract(1,0x24,pcVar18);
                if (pcVar20 == (char *)0x0) goto LAB_00104be4;
                goto LAB_00104b98;
              }
              if (bVar9 == 0x24) {
                local_28[0] = iVar11 + 1;
                pcVar20 = (char *)history_arg_extract(0x24,0x24,pcVar18);
                if (pcVar20 == (char *)0x118250) goto LAB_00104c2c;
                if (pcVar20 == (char *)0x0) {
LAB_00104dac:
                  sVar15 = strlen(pcVar18);
                  pcVar20 = (char *)xmalloc(sVar15 + 1);
                  pcVar18 = strcpy(pcVar20,pcVar18);
                  goto LAB_00104d8c;
                }
                goto LAB_00104d68;
              }
              if (bVar9 == 0x2d) {
                iVar13 = 0;
              }
              else if (bVar9 == 0x5e) {
                iVar11 = iVar11 + 1;
                iVar13 = 1;
              }
              else {
                if ((9 < (byte)(bVar9 - 0x30)) || (iVar13 = 0, __s[local_28[0]] != 0x3a))
                goto LAB_00104dac;
                while( true ) {
                  pbVar19 = __s + lVar32;
                  iVar11 = (int)lVar32;
                  lVar32 = lVar32 + 1;
                  if (9 < (*pbVar19 - 0x30 & 0xff)) break;
                  iVar13 = (*pbVar19 - 0x30) + iVar13 * 10;
                }
              }
              bVar9 = __s[iVar11];
              if (bVar9 == 0x5e || bVar9 == 0x2a) {
                iVar23 = 0x24;
                if (bVar9 == 0x5e) {
                  iVar23 = 1;
                }
                iVar11 = iVar11 + 1;
              }
              else if (bVar9 == 0x2d) {
                lVar32 = (long)(iVar11 + 1);
                if ((byte)(__s[lVar32] - 0x30) < 10) {
                  iVar23 = 0;
                  while( true ) {
                    pbVar19 = __s + lVar32;
                    iVar11 = (int)lVar32;
                    lVar32 = lVar32 + 1;
                    if (9 < (*pbVar19 - 0x30 & 0xff)) break;
                    iVar23 = (*pbVar19 - 0x30) + iVar23 * 10;
                  }
                }
                else if (__s[lVar32] == 0x24) {
                  iVar11 = iVar11 + 2;
                  iVar23 = 0x24;
                }
                else {
                  iVar11 = iVar11 + 1;
                  iVar23 = -1;
                }
              }
              else {
                iVar23 = iVar13;
              }
              local_28[0] = iVar11;
              if (((iVar23 == 0x24 || iVar13 <= iVar23) || (iVar23 == -1)) &&
                 (pcVar20 = (char *)history_arg_extract(iVar13,iVar23,pcVar18),
                 pcVar20 != (char *)0x0)) goto LAB_00104b98;
            }
LAB_00104c2c:
            uVar26 = 1;
LAB_00104b00:
            uVar26 = FUN_0010357c(__s,iVar12,local_28[0],uVar26);
            pcVar20 = pcVar17;
LAB_00104b10:
            xfree(pcVar20);
            *param_2 = uVar26;
            xfree(pcVar16);
            if (__s != param_1) {
              xfree(__s);
            }
            return 0xffffffff;
          }
        }
LAB_001049c8:
        if (iVar10 + -1 <= iVar30) {
          iVar10 = iVar10 + 0x40;
          pcVar16 = (char *)xrealloc(pcVar16,(long)iVar10);
        }
        pcVar16[iVar30] = __s[local_2c];
LAB_001046dc:
        pcVar16[iVar30 + 1] = '\0';
        iVar30 = iVar30 + 1;
      }
      else if (history_comment_char == bVar9) {
        if (((local_44 != 0) && (history_quotes_inhibit_expansion != 0)) ||
           ((local_2c != 0 &&
            ((__s[(long)local_2c + -1] == 0 ||
             (pcVar17 = strchr(history_word_delimiters,(uint)__s[(long)local_2c + -1]),
             pcVar17 == (char *)0x0)))))) goto LAB_001049c8;
        pcVar17 = (char *)xmalloc((long)((local_50 - iVar11) + 1));
        strcpy(pcVar17,(char *)(__s + local_2c));
        sVar15 = strlen(pcVar17);
        iVar30 = iVar30 + (int)sVar15;
        if (iVar10 <= iVar30) {
          iVar10 = (iVar30 - iVar10 & 0xffffff80U) + iVar10 + 0x80;
          pcVar16 = (char *)xrealloc(pcVar16,(long)iVar10);
        }
        strcpy(pcVar16 + ((long)iVar30 - (long)(int)sVar15),pcVar17);
        xfree(pcVar17);
        local_2c = local_50;
      }
      else if (bVar9 == 0x27) {
        if (bVar7) {
          if (iVar10 + -1 <= iVar30) {
            iVar10 = iVar10 + 0x40;
            pcVar16 = (char *)xrealloc(pcVar16,(long)iVar10);
          }
          pcVar16[iVar30] = '\'';
          bVar7 = false;
          pcVar16[iVar30 + 1] = '\0';
          iVar30 = iVar30 + 1;
        }
        else {
          if (local_44 != 0) {
            if (iVar10 + -1 <= iVar30) {
              iVar10 = iVar10 + 0x40;
              pcVar16 = (char *)xrealloc(pcVar16,(long)iVar10);
            }
            pcVar16[iVar30] = __s[local_2c];
            goto LAB_0010459c;
          }
          if (history_quotes_inhibit_expansion != 0) {
            lVar32 = (long)local_2c;
            if (local_2c < 1) {
              bVar7 = false;
            }
            else {
              bVar7 = (__s + lVar32)[-1] == 0x24;
            }
            local_2c = local_2c + 1;
            FUN_001033d4(__s,&local_2c,bVar7);
            sVar15 = (size_t)((local_2c - iVar11) + 2);
            pcVar17 = (char *)xmalloc(sVar15);
            strncpy(pcVar17,(char *)(__s + lVar32),sVar15);
            pcVar17[sVar15 - 1] = '\0';
            sVar15 = strlen(pcVar17);
            iVar30 = iVar30 + (int)sVar15;
            if (iVar10 <= iVar30) {
              iVar10 = (iVar30 - iVar10 & 0xffffff80U) + iVar10 + 0x80;
              pcVar16 = (char *)xrealloc(pcVar16,(long)iVar10);
            }
            strcpy(pcVar16 + ((long)iVar30 - (long)(int)sVar15),pcVar17);
            xfree(pcVar17);
            bVar7 = false;
            goto LAB_00104660;
          }
          if (iVar10 + -1 <= iVar30) {
            iVar10 = iVar10 + 0x40;
            pcVar16 = (char *)xrealloc(pcVar16,(long)iVar10);
          }
          pcVar16[iVar30] = __s[local_2c];
          pcVar16[iVar30 + 1] = '\0';
          local_44 = 0;
          bVar7 = true;
          bVar5 = false;
          iVar30 = iVar30 + 1;
        }
      }
      else {
        iVar11 = iVar10 + -1;
        if (bVar9 != 0x5c) {
          if (bVar9 == 0x22) {
            local_44 = 1 - local_44;
            if (iVar11 <= iVar30) {
              iVar10 = iVar10 + 0x40;
              pcVar16 = (char *)xrealloc(pcVar16,(long)iVar10);
            }
            bVar9 = 0x22;
          }
          else {
            if (iVar11 <= iVar30) {
              iVar10 = iVar10 + 0x40;
              pcVar16 = (char *)xrealloc(pcVar16,(long)iVar10);
            }
            bVar9 = __s[local_2c];
          }
          pcVar16[iVar30] = bVar9;
          goto LAB_001046dc;
        }
        if (iVar11 <= iVar30) {
          iVar10 = iVar10 + 0x40;
          pcVar16 = (char *)xrealloc(pcVar16,(long)iVar10);
        }
        pcVar16[iVar30] = '\\';
        pcVar16[iVar30 + 1] = '\0';
        bVar5 = true;
        iVar30 = iVar30 + 1;
      }
    }
    goto LAB_00104714;
  }
  xfree(pcVar16);
LAB_00104114:
  sVar15 = strlen((char *)param_1);
  pcVar16 = (char *)xmalloc(sVar15 + 1);
  pcVar16 = strcpy(pcVar16,(char *)param_1);
  *param_2 = pcVar16;
  return 0;
  while( true ) {
    if (cVar2 == '\'') {
      iVar12 = iVar11 + 3;
    }
    else {
      iVar12 = iVar11 + 2;
      if (cVar2 != ' ' && 1 < (byte)(cVar2 - 9U)) {
        iVar12 = iVar11;
      }
    }
    iVar11 = iVar12 + 1;
    pcVar18 = pcVar18 + 1;
    if (pcVar18 == (char *)0x0) break;
LAB_00105400:
    cVar2 = *pcVar18;
    if (cVar2 == '\0') break;
  }
  pcVar18 = (char *)xmalloc((long)iVar11);
  *pcVar18 = '\'';
  pcVar21 = pcVar18 + 1;
  pcVar25 = pcVar20;
LAB_00105444:
  do {
    cVar2 = *pcVar25;
    if (cVar2 == '\0') break;
    pcVar1 = pcVar25 + 1;
    if (cVar2 == '\'') {
      builtin_strncpy(pcVar21,"\'\\\'\'",4);
      pcVar21 = pcVar21 + 4;
    }
    else {
      if (cVar2 == ' ' || (cVar2 == '\t' || cVar2 == '\n')) {
        *pcVar21 = '\'';
        pcVar21[1] = *pcVar25;
        pcVar21[2] = '\'';
        pcVar21 = pcVar21 + 3;
        pcVar25 = pcVar1;
        goto LAB_00105444;
      }
      *pcVar21 = cVar2;
      pcVar21 = pcVar21 + 1;
    }
    pcVar25 = pcVar1;
  } while (pcVar1 != (char *)0x0);
  pcVar21[0] = '\'';
  pcVar21[1] = '\0';
LAB_0010546c:
  xfree(pcVar20);
LAB_00105478:
  sVar15 = strlen(pcVar18);
  if (0x7f < (int)sVar15) {
    pcVar17 = (char *)xrealloc(pcVar17,(long)((int)sVar15 + 2));
  }
  strcpy(pcVar17,pcVar18);
  xfree(pcVar18);
  iVar11 = local_28[0];
  local_58 = local_58 + 1;
  if (*pcVar17 != '\0') {
    sVar15 = strlen(pcVar17);
    iVar30 = iVar30 + (int)sVar15;
    if (iVar10 <= iVar30) {
      iVar10 = (iVar30 - iVar10 & 0xffffff80U) + iVar10 + 0x80;
      pcVar16 = (char *)xrealloc(pcVar16,(long)iVar10);
    }
    strcpy(pcVar16 + ((long)iVar30 - (long)(int)sVar15),pcVar17);
  }
  xfree(pcVar17);
  local_2c = iVar11;
  if (local_84 == 1) {
    local_7c = local_7c + 1;
  }
LAB_00104714:
  local_2c = local_2c + 1;
  goto LAB_00104518;
code_r0x00105364:
  if (bVar4) {
LAB_001051c8:
    uVar26 = 2;
LAB_00105090:
    iVar10 = local_28[0];
LAB_00104e2c:
    uVar26 = FUN_0010357c(__s,iVar11,iVar10,uVar26);
    xfree(pcVar17);
    goto LAB_00104b10;
  }
  goto LAB_00105368;
}

