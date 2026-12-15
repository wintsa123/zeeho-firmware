// 功能：功能未能确认；可见对 getopt_long、exit 的调用。
// rea decompile_all
// name: FUN_00400f10
// address: 0x400f10
// body: available
// range: 0x400f10-0x401877 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c717ab97c593f55046f9845c46e6b1afa2feee9b29604d531bb8dbf6762fcba1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x401040 to 0x400d10 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined4 FUN_00400f10(uint param_1,long param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  int *piVar6;
  void *__buf;
  __off64_t _Var7;
  FILE *pFVar8;
  ssize_t sVar9;
  char *pcVar10;
  ulong uVar11;
  char *__format;
  long param4;
  int param3;
  ulong uVar12;
  void *__buf_00;
  int local_138 [12];
  long local_108;
  int local_b8 [8];
  longlong local_98;
  int local_8c;
  
  while( true ) {
    local_b8[0] = 0;
    iVar2 = getopt_long(param_1,param_2,"ts:h?V",&PTR_DAT_00403ee8,local_138);
    if (iVar2 == -1) break;
    if (iVar2 == 0x56) {
      printf("%s (mtd-utils) %s\n","ubiupdatevol","2.0.2");
LAB_0040103c:
                    /* WARNING: Subroutine does not return */
      exit(0);
    }
    if (iVar2 < 0x57) {
      if (iVar2 == 0x3a) {
        fprintf(stderr,"%s: error!: parameter is missing\n","ubiupdatevol");
        return 0xffffffff;
      }
      if (iVar2 == 0x3f) {
        printf("%s\n\n","ubiupdatevol version 2.0.2 - a tool to write data to UBI volumes.");
        printf("%s\n\n",
               "Usage: ubiupdatevol <UBI volume node file name> [-t] [-s <size>] [-h] [-V] [--truncate]\n\t\t\t[--size=<size>] [--help] [--version] <image file>\n\nExample 1: ubiupdatevol /dev/ubi0_1 fs.img - write file \"fs.img\" to UBI volume /dev/ubi0_1\nExample 2: ubiupdatevol /dev/ubi0_1 -t - wipe out UBI volume /dev/ubi0_1"
              );
        puts(
            "-t, --truncate             truncate volume (wipe it out)\n-s, --size=<bytes>         bytes to read from input\n    --skip=<bytes>         leading bytes to skip from input\n-h, --help                 print help message\n-V, --version              print program version"
            );
        return 0xffffffff;
      }
      if (iVar2 != 0) goto LAB_004010f8;
      if ((local_138[0] == 0) &&
         ((DAT_00415260 = FUN_00401974(optarg,local_b8), local_b8[0] != 0 || (DAT_00415260 < 0)))) {
        pcVar10 = "%s: error!: bad skip: \"%s\"\n";
LAB_00400fcc:
        fprintf(stderr,pcVar10,"ubiupdatevol",optarg);
        return 0xffffffff;
      }
    }
    else if (iVar2 == 0x73) {
      DAT_00415258 = FUN_00401974(optarg,local_b8);
      if ((local_b8[0] != 0) || (DAT_00415258 < 0)) {
        pcVar10 = "%s: error!: bad size: \"%s\"\n";
        goto LAB_00400fcc;
      }
    }
    else {
      if (iVar2 != 0x74) {
        if (iVar2 == 0x68) {
          printf("%s\n\n","ubiupdatevol version 2.0.2 - a tool to write data to UBI volumes.");
          printf("%s\n\n",
                 "Usage: ubiupdatevol <UBI volume node file name> [-t] [-s <size>] [-h] [-V] [--truncate]\n\t\t\t[--size=<size>] [--help] [--version] <image file>\n\nExample 1: ubiupdatevol /dev/ubi0_1 fs.img - write file \"fs.img\" to UBI volume /dev/ubi0_1\nExample 2: ubiupdatevol /dev/ubi0_1 -t - wipe out UBI volume /dev/ubi0_1"
                );
          puts(
              "-t, --truncate             truncate volume (wipe it out)\n-s, --size=<bytes>         bytes to read from input\n    --skip=<bytes>         leading bytes to skip from input\n-h, --help                 print help message\n-V, --version              print program version"
              );
          goto LAB_0040103c;
        }
LAB_004010f8:
        fputs("Use -h for help\n",stderr);
        return 0xffffffff;
      }
      DAT_00415140 = 1;
    }
  }
  if (param_1 == optind) {
    pcVar10 = "%s: error!: UBI device name was not specified (use -h for help)\n";
LAB_00401130:
    fprintf(stderr,pcVar10,"ubiupdatevol");
    return 0xffffffff;
  }
  if ((optind != param_1 - 2) && (DAT_00415140 == 0)) {
    pcVar10 = 
    "%s: error!: specify UBI device name and image file name as first 2 parameters (use -h for help)\n"
    ;
    goto LAB_00401130;
  }
  uVar11 = -(ulong)(optind >> 0x1f) & 0xfffffff800000000 | (ulong)optind << 3;
  DAT_00415148 = *(char **)(param_2 + uVar11);
  DAT_00415150 = *(char **)(param_2 + uVar11 + 8);
  if (DAT_00415150 != (char *)0x0) {
    if (DAT_00415140 != 0) {
      pcVar10 = "%s: error!: You can\'t truncate and specify an image (use -h for help)\n";
      goto LAB_00401130;
    }
    iVar2 = strcmp(DAT_00415150,"-");
    if (iVar2 == 0) {
      DAT_00415268 = 1;
    }
    if ((DAT_00415268 != 0) && (DAT_00415258 == 0)) {
      pcVar10 = "%s: error!: file size must be specified if input is stdin\n";
      goto LAB_00401130;
    }
  }
  lVar5 = FUN_004023d0();
  if (lVar5 == 0) {
    piVar6 = __errno_location();
    iVar2 = *piVar6;
    if (iVar2 == 0) {
      fprintf(stderr,"%s: error!: UBI is not present in the system\n","ubiupdatevol");
      goto LAB_0040121c;
    }
    fprintf(stderr,"%s: error!: cannot open libubi\n","ubiupdatevol");
  }
  else {
    iVar2 = FUN_00402bc8(lVar5,DAT_00415148);
    pcVar10 = DAT_00415148;
    if (iVar2 == 1) {
      __format = "%s: error!: \"%s\" is an UBI device node, not an UBI volume node\n";
LAB_0040126c:
      fprintf(stderr,__format,"ubiupdatevol",pcVar10);
      goto LAB_0040121c;
    }
    if (iVar2 < 0) {
      piVar6 = __errno_location();
      iVar2 = *piVar6;
      if (iVar2 == 0x13) {
        __format = "%s: error!: \"%s\" is not an UBI volume node\n";
        goto LAB_0040126c;
      }
      fprintf(stderr,"%s: error!: error while probing \"%s\"\n","ubiupdatevol",pcVar10);
      goto LAB_004012bc;
    }
    iVar3 = FUN_004039e0(lVar5,DAT_00415148,local_b8);
    iVar2 = local_8c;
    if (iVar3 == 0) {
      if (DAT_00415140 == 0) {
        __buf = malloc((long)local_8c);
        pcVar10 = DAT_00415150;
        if (__buf == (void *)0x0) {
          fprintf(stderr,"%s: error!: cannot allocate %d bytes of memory\n","ubiupdatevol",iVar2);
          goto LAB_0040121c;
        }
        param4 = DAT_00415258;
        if (DAT_00415258 == 0) {
          iVar2 = FUN_00403eb0(DAT_00415150,local_138);
          if (-1 < iVar2) {
            param4 = local_108 - DAT_00415260;
            goto LAB_0040148c;
          }
          fprintf(stderr,"%s: error!: stat failed on \"%s\"\n","ubiupdatevol",pcVar10);
        }
        else {
LAB_0040148c:
          if (local_98 < param4) {
            fprintf(stderr,"%s: error!: \"%s\" (size %lld) will not fit volume \"%s\" (size %lld)\n"
                    ,"ubiupdatevol",DAT_00415150,param4,DAT_00415148,local_98);
          }
          else {
            iVar2 = open64(DAT_00415148,2);
            if (iVar2 == -1) {
              piVar6 = __errno_location();
              iVar2 = *piVar6;
              fprintf(stderr,"%s: error!: cannot open UBI volume \"%s\"\n","ubiupdatevol",
                      DAT_00415148);
              pFVar8 = stderr;
              pcVar10 = strerror(iVar2);
              fprintf(pFVar8,"%*serror %d (%s)\n",0xe,"",iVar2,pcVar10);
            }
            else {
              if (DAT_00415268 == 0) {
                iVar3 = open64(DAT_00415150,0);
                lVar1 = DAT_00415260;
                if (iVar3 != -1) {
                  if ((DAT_00415260 == 0) || (_Var7 = lseek64(iVar3,DAT_00415260,1), _Var7 != -1))
                  goto LAB_00401668;
                  piVar6 = __errno_location();
                  iVar4 = *piVar6;
                  fprintf(stderr,"%s: error!: lseek input by %lld failed\n","ubiupdatevol",lVar1);
                  pFVar8 = stderr;
                  pcVar10 = strerror(iVar4);
                  goto override_prt_401658_290a9136;
                }
                piVar6 = __errno_location();
                iVar3 = *piVar6;
                fprintf(stderr,"%s: error!: cannot open \"%s\"\n","ubiupdatevol",DAT_00415150);
                pFVar8 = stderr;
                pcVar10 = strerror(iVar3);
                fprintf(pFVar8,"%*serror %d (%s)\n",0xe,"",iVar3,pcVar10);
              }
              else {
                iVar3 = 0;
                if (DAT_00415260 == 0) {
LAB_00401668:
                  iVar4 = FUN_00403184(lVar5,iVar2,param4);
                  if (iVar4 == 0) {
                    while (param4 != 0) {
                      lVar1 = (long)local_8c;
                      if (param4 < local_8c) {
                        lVar1 = param4;
                      }
                      uVar11 = read(iVar3,__buf,(long)(int)lVar1);
                      if ((long)uVar11 < 1) {
                        piVar6 = __errno_location();
                        iVar4 = *piVar6;
                        if (iVar4 != 4) {
                          fprintf(stderr,"%s: error!: cannot read %d bytes from \"%s\"\n",
                                  "ubiupdatevol",(int)lVar1,DAT_00415150);
                          pFVar8 = stderr;
                          pcVar10 = strerror(iVar4);
                          goto override_prt_401658_290a9136;
                        }
                        fprintf(stderr,"%s: warning!: do not interrupt me!\n","ubiupdatevol");
                      }
                      else {
                        uVar12 = uVar11 & 0xffffffff;
                        __buf_00 = __buf;
                        while (param3 = (int)uVar12, param3 != 0) {
                          sVar9 = write(iVar2,__buf_00,(long)param3);
                          iVar4 = (int)sVar9;
                          if (iVar4 < 0) {
                            piVar6 = __errno_location();
                            iVar4 = *piVar6;
                            if (iVar4 != 4) {
                              fprintf(stderr,"%s: error!: cannot write %d bytes to volume \"%s\"\n",
                                      "ubiupdatevol",param3,DAT_00415148);
                              pFVar8 = stderr;
                              pcVar10 = strerror(iVar4);
                              goto override_prt_401658_290a9136;
                            }
                            fprintf(stderr,"%s: warning!: do not interrupt me!\n","ubiupdatevol");
                          }
                          else {
                            if (iVar4 == 0) {
                              fprintf(stderr,"%s: error!: cannot write %d bytes to volume \"%s\"\n",
                                      "ubiupdatevol",param3,DAT_00415148);
                              goto LAB_0040165c;
                            }
                            uVar12 = (ulong)(uint)(param3 - iVar4);
                            __buf_00 = (void *)((long)__buf_00 + (long)iVar4);
                          }
                        }
                        param4 = param4 - uVar11;
                      }
                    }
                    close(iVar3);
                    close(iVar2);
                    free(__buf);
LAB_004013f0:
                    FUN_004022f0(lVar5);
                    return 0;
                  }
                  piVar6 = __errno_location();
                  iVar4 = *piVar6;
                  fprintf(stderr,"%s: error!: cannot start volume \"%s\" update\n","ubiupdatevol",
                          DAT_00415148);
                  pFVar8 = stderr;
                  pcVar10 = strerror(iVar4);
override_prt_401658_290a9136:
                  fprintf(pFVar8,"%*serror %d (%s)\n",0xe,"",iVar4,pcVar10);
LAB_0040165c:
                  close(iVar3);
                }
                else {
                  fprintf(stderr,"%s: error!: seeking stdin not supported\n","ubiupdatevol");
                }
              }
              close(iVar2);
            }
          }
        }
        free(__buf);
        goto LAB_0040121c;
      }
      iVar2 = open64(DAT_00415148,2);
      if (iVar2 != -1) {
        iVar3 = FUN_00403184(lVar5,iVar2,0);
        if (iVar3 != 0) {
          piVar6 = __errno_location();
          iVar3 = *piVar6;
          fprintf(stderr,"%s: error!: cannot truncate volume \"%s\"\n","ubiupdatevol",DAT_00415148);
          pFVar8 = stderr;
          pcVar10 = strerror(iVar3);
          fprintf(pFVar8,"%*serror %d (%s)\n",0xe,"",iVar3,pcVar10);
          close(iVar2);
          goto LAB_0040121c;
        }
        close(iVar2);
        goto LAB_004013f0;
      }
      piVar6 = __errno_location();
      pcVar10 = "%s: error!: cannot open \"%s\"\n";
      iVar2 = *piVar6;
    }
    else {
      piVar6 = __errno_location();
      iVar2 = *piVar6;
      pcVar10 = "%s: error!: cannot get information about UBI volume \"%s\"\n";
    }
    fprintf(stderr,pcVar10,"ubiupdatevol",DAT_00415148);
  }
LAB_004012bc:
  pFVar8 = stderr;
  pcVar10 = strerror(iVar2);
  fprintf(pFVar8,"%*serror %d (%s)\n",0xe,"",iVar2,pcVar10);
LAB_0040121c:
  FUN_004022f0(lVar5);
  return 0xffffffff;
}

