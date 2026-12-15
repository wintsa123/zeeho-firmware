// 功能：功能未能确认；可见对 builtin_error、reset_internal_getopt 的调用。
// rea decompile_all
// name: hash_builtin
// address: 0x468d5c
// body: available
// range: 0x468d5c-0x4690d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint hash_builtin(undefined8 param_1)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  void *__ptr;
  uint uVar6;
  long *plVar7;
  undefined8 uVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  
  if (hashing_enabled == 0) {
    builtin_error("hashing disabled");
    return 1;
  }
  uVar10 = 0;
  bVar2 = false;
  uVar6 = 0;
  uVar9 = 0;
  reset_internal_getopt();
  pcVar4 = (char *)0x0;
  while (iVar3 = internal_getopt(param_1,"dlp:rt"), plVar7 = loptend, iVar3 != -1) {
    if (iVar3 == 0x6c) {
      bVar2 = true;
    }
    else if (iVar3 < 0x6d) {
      if (iVar3 == -99) {
        builtin_help();
        return 0x102;
      }
      if (iVar3 != 100) goto LAB_00468e14;
      uVar10 = 1;
    }
    else if (iVar3 == 0x72) {
      uVar9 = 1;
    }
    else if (iVar3 == 0x74) {
      uVar6 = 1;
    }
    else {
      if (iVar3 != 0x70) {
LAB_00468e14:
        builtin_usage();
        return 0x102;
      }
      pcVar4 = list_optarg;
    }
  }
  if ((uVar6 & loptend == (long *)0x0) == 0) {
    if (((uint)(loptend == (long *)0x0) & (uVar9 ^ 1)) != 0) {
      if ((hashed_filenames == 0) || (*(int *)(hashed_filenames + 0xc) == 0)) {
        if (posixly_correct == 0) {
          printf("%s: hash table empty\n",this_command_name);
          return 0;
        }
      }
      else {
        if (!bVar2) {
          puts("hits\tcommand");
        }
        pcVar1 = FUN_00468ca4;
        if (bVar2) {
          pcVar1 = FUN_00468cd0;
        }
        hash_walk(hashed_filenames,pcVar1);
      }
      return 0;
    }
    if (uVar9 != 0) {
      phash_flush();
    }
    if (uVar6 != 0) {
      lVar11 = *plVar7;
      do {
        pcVar4 = (char *)phash_search(*(undefined8 *)plVar7[1]);
        if (pcVar4 == (char *)0x0) {
          uVar6 = 0;
          sh_notfound(*(undefined8 *)plVar7[1]);
        }
        else {
          if (bVar2) {
            printf("builtin hash -p %s %s\n",pcVar4,*(char **)plVar7[1]);
          }
          else {
            if (lVar11 != 0) {
              printf("%s\t",*(undefined8 *)plVar7[1]);
            }
            puts(pcVar4);
          }
          free(pcVar4);
        }
        plVar7 = (long *)*plVar7;
      } while (plVar7 != (long *)0x0);
      return uVar6 ^ 1;
    }
    if (((restricted == 0) || (pcVar4 == (char *)0x0)) ||
       (pcVar5 = strchr(pcVar4,0x2f), pcVar5 == (char *)0x0)) {
      uVar6 = 0;
      do {
        if (plVar7 == (long *)0x0) {
          fflush(stdout);
          return uVar6;
        }
        uVar8 = *(undefined8 *)plVar7[1];
        iVar3 = absolute_program(uVar8);
        if (iVar3 == 0) {
          if (pcVar4 == (char *)0x0) {
            if (uVar10 == 0) {
              lVar11 = find_function(uVar8);
              if ((lVar11 == 0) && (lVar11 = find_shell_builtin(uVar8), lVar11 == 0)) {
                phash_remove(uVar8);
                __ptr = (void *)find_user_command(uVar8);
                if ((__ptr == (void *)0x0) || (iVar3 = executable_file(), iVar3 == 0)) {
                  sh_notfound(uVar8);
                  if (__ptr == (void *)0x0) goto LAB_00469000;
                  bVar2 = true;
                }
                else {
                  bVar2 = false;
                  phash_insert(uVar8,__ptr,dot_found_in_search,0);
                }
                free(__ptr);
                if (bVar2) goto LAB_00469000;
              }
            }
            else {
              iVar3 = phash_remove();
              if (iVar3 != 0) {
                sh_notfound(uVar8);
                uVar6 = uVar10;
              }
            }
          }
          else {
            iVar3 = is_directory(pcVar4);
            if (iVar3 == 0) {
              phash_insert(uVar8,pcVar4,0,0);
            }
            else {
              pcVar5 = strerror(0x15);
              builtin_error("%s: %s",pcVar4,pcVar5);
LAB_00469000:
              uVar6 = 1;
            }
          }
        }
        plVar7 = (long *)*plVar7;
      } while( true );
    }
    sh_restricted(pcVar4);
  }
  else {
    sh_needarg(&DAT_00492f6a);
  }
  return 1;
}

