// 功能：功能未能确认；可见对 strcmp、list_rest_of_args 的调用。
// rea decompile_all
// name: FUN_00447850
// address: 0x447850
// body: available
// range: 0x447850-0x448f6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x448f68 to 0x4176c0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00448540) */
/* WARNING: Removing unreachable block (ram,0x00448568) */
/* WARNING: Removing unreachable block (ram,0x004485c4) */

long * FUN_00447850(undefined8 *param_1,uint param_2,int param_3,undefined4 *param_4,
                   undefined4 *param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 uVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  long *plVar10;
  char *__ptr;
  size_t sVar11;
  ulong uVar12;
  char *pcVar13;
  char *pcVar14;
  undefined8 *puVar15;
  undefined *puVar16;
  size_t sVar17;
  ulong uVar18;
  byte *pbVar19;
  uint uVar20;
  uint uVar21;
  long lVar22;
  char cVar23;
  char *pcVar24;
  byte bVar25;
  mbstate_t local_c0;
  mbstate_t local_b8;
  mbstate_t local_b0;
  mbstate_t local_a8;
  mbstate_t local_a0;
  mbstate_t local_90;
  int local_6c;
  int local_64;
  char *local_58;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  ulong local_28;
  mbstate_t local_20;
  uint auStack_18 [2];
  undefined1 auStack_10 [16];
  
  local_20.__count = 0;
  local_20.__value.__wch = 0;
  if ((((*(char *)*param_1 == '\"') && (iVar5 = strcmp((char *)*param_1,"\"$@\""), iVar5 == 0)) &&
      (*(int *)(param_1 + 1) == 3)) && (DAT_004b3190 != 0)) {
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = 1;
    }
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = 1;
    }
    if (DAT_004b2150 == 0) {
      list_rest_of_args();
      plVar10 = (long *)FUN_00442178();
      DAT_004b2150 = copy_word_list();
      return plVar10;
    }
    plVar10 = (long *)copy_word_list();
    return plVar10;
  }
  local_28 = 0x70;
  __ptr = (char *)xmalloc();
  local_40 = 0;
  *__ptr = '\0';
  local_38 = 0;
  local_34 = 0;
  pcVar24 = (char *)*param_1;
  if (pcVar24 != (char *)0x0) {
    sVar11 = __ctype_get_mb_cur_max();
    iVar5 = (int)sVar11;
    if (iVar5 < 2) {
      sVar11 = 1;
    }
    else {
      sVar11 = strlen(pcVar24);
    }
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = 0;
    }
    local_6c = -1;
    iVar7 = 0;
    local_64 = 0;
    local_44 = 0;
    local_3c = 0;
