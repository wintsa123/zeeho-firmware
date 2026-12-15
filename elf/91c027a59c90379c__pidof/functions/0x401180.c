// 功能：功能未能确认；可见对 setlocale、getopt_long 的调用。
// rea decompile_all
// name: FUN_00401180
// address: 0x401180
// body: available
// range: 0x401180-0x401607 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: dcc8fc9fc3a5f05546780719ad6486e6ee18992e4ec86bf8491cc39ec1d5e5ef
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x401574 to 0x400fa0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00401180(int param_1,long param_2)

{
  bool bVar1;
  int iVar2;
  __pid_t _Var3;
  __uid_t _Var4;
  char *__s1;
  char *pcVar5;
  FILE *__stream;
  ulong uVar6;
  char *pcVar7;
  uint uVar8;
  ulong uVar9;
  char *local_8;
  
  program_invocation_name = program_invocation_short_name;
  setlocale(6,"");
  FUN_00401c68(FUN_00401b80);
  pcVar7 = " ";
LAB_004011e8:
  do {
    iVar2 = getopt_long(param_1,param_2,"scnxmo:S:?Vh",&PTR_s_check_root_00401cb0,0);
    if (iVar2 == -1) {
      bVar1 = true;
      uVar8 = 0;
      do {
        do {
          if (optind == param_1) {
            if (uVar8 != 0) {
              putchar(10);
            }
            if (DAT_00413190 != (void *)0x0) {
              free(DAT_00413190);
              DAT_00413190 = (void *)0x0;
            }
            if (DAT_00413170 != (void *)0x0) {
              free(DAT_00413170);
              DAT_00413170 = (void *)0x0;
            }
            if (DAT_00413178 != (void *)0x0) {
              free(DAT_00413178);
              DAT_00413178 = (void *)0x0;
            }
            return uVar8 ^ 1;
          }
          DAT_00413160 = *(undefined8 *)(param_2 + (long)optind * 8);
          optind = optind + 1;
          FUN_0040181c();
        } while (DAT_00413184 == 0);
        uVar6 = (ulong)(DAT_00413184 - 1U);
        uVar9 = -(ulong)(DAT_00413184 - 1U >> 0x1f) & 0xfffffffc00000000 | uVar6 << 2;
        for (; -1 < (int)uVar6; uVar6 = (ulong)((int)uVar6 - 1)) {
          if (bVar1) {
            printf("%ld");
          }
          else {
            printf("%s%ld",pcVar7,(long)*(int *)((long)DAT_00413190 + uVar9));
          }
          uVar9 = uVar9 - 4;
          if (DAT_00413198 != 0) {
            bVar1 = false;
            break;
          }
          bVar1 = false;
        }
        uVar8 = 1;
        DAT_00413184 = 0;
      } while( true );
    }
    if (iVar2 != 99) {
      if (iVar2 < 100) {
        if (iVar2 == 0x53) {
          pcVar7 = optarg;
        }
        else {
          if (iVar2 == 0x56) {
            printf("%s from %s\n",program_invocation_short_name,"procps-ng 3.3.15");
            uVar8 = 0;
            goto LAB_00401574;
          }
          if (iVar2 == 0x3f) {
            __stream = stderr;
            goto LAB_004012e4;
          }
        }
      }
      else if (iVar2 == 0x6f) {
        __s1 = strtok(optarg,",;:");
        while (__s1 != (char *)0x0) {
          iVar2 = strcmp(__s1,"%PPID");
          if (iVar2 != 0) goto LAB_00401478;
          _Var3 = getppid();
          local_8 = __s1 + 5;
          while (uVar8 = DAT_0041316c, *local_8 == '\0') {
            __s1 = (char *)(ulong)DAT_0041316c;
            if (DAT_0041316c == DAT_0041319c) {
              if (DAT_0041316c < 0x6666666) {
                DAT_0041319c = ((int)(DAT_0041316c * 5) >> 2) + 0x400;
                DAT_00413170 = (void *)FUN_00401728(DAT_00413170,
                                                    -(ulong)(DAT_0041319c >> 0x1f) &
                                                    0xfffffffc00000000 | (ulong)DAT_0041319c << 2);
                goto LAB_004014c0;
              }
              pcVar5 = "integer overflow";
            }
            else {
LAB_004014c0:
              if (DAT_00413170 != (void *)0x0) {
                DAT_0041316c = uVar8 + 1;
                *(__pid_t *)((long)DAT_00413170 + (long)(int)uVar8 * 4) = _Var3;
                goto LAB_004014d4;
              }
              pcVar5 = "internal error";
            }
            error(1,0,pcVar5);
LAB_00401478:
            uVar6 = strtoul(__s1,&local_8,10);
            _Var3 = (__pid_t)uVar6;
          }
          error(0,0,"illegal omit pid value (%s)!\n",__s1);
LAB_004014d4:
          __s1 = strtok((char *)0x0,",;:");
        }
      }
      else if (iVar2 < 0x70) {
        if (iVar2 == 0x68) {
          __stream = stdout;
LAB_004012e4:
          fputs("\nUsage:\n",__stream);
          fprintf(__stream," %s [options] [program [...]]\n",program_invocation_short_name);
          fputs("\nOptions:\n",__stream);
          fputs(" -s, --single-shot         return one PID only\n",__stream);
          fputs(" -c, --check-root          omit processes with different root\n",__stream);
          fputs(" -x                        also find shells running the named scripts\n",__stream);
          fputs(" -o, --omit-pid <PID,...>  omit processes with PID\n",__stream);
          fputs(" -S, --separator SEP       use SEP as separator put between PIDs",__stream);
          fputc(10,__stream);
          fputs(" -h, --help     display this help and exit\n",__stream);
          fputs(" -V, --version  output version information and exit\n",__stream);
          fprintf(__stream,"\nFor more details see %s.\n","pidof(1)");
          uVar8 = (uint)(stderr == __stream);
LAB_00401574:
                    /* WARNING: Subroutine does not return */
          exit(uVar8);
        }
      }
      else if (iVar2 == 0x73) {
        DAT_00413198 = 1;
      }
      else if (iVar2 == 0x78) {
        DAT_00413180 = 1;
      }
      goto LAB_004011e8;
    }
    _Var4 = geteuid();
    if (_Var4 == 0) {
      DAT_00413168 = 1;
      if (DAT_00413178 != (void *)0x0) {
        free(DAT_00413178);
        DAT_00413178 = (void *)0x0;
      }
      _Var3 = getpid();
      DAT_00413178 = (void *)FUN_0040176c(_Var3,"root");
    }
  } while( true );
}

