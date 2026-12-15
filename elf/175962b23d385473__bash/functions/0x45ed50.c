// 功能：功能未能确认；可见对 redirection_expand、all_digits 的调用。
// rea decompile_all
// name: FUN_0045ed50
// address: 0x45ed50
// body: available
// range: 0x45ed50-0x45fa2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0045ed50(long param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint __fd;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  size_t sVar9;
  void *__ptr;
  int *piVar10;
  ssize_t sVar11;
  long *plVar12;
  FILE *pFVar13;
  long lVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 *puVar17;
  long unaff_x20;
  ulong uVar18;
  undefined1 **ppuVar19;
  long *plVar20;
  uint unaff_w26;
  undefined1 *local_b0 [4];
  undefined1 auStack_1c [4];
  long local_18;
  uint local_10 [2];
  char *local_8;
  
  __fd = *(uint *)(param_1 + 8);
  uVar7 = *(uint *)(param_1 + 0x18);
  ppuVar19 = *(undefined1 ***)(param_1 + 0x20);
  if ((*(uint *)(param_1 + 0x14) >> 3 & 1) != 0) {
    param_2 = param_2 | 8;
  }
  if (uVar7 - 0xd < 2 || (uVar7 == 0x11 || uVar7 == 0x12)) {
    pcVar8 = (char *)redirection_expand(ppuVar19);
    if (pcVar8 == (char *)0x0) {
      return -1;
    }
    if ((*pcVar8 == '-') && (pcVar8[1] == '\0')) {
      uVar16 = *(undefined8 *)(param_1 + 8);
      uVar15 = 9;
      DAT_004b2870 = DAT_004b2870 & 0xffffffff00000000;
      goto LAB_0045ee28;
    }
    iVar2 = all_digits(pcVar8);
    if (iVar2 == 0) {
      if (((uVar7 != 0xe) || ((*(uint *)(param_1 + 0x10) & 1) != 0)) || (__fd != 1)) {
        free(pcVar8);
        return -1;
      }
      uVar16 = *(undefined8 *)(param_1 + 8);
      DAT_004b2870 = make_bare_word(pcVar8);
      uVar15 = 10;
      goto LAB_0045ee28;
    }
    uVar16 = *(undefined8 *)(param_1 + 8);
    iVar2 = legal_number(pcVar8,&local_18);
    if ((iVar2 == 0) || (local_18 != (int)local_18)) {
      local_18 = 0xffffffff;
    }
    DAT_004b2870 = CONCAT44(DAT_004b2870._4_4_,(int)local_18);
    switch(uVar7 - 0xd) {
    case 0:
      uVar15 = 6;
      break;
    case 1:
      uVar15 = 7;
      break;
    default:
      goto switchD_0045eef4_caseD_2;
    case 4:
      uVar15 = 0xf;
      break;
    case 5:
      uVar15 = 0x10;
    }
LAB_0045ee28:
    unaff_x20 = make_redirection(uVar16,uVar15,DAT_004b2870,0);
switchD_0045eef4_caseD_2:
    free(pcVar8);
    if (*(int *)(unaff_x20 + 0x18) == 10) {
      ppuVar19 = local_b0;
      xbcopy(*(undefined8 *)(unaff_x20 + 0x20),local_b0,0x10);
      puVar17 = *(undefined8 **)(unaff_x20 + 0x20);
      sVar9 = strlen((char *)*puVar17);
      lVar14 = -(sVar9 + 0x1f & 0xfffffffffffffff0);
      local_b0[0] = (undefined1 *)((long)local_b0 + lVar14);
      strcpy((char *)((long)local_b0 + lVar14),(char *)*puVar17);
    }
    else {
      ppuVar19 = *(undefined1 ***)(unaff_x20 + 0x20);
    }
    uVar7 = *(uint *)(unaff_x20 + 0x18);
    __fd = *(uint *)(unaff_x20 + 8);
    uVar3 = *(uint *)(unaff_x20 + 0x20);
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(unaff_x20 + 0x14);
    dispose_redirects(unaff_x20);
  }
  else {
    uVar3 = *(uint *)(param_1 + 0x20);
  }
  uVar18 = (ulong)uVar7;
  switch(uVar18) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 10:
  case 0xb:
  case 0xc:
  case 0x13:
    break;
  case 4:
  case 5:
  case 8:
    if (ppuVar19 == (undefined1 **)0x0) {
      return 0;
    }
    iVar2 = sh_mktmpfd("sh-thd",5,&local_8);
    piVar10 = __errno_location();
    if (iVar2 < 0) {
      if (local_8 != (char *)0x0) {
        free(local_8);
      }
      goto LAB_0045f29c;
    }
    fcntl(iVar2,2,1);
    pcVar8 = *ppuVar19;
    *piVar10 = 0;
    if (pcVar8 != (char *)0x0) {
      if (uVar7 == 5) {
        expanding_redir = 1;
        sv_ifs(&DAT_0048167f);
        pcVar8 = (char *)expand_string_unsplit_to_string(*ppuVar19,0);
        uVar1 = executing_builtin;
        executing_builtin = 1;
        expanding_redir = 0;
        sv_ifs(&DAT_0048167f);
        executing_builtin = uVar1;
        if ((pcVar8 == (char *)0x0) || (*pcVar8 == '\0')) {
          iVar4 = 0;
        }
        else if (pcVar8[1] == '\0') {
          iVar4 = 1;
        }
        else if (pcVar8[2] == '\0') {
          iVar4 = 2;
        }
        else {
          sVar9 = strlen(pcVar8);
          iVar4 = (int)sVar9;
        }
        sVar11 = write(iVar2,pcVar8,(long)iVar4);
        iVar5 = (int)sVar11;
        if (iVar4 == iVar5) {
          sVar11 = write(iVar2,&DAT_0048326d,1);
          iVar5 = (int)sVar11;
          iVar4 = 1;
        }
        iVar6 = *piVar10;
        if (pcVar8 != (char *)0x0) {
          free(pcVar8);
        }
        if (iVar4 != iVar5) {
          if (iVar6 == 0) {
            iVar6 = 0x1c;
          }
LAB_0045f56c:
          close(iVar2);
          unlink(local_8);
          free(local_8);
          *piVar10 = iVar6;
          goto LAB_0045f29c;
        }
      }
      else if ((*(uint *)(ppuVar19 + 1) >> 1 & 1) == 0) {
        expanding_redir = 1;
        sv_ifs(&DAT_0048167f);
        plVar12 = (long *)expand_string(*ppuVar19,2);
        uVar1 = executing_builtin;
        executing_builtin = 1;
        expanding_redir = 0;
        sv_ifs(&DAT_0048167f);
        executing_builtin = uVar1;
        if (plVar12 != (long *)0x0) {
          iVar4 = dup(iVar2);
          if ((iVar4 < 0) || (pFVar13 = fdopen(iVar4,"w"), pFVar13 == (FILE *)0x0)) {
            iVar6 = *piVar10;
            if (-1 < iVar4) {
              close(iVar4);
            }
            dispose_words(plVar12);
            *piVar10 = iVar6;
            goto LAB_0045f394;
          }
          *piVar10 = 0;
          plVar20 = plVar12;
          do {
            pcVar8 = *(char **)plVar20[1];
            sVar9 = strlen(pcVar8);
            if (plVar12 != plVar20) {
              _IO_putc(0x20,pFVar13);
            }
            fwrite(pcVar8,(long)(int)sVar9,1,pFVar13);
            iVar4 = ferror(pFVar13);
            if (iVar4 != 0) {
              if (*piVar10 == 0) {
                *piVar10 = 0x1c;
              }
              iVar6 = *piVar10;
              fclose(pFVar13);
              dispose_words(plVar12);
              goto LAB_0045f394;
            }
            plVar20 = (long *)*plVar20;
          } while (plVar20 != (long *)0x0);
          dispose_words(plVar12);
          iVar4 = fclose(pFVar13);
          if (iVar4 != 0) goto LAB_0045f300;
        }
      }
      else {
        sVar9 = strlen(pcVar8);
        sVar11 = write(iVar2,pcVar8,(long)(int)sVar9);
        if (sVar11 < (int)sVar9) {
LAB_0045f300:
          if (*piVar10 == 0) {
            *piVar10 = 0x1c;
          }
          iVar6 = *piVar10;
LAB_0045f394:
          if (iVar6 != 0) goto LAB_0045f56c;
        }
      }
    }
    uVar3 = open64(local_8,0,0x180);
    if ((int)uVar3 < 0) {
      iVar4 = *piVar10;
      unlink(local_8);
      free(local_8);
      close(iVar2);
    }
    else {
      close(iVar2);
      iVar2 = unlink(local_8);
      if (-1 < iVar2) {
        free(local_8);
        if (((*(uint *)(param_1 + 0x10) & 1) != 0) && (__fd = fcntl(uVar3,0,10), (int)__fd < 0)) {
          iVar2 = *piVar10;
LAB_0045f070:
          sys_error("redirection error: cannot duplicate fd");
          close(uVar3);
          goto LAB_0045f084;
        }
        if ((param_2 & 1) == 0) goto LAB_0045f6b8;
        if (((param_2 >> 1 & 1) != 0) && ((*(uint *)(param_1 + 0x10) & 1) == 0)) {
          if ((__fd == uVar3) || (iVar2 = fcntl(__fd,1,0), iVar2 == -1)) {
            iVar2 = FUN_0045e5f0(__fd);
          }
          else {
            iVar2 = FUN_0045e854(__fd,uVar18,0xffffffff);
          }
          if (iVar2 < 0) {
            close(uVar3);
            last_command_exit_value = 1;
            iVar2 = *piVar10;
            goto LAB_0045f0f0;
          }
        }
        check_bash_input(__fd);
        if ((*(uint *)(param_1 + 0x10) & 1) == 0) {
          if ((__fd != uVar3) && (iVar2 = dup2(uVar3,__fd), iVar2 < 0)) {
            iVar2 = *piVar10;
            __fd = uVar3;
            goto LAB_0045f174;
          }
        }
        else {
          iVar2 = FUN_0045e63c(*(undefined8 *)(param_1 + 8),__fd);
          if (iVar2 < 0) goto LAB_0045f168;
        }
        duplicate_buffered_stream(uVar3,__fd);
        if (((param_2 >> 2 & 1) != 0) && (2 < (int)__fd)) {
          fcntl(__fd,2,1);
        }
LAB_0045f6b8:
        if (__fd == uVar3) {
          return 0;
        }
        close_buffered_fd(uVar3);
        return 0;
      }
      iVar4 = *piVar10;
      close(uVar3);
      free(local_8);
    }
    *piVar10 = iVar4;
