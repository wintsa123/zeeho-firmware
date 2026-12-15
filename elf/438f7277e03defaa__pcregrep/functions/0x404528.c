// 功能：功能未能确认；可见对 strchr、strcpy 的调用。
// rea decompile_all
// name: FUN_00404528
// address: 0x404528
// body: available
// range: 0x404528-0x4049a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 481c5b4b4f7eca82138f60067fcb54429b81192e1e179158a6c10c2c5f829346
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00404528(int param_1,uint param_2)

{
  uint uVar1;
  FILE *param0;
  int iVar2;
  undefined8 uVar3;
  char *pcVar4;
  uint *puVar5;
  char *__s;
  char acStack_8 [8];
  
  if (param_1 == 99) {
    DAT_00417980 = 1;
    return param_2;
  }
  if (param_1 < 100) {
    if (param_1 == 0x46) {
      DAT_004179d4 = DAT_004179d4 | 4;
      return param_2;
    }
    if (0x46 < param_1) goto LAB_00404684;
    if (param_1 == -0xb) {
      DAT_0041798c = 1;
      return param_2;
    }
    if (param_1 < -10) {
      if (param_1 == -0x10) {
        DAT_004179d0 = DAT_004179d0 & 0xfffffffe;
        return param_2;
      }
      if (param_1 == -0xc) {
        DAT_00417970 = 1;
        return param_2;
      }
    }
    else {
      if (param_1 == -10) {
        DAT_0041793c = 1;
        DAT_00417988 = 1;
        return param_2;
      }
      if (param_1 == -4) {
        puts("Usage: pcregrep [OPTION]... [PATTERN] [FILE1 FILE2 ...]");
        puts("Search for PATTERN in each FILE or standard input.");
        puts("PATTERN must be present if neither -e nor -f is used.");
        puVar5 = &DAT_004171b4;
        puts("\"-\" can be used as a file name to mean STDIN.");
        puts("All files are read as plain files, without any interpretation.\n");
        puts("Example: pcregrep -i \'hello.*world\' menu.h main.c\n");
        puts("Options:");
        do {
          uVar1 = *puVar5;
          if (uVar1 == 0) {
            puts("\nNumbers may be followed by K or M, e.g. --buffer-size=100K.");
            printf("The default value for --buffer-size is %d.\n",0x5000);
            puts("When reading patterns or file names from a file, trailing white");
            puts("space is removed and blank lines are ignored.");
            printf("The maximum size of any pattern is %d bytes.\n",0x2000);
            puts("\nWith no FILEs, read standard input. If fewer than two FILEs given, assume -h.");
            puts("Exit status is 0 if any matches, 1 if no matches, and 2 if trouble.");
            param_2 = 0;
            goto LAB_0040467c;
          }
          __s = *(char **)(puVar5 + 3);
          pcVar4 = strchr(__s,0x5f);
          if (pcVar4 == (char *)0x0) {
            if ((int)uVar1 < 1) {
              strcpy(acStack_8,"   ");
LAB_00404838:
              iVar2 = printf("  %s --%s",acStack_8,*(char **)(puVar5 + 3));
            }
            else {
              if (*__s != '\0') {
                sprintf(acStack_8,"-%c,",(ulong)uVar1);
                goto LAB_00404838;
              }
              iVar2 = printf("  -%c",(uchar)uVar1);
            }
            iVar2 = 0x1f - iVar2;
            if (iVar2 < 1) {
              iVar2 = 1;
            }
            printf("%.*s%s\n",iVar2,"                           ",*(char **)(puVar5 + 5));
          }
          puVar5 = puVar5 + 8;
        } while( true );
      }
    }
  }
  else {
    if (param_1 == 0x71) {
      DAT_0041797c = 1;
      return param_2;
    }
    if (param_1 < 0x72) {
      if (param_1 == 0x6c) {
        DAT_00417194 = 2;
        DAT_004179a0 = 1;
        return param_2;
      }
      if (param_1 < 0x6d) {
        if (param_1 == 0x68) {
          DAT_00417194 = 0;
          return param_2;
        }
        param_2 = param_2 | 1;
        if (param_1 == 0x69) {
          return param_2;
        }
      }
      else {
        if (param_1 == 0x6e) {
          DAT_0041793c = 1;
          return param_2;
        }
        if (param_1 == 0x6f) {
          DAT_004179d8 = FUN_00403100(0,DAT_004179d8);
          if (DAT_00417990 == 0) {
            DAT_00417990 = DAT_004179d8;
            return param_2;
          }
          return param_2;
        }
      }
    }
    else {
      if (param_1 == 0x75) {
        DAT_0041791c = 1;
        return param_2 | 0x800;
      }
      if (0x75 < param_1) {
        if (param_1 == 0x77) {
          DAT_004179d4 = DAT_004179d4 | 1;
        }
        else {
          if (param_1 < 0x77) {
            DAT_00417934 = 1;
            return param_2;
          }
          if (param_1 != 0x78) goto LAB_00404578;
          DAT_004179d4 = DAT_004179d4 | 2;
        }
        return param_2;
      }
      if (param_1 == 0x72) {
        DAT_004179a4 = 2;
        return param_2;
      }
      if (param_1 == 0x73) {
        DAT_004179b8 = 1;
        return param_2;
      }
    }
  }
LAB_00404578:
  do {
    iVar2 = fprintf(stderr,"pcregrep: Unknown option -%c\n",(uchar)param_1);
    uVar3 = FUN_00404374(iVar2);
    while( true ) {
      param_1 = FUN_00402df4(uVar3);
LAB_00404684:
      param0 = stdout;
      if (param_1 == 0x4c) {
        DAT_00417194 = 3;
        return param_2;
      }
      if (param_1 < 0x4d) {
        if (param_1 == 0x48) {
          DAT_00417194 = 4;
          return param_2;
        }
        if (param_1 == 0x49) {
          DAT_00417974 = 1;
          return param_2;
        }
        goto LAB_00404578;
      }
      if (param_1 != 0x56) break;
      pcVar4 = (char *)pcre_version();
      fprintf(param0,"pcregrep version %s\n",pcVar4);
LAB_0040467c:
      uVar3 = 0;
    }
    if (param_1 == 0x61) {
      DAT_00417974 = 2;
      return param_2;
    }
    if (param_1 == 0x4d) {
      DAT_00417978 = 1;
      return param_2 | 0x40002;
    }
  } while( true );
}

