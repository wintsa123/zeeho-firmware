// 功能：功能未能确认；可见对 getopt_long、strlen 的调用。
// rea decompile_all
// name: FUN_00401000
// address: 0x401000
// body: available
// range: 0x401000-0x401767 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 492e7cf7a6cc2f3ffe7a0b2d18c9d5562c62d9eef23881799224a9267e466984
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4012fc to 0x400de0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_00401000(int param_1,long param_2)

{
  FILE *pFVar1;
  int iVar2;
  ulonglong uVar3;
  size_t sVar4;
  long lVar5;
  int *piVar6;
  char *pcVar7;
  char *pcVar8;
  int local_130;
  int iStack_12c;
  long local_128;
  int local_120;
  char *local_118;
  int local_110 [12];
  long local_e0;
  int local_d4;
  undefined8 local_b8;
  int local_a4;
  undefined8 local_98;
  int local_90;
  int local_8c;
  char acStack_84 [132];
  
LAB_00401038:
  do {
    local_110[0] = 0;
    iVar2 = getopt_long(param_1,param_2,"a:n:N:s:S:t:h?Vm",&PTR_s_alignment_00404008,0);
    pcVar8 = optarg;
    if (iVar2 == -1) {
      if (param_1 == optind) {
        pcVar8 = "%s: error!: UBI device name was not specified (use -h for help)\n";
        goto LAB_00401374;
      }
      if (optind != param_1 + -1) {
        pcVar8 = "%s: error!: more then one UBI device specified (use -h for help)\n";
        goto LAB_00401374;
      }
      DAT_00416160 = *(char **)(param_2 + (long)optind * 8);
      if (DAT_00416148 == -1) {
        if ((DAT_00416168 == 0) && (DAT_00416150 == -1)) {
          pcVar8 = "%s: error!: volume size was not specified (use -h for help)\n";
          goto LAB_00401374;
        }
LAB_004013f0:
        if (DAT_00416150 == -1) {
          if (DAT_00416168 != 0) goto LAB_00401404;
LAB_00401424:
          if (DAT_00416158 == (char *)0x0) {
            pcVar8 = "%s: error!: volume name was not specified (use -h for help)\n";
            goto LAB_00401374;
          }
          sVar4 = strlen(DAT_00416158);
          if (0x7f < (int)sVar4) {
            fprintf(stderr,"%s: error!: too long name (%d symbols), max is %d\n","ubimkvol",
                    (int)sVar4,0x7f);
            return 0xffffffff;
          }
          lVar5 = FUN_004024f0();
          if (lVar5 == 0) {
            piVar6 = __errno_location();
            iVar2 = *piVar6;
            if (iVar2 != 0) {
              fprintf(stderr,"%s: error!: cannot open libubi\n","ubimkvol");
              pFVar1 = stderr;
              pcVar8 = strerror(iVar2);
              fprintf(pFVar1,"%*serror %d (%s)\n",10,"",iVar2,pcVar8);
              return 0xffffffff;
            }
            pcVar8 = "%s: error!: UBI is not present in the system\n";
            goto LAB_00401374;
          }
          iVar2 = FUN_00402ce8(lVar5,DAT_00416160);
          pcVar8 = DAT_00416160;
          if (iVar2 == 2) {
            pcVar7 = "%s: error!: \"%s\" is an UBI volume node, not an UBI device node\n";
LAB_00401518:
            fprintf(stderr,pcVar7,"ubimkvol",pcVar8);
          }
          else {
            if (iVar2 < 0) {
              piVar6 = __errno_location();
              iVar2 = *piVar6;
              if (iVar2 == 0x13) {
                pcVar7 = "%s: error!: \"%s\" is not an UBI device node\n";
                goto LAB_00401518;
              }
              fprintf(stderr,"%s: error!: error while probing \"%s\"\n","ubimkvol",pcVar8);
            }
            else {
              iVar2 = FUN_0040369c(lVar5,DAT_00416160,local_110);
              if (iVar2 == 0) {
                if (local_e0 == 0) {
                  fprintf(stderr,"%s: error!: UBI device does not have free logical eraseblocks\n",
                          "ubimkvol");
                  goto LAB_0040151c;
                }
                if (DAT_00416168 != 0) {
                  DAT_00416148 = local_e0;
                  printf("Set volume size to %lld\n",local_e0);
                }
                if (DAT_00416150 != -1) {
                  iVar2 = 0;
                  if (DAT_00416154 != 0) {
                    iVar2 = local_d4 / DAT_00416154;
                  }
                  DAT_00416148 = ((long)local_d4 - (long)(local_d4 - iVar2 * DAT_00416154)) *
                                 (long)DAT_00416150;
                }
                local_130 = DAT_00416140;
                iStack_12c = DAT_00416154;
                local_128 = DAT_00416148;
                local_120 = DAT_00416144;
                local_118 = DAT_00416158;
                iVar2 = FUN_00402f44(lVar5,DAT_00416160,&local_130);
                if (iVar2 < 0) {
                  piVar6 = __errno_location();
                  iVar2 = *piVar6;
                  pcVar8 = "%s: error!: cannot UBI create volume\n";
                }
                else {
                  DAT_00416140 = local_130;
                  iVar2 = FUN_00403894(lVar5,local_110[0],local_130,&local_b8);
                  if (iVar2 == 0) {
                    printf("Volume ID %d, size %d LEBs (",local_b8._4_4_,local_90);
                    FUN_004019d0(local_98,0);
                    printf("), LEB size ");
                    FUN_004019d0((long)local_8c,1);
                    pcVar8 = "static";
                    if (local_120 == 3) {
                      pcVar8 = "dynamic";
                    }
                    printf(", %s, name \"%s\", alignment %d\n",pcVar8,acStack_84,local_a4);
                    FUN_00402410(lVar5);
                    return 0;
                  }
                  piVar6 = __errno_location();
                  pcVar8 = "%s: error!: cannot get information about newly created UBI volume\n";
                  iVar2 = *piVar6;
                }
                fprintf(stderr,pcVar8,"ubimkvol");
              }
              else {
                piVar6 = __errno_location();
                iVar2 = *piVar6;
                fprintf(stderr,"%s: error!: cannot get information about UBI device \"%s\"\n",
                        "ubimkvol",DAT_00416160);
              }
            }
            pFVar1 = stderr;
            pcVar8 = strerror(iVar2);
            fprintf(pFVar1,"%*serror %d (%s)\n",10,"",iVar2,pcVar8);
          }
LAB_0040151c:
          FUN_00402410(lVar5);
          return 0xffffffff;
        }
        if (DAT_00416168 == 0) {
LAB_00401404:
          if (DAT_00416148 == -1) goto LAB_00401424;
        }
      }
      else if ((DAT_00416168 == 0) && (DAT_00416150 == -1)) goto LAB_004013f0;
      pcVar8 = "%s: error!: size specified with more then one option\n";
LAB_00401374:
      fprintf(stderr,pcVar8,"ubimkvol");
      return 0xffffffff;
    }
    if (iVar2 != 0x61) {
      if (iVar2 < 0x62) {
        if (iVar2 == 0x4e) {
          DAT_00416158 = optarg;
          goto LAB_00401038;
        }
        if (iVar2 < 0x4f) {
          if (iVar2 == 0x3a) {
            fprintf(stderr,"%s: error!: parameter is missing\n","ubimkvol");
            return 0xffffffff;
          }
          if (iVar2 == 0x3f) {
            printf("%s\n\n","ubimkvol version 2.0.2 - a tool to create UBI volumes.");
            printf("%s\n\n",
                   "Usage: ubimkvol <UBI device node file name> [-h] [-a <alignment>] [-n <volume ID>] [-N <name>]\n\t\t\t[-s <bytes>] [-S <LEBs>] [-t <static|dynamic>] [-V] [-m]\n\t\t\t[--alignment=<alignment>][--vol_id=<volume ID>] [--name=<name>]\n\t\t\t[--size=<bytes>] [--lebs=<LEBs>] [--type=<static|dynamic>] [--help]\n\t\t\t[--version] [--maxavsize]\n\nExample: ubimkvol /dev/ubi0 -s 20MiB -N config_data - create a 20 Megabytes volume\n         named \"config_data\" on UBI device /dev/ubi0."
                  );
            puts(
                "-a, --alignment=<alignment>   volume alignment (default is 1)\n-n, --vol_id=<volume ID>      UBI volume ID, if not specified, the volume ID\n                              will be assigned automatically\n-N, --name=<name>             volume name\n-s, --size=<bytes>            volume size volume size in bytes, kilobytes (KiB)\n                              or megabytes (MiB)\n-S, --lebs=<LEBs count>       alternative way to give volume size in logical\n                              eraseblocks\n-m, --maxavsize               set volume size to maximum available size\n-t, --type=<static|dynamic>   volume type (dynamic, static), default is dynamic\n-h, -?, --help                print help message\n-V, --version                 print program version"
                );
            return 0xffffffff;
          }
        }
        else {
          if (iVar2 == 0x53) {
            uVar3 = strtoull(optarg,(char **)&local_b8,0);
            if ((*pcVar8 == '\0') ||
               (*(char *)CONCAT44(local_b8._4_4_,(undefined4)local_b8) != '\0')) {
              fprintf(stderr,"%s: error!: %s: unable to parse the number \'%s\'\n","ubimkvol",
                      "strtoull",pcVar8);
              local_110[0] = 1;
            }
            DAT_00416150 = (int)uVar3;
            if ((local_110[0] != 0) || (DAT_00416150 < 1)) {
              pcVar7 = "%s: error!: bad LEB count: \"%s\"\n";
              pcVar8 = optarg;
              goto LAB_00401160;
            }
            goto LAB_00401038;
          }
          if (iVar2 == 0x56) {
            printf("%s (mtd-utils) %s\n","ubimkvol","2.0.2");
            goto LAB_004012f8;
          }
        }
      }
      else {
        if (iVar2 == 0x6e) {
          DAT_00416140 = FUN_00401864(optarg,local_110);
          if ((local_110[0] != 0) || (DAT_00416140 < 0)) {
            pcVar7 = "%s: error!: bad volume ID: \"%s\"\n";
            pcVar8 = optarg;
            goto LAB_00401160;
          }
          goto LAB_00401038;
        }
        if (iVar2 < 0x6f) {
          if (iVar2 == 0x68) {
            printf("%s\n\n","ubimkvol version 2.0.2 - a tool to create UBI volumes.");
            printf("%s\n\n",
                   "Usage: ubimkvol <UBI device node file name> [-h] [-a <alignment>] [-n <volume ID>] [-N <name>]\n\t\t\t[-s <bytes>] [-S <LEBs>] [-t <static|dynamic>] [-V] [-m]\n\t\t\t[--alignment=<alignment>][--vol_id=<volume ID>] [--name=<name>]\n\t\t\t[--size=<bytes>] [--lebs=<LEBs>] [--type=<static|dynamic>] [--help]\n\t\t\t[--version] [--maxavsize]\n\nExample: ubimkvol /dev/ubi0 -s 20MiB -N config_data - create a 20 Megabytes volume\n         named \"config_data\" on UBI device /dev/ubi0."
                  );
            puts(
                "-a, --alignment=<alignment>   volume alignment (default is 1)\n-n, --vol_id=<volume ID>      UBI volume ID, if not specified, the volume ID\n                              will be assigned automatically\n-N, --name=<name>             volume name\n-s, --size=<bytes>            volume size volume size in bytes, kilobytes (KiB)\n                              or megabytes (MiB)\n-S, --lebs=<LEBs count>       alternative way to give volume size in logical\n                              eraseblocks\n-m, --maxavsize               set volume size to maximum available size\n-t, --type=<static|dynamic>   volume type (dynamic, static), default is dynamic\n-h, -?, --help                print help message\n-V, --version                 print program version"
                );
LAB_004012f8:
                    /* WARNING: Subroutine does not return */
            exit(0);
          }
          if (iVar2 == 0x6d) {
            DAT_00416168 = 1;
            goto LAB_00401038;
          }
        }
        else {
          if (iVar2 == 0x73) {
            DAT_00416148 = FUN_004018e4(optarg);
            if (DAT_00416148 < 1) {
              pcVar7 = "%s: error!: bad volume size: \"%s\"\n";
              pcVar8 = optarg;
              goto LAB_00401160;
            }
            goto LAB_00401038;
          }
          if (iVar2 == 0x74) {
            iVar2 = strcmp(optarg,"dynamic");
            if (iVar2 == 0) {
              DAT_00416144 = 3;
            }
            else {
              iVar2 = strcmp(pcVar8,"static");
              if (iVar2 != 0) {
                pcVar7 = "%s: error!: bad volume type: \"%s\"\n";
                goto LAB_00401160;
              }
              DAT_00416144 = 4;
            }
            goto LAB_00401038;
          }
        }
      }
      fputs("Use -h for help\n",stderr);
      return 0xffffffff;
    }
    DAT_00416154 = FUN_00401864(optarg,local_110);
    if ((local_110[0] != 0) || (DAT_00416154 < 1)) {
      pcVar7 = "%s: error!: bad volume alignment: \"%s\"\n";
      pcVar8 = optarg;
LAB_00401160:
      fprintf(stderr,pcVar7,"ubimkvol",pcVar8);
      return 0xffffffff;
    }
  } while( true );
}