LAB_00447998:
    while( true ) {
      lVar22 = (long)local_3c;
      pcVar13 = pcVar24 + lVar22;
      bVar25 = pcVar24[lVar22];
      if (bVar25 != 0x3a) break;
      uVar20 = *(uint *)(param_1 + 1);
      if ((uVar20 >> 0xc & 1) == 0) {
        if (((uVar20 & 0x884) != 0) && (pcVar13[1] == '~')) {
          *(uint *)(param_1 + 1) = uVar20 | 0x2000;
        }
        if (param_3 == 0) {
          uVar20 = *(uint *)(param_1 + 1);
          goto LAB_00448138;
        }
      }
      else if (param_3 == 0) {
LAB_00448138:
        if ((uVar20 & 0x50) == 0) {
          cVar23 = ifs_cmap[0x3a];
LAB_00447b84:
          if (cVar23 != '\0') goto LAB_004479cc;
        }
      }
LAB_00447b88:
      if (local_28 <= (ulong)(long)(local_40 + 1)) {
        do {
          local_28 = local_28 + 0x80;
        } while (local_28 <= (ulong)(long)(local_40 + 1));
        __ptr = (char *)xrealloc(__ptr);
      }
      __ptr[local_40] = bVar25;
      __ptr[local_40 + 1] = '\0';
      local_3c = local_3c + 1;
      local_40 = local_40 + 1;
    }
    if (0x3a < bVar25) {
      if (bVar25 == 0x3e) {
LAB_00447d20:
        iVar6 = local_3c;
        if ((((pcVar24[local_3c + 1] != '(') || ((param_2 & 3) != 0)) ||
            ((*(uint *)(param_1 + 1) & 0x180000) != 0)) || (posixly_correct != 0)) {
LAB_00447d54:
          local_3c = iVar6;
          goto LAB_00447b88;
        }
        local_2c = local_3c + 2;
        puVar16 = &DAT_004824ef;
        if (bVar25 == 0x3c) {
          puVar16 = &DAT_004824ec;
        }
        local_3c = local_3c + 1;
        pcVar13 = (char *)extract_process_subst(pcVar24,puVar16,&local_2c,0);
        local_3c = local_2c;
        local_58 = (char *)0x0;
        if (pcVar13 == (char *)0x0) goto LAB_00447cec;
        if ((*pcVar13 == '\0') || (wordexp_only != 0)) {
LAB_00447dd4:
          local_58 = (char *)0x0;
        }
        else {
          iVar6 = pipe((int *)auStack_18);
          if (iVar6 < 0) {
            sys_error(&DAT_0049343d,"cannot make pipe for process substitution");
            goto LAB_00447dd4;
          }
          uVar20 = auStack_18[(int)(1 - (uint)(bVar25 == 0x3e))];
          iVar6 = move_to_high_fd(auStack_18[(int)(uint)(bVar25 == 0x3e)],1,0x40);
          local_58 = (char *)xmalloc(0x11);
          strcpy(local_58,"/dev/fd/");
          pcVar14 = (char *)inttostr((long)iVar6,auStack_10,0xc);
          strcpy(local_58 + 8,pcVar14);
          uVar21 = DAT_004b2134;
          lVar22 = DAT_004b2128;
          if ((DAT_004b2128 == 0) || ((int)DAT_004b2134 <= iVar6)) {
            uVar8 = getdtablesize();
            if (0x100 < uVar8) {
              uVar8 = 0x100;
            }
            DAT_004b2134 = iVar6 + 2;
            if (iVar6 < (int)uVar8) {
              DAT_004b2134 = uVar8;
            }
            DAT_004b2128 = xrealloc(lVar22,(long)(int)DAT_004b2134);
            memset((void *)(DAT_004b2128 + (int)uVar21),0,(long)(int)(DAT_004b2134 - uVar21));
          }
          *(undefined1 *)(DAT_004b2128 + iVar6) = 1;
          iVar2 = pipeline_pgrp;
          uVar1 = last_made_pid;
          DAT_004b2130 = DAT_004b2130 + 1;
          if ((pipeline_pgrp == 0) || ((subshell_environment & 0x19) == 0)) {
            pipeline_pgrp = shell_pgrp;
          }
          save_pipeline(1);
          iVar9 = make_child(0,1);
          if (iVar9 == 0) {
            reset_terminating_signals();
            free_pushed_string_input();
            restore_original_signals();
            if (terminating_signal != 0) {
              termsig_handler(terminating_signal);
            }
            if (interrupt_state != 0) {
              throw_to_top_level();
            }
            setup_async_signals();
            subshell_environment = subshell_environment | 0x24;
            if (expanding_redir == 0) {
              set_sigchld_handler();
              stop_making_children();
              goto LAB_00448f18;
            }
            flush_temporary_env();
          }
          set_sigchld_handler();
          stop_making_children();
          if (iVar9 < 0) {
            pipeline_pgrp = iVar2;
            sys_error(&DAT_0049343d,"cannot make child for process substitution");
            free(local_58);
            close(iVar6);
            close(uVar20);
            goto LAB_00447dd4;
          }
          if (iVar9 == 0) {
LAB_00448f18:
            pipeline_pgrp = iVar2;
            set_sigint_handler();
            set_job_control(0);
            if (bVar25 != 0x3e) {
              fpurge(stdout);
            }
            uVar21 = (uint)(bVar25 != 0x3e);
            iVar5 = dup2(uVar20,(uint)(bVar25 != 0x3e));
            if (iVar5 < 0) {
              sys_error("cannot duplicate named pipe %s as fd %d",local_58,uVar21);
              iVar5 = 0x7f;
            }
            else {
              if (uVar20 != uVar21) {
                close(uVar20);
              }
              if (current_fds_to_close != 0) {
                close_fd_bitmap();
                current_fds_to_close = 0;
              }
              close(iVar6);
              *(undefined1 *)(DAT_004b2128 + iVar6) = 0;
              expanding_redir = 0;
              remove_quoted_escapes(pcVar13);
              subshell_level = subshell_level + 1;
              last_command_exit_value = parse_and_execute(pcVar13,"process substitution",5);
              subshell_level = subshell_level + -1;
              iVar5 = run_exit_trap();
            }
                    /* WARNING: Subroutine does not return */
            exit(iVar5);
          }
          pipeline_pgrp = iVar2;
          if (last_procsub_child != 0) {
            discard_last_procsub_child();
          }
          last_procsub_child = restore_pipeline(0);
          last_made_pid = uVar1;
          close(uVar20);
        }
        free(pcVar13);
LAB_00447cec:
        if (pcVar24[local_3c] != '\0') {
          local_3c = local_3c + 1;
        }
LAB_00447d00:
        if (local_58 != (char *)0x0) {
LAB_00447d04:
          __ptr = (char *)sub_append_string(local_58,__ptr,&local_40,&local_28);
        }
      }
      else {
        if (bVar25 < 0x3f) {
          if (bVar25 == 0x3c) goto LAB_00447d20;
          if (bVar25 != 0x3d) goto LAB_004479cc;
          uVar20 = *(uint *)(param_1 + 1);
          if ((uVar20 & 0x1800) == 0) {
            if ((((uVar20 >> 2 & 1) == 0) || ((posixly_correct != 0 && ((uVar20 >> 7 & 1) == 0))))
               || (local_3c < 1 || local_6c != -1)) {
              if (local_3c == local_6c) goto LAB_004480ec;
            }
            else {
              local_6c = local_3c;
LAB_004480ec:
              if (pcVar13[1] == '~') {
                *(uint *)(param_1 + 1) = uVar20 | 0x2000;
              }
            }
            if ((*(uint *)(param_1 + 1) >> 0x11 & 1) != 0) {
              *(uint *)(param_1 + 1) = *(uint *)(param_1 + 1) | 0x800;
            }
            if (param_3 != 0) goto LAB_00447b88;
            uVar20 = *(uint *)(param_1 + 1);
          }
          else if (param_3 != 0) goto LAB_00447b88;
          if ((uVar20 & 0x50) == 0) {
            cVar23 = ifs_cmap[0x3d];
            goto LAB_00447b84;
          }
          goto LAB_00447b88;
        }
        if (bVar25 == 0x60) {
          local_2c = local_3c;
          local_3c = local_3c + 1;
          puVar16 = (undefined *)FUN_0043f26c(pcVar24,&local_3c,"`",4);
          if ((puVar16 != &DAT_004b2120) && (puVar16 != (undefined *)0x4b21a0)) {
            if (param_5 != (undefined4 *)0x0) {
              *param_5 = 1;
            }
            if ((*(uint *)(param_1 + 1) >> 10 & 1) == 0) {
              de_backslash(puVar16);
              puVar15 = (undefined8 *)command_substitute(puVar16,param_2);
              if (puVar15 == (undefined8 *)0x0) {
                local_58 = (char *)0x0;
              }
              else {
                local_58 = (char *)*puVar15;
                dispose_word_desc();
              }
            }
            else {
              local_58 = (char *)substring(pcVar24,local_2c,local_3c + 1);
            }
            if (puVar16 != (undefined *)0x0) {
              free(puVar16);
            }
            goto LAB_00447cec;
          }
          iVar6 = local_3c + -1;
          if (iVar6 != local_2c) {
            last_command_exit_value = 1;
            report_error("bad substitution: no closing \"`\" in %s",pcVar24 + local_2c);
            free(pcVar24);
            free(__ptr);
            bVar4 = puVar16 == &DAT_004b2120;
            goto LAB_0044836c;
          }
          goto LAB_00447d54;
        }
        if (bVar25 == 0x7e) {
          uVar20 = *(uint *)(param_1 + 1);
          if ((((uVar20 & 0x81000) == 0) && ((local_3c < 1 || ((uVar20 >> 0xd & 1) != 0)))) &&
             (((param_2 & 3) == 0 || ((param_2 >> 8 & 1) != 0)))) {
            if ((uVar20 >> 0xb & 1) == 0) {
              uVar3 = (uVar20 & 0x84) != 0;
            }
            else {
              uVar3 = 2;
            }
            pcVar13 = (char *)bash_tilde_find_word(pcVar13,uVar3,&local_2c);
            *(uint *)(param_1 + 1) = *(uint *)(param_1 + 1) & 0xffffdfff;
            if (pcVar13 != (char *)0x0) {
              if ((*pcVar13 != '\0') && (0 < local_2c)) {
                pcVar14 = (char *)bash_tilde_expand(pcVar13,uVar3);
                if ((pcVar14 == (char *)0x0) ||
                   (((*pcVar14 != '~' || (*pcVar13 != '~')) ||
                    (iVar6 = strcmp(pcVar13,pcVar14), iVar6 != 0)))) {
                  free(pcVar13);
                  local_3c = local_3c + local_2c;
                  goto LAB_00448290;
                }
                free(pcVar13);
                pcVar13 = pcVar14;
              }
              free(pcVar13);
            }
          }
          else {
            *(uint *)(param_1 + 1) = uVar20 & 0xffffdfff;
            if (((param_3 == 0) && ((uVar20 & 0x50) == 0)) &&
               ((ifs_cmap[0x7e] != '\0' && ((param_2 & 3) == 0)))) goto LAB_004479cc;
          }
          goto LAB_00447b88;
        }
        if (bVar25 != 0x5c) goto LAB_004479cc;
        if (pcVar13[1] != '\n') {
          iVar6 = local_3c + 1;
          lVar22 = (long)iVar6;
          pcVar13 = pcVar24 + lVar22;
          bVar25 = pcVar24[lVar22];
          uVar20 = (uint)bVar25;
          if ((param_2 >> 1 & 1) == 0) {
            uVar21 = param_2 & 1;
            if ((param_2 & 1) != 0) {
              uVar21 = 0x40;
            }
          }
          else {
            uVar21 = 0x80;
          }
          if (((param_2 >> 7 & 1) != 0) && (uVar20 == 0x7d)) {
            local_3c = iVar6;
            if (1 < locale_mb_cur_max) {
              lVar22 = 2;
              local_58 = (char *)xmalloc(3);
              *local_58 = '\x01';
              pcVar13 = local_58;
              while (pcVar13 = pcVar13 + 1, local_58 + 2 != pcVar13) {
                *pcVar13 = pcVar24[local_3c];
                local_3c = local_3c + 1;
              }
              goto LAB_00447c94;
            }
LAB_004488d4:
            cVar23 = '\x01';
LAB_00448868:
            local_3c = local_3c + 1;
            goto LAB_00448874;
          }
          if ((param_2 & 3) != 0) {
            if ((uVar21 & (&sh_syntaxtab)[(int)uVar20]) == 0 && param_3 == 0) {
              if (ifs_cmap[(int)uVar20] != '\0') {
                local_3c = iVar6;
                if (local_28 <= (ulong)(long)(local_40 + 2)) {
                  do {
                    local_28 = local_28 + 0x80;
                  } while (local_28 <= (ulong)(long)(local_40 + 2));
                  __ptr = (char *)xrealloc(__ptr);
                }
                iVar6 = local_40 + 1;
                __ptr[local_40] = '\x01';
                local_40 = local_40 + 2;
                __ptr[iVar6] = '\\';
                __ptr[local_40] = '\0';
                if (locale_mb_cur_max < 2) goto LAB_004488d4;
                lVar22 = (long)local_3c;
                pcVar13 = pcVar24 + lVar22;
                iVar6 = FUN_0043db6c(pcVar24[lVar22]);
                if (iVar6 == 0) {
                  local_a0 = local_20;
                  uVar12 = mbrlen(pcVar13,sVar11 - lVar22,&local_20);
                }
                else {
                  uVar12 = 1;
                }
                if (uVar12 < 0xfffffffffffffffe) {
                  if (uVar12 == 0) {
                    uVar12 = 1;
                  }
                }
                else {
                  uVar12 = 1;
                  local_20 = local_a0;
                }
                lVar22 = uVar12 + 1;
                local_58 = (char *)xmalloc(uVar12 + 2);
                *local_58 = '\x01';
                pcVar13 = local_58;
                while (pcVar13 = pcVar13 + 1, local_58 + lVar22 != pcVar13) {
                  *pcVar13 = pcVar24[local_3c];
                  local_3c = local_3c + 1;
                }
                goto LAB_00447c94;
              }
            }
            else if ((uVar21 & (&sh_syntaxtab)[(int)uVar20]) != 0) goto LAB_004487b4;
            if (locale_mb_cur_max < 2) {
              cVar23 = '\\';
              local_3c = iVar6;
              goto LAB_00448868;
            }
            local_3c = iVar6;
            iVar6 = FUN_0043db6c(bVar25);
            if (iVar6 == 0) {
              local_a8 = local_20;
              uVar12 = mbrlen(pcVar13,sVar11 - lVar22,&local_20);
            }
            else {
              uVar12 = 1;
            }
            if (uVar12 < 0xfffffffffffffffe) {
              if (uVar12 == 0) {
                uVar12 = 1;
              }
            }
            else {
              uVar12 = 1;
              local_20 = local_a8;
            }
            lVar22 = uVar12 + 1;
            local_58 = (char *)xmalloc(uVar12 + 2);
            *local_58 = '\\';
            pcVar13 = local_58;
            while (pcVar13 = pcVar13 + 1, local_58 + lVar22 != pcVar13) {
              *pcVar13 = pcVar24[local_3c];
              local_3c = local_3c + 1;
            }
            goto LAB_00447c94;
          }
LAB_004487b4:
          if (uVar20 != 0) {
            local_3c = iVar6;
            if (locale_mb_cur_max < 2) goto LAB_004488d4;
            iVar6 = FUN_0043db6c(bVar25);
            if (iVar6 == 0) {
              local_b0 = local_20;
              uVar12 = mbrlen(pcVar13,sVar11 - lVar22,&local_20);
            }
            else {
              uVar12 = 1;
            }
            if (uVar12 < 0xfffffffffffffffe) {
              if (uVar12 == 0) {
                uVar12 = 1;
              }
            }
            else {
              uVar12 = 1;
              local_20 = local_b0;
            }
            lVar22 = uVar12 + 1;
            local_58 = (char *)xmalloc(uVar12 + 2);
            *local_58 = '\x01';
            pcVar13 = local_58;
            while (pcVar13 = pcVar13 + 1, local_58 + lVar22 != pcVar13) {
              *pcVar13 = pcVar24[local_3c];
              local_3c = local_3c + 1;
            }
            goto LAB_00447c94;
          }
          goto LAB_004487bc;
        }
        local_3c = local_3c + 2;
      }
      goto LAB_00447998;
    }
    if (bVar25 == 0x22) {
      if (((param_2 & 3) != 0) && ((param_2 >> 8 & 1) == 0)) goto LAB_00447b88;
      local_3c = local_3c + 1;
      local_2c = local_3c;
      pcVar13 = (char *)FUN_004400cc(pcVar24,&local_3c,*(int *)(param_1 + 1) >> 0x11 & 0x400);
      if (local_2c == 1) {
        iVar7 = 1;
        if (pcVar24[local_3c] == '\0') {
          iVar7 = 2;
        }
      }
      else {
        iVar7 = 1;
      }
      pcVar14 = (char *)0x0;
      if (pcVar13 != (char *)0x0) {
        if (*pcVar13 == '\0') {
          free(pcVar13);
        }
        else {
          puVar15 = (undefined8 *)alloc_word_desc();
          uVar20 = *(uint *)(param_1 + 1);
          *puVar15 = pcVar13;
          if ((uVar20 >> 0x11 & 1) != 0) {
            *(uint *)(puVar15 + 1) = *(uint *)(puVar15 + 1) | uVar20 & 0x20800;
          }
          if ((*(uint *)(param_1 + 1) >> 0x1b & 1) != 0) {
            *(uint *)(puVar15 + 1) = *(uint *)(puVar15 + 1) | 0x8000000;
          }
          if ((*(uint *)(param_1 + 1) >> 10 & 1) != 0) {
            *(uint *)(puVar15 + 1) = *(uint *)(puVar15 + 1) | 0x400;
          }
          if ((*(uint *)(param_1 + 1) >> 0x14 & 1) != 0) {
            *(uint *)(puVar15 + 1) = *(uint *)(puVar15 + 1) | 0x100000;
          }
          local_30 = 0;
          plVar10 = (long *)FUN_00447850(puVar15,1,0,&local_30,0);
          local_44 = local_44 + local_30;
          if ((plVar10 == (long *)&DAT_004b2180) || (plVar10 == (long *)&DAT_004b2190)) {
            free(__ptr);
            free(pcVar24);
            *puVar15 = 0;
            dispose_word(puVar15);
            return plVar10;
          }
          dispose_word(puVar15);
          if (plVar10 != (long *)0x0) {
            dequote_list(plVar10);
            puVar15 = (undefined8 *)plVar10[1];
            if ((puVar15 != (undefined8 *)0x0) && ((*(uint *)(puVar15 + 1) >> 0x12 & 1) != 0)) {
              local_34 = 1;
            }
            if (local_30 == 0) {
LAB_00448ad8:
              if (plVar10 == (long *)0x0) goto LAB_00448ad0;
            }
            else {
              local_38 = local_38 + 1;
              if (param_4 != (undefined4 *)0x0) {
                *param_4 = 1;
              }
              if (param_5 == (undefined4 *)0x0) goto LAB_00448ad8;
              *param_5 = 1;
            }
            if (*plVar10 != 0) {
              if (local_38 == 0) {
                FUN_00442178(plVar10);
                local_58 = (char *)string_list();
              }
              else {
                local_58 = (char *)string_list_dollar_at(plVar10,1,0);
              }
              dispose_words(plVar10);
              goto LAB_00447d00;
            }
            sVar17 = strlen((char *)*puVar15);
            pcVar13 = (char *)xmalloc(sVar17 + 1);
            pcVar14 = strcpy(pcVar13,*(char **)plVar10[1]);
            uVar20 = *(uint *)(plVar10[1] + 8);
            dispose_words(plVar10);
            if (((uVar20 >> 0x12 & 1) != 0) && ((*pcVar14 != '\x7f' || (pcVar14[1] != '\0')))) {
              remove_quoted_nulls(pcVar14);
            }
            goto LAB_00448b40;
          }
          if (local_30 != 0) {
            local_38 = local_38 + 1;
            goto LAB_00447998;
          }
        }
LAB_00448ad0:
        pcVar14 = (char *)0x0;
      }
LAB_00448b40:
      if (pcVar14 == (char *)0x0 && iVar7 == 1) {
        if ((*(uint *)(param_1 + 1) & 0x50) != 0) {
LAB_00447b38:
          iVar7 = 1;
          goto LAB_00447998;
        }
        iVar7 = 1;
      }
      else {
LAB_00448290:
        if (pcVar14 != (char *)0x0) {
          local_58 = (char *)quote_string(pcVar14);
          free(pcVar14);
          goto LAB_00447d00;
        }
      }
LAB_00448b60:
      local_3c = local_3c + -1;
    }
    else {
      if (0x22 < bVar25) {
        if (bVar25 != 0x24) {
          if (bVar25 != 0x27) goto LAB_004479cc;
          if ((param_2 & 3) != 0) goto LAB_00447b88;
          local_3c = local_3c + 1;
          local_2c = local_3c;
          pcVar14 = (char *)FUN_0043db90(pcVar24,&local_3c);
          if (local_2c == 1) {
            iVar7 = 1;
            if (pcVar24[local_3c] == '\0') {
              iVar7 = 2;
            }
          }
          else {
            iVar7 = 1;
          }
          if (*pcVar14 == '\0') {
            free(pcVar14);
            pcVar14 = (char *)0x0;
          }
          else {
            remove_quoted_escapes(pcVar14);
          }
          if (pcVar14 != (char *)0x0 || iVar7 != 1) goto LAB_00448290;
          if ((*(uint *)(param_1 + 1) & 0x50) != 0) goto LAB_00447b38;
          goto LAB_00448b60;
        }
        if (param_5 != (undefined4 *)0x0) {
          *param_5 = 1;
        }
        uVar20 = *(uint *)(param_1 + 1);
        local_30 = 0;
        uVar21 = uVar20 >> 10 & 1;
        if ((uVar20 >> 6 & 1) != 0) {
          uVar21 = uVar21 | 4;
        }
        if ((uVar20 >> 0xb & 1) != 0) {
          uVar21 = uVar21 | 8;
        }
        if ((uVar20 >> 0x1b & 1) != 0) {
          uVar21 = uVar21 | 0x10;
        }
        puVar15 = (undefined8 *)
                  FUN_00446e48(pcVar24,&local_3c,param_2,param_5,&local_30,&local_38,&local_34,
                               uVar21);
        local_44 = local_44 + local_30;
        local_64 = local_64 + (*(uint *)(puVar15 + 1) & 8);
        if ((puVar15 == (undefined8 *)&DAT_004b2170) || (puVar15 == (undefined8 *)&DAT_004b2160)) {
          free(pcVar24);
          free(__ptr);
          bVar4 = puVar15 == (undefined8 *)&DAT_004b2170;
LAB_0044836c:
          if (!bVar4) {
            return (long *)&DAT_004b2190;
          }
          return (long *)&DAT_004b2180;
        }
        if (param_4 != (undefined4 *)0x0 && local_44 != 0) {
          *param_4 = 1;
        }
        if ((*(uint *)(puVar15 + 1) >> 0x12 & 1) != 0) {
          local_34 = 1;
        }
        local_58 = (char *)*puVar15;
        dispose_word_desc(puVar15);
        if (local_34 == 0) goto LAB_00447d00;
        if (local_58 != (char *)0x0) {
          if ((*local_58 != '\x7f') || (local_58[1] != '\0')) goto LAB_00447d04;
          free(local_58);
        }
        goto LAB_00447998;
      }
      if (bVar25 == 0) goto LAB_00448c3c;
      if (bVar25 == 1) {
        local_3c = local_3c + 1;
        if (1 < iVar5) {
          lVar22 = (long)local_3c;
          pcVar13 = pcVar24 + lVar22;
          if (pcVar24[lVar22] != '\0') {
            iVar6 = FUN_0043db6c();
            if (iVar6 == 0) {
              local_90 = local_20;
              uVar12 = mbrlen(pcVar13,sVar11 - lVar22,&local_20);
            }
            else {
              uVar12 = 1;
            }
            if (uVar12 < 0xfffffffffffffffe) {
              if (uVar12 == 0) {
                uVar12 = 1;
              }
            }
            else {
              uVar12 = 1;
              local_20 = local_90;
            }
            lVar22 = uVar12 + 1;
            local_58 = (char *)xmalloc(uVar12 + 2);
            *local_58 = '\x01';
            pcVar13 = local_58;
            while (pcVar13 = pcVar13 + 1, local_58 + lVar22 != pcVar13) {
              *pcVar13 = pcVar24[local_3c];
              local_3c = local_3c + 1;
            }
            goto LAB_00447c94;
          }
        }
        local_58 = (char *)xmalloc(3);
        *local_58 = '\x01';
        local_58[1] = pcVar24[local_3c];
        local_58[2] = '\0';
        goto LAB_00447cec;
      }
LAB_004479cc:
      if (((param_2 & 3) == 0) &&
         (((param_3 != 0 || (ifs_cmap[(int)(uint)bVar25] == '\0')) ||
          ((*(uint *)(param_1 + 1) & 0x50) != 0)))) {
        if (locale_mb_cur_max < 2) goto LAB_00447b88;
        iVar6 = FUN_0043db6c(pcVar24[lVar22]);
        if (iVar6 == 0) {
          local_c0 = local_20;
          uVar12 = mbrlen(pcVar13,sVar11 - lVar22,&local_20);
        }
        else {
          uVar12 = 1;
        }
        if (uVar12 < 0xfffffffffffffffe) {
          if (uVar12 == 0) {
            uVar12 = 1;
          }
        }
        else {
          uVar12 = 1;
          local_20 = local_c0;
        }
        local_58 = (char *)xmalloc(uVar12 + 1);
        uVar18 = 0;
        do {
          iVar6 = local_3c + 1;
          local_58[uVar18] = pcVar24[local_3c];
          uVar18 = uVar18 + 1;
          local_3c = iVar6;
        } while (uVar12 != uVar18);
        local_58[uVar12] = '\0';
        goto LAB_00447d00;
      }
      if (pcVar24[lVar22] != '\0') {
        local_3c = local_3c + 1;
      }
      if (bVar25 != 0) {
        if (1 < iVar5) {
          local_3c = local_3c + -1;
          lVar22 = (long)local_3c;
          pcVar13 = pcVar24 + lVar22;
          iVar6 = FUN_0043db6c(pcVar24[lVar22]);
          if (iVar6 == 0) {
            local_b8 = local_20;
            uVar12 = mbrlen(pcVar13,sVar11 - lVar22,&local_20);
          }
          else {
            uVar12 = 1;
          }
          if (uVar12 < 0xfffffffffffffffe) {
            if (uVar12 == 0) {
              uVar12 = 1;
            }
          }
          else {
            uVar12 = 1;
            local_20 = local_b8;
          }
          lVar22 = uVar12 + 1;
          local_58 = (char *)xmalloc(uVar12 + 2);
          *local_58 = '\x01';
          pcVar13 = local_58;
          while (pcVar13 = pcVar13 + 1, local_58 + lVar22 != pcVar13) {
            *pcVar13 = pcVar24[local_3c];
            local_3c = local_3c + 1;
          }
LAB_00447c94:
          local_58[lVar22] = '\0';
          goto LAB_00447d04;
        }
        cVar23 = '\x01';
LAB_00448874:
        if (local_28 <= (ulong)(long)(local_40 + 2)) {
          do {
            local_28 = local_28 + 0x80;
          } while (local_28 <= (ulong)(long)(local_40 + 2));
          __ptr = (char *)xrealloc(__ptr);
        }
        iVar6 = local_40 + 1;
        __ptr[local_40] = cVar23;
        local_40 = local_40 + 2;
        __ptr[iVar6] = bVar25;
        __ptr[local_40] = '\0';
        goto LAB_00447998;
      }
    }