LAB_0045f29c:
    DAT_004b2878 = *piVar10;
    return -4;
  case 6:
  case 7:
  case 0xf:
  case 0x10:
    if ((param_2 & 1) == 0) {
      return 0;
    }
    if ((*(uint *)(param_1 + 0x10) & 1) != 0) {
      __fd = fcntl(uVar3,0,10);
      piVar10 = __errno_location();
      if ((int)__fd < 0) {
        iVar2 = *piVar10;
        sys_error("redirection error: cannot duplicate fd");
LAB_0045f084:
        last_command_exit_value = 1;
        goto LAB_0045f0f0;
      }
    }
    if (uVar3 == __fd) {
      return 0;
    }
    if ((param_2 >> 1 & 1) != 0) {
      if ((*(uint *)(param_1 + 0x10) & 1) == 0) {
        iVar2 = fcntl(__fd,1,0);
        if (iVar2 == -1) {
          iVar2 = FUN_0045e5f0(__fd);
        }
        else {
          iVar2 = FUN_0045e854(__fd,uVar18,uVar3);
        }
        if (iVar2 < 0) goto LAB_0045f0dc;
      }
      if (((uVar7 - 0xf < 2) && (iVar2 = fcntl(__fd,1,0), iVar2 != -1)) &&
         (iVar2 = FUN_0045e854(uVar3,9,0xffffffff), iVar2 < 0)) goto LAB_0045f0dc;
    }
    if ((__fd != 0) || ((subshell_environment & 1) == 0)) {
      check_bash_input(__fd);
    }
    if ((*(uint *)(param_1 + 0x10) & 1) != 0) {
      iVar2 = FUN_0045e63c(*(undefined8 *)(param_1 + 8));
      if (-1 < iVar2) goto LAB_0045f740;
      goto LAB_0045f174;
    }
    iVar2 = dup2(uVar3,__fd);
    if (-1 < iVar2) {
LAB_0045f740:
      if (uVar7 == 6 || uVar7 == 0xf) {
        duplicate_buffered_stream(uVar3,__fd);
      }
      iVar2 = fcntl(uVar3,1,0);
      if (((iVar2 == 1) ||
          ((((int)uVar3 < 2 && ((param_2 >> 3 & 1) != 0)) || ((param_2 >> 2 & 1) != 0)))) &&
         (2 < (int)__fd)) {
        fcntl(__fd,2,1);
      }
      if ((((*(uint *)(param_1 + 0x14) & 0x28) == 0x28) && (2 < (int)__fd)) &&
         ((9 < (int)uVar3 || ((*(uint *)(param_1 + 0x14) >> 6 & 1) != 0)))) {
        fcntl(__fd,2,0);
      }
      if (uVar7 - 0xf < 2) {
        xtrace_fdchk(uVar3);
        close(uVar3);
        coproc_fdchk(uVar3);
        return 0;
      }
      return 0;
    }
    goto LAB_0045f034;
  case 9:
    if ((param_2 & 1) == 0) {
      return 0;
    }
    uVar3 = __fd;
    if ((*(uint *)(param_1 + 0x10) & 1) != 0) {
      uVar15 = **(undefined8 **)(param_1 + 8);
      uVar7 = valid_array_reference(uVar15,0);
      if (uVar7 == 0) {
        lVar14 = find_variable(uVar15);
        if (lVar14 == 0) {
          lVar14 = find_variable_last_nameref(uVar15,0);
          if (lVar14 == 0) {
            return -1;
          }
          uVar7 = *(uint *)(lVar14 + 0x28) & 0x800;
          if ((*(uint *)(lVar14 + 0x28) >> 0xb & 1) != 0) {
            uVar15 = *(undefined8 *)(lVar14 + 8);
            uVar7 = valid_array_reference(uVar15,0);
            if (uVar7 != 0) goto LAB_0045f820;
            lVar14 = find_variable(uVar15);
            goto LAB_0045f830;
          }
        }
      }
      else {
LAB_0045f820:
        lVar14 = array_variable_part(uVar15,&local_8,auStack_1c);
LAB_0045f830:
        if (lVar14 == 0) {
          return -1;
        }
      }
      if ((*(uint *)(lVar14 + 0x28) >> 0xc & 1) != 0) {
        return -1;
      }
      if ((uVar7 == 0) || ((*(uint *)(lVar14 + 0x28) & 0x44) == 0)) {
        pcVar8 = (char *)get_variable_value();
      }
      else {
        pcVar8 = (char *)get_array_value(uVar15,0,0,0);
      }
      if (pcVar8 == (char *)0x0) {
        return -1;
      }
      if (*pcVar8 == '\0') {
        return -1;
      }
      iVar2 = legal_number(pcVar8,local_10);
      if (iVar2 < 0) {
        return -1;
      }
      uVar3 = local_10[0];
      if ((int)local_10[0] < 0) {
        return -1;
      }
    }
    if ((((param_2 >> 1 & 1) == 0) || (iVar2 = fcntl(uVar3,1,0), iVar2 == -1)) ||
       (iVar2 = FUN_0045e854(uVar3,9,0xffffffff), -1 < iVar2)) {
      coproc_fdchk(uVar3);
      xtrace_fdchk(uVar3);
      if ((uVar3 != 0) || ((subshell_environment & 1) == 0)) {
        check_bash_input(uVar3);
      }
      iVar2 = close_buffered_fd(uVar3);
      if (-1 < iVar2) {
        return 0;
      }
      if ((param_2 >> 3 & 1) == 0) {
        return 0;
      }
      piVar10 = __errno_location();
      if (*piVar10 != 5 && *piVar10 != 0x1c) {
        return 0;
      }
      last_command_exit_value = 1;
    }
    else {
      if (-1 < (int)uVar3) {
LAB_0045f0d8:
        close(uVar3);
      }
LAB_0045f0dc:
      last_command_exit_value = 1;
      piVar10 = __errno_location();
    }
    iVar2 = *piVar10;
