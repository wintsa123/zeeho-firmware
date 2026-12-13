// 功能：功能未能确认；可见对 find_alias、sh_single_quote 的调用。
// rea decompile_all
// name: describe_command
// address: 0x46f5fc
// body: available
// range: 0x46f5fc-0x46fa23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint describe_command(char *param_1,uint param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  char *pcVar7;
  void *__ptr;
  char *pcVar8;
  uint uVar9;
  
  uVar1 = param_2 & 1;
  if ((param_2 >> 5 & 1) == 0) {
    if ((expand_aliases == 0) || (lVar5 = find_alias(), lVar5 == 0)) {
      uVar9 = 0;
    }
    else {
      if ((param_2 >> 3 & 1) == 0) {
        if ((param_2 >> 1 & 1) == 0) {
          if ((param_2 >> 2 & 1) != 0) {
            pcVar7 = (char *)sh_single_quote(*(undefined8 *)(lVar5 + 8));
            printf("alias %s=%s\n",param_1,pcVar7);
            free(pcVar7);
          }
        }
        else {
          printf("%s is aliased to `%s\'\n",param_1,*(char **)(lVar5 + 8));
        }
      }
      else {
        puts("alias");
      }
      if (uVar1 == 0) {
        return 1;
      }
      uVar9 = uVar1;
    }
    iVar3 = find_reserved_word(param_1);
    if (-1 < iVar3) {
      if ((param_2 >> 3 & 1) == 0) {
        if ((param_2 >> 1 & 1) == 0) {
          if ((param_2 >> 2 & 1) != 0) {
            pcVar7 = param_1;
            goto LAB_0046f670;
          }
        }
        else {
          printf("%s is a shell keyword\n",param_1);
        }
      }
      else {
        pcVar7 = "keyword";
LAB_0046f670:
        puts(pcVar7);
      }
      if (uVar1 == 0) {
        return 1;
      }
      uVar9 = uVar1;
    }
  }
  else {
    uVar9 = 0;
  }
  if ((param_2 & 0x60) == 0) {
    lVar5 = find_function(param_1);
    if (lVar5 != 0) {
      if ((param_2 >> 3 & 1) == 0) {
        if ((param_2 >> 1 & 1) != 0) {
          printf("%s is a function\n",param_1);
          pcVar7 = (char *)named_function_string(param_1,*(undefined8 *)(lVar5 + 8),3);
          goto LAB_0046f704;
        }
        if ((param_2 >> 2 & 1) != 0) {
          pcVar7 = param_1;
          goto LAB_0046f704;
        }
      }
      else {
        pcVar7 = "function";
LAB_0046f704:
        puts(pcVar7);
      }
      if (uVar1 == 0) {
        return 1;
      }
      uVar9 = uVar1;
    }
  }
  if ((param_2 & 0x20) == 0) {
    lVar5 = find_shell_builtin(param_1);
    if (lVar5 != 0) {
      if ((param_2 >> 3 & 1) == 0) {
        if ((param_2 >> 1 & 1) == 0) {
          if ((param_2 >> 2 & 1) != 0) {
            pcVar7 = param_1;
            goto LAB_0046f72c;
          }
        }
        else {
          if ((posixly_correct == 0) || (lVar5 = find_special_builtin(param_1), lVar5 == 0)) {
            pcVar7 = "%s is a shell builtin\n";
          }
          else {
            pcVar7 = "%s is a special shell builtin\n";
          }
          printf(pcVar7,param_1);
        }
      }
      else {
        pcVar7 = "builtin";
LAB_0046f72c:
        puts(pcVar7);
      }
      if (uVar1 == 0) {
        return 1;
      }
      uVar9 = uVar1;
    }
  }
  iVar3 = absolute_program(param_1);
  if ((iVar3 != 0) && (uVar6 = file_status(param_1), (uVar6 & 2) != 0)) {
    if ((param_2 >> 3 & 1) == 0) {
      if ((param_2 >> 1 & 1) != 0) {
        printf("%s is %s\n",param_1,param_1);
        return 1;
      }
      if ((param_2 & 0x14) == 0) {
        return 1;
      }
    }
    else {
      param_1 = "file";
    }
    puts(param_1);
    return 1;
  }
  if (((uVar1 != 0) && ((param_2 & 0x20) == 0)) ||
     (pcVar7 = (char *)phash_search(param_1), pcVar7 == (char *)0x0)) {
    iVar3 = 0;
    do {
      if ((param_2 & 0x100) == 0) {
        if (uVar1 == 0) {
          pcVar7 = (char *)find_user_command(param_1);
        }
        else {
          pcVar7 = (char *)user_command_matches(param_1,8,iVar3);
        }
      }
      else {
        __ptr = (void *)conf_standard_path();
        pcVar7 = (char *)find_in_path(param_1,__ptr,0x24);
        free(__ptr);
      }
      if (pcVar7 == (char *)0x0) {
        return uVar9;
      }
      cVar2 = *pcVar7;
      if (((*param_1 == cVar2) && (iVar4 = strcmp(pcVar7,param_1), iVar4 == 0)) ||
         (posixly_correct != 0)) {
        uVar6 = file_status(pcVar7);
        if ((uVar6 & 2) == 0) {
          free(pcVar7);
          if (uVar1 == 0) {
            return uVar9;
          }
          pcVar7 = (char *)0x0;
        }
        else if ((*pcVar7 != '/') && ((param_2 & 0x16) != 0)) {
          uVar9 = (int)param_2 >> 5 & 4U | 2;
          goto LAB_0046f9a8;
        }
      }
      else if (((param_2 >> 7 & 1) != 0) && (cVar2 != '/')) {
        uVar9 = 6;
LAB_0046f9a8:
        pcVar8 = (char *)sh_makepath(0,pcVar7,uVar9);
        free(pcVar7);
        pcVar7 = pcVar8;
      }
      iVar3 = iVar3 + 1;
      if ((param_2 >> 3 & 1) == 0) {
        if ((param_2 >> 1 & 1) == 0) {
          if ((param_2 & 0x14) != 0) {
            pcVar8 = pcVar7;
            goto LAB_0046f964;
          }
        }
        else {
          printf("%s is %s\n",param_1,pcVar7);
        }
      }
      else {
        pcVar8 = "file";
LAB_0046f964:
        puts(pcVar8);
      }
      free(pcVar7);
      uVar9 = uVar1;
      if (uVar1 == 0) {
        return 1;
      }
    } while( true );
  }
  if ((param_2 >> 3 & 1) == 0) {
    if ((param_2 >> 1 & 1) != 0) {
      printf("%s is hashed (%s)\n",param_1,pcVar7);
      goto LAB_0046f890;
    }
    pcVar8 = pcVar7;
    if ((param_2 & 0x14) == 0) goto LAB_0046f890;
  }
  else {
    pcVar8 = "file";
  }
  puts(pcVar8);
LAB_0046f890:
  free(pcVar7);
  return 1;
}

