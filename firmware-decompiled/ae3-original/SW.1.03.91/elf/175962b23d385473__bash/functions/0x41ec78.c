// 功能：功能未能确认；可见对 xmalloc、dequote_string 的调用。
// rea decompile_all
// name: decode_prompt_string
// address: 0x41ec78
// body: available
// range: 0x41ec78-0x41f5db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 decode_prompt_string(byte *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  char cVar5;
  bool bVar6;
  byte bVar7;
  byte bVar8;
  int iVar9;
  undefined1 *__ptr;
  undefined8 uVar10;
  undefined8 uVar11;
  char *pcVar12;
  byte *pbVar13;
  ulong uVar14;
  tm *ptVar15;
  size_t sVar16;
  byte *pbVar17;
  char *pcVar18;
  uint uVar19;
  ulong unaff_x21;
  byte *__src;
  char acStack_1098 [3];
  undefined1 local_1095;
  int local_1094;
  ulong local_1090;
  time_t tStack_1088;
  char local_1080 [127];
  undefined1 local_1001;
  char local_1000 [4096];
  
  local_1090 = 0x30;
  __ptr = (undefined1 *)xmalloc();
  local_1094 = 0;
  *__ptr = 0;
  do {
    uVar4 = last_command_exit_value;
    uVar3 = _DAT_004af920;
    uVar2 = dstack;
    uVar1 = last_command_subst_pid;
    bVar8 = *param_1;
    __src = param_1 + 1;
    if (bVar8 == 0) {
      dstack = 0;
      _DAT_004af920 = 0;
      if ((promptvars == 0) && (posixly_correct == 0)) {
        uVar11 = dequote_string(__ptr);
        free(__ptr);
      }
      else {
        uVar10 = expand_prompt_string(__ptr,1,0);
        free(__ptr);
        uVar11 = string_list(uVar10);
        dispose_words(uVar10);
        last_command_subst_pid = uVar1;
        last_command_exit_value = uVar4;
      }
      dstack = uVar2;
      _DAT_004af920 = uVar3;
      return uVar11;
    }
    if ((posixly_correct == 0) || (bVar8 != 0x21)) {
      if (bVar8 == 0x5c) {
        bVar8 = param_1[1];
        if (bVar8 == 0x5c) {
LAB_0041efbc:
          pbVar13 = (byte *)xmalloc(2);
          if (bVar8 == 0x61) {
            bVar7 = 7;
LAB_0041efd4:
            *pbVar13 = bVar7;
          }
          else {
            if (bVar8 == 0x65) {
              bVar7 = 0x1b;
              goto LAB_0041efd4;
            }
            bVar7 = bVar8;
            if (bVar8 == 0x72) {
              bVar7 = 0xd;
            }
            *pbVar13 = bVar7;
          }
          pbVar13[1] = 0;
LAB_0041f360:
          pbVar17 = __src;
          if (bVar8 != 0) goto LAB_0041ede0;
        }
        else {
          uVar19 = (uint)bVar8;
          if (0x5c < bVar8) {
            if (bVar8 == 0x6c) {
              iVar9 = fileno(stdin);
              pcVar18 = ttyname(iVar9);
              if (pcVar18 == (char *)0x0) {
                pcVar18 = "tty";
              }
              else {
                pcVar18 = (char *)base_pathname();
              }
LAB_0041f4b8:
              sVar16 = strlen(pcVar18);
              pcVar12 = (char *)xmalloc(sVar16 + 1);
              goto LAB_0041edc4;
            }
            if (bVar8 < 0x6d) {
              if (bVar8 != 100) {
                if (bVar8 < 0x65) {
                  if (bVar8 == 0x5d) goto LAB_0041f4dc;
                  bVar6 = uVar19 == 0x61;
                }
                else {
                  if (bVar8 == 0x68) goto LAB_0041eef4;
                  if (bVar8 == 0x6a) {
                    iVar9 = count_all_jobs();
                    goto LAB_0041f41c;
                  }
                  bVar6 = bVar8 == 0x65;
                }
                if (bVar6) goto LAB_0041efbc;
                goto LAB_0041ee30;
              }
            }
            else if (bVar8 != 0x74) {
              if (bVar8 < 0x75) {
                if (bVar8 == 0x72) goto LAB_0041efbc;
                if (0x72 < bVar8) {
                  pcVar18 = (char *)base_pathname(shell_name);
                  if ((promptvars == 0) && (posixly_correct == 0)) goto LAB_0041f4b8;
                  pbVar13 = (byte *)sh_backslash_quote_for_double_quotes(pcVar18);
                  goto LAB_0041f340;
                }
                if (bVar8 != 0x6e) goto LAB_0041ee30;
                pbVar13 = (byte *)xmalloc(3);
                bVar8 = 0xd;
                if (no_line_editing != 0) {
                  bVar8 = 10;
                }
                *pbVar13 = bVar8;
                iVar9 = no_line_editing;
                pbVar13[2] = 0;
                bVar8 = 10;
                if (iVar9 != 0) {
                  bVar8 = 0;
                }
                pbVar13[1] = bVar8;
              }
              else {
                if (bVar8 != 0x76) {
                  if (bVar8 < 0x76) {
                    if (DAT_004a78c8 == (char *)0x0) {
                      get_current_user_info();
                    }
                    sVar16 = strlen(DAT_004a78c8);
                    pcVar12 = (char *)xmalloc(sVar16 + 1);
                    pcVar18 = DAT_004a78c8;
                    goto LAB_0041edc4;
                  }
                  if (bVar8 == 0x77) goto LAB_0041f06c;
                  goto LAB_0041ee30;
                }
LAB_0041ef70:
                pbVar13 = (byte *)xmalloc(0x10);
                if (uVar19 != 0x76) {
                  sprintf((char *)pbVar13,"%s.%d","4.4",0x17);
                  goto LAB_0041f360;
                }
                strcpy((char *)pbVar13,"4.4");
              }
              goto LAB_0041ede0;
            }
LAB_0041f18c:
            time(&tStack_1088);
            sv_tz(&DAT_00480a58);
            ptVar15 = localtime(&tStack_1088);
            if (bVar8 == 100) {
              pcVar18 = "%a %b %d";
LAB_0041f1bc:
              sVar16 = strftime(local_1080,0x80,pcVar18,ptVar15);
              unaff_x21 = sVar16 & 0xffffffff;
            }
            else {
              if (bVar8 == 0x74) {
                pcVar18 = "%H:%M:%S";
                goto LAB_0041f1bc;
              }
              if (bVar8 == 0x54) {
                pcVar18 = "%I:%M:%S";
                goto LAB_0041f1bc;
              }
              if (bVar8 == 0x40) {
                pcVar18 = "%I:%M %p";
                goto LAB_0041f1bc;
              }
              if (bVar8 == 0x41) {
                pcVar18 = "%H:%M";
                goto LAB_0041f1bc;
              }
            }
            if ((int)unaff_x21 == 0) {
              local_1080[0] = '\0';
            }
            else {
              local_1001 = 0;
            }
LAB_0041f1d4:
            sVar16 = strlen(local_1080);
            pcVar12 = (char *)xmalloc(sVar16 + 1);
            pcVar18 = local_1080;
LAB_0041f1e8:
            pbVar13 = (byte *)strcpy(pcVar12,pcVar18);
            goto LAB_0041f360;
          }
          if (0x41 < uVar19) {
            if (bVar8 == 0x54) goto LAB_0041f18c;
            if (0x54 < bVar8) {
              if (bVar8 != 0x57) {
                if (bVar8 == 0x5b) {
LAB_0041f4dc:
                  if (no_line_editing == 0) {
                    pbVar13 = (byte *)xmalloc(3);
                    if (uVar19 != 0x5b) {
                      unaff_x21 = 2;
                    }
                    else {
                      unaff_x21 = 1;
                      *pbVar13 = 1;
                    }
                    uVar19 = (uint)(uVar19 == 0x5b);
                    pbVar13[(int)uVar19] = (byte)unaff_x21;
                    pbVar13[(int)(uVar19 + 1)] = 0;
                    goto LAB_0041f360;
                  }
                  __src = param_1 + 2;
                  goto LAB_0041f4ec;
                }
                if (bVar8 == 0x56) goto LAB_0041ef70;
                goto LAB_0041ee30;
              }
LAB_0041f06c:
              pcVar18 = local_1000;
              pcVar12 = (char *)get_string_value(&DAT_00480deb);
              if (pcVar12 == (char *)0x0) {
                pcVar12 = getcwd(pcVar18,0x1000);
                if (pcVar12 == (char *)0x0) {
                  local_1000[0] = '.';
                  iVar9 = 1;
                }
                else {
                  sVar16 = strlen(pcVar18);
                  iVar9 = (int)sVar16;
                }
              }
              else {
                strncpy(pcVar18,pcVar12,0xfff);
                iVar9 = 0xfff;
              }
              pcVar18[iVar9] = '\0';
              if (uVar19 == 0x57) {
                pcVar12 = (char *)get_string_value(&DAT_00480a8b);
                cVar5 = local_1000[0];
                if (((pcVar12 != (char *)0x0) && (*pcVar12 == local_1000[0])) &&
                   (iVar9 = strcmp(pcVar12,pcVar18), iVar9 == 0)) goto LAB_0041f390;
                if (((cVar5 != '/') ||
                    ((local_1000[1] != '\0' && ((local_1000[1] != '/' || (local_1000[2] != '\0')))))
                    ) && (pcVar12 = strrchr(pcVar18,0x2f), pcVar12 != (char *)0x0)) {
                  sVar16 = strlen(pcVar12);
                  memmove(pcVar18,pcVar12 + 1,sVar16);
                }
              }
              else {
LAB_0041f390:
                pcVar12 = (char *)polite_directory_format(pcVar18);
                if (pcVar12 != pcVar18) {
                  strcpy(pcVar18,pcVar12);
                }
              }
              trim_pathname(pcVar18,0xfff);
              if ((promptvars != 0) || (posixly_correct != 0)) {
LAB_0041f2f4:
                pbVar13 = (byte *)sh_backslash_quote_for_double_quotes(pcVar18);
                goto LAB_0041f360;
              }
              sVar16 = strlen(pcVar18);
              pcVar12 = (char *)xmalloc(sVar16 + 1);
              goto LAB_0041f1e8;
            }
            if (bVar8 == 0x44) {
              if (param_1[2] != 0x7b) goto LAB_0041ee30;
              time(&tStack_1088);
              ptVar15 = localtime(&tStack_1088);
              sVar16 = strlen((char *)(param_1 + 3));
              pbVar17 = (byte *)xmalloc(sVar16 + 3);
              pbVar13 = pbVar17;
              __src = param_1 + 3;
              while( true ) {
                bVar8 = *__src;
                if (bVar8 == 0x7d || bVar8 == 0) break;
                *pbVar13 = bVar8;
                pbVar13 = pbVar13 + 1;
                __src = __src + 1;
              }
              *pbVar13 = 0;
              bVar8 = *__src;
              if (*pbVar17 == 0) {
                pbVar17[0] = 0x25;
                pbVar17[1] = 0x58;
                pbVar17[2] = 0;
              }
              sVar16 = strftime(local_1080,0x80,(char *)pbVar17,ptVar15);
              unaff_x21 = sVar16 & 0xffffffff;
              free(pbVar17);
              if ((int)sVar16 == 0) {
                local_1080[0] = '\0';
              }
              else {
                local_1001 = 0;
              }
              if ((promptvars != 0) || (posixly_correct != 0)) {
                pcVar18 = local_1080;
                goto LAB_0041f2f4;
              }
              goto LAB_0041f1d4;
            }
            if (bVar8 == 0x48) {
LAB_0041eef4:
              sVar16 = strlen(current_host_name);
              pcVar18 = (char *)xmalloc(sVar16 + 1);
              pcVar18 = strcpy(pcVar18,current_host_name);
              if ((bVar8 == 0x68) && (pcVar12 = strchr(pcVar18,0x2e), pcVar12 != (char *)0x0)) {
                *pcVar12 = '\0';
              }
              if ((promptvars == 0) && (posixly_correct == 0)) {
                sVar16 = strlen(pcVar18);
                pcVar12 = (char *)xmalloc(sVar16 + 1);
                pbVar13 = (byte *)strcpy(pcVar12,pcVar18);
              }
              else {
                pbVar13 = (byte *)sh_backslash_quote_for_double_quotes(pcVar18);
              }
              free(pcVar18);
            }
            else {
LAB_0041ee30:
              pbVar13 = (byte *)xmalloc(3);
              *pbVar13 = 0x5c;
              pbVar13[1] = bVar8;
              pbVar13[2] = 0;
            }
            goto LAB_0041f360;
          }
          if (0x3f < bVar8) goto LAB_0041f18c;
          if (bVar8 == 0x24) {
            pbVar13 = (byte *)xmalloc(3);
            if (((promptvars == 0) && (posixly_correct == 0)) || (DAT_004a78bc == 0)) {
              pbVar17 = pbVar13;
            }
            else {
              *pbVar13 = 0x5c;
              pbVar17 = pbVar13 + 1;
            }
            iVar9 = DAT_004a78bc;
            pbVar17[1] = 0;
            bVar8 = 0x24;
            if (iVar9 == 0) {
              bVar8 = 0x23;
            }
            *pbVar17 = bVar8;
            goto LAB_0041ede0;
          }
          if (bVar8 < 0x25) {
            if (uVar19 == 0x21) {
              iVar9 = history_number();
            }
            else {
              if (uVar19 != 0x23) goto LAB_0041ee30;
              iVar9 = current_command_number;
            }
LAB_0041f41c:
            pbVar13 = (byte *)itos((long)iVar9);
            goto LAB_0041f340;
          }
          if (7 < uVar19 - 0x30) goto LAB_0041ee30;
          strncpy(acStack_1098,(char *)__src,3);
          local_1095 = 0;
          uVar14 = read_octal(acStack_1098);
          unaff_x21 = uVar14 & 0xffffffff;
          pbVar13 = (byte *)xmalloc(3);
          iVar9 = (int)uVar14;
          pbVar17 = __src;
          if (iVar9 == 0x7f || iVar9 == 1) {
            *pbVar13 = 1;
            pbVar13[1] = (byte)uVar14;
            pbVar13[2] = 0;
LAB_0041eea8:
            while( true ) {
              if ((!((int)pbVar17 - (int)__src < 3 && iVar9 != -1)) || (7 < (byte)(*pbVar17 - 0x30))
                 ) break;
              pbVar17 = pbVar17 + 1;
            }
          }
          else {
            if (iVar9 != -1) {
              *pbVar13 = (byte)uVar14;
              pbVar13[1] = 0;
              goto LAB_0041eea8;
            }
            pbVar13[0] = 0x5c;
            pbVar13[1] = 0;
          }
        }
        goto LAB_0041f158;
      }
      if (local_1090 <= (ulong)(long)(local_1094 + 3)) {
        do {
          local_1090 = local_1090 + 0x30;
        } while (local_1090 <= (ulong)(long)(local_1094 + 3));
        __ptr = (undefined1 *)xrealloc(__ptr);
      }
      if (bVar8 == 0x7f || bVar8 == 1) {
        __ptr[local_1094] = 1;
        local_1094 = local_1094 + 1;
      }
      __ptr[local_1094] = bVar8;
      __ptr[local_1094 + 1] = 0;
      local_1094 = local_1094 + 1;
    }
    else {
      if (param_1[1] != 0x21) {
        iVar9 = history_number();
        pbVar13 = (byte *)itos((long)iVar9);
        __src = param_1;
        goto LAB_0041ede0;
      }
      pcVar12 = (char *)xmalloc(2);
      pcVar18 = "!";
LAB_0041edc4:
      pbVar13 = (byte *)strcpy(pcVar12,pcVar18);
LAB_0041f340:
LAB_0041ede0:
      pbVar17 = __src + 1;
LAB_0041f158:
      __ptr = (undefined1 *)sub_append_string(pbVar13,__ptr,&local_1094,&local_1090);
      __ptr[local_1094] = 0;
      __src = pbVar17;
    }
LAB_0041f4ec:
    param_1 = __src;
  } while( true );
}