LAB_004487bc:
    bVar25 = 0x7f;
    goto LAB_00447b88;
  }
  iVar7 = 0;
  local_64 = 0;
  local_44 = 0;
LAB_00448c3c:
  if (*__ptr == '\0') {
    if ((local_38 == 0) && ((local_34 != 0 || (iVar7 == 1)))) {
      __ptr[0] = '\x7f';
      __ptr[1] = '\0';
      lVar22 = make_bare_word(__ptr);
      *(uint *)(lVar22 + 8) = *(uint *)(lVar22 + 8) | 0x40000;
      plVar10 = (long *)make_word_list(lVar22,0);
      if ((param_2 & 3) != 0) {
        *(uint *)(lVar22 + 8) = *(uint *)(lVar22 + 8) | 2;
      }
    }
    else {
      plVar10 = (long *)0x0;
    }
    goto LAB_00448c9c;
  }
  if ((*(uint *)(param_1 + 1) >> 4 & 1) == 0) {
    if (local_38 == 0 && local_44 == 0) {
      if (local_64 != 0) goto LAB_00448d7c;
      pbVar19 = (byte *)0x0;
LAB_00448edc:
      if (local_44 == 0 || pbVar19 == (byte *)0x0) {
        lVar22 = make_bare_word(__ptr);
        goto LAB_00448dfc;
      }
      if (*pbVar19 == 0) {
        pbVar19 = &DAT_00482157;
      }
    }
    else {
      if (local_64 == 0) {
        pbVar19 = ifs_value;
        if (((local_44 == 0) || (local_38 != 0)) ||
           ((param_2 != 0 || ifs_value == (byte *)0x0 || ((*(uint *)(param_1 + 1) >> 6 & 1) == 0))))
        goto LAB_00448edc;
        if ((*ifs_value & 0xdf) == 0) {
          pcVar24 = __ptr;
        }
        else {
          list_string(__ptr,ifs_value,1);
          pcVar24 = (char *)string_list();
        }
        lVar22 = make_bare_word(pcVar24);
        if (__ptr != pcVar24) {
          free(pcVar24);
        }
LAB_00448dfc:
        if (((param_2 & 3) != 0) || (iVar7 == 2)) {
          *(uint *)(lVar22 + 8) = *(uint *)(lVar22 + 8) | 2;
        }
        if ((*(uint *)(param_1 + 1) >> 2 & 1) != 0) {
          *(uint *)(lVar22 + 8) = *(uint *)(lVar22 + 8) | 4;
        }
        if ((*(uint *)(param_1 + 1) >> 0xf & 1) != 0) {
          *(uint *)(lVar22 + 8) = *(uint *)(lVar22 + 8) | 0x8000;
        }
        if ((*(uint *)(param_1 + 1) >> 5 & 1) != 0) {
          *(uint *)(lVar22 + 8) = *(uint *)(lVar22 + 8) | 0x20;
        }
        if ((*(uint *)(param_1 + 1) >> 0x1a & 1) != 0) {
          *(uint *)(lVar22 + 8) = *(uint *)(lVar22 + 8) | 0x4000000;
        }
        if ((*(uint *)(param_1 + 1) >> 0xe & 1) != 0) {
          *(uint *)(lVar22 + 8) = *(uint *)(lVar22 + 8) | 0x4000;
        }
        if (((local_34 != 0) && (*__ptr == '\x7f')) && (__ptr[1] == '\0')) {
          *(uint *)(lVar22 + 8) = *(uint *)(lVar22 + 8) | 0x40000;
        }
        goto LAB_00448d5c;
      }
LAB_00448d7c:
      pbVar19 = &DAT_00482157;
    }
    plVar10 = (long *)list_string(__ptr,pbVar19,1);
  }
  else {
    lVar22 = make_bare_word(__ptr);
    if ((*(uint *)(param_1 + 1) >> 2 & 1) != 0) {
      *(uint *)(lVar22 + 8) = *(uint *)(lVar22 + 8) | 4;
    }
    if ((*(uint *)(param_1 + 1) >> 0xf & 1) != 0) {
      *(uint *)(lVar22 + 8) = *(uint *)(lVar22 + 8) | 0x8000;
    }
    if ((*(uint *)(param_1 + 1) >> 5 & 1) != 0) {
      *(uint *)(lVar22 + 8) = *(uint *)(lVar22 + 8) | 0x20;
    }
    if ((*(uint *)(param_1 + 1) >> 0x1a & 1) != 0) {
      *(uint *)(lVar22 + 8) = *(uint *)(lVar22 + 8) | 0x4000000;
    }
    if ((*(uint *)(param_1 + 1) >> 0xe & 1) != 0) {
      *(uint *)(lVar22 + 8) = *(uint *)(lVar22 + 8) | 0x4000;
    }
    if ((param_2 & 3) != 0) {
      *(uint *)(lVar22 + 8) = *(uint *)(lVar22 + 8) | 2;
    }
    if (((local_34 != 0) && (*__ptr == '\x7f')) && (__ptr[1] == '\0')) {
      *(uint *)(lVar22 + 8) = *(uint *)(lVar22 + 8) | 0x40000;
    }
LAB_00448d5c:
    plVar10 = (long *)make_word_list(lVar22,0);
  }
LAB_00448c9c:
  free(__ptr);
  return plVar10;
}