LAB_0045f0f0:
    if (iVar2 == 0) {
      return 0x16;
    }
    return iVar2;
  default:
    goto switchD_0045edc0_caseD_d;
  }
  if ((posixly_correct != 0) && (interactive_shell == 0)) {
    unaff_w26 = *(uint *)(ppuVar19 + 1);
    *(uint *)(ppuVar19 + 1) = unaff_w26 | 0x20;
  }
  __ptr = (void *)redirection_expand(ppuVar19);
  if ((posixly_correct != 0) && (interactive_shell == 0)) {
    *(uint *)(ppuVar19 + 1) = unaff_w26;
  }
  if (__ptr == (void *)0x0) {
    return -1;
  }
  if ((restricted != 0) && ((0x81c09UL >> (uVar18 & 0x3f) & 1) != 0)) {
    free(__ptr);
    return -3;
  }
  uVar3 = FUN_0045e68c(__ptr,*(undefined4 *)(param_1 + 0x14),uVar18);
  free(__ptr);
  if (uVar3 == 0xfffffffe) {
    return -2;
  }
  if ((int)uVar3 < 0) goto LAB_0045f034;
  if ((param_2 & 1) != 0) {
    if ((*(uint *)(param_1 + 0x10) & 1) != 0) {
      __fd = fcntl(uVar3,0,10);
      piVar10 = __errno_location();
      if ((int)__fd < 0) {
        iVar2 = *piVar10;
        goto LAB_0045f070;
      }
    }
    if (((param_2 >> 1 & 1) != 0) && ((*(uint *)(param_1 + 0x10) & 1) == 0)) {
      if ((__fd == uVar3) || (iVar2 = fcntl(__fd,1,0), iVar2 == -1)) {
        iVar2 = FUN_0045e5f0(__fd);
      }
      else {
        iVar2 = FUN_0045e854(__fd,uVar18,0xffffffff);
      }
      if (iVar2 < 0) goto LAB_0045f0d8;
    }
    if ((__fd != 0) || ((subshell_environment & 1) == 0)) {
      check_bash_input(__fd);
      if (__fd == 1) {
        iVar2 = fileno(stdout);
        if (iVar2 == 1) {
          fflush(stdout);
          pFVar13 = stdout;
          goto LAB_0045f148;
        }
      }
      else if ((__fd == 2) && (iVar2 = fileno(stderr), iVar2 == 2)) {
        fflush(stderr);
        pFVar13 = stderr;
LAB_0045f148:
        fpurge(pFVar13);
      }
    }
    if ((*(uint *)(param_1 + 0x10) & 1) == 0) {
      if ((__fd != uVar3) && (iVar2 = dup2(uVar3,__fd), iVar2 < 0)) {
        close(uVar3);
        goto LAB_0045f034;
      }
    }
    else {
      iVar2 = FUN_0045e63c(*(undefined8 *)(param_1 + 8),__fd);
      if (iVar2 < 0) {
LAB_0045f168:
        close(__fd);
        __fd = uVar3;
LAB_0045f174:
        close(__fd);
        return iVar2;
      }
    }
    if (uVar7 == 1 || uVar7 == 0xb) {
      duplicate_buffered_stream(uVar3,__fd);
    }
    if (((param_2 >> 2 & 1) != 0) && (2 < (int)__fd)) {
      fcntl(__fd,2,1);
    }
  }
  if (__fd != uVar3) {
    if (uVar7 - 1 < 2 || uVar7 == 0xb) {
      close_buffered_fd();
    }
    else {
      close(uVar3);
    }
  }
  if ((uVar7 == 10 || uVar7 == 0x13) && ((param_2 & 1) != 0)) {
    if ((param_2 >> 1 & 1) != 0) {
      FUN_0045e854(2,uVar18,0xffffffff);
    }
    iVar2 = dup2(1,2);
    if (iVar2 < 0) {
LAB_0045f034:
      piVar10 = __errno_location();
      return *piVar10;
    }
  }
switchD_0045edc0_caseD_d:
  return 0;
}

