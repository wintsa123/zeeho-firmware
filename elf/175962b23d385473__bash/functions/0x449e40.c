// 功能：功能未能确认；可见对 copy_word_list、dispose_words 的调用。
// rea decompile_all
// name: FUN_00449e40
// address: 0x449e40
// body: available
// range: 0x449e40-0x44a7fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0044a48c) */
/* WARNING: Removing unreachable block (ram,0x0044a498) */

long * FUN_00449e40(long param_1,ulong param_2)

{
  uint uVar1;
  code *pcVar2;
  bool bVar3;
  int iVar4;
  long *plVar5;
  undefined8 uVar6;
  long *plVar7;
  undefined8 *__ptr;
  undefined8 *puVar8;
  void *pvVar9;
  char *pcVar10;
  undefined8 uVar11;
  long lVar12;
  undefined1 uVar13;
  char *__s2;
  long *plVar14;
  long *plVar15;
  uint uVar16;
  undefined8 *puVar17;
  long *plVar18;
  long *plVar19;
  long *plVar20;
  long lVar21;
  long *plVar22;
  uint uVar23;
  uint uVar24;
  undefined8 *puVar25;
  undefined1 auStack_94 [4];
  undefined1 local_90 [16];
  undefined1 auStack_80 [128];
  
  lVar21 = 0x4b3000;
  tempenv_assign_error = 0;
  if (param_1 == 0) {
    tempenv_assign_error = 0;
    return (long *)0x0;
  }
  plVar22 = (long *)(param_2 & 0xffffffff);
  plVar5 = (long *)copy_word_list();
  plVar20 = (long *)&DAT_004b2000;
  uVar23 = (uint)param_2 & 1;
  DAT_004b2140 = plVar5;
  if ((param_2 & 1) == 0) goto LAB_00449fa4;
  if (plVar5 == (long *)0x0) goto LAB_00449ef4;
  if (subst_assign_varlist != 0) {
    dispose_words();
  }
  subst_assign_varlist = 0;
  plVar19 = plVar5;
  plVar15 = plVar5;
LAB_00449ecc:
  plVar7 = plVar5;
  if ((*(uint *)(plVar5[1] + 8) >> 2 & 1) != 0) goto LAB_00449f4c;
  plVar7 = plVar19;
  if (plVar15 == plVar5) goto LAB_00449f68;
LAB_00449ee0:
  plVar20[0x27] = (long)plVar15;
  *plVar7 = 0;
  if (plVar5 != (long *)0x0) {
LAB_00449f68:
    if (place_keywords_in_env != 0) {
      bVar3 = false;
      plVar15 = (long *)plVar20[0x27];
      plVar19 = (long *)*plVar5;
      plVar14 = plVar5;
      while (plVar18 = plVar19, plVar18 != (long *)0x0) {
        if ((*(uint *)(plVar18[1] + 8) >> 2 & 1) == 0) {
          plVar19 = (long *)*plVar18;
          plVar14 = plVar18;
        }
        else {
          if (plVar15 == (long *)0x0) {
            bVar3 = true;
            plVar15 = plVar18;
          }
          else {
            *plVar7 = (long)plVar18;
          }
          *plVar14 = *plVar18;
          *plVar18 = 0;
          plVar19 = (long *)*plVar14;
          plVar7 = plVar18;
        }
      }
      if (bVar3) {
        plVar20[0x27] = (long)plVar15;
      }
    }
    plVar20[0x28] = (long)plVar5;
LAB_00449fa4:
    if ((((uint)plVar22 >> 1 & 1) == 0) || (brace_expansion == 0)) {
LAB_0044a0c4:
      plVar19 = plVar5;
      while ((plVar19 != (long *)0x0 && ((*(uint *)(plVar19[1] + 8) >> 0x10 & 1) == 0))) {
        plVar19 = (long *)*plVar19;
      }
      plVar19 = (long *)0x0;
      plVar15 = plVar5;
      while (plVar15 != (long *)0x0) {
        plVar7 = (long *)*plVar15;
        uVar16 = *(uint *)(plVar15[1] + 8);
        if ((uVar16 & 0x28000) == 0x28000) {
          bVar3 = (uVar16 & 0x2c00000) != 0;
          if (bVar3) {
            local_90[0] = 0x2d;
          }
          uVar24 = (uint)bVar3;
          if (((uVar16 ^ 0xffffffff) & 0x2400000) == 0) {
            local_90[(int)uVar24] = 0x67;
            uVar13 = 0x41;
LAB_0044a1b8:
            local_90[uVar24 + 1] = uVar13;
            uVar24 = uVar24 + 2;
          }
          else {
            if ((uVar16 >> 0x16 & 1) == 0) {
              if (((uVar16 ^ 0xffffffff) & 0x2800000) == 0) {
                local_90[(int)uVar24] = 0x67;
                uVar13 = 0x61;
                goto LAB_0044a1b8;
              }
              if ((uVar16 >> 0x17 & 1) == 0) {
                if ((uVar16 >> 0x19 & 1) == 0) goto LAB_0044a1bc;
                uVar13 = 0x67;
              }
              else {
                uVar13 = 0x61;
              }
            }
            else {
              uVar13 = 0x41;
            }
            local_90[(int)uVar24] = uVar13;
            uVar24 = uVar24 + 1;
          }
LAB_0044a1bc:
          pvVar9 = memset(auStack_80,0,0x80);
          for (plVar14 = (long *)*plVar5; plVar15 != plVar14; plVar14 = (long *)*plVar14) {
            plVar18 = (long *)plVar14[1];
            pcVar10 = (char *)*plVar18;
            if ((*pcVar10 != '-') || ((pcVar10[1] == '-' && (pcVar10[2] == '\0')))) break;
            for (lVar12 = 1; uVar16 = (uint)*(byte *)(*plVar18 + lVar12), uVar16 != 0;
                lVar12 = lVar12 + 1) {
              uVar1 = uVar16 - 99 & 0xff;
              if (((uVar1 < 0x13) && ((1L << ((ulong)uVar1 & 0x3f) & 0x40241U) != 0)) &&
                 (*(undefined1 *)((long)pvVar9 + (long)(int)uVar16) = 1, uVar24 == 0)) {
                local_90[0] = 0x2d;
                uVar24 = 1;
              }
            }
          }
          for (lVar12 = 0; lVar12 != 0x80; lVar12 = lVar12 + 1) {
            if (*(char *)((long)pvVar9 + lVar12) != '\0') {
              local_90[(int)uVar24] = (char)lVar12;
              uVar24 = uVar24 + 1 & 0xff;
            }
          }
          local_90[(int)uVar24] = 0;
          if (uVar24 != 0) {
            plVar14 = (long *)make_word(*(undefined8 *)plVar15[1]);
            iVar4 = assignment(*plVar14,0);
            lVar12 = (long)iVar4;
            if (*(char *)(*plVar14 + lVar12) == '=') {
              *(undefined1 *)(*plVar14 + lVar12) = 0;
              if (*(char *)(*plVar14 + lVar12 + -1) == '+') {
                *(undefined1 *)(*plVar14 + lVar12 + -1) = 0;
              }
            }
            uVar6 = make_word_list(plVar14,0);
            uVar11 = make_word(local_90);
            uVar6 = make_word_list(uVar11,uVar6);
            iVar4 = declare_builtin();
            dispose_words(uVar6);
            if (iVar4 != 0) {
              last_command_exit_value = iVar4;
              goto LAB_0044a394;
            }
          }
          iVar4 = FUN_00443d60(plVar15[1],1);
          if (iVar4 == 0) {
            last_command_exit_value = 1;
            goto LAB_0044a394;
          }
          iVar4 = assignment(*(undefined8 *)plVar15[1],0);
          *(undefined1 *)(*(long *)plVar15[1] + (long)iVar4) = 0;
          lVar12 = (long)iVar4 + -1;
          if (*(char *)(*(long *)plVar15[1] + lVar12) == '+') {
            *(undefined1 *)(*(long *)plVar15[1] + lVar12) = 0;
          }
          *(uint *)(plVar15[1] + 8) = *(uint *)(plVar15[1] + 8) & 0xff3d7feb;
        }
        plVar14 = (long *)FUN_00447850(plVar15[1],0,0,auStack_94);
        if ((plVar14 == plVar20 + 0x30) || (plVar14 == plVar20 + 0x32)) {
          plVar20 = plVar20 + 0x30;
          *(undefined8 *)plVar15[1] = 0;
          dispose_words(plVar5);
          dispose_words(plVar19);
          last_command_exit_value = 1;
          if (plVar14 != plVar20) goto LAB_00449f44;
          goto LAB_0044a394;
        }
        word_list_remove_quoted_nulls(plVar14);
        if ((plVar14 != (long *)0x0) && (*plVar14 != 0)) {
          plVar14 = (long *)list_reverse(plVar14);
        }
        plVar19 = (long *)list_append(plVar14,plVar19);
        plVar15 = plVar7;
      }
      if (plVar5 != (long *)0x0) {
        dispose_words(plVar5);
      }
      if ((plVar19 == (long *)0x0) ||
         ((*plVar19 != 0 && (plVar19 = (long *)list_reverse(plVar19), plVar19 == (long *)0x0))))
      goto LAB_0044a504;
      if ((((uint)plVar22 >> 4 & 1) == 0) || (disallow_filename_globbing != 0)) {
        plVar5 = (long *)dequote_list(plVar19);
      }
      else {
        plVar15 = (long *)0x0;
        plVar5 = (long *)0x0;
        do {
          plVar7 = (long *)*plVar19;
          if (((*(uint *)((undefined8 *)plVar19[1] + 1) >> 5 & 1) == 0) &&
             (iVar4 = unquoted_glob_pattern_p(*(undefined8 *)plVar19[1]), iVar4 != 0)) {
            plVar22 = (long *)shell_glob_filename(*(undefined8 *)plVar19[1]);
            if ((plVar22 == (long *)0x0) || (plVar22 == &glob_error_return)) {
              plVar22 = (long *)xmalloc(8);
              *plVar22 = 0;
            }
            if (*plVar22 == 0) {
              uVar6 = dequote_string(*(undefined8 *)plVar19[1]);
              free(*(void **)plVar19[1]);
              *(undefined8 *)plVar19[1] = uVar6;
            }
            lVar12 = 0;
            for (plVar14 = plVar22; *plVar14 != 0; plVar14 = plVar14 + 1) {
              uVar6 = make_bare_word();
              lVar12 = make_word_list(uVar6,lVar12);
            }
            if (lVar12 == 0) {
              if (fail_glob_expansion != 0) {
                last_command_exit_value = 1;
                report_error("no match: %s",*(undefined8 *)plVar19[1]);
                goto LAB_0044a394;
              }
              if (allow_null_glob_expansion == 0) {
                *plVar19 = (long)plVar5;
                plVar5 = plVar19;
                goto LAB_0044a658;
              }
            }
            else {
              plVar5 = (long *)list_append(lVar12,plVar5);
            }
            *plVar19 = (long)plVar15;
            plVar15 = plVar19;
          }
          else {
            uVar6 = dequote_string(*(undefined8 *)plVar19[1]);
            free(*(void **)plVar19[1]);
            *(undefined8 *)plVar19[1] = uVar6;
            plVar22 = (long *)0x0;
            *plVar19 = (long)plVar5;
            plVar5 = plVar19;
          }
LAB_0044a658:
          strvec_dispose(plVar22);
          plVar19 = plVar7;
        } while (plVar7 != (long *)0x0);
        if (plVar15 != (long *)0x0) {
          dispose_words(plVar15);
        }
        if (plVar5 == (long *)0x0) goto LAB_0044a504;
        if (*plVar5 != 0) {
          plVar5 = (long *)list_reverse(plVar5);
        }
      }
    }
    else {
      if (plVar5 != (long *)0x0) {
        plVar15 = (long *)0x0;
        plVar19 = plVar5;
        plVar5 = (long *)0x0;
        while( true ) {
          plVar7 = (long *)*plVar19;
          uVar16 = *(uint *)((undefined8 *)plVar19[1] + 1);
          if ((((uVar16 >> 0x1a & 1) == 0) && ((uVar16 & 0x28000) != 0x28000)) &&
             (lVar12 = mbschr(*(undefined8 *)plVar19[1],0x7b), lVar12 != 0)) {
            __ptr = (undefined8 *)brace_expand(*(undefined8 *)plVar19[1]);
            for (puVar25 = __ptr; pcVar10 = (char *)*puVar25, pcVar10 != (char *)0x0;
                puVar25 = puVar25 + 1) {
              puVar8 = (undefined8 *)alloc_word_desc();
              puVar17 = (undefined8 *)plVar19[1];
              *puVar8 = pcVar10;
              __s2 = (char *)*puVar17;
              if ((*pcVar10 == *__s2) && (iVar4 = strcmp(pcVar10,__s2), iVar4 == 0)) {
                *(undefined4 *)(puVar8 + 1) = *(undefined4 *)(puVar17 + 1);
              }
              else {
                puVar8 = (undefined8 *)make_word_flags(puVar8,pcVar10);
              }
              plVar5 = (long *)make_word_list(puVar8,plVar5);
            }
            free(__ptr);
            *plVar19 = (long)plVar15;
            plVar15 = plVar19;
          }
          else {
            *plVar19 = (long)plVar5;
            plVar5 = plVar19;
          }
          if (plVar7 == (long *)0x0) break;
          plVar19 = plVar7;
        }
        if (plVar15 != (long *)0x0) {
          dispose_words(plVar15);
        }
        if (plVar5 != (long *)0x0) {
          if (*plVar5 != 0) {
            plVar5 = (long *)list_reverse(plVar5);
          }
          goto LAB_0044a0c4;
        }
      }
LAB_0044a504:
      plVar5 = (long *)0x0;
    }
    if (uVar23 == 0) {
      return plVar5;
    }
    if (plVar20[0x27] == 0) {
      return plVar5;
    }
    *(undefined4 *)(lVar21 + 0x180) = 0;
    pcVar2 = do_word_assignment;
    if (plVar5 != (long *)0x0) {
      pcVar2 = assign_in_env;
      if ((undefined8 *)plVar5[1] != (undefined8 *)0x0) {
        lVar12 = find_shell_builtin(*(undefined8 *)plVar5[1]);
        if (lVar12 == 0) {
          lVar12 = find_function(*(undefined8 *)plVar5[1]);
          uVar23 = (uint)(lVar12 != 0);
        }
        goto LAB_0044a6e4;
      }
    }
    uVar23 = 0;
LAB_0044a6e4:
    plVar22 = (long *)(ulong)posixly_correct;
    if (posixly_correct != 0) {
      if ((plVar5 == (long *)0x0) || ((undefined8 *)plVar5[1] == (undefined8 *)0x0)) {
        plVar22 = (long *)0x0;
      }
      else {
        lVar12 = find_special_builtin(*(undefined8 *)plVar5[1]);
        plVar22 = (long *)(ulong)(lVar12 != 0);
      }
    }
    plVar19 = (long *)plVar20[0x27];
    do {
      lVar12 = this_command_name;
      if (plVar19 == (long *)0x0) goto LAB_0044a024;
      assigning_in_environment = (uint)(pcVar2 == assign_in_env);
      this_command_name = 0;
      iVar4 = (*pcVar2)(plVar19[1],uVar23);
      assigning_in_environment = 0;
      this_command_name = lVar12;
      if (iVar4 == 0) {
        if (pcVar2 == do_word_assignment) goto code_r0x0044a770;
        *(int *)(lVar21 + 0x180) = *(int *)(lVar21 + 0x180) + 1;
      }
      plVar19 = (long *)*plVar19;
    } while( true );
  }
  plVar20[0x28] = 0;
LAB_00449ef4:
  lVar21 = this_command_name;
  plVar19 = (long *)plVar20[0x27];
  if ((long *)plVar20[0x27] == (long *)0x0) {
    return (long *)0x0;
  }
  while( true ) {
    plVar5 = plVar19;
    this_command_name = 0;
    iVar4 = FUN_00443d60(plVar5[1],1);
    this_command_name = lVar21;
    if (iVar4 == 0) break;
    plVar19 = (long *)*plVar5;
    plVar5 = (long *)0x0;
    if (plVar19 == (long *)0x0) {
LAB_0044a024:
      dispose_words(plVar20[0x27]);
      plVar20[0x27] = 0;
      return plVar5;
    }
  }
  last_command_exit_value = 1;
  uVar16 = posixly_correct;
  if (interactive_shell == 0) goto joined_r0x00449f40;
  goto LAB_0044a394;
code_r0x0044a770:
  last_command_exit_value = 1;
  if ((interactive_shell == 0) && (posixly_correct != 0)) {
    uVar16 = (uint)plVar22;
joined_r0x00449f40:
    last_command_exit_value = 1;
    if (uVar16 != 0) {
LAB_00449f44:
      last_command_exit_value = 1;
      uVar6 = 1;
      goto LAB_00449f48;
    }
  }
LAB_0044a394:
  uVar6 = 2;
LAB_00449f48:
  plVar7 = (long *)FUN_0043dc88(uVar6);
  plVar15 = plVar5;
LAB_00449f4c:
  plVar5 = (long *)*plVar7;
  if (plVar5 != (long *)0x0) goto code_r0x00449f58;
  plVar5 = (long *)0x0;
  goto LAB_00449ee0;
code_r0x00449f58:
  plVar19 = plVar7;
  goto LAB_00449ecc;
}

