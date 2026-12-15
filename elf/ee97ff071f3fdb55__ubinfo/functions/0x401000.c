// 功能：功能未能确认；可见对 getopt_long、fputs 的调用。
// rea decompile_all
// name: FUN_00401000
// address: 0x401000
// body: available
// range: 0x401000-0x4015c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e853f72f6959d586022af6389727a56e1f3b328063b29ff8fb3ec10babf330b6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40119c to 0x400de0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00401000(int param_1,long param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  int *piVar6;
  FILE *pFVar7;
  char *pcVar8;
  uint uVar9;
  int local_d0;
  uint local_cc;
  int local_c8;
  int local_c4;
  int local_c0;
  int local_bc;
  int local_b8;
  int local_b4;
  
  while( true ) {
    local_b8 = 0;
    iVar2 = getopt_long(param_1,param_2,"an:N:d:hV",&PTR_DAT_00404520,0);
    if (iVar2 == -1) break;
    if (iVar2 == 0x61) {
      DAT_00416148 = 1;
    }
    else if (iVar2 < 0x62) {
      if (iVar2 != 0x4e) {
        if (iVar2 != 0x56) {
          if (iVar2 == 0x3a) {
            fprintf(stderr,"%s: error!: parameter is missing\n","ubinfo");
            return 0xffffffff;
          }
LAB_004011c0:
          fputs("Use -h for help\n",stderr);
          return 0xffffffff;
        }
        printf("%s (mtd-utils) %s\n","ubinfo","2.0.2");
LAB_00401198:
                    /* WARNING: Subroutine does not return */
        exit(0);
      }
      DAT_00416158 = optarg;
    }
    else {
      if (iVar2 == 0x68) {
        printf("%s\n\n","ubinfo version 2.0.2 - a tool to print UBI information.");
        printf("%s\n\n",
               "Usage 1: ubinfo [-d <UBI device number>] [-n <volume ID> | -N <volume name>] [-a] [-h] [-V]\n\t\t[--vol_id=<volume ID> | --name <volume name>] [--devn <UBI device number>] [--all] [--help] [--version]\nUsage 2: ubinfo <UBI device node file name> [-a] [-h] [-V] [--all] [--help] [--version]\nUsage 3: ubinfo <UBI volume node file name> [-h] [-V] [--help] [--version]\n\nExample 1: ubinfo - (no arguments) print general UBI information\nExample 2: ubinfo -d 1 - print information about UBI device number 1\nExample 3: ubinfo /dev/ubi0 -a - print information about all volumes of UBI\n           device /dev/ubi0\nExample 4: ubinfo /dev/ubi1_0 - print information about UBI volume /dev/ubi1_0\nExample 5: ubinfo -a - print all information\n"
              );
        puts(
            "-d, --devn=<UBI device number>  UBI device number to get information about\n-n, --vol_id=<volume ID>        ID of UBI volume to print information about\n-N, --name=<volume name>        name of UBI volume to print information about\n-a, --all                       print information about all devices and volumes,\n                                or about all volumes if the UBI device was\n                                specified\n-h, --help                      print help message\n-V, --version                   print program version"
            );
        goto LAB_00401198;
      }
      if (iVar2 == 0x6e) {
        DAT_00416144 = FUN_00401d7c(optarg,&local_b8);
        if ((local_b8 != 0) || (DAT_00416144 < 0)) {
          pcVar8 = "%s: error!: bad volume ID: \"%s\"\n";
LAB_00401134:
          fprintf(stderr,pcVar8,"ubinfo",optarg);
          return 0xffffffff;
        }
      }
      else {
        if (iVar2 != 100) goto LAB_004011c0;
        DAT_00416140 = FUN_00401d7c(optarg,&local_b8);
        if ((local_b8 != 0) || (DAT_00416140 < 0)) {
          pcVar8 = "%s: error!: bad UBI device number: \"%s\"\n";
          goto LAB_00401134;
        }
      }
    }
  }
  if (param_1 + -1 == optind) {
    DAT_00416150 = *(long *)(param_2 + (long)(param_1 + -1) * 8);
  }
  else if (optind < param_1) {
    pcVar8 = "%s: error!: more then one UBI device specified (use -h for help)\n";
    goto LAB_0040124c;
  }
  lVar5 = FUN_00402a08();
  if (lVar5 == 0) {
    piVar6 = __errno_location();
    iVar2 = *piVar6;
    if (iVar2 != 0) {
      fprintf(stderr,"%s: error!: cannot open libubi\n","ubinfo");
      pFVar7 = stderr;
      pcVar8 = strerror(iVar2);
      fprintf(pFVar7,"%*serror %d (%s)\n",8,"",iVar2,pcVar8);
      return 0xffffffff;
    }
    pcVar8 = "%s: error!: UBI is not present in the system\n";
LAB_0040124c:
    fprintf(stderr,pcVar8,"ubinfo");
    return 0xffffffff;
  }
  if ((DAT_00416150 != 0) && (iVar2 = FUN_004016c4(), iVar2 != 0)) goto LAB_004012e8;
  pcVar8 = DAT_00416158;
  iVar2 = DAT_00416140;
  if (DAT_00416158 == (char *)0x0) {
LAB_004012b0:
    iVar2 = DAT_00416148;
    if (DAT_00416144 == -1) {
      if (CONCAT44(0xffffffff,DAT_00416140) == -1) {
        iVar3 = FUN_00402e84(lVar5,&local_d0);
        if (iVar3 == 0) {
          printf("UBI version:                    %d\n",local_c4);
          printf("Count of UBI devices:           %d\n",local_d0);
          if (local_c0 == -1) {
            puts("UBI control device is not supported by this kernel");
          }
          else {
            printf("UBI control device major/minor: %d:%d\n",local_c0,local_bc);
          }
          if (local_d0 != 0) {
            printf("Present UBI devices:            ");
            bVar1 = true;
            for (uVar9 = local_cc; (int)uVar9 <= local_c8; uVar9 = uVar9 + 1) {
              iVar3 = FUN_00403888(lVar5,uVar9,&local_b8);
              if (iVar3 == -1) {
                piVar6 = __errno_location();
                if (*piVar6 != 2) {
                  putchar(10);
                  iVar3 = *piVar6;
                  fprintf(stderr,"%s: error!: libubi failed to probe UBI device %d\n","ubinfo",uVar9
                         );
                  pFVar7 = stderr;
                  pcVar8 = strerror(iVar3);
                  goto override_prt_401390_290a9136;
                }
              }
              else if (bVar1) {
                bVar1 = false;
                printf("ubi%d",uVar9);
              }
              else {
                printf(", ubi%d",(ulong)uVar9);
              }
            }
            putchar(10);
            if (iVar2 != 0) {
              putchar(10);
              iVar3 = 1;
              for (uVar9 = local_cc; (int)uVar9 <= local_c8; uVar9 = uVar9 + 1) {
                iVar4 = FUN_0040382c(lVar5,uVar9);
                if (iVar4 != 0) {
                  if (iVar3 == 0) {
                    puts("\n===================================\n");
                  }
                  iVar3 = FUN_00401a00(lVar5,uVar9,iVar2);
                  if (iVar3 != 0) goto LAB_004012e8;
                }
              }
            }
          }
LAB_004013ac:
          FUN_00402928(lVar5);
          return 0;
        }
        piVar6 = __errno_location();
        iVar3 = *piVar6;
        fprintf(stderr,"%s: error!: cannot get UBI information\n","ubinfo");
LAB_00401368:
        pFVar7 = stderr;
        pcVar8 = strerror(iVar3);
override_prt_401390_290a9136:
        fprintf(pFVar7,"%*serror %d (%s)\n",8,"",iVar3,pcVar8);
      }
      else if ((DAT_00416140 == -1) ||
              (iVar2 = FUN_00401a00(lVar5,DAT_00416140,DAT_00416148), iVar2 == 0))
      goto LAB_004013ac;
      goto LAB_004012e8;
    }
    if (DAT_00416140 != -1) {
      FUN_0040187c(lVar5);
      goto LAB_004013ac;
    }
    pcVar8 = 
    "%s: error!: volume ID is specified, but UBI device number is not (use -h for help)\n\n";
  }
  else {
    if (DAT_00416140 != -1) {
      iVar3 = FUN_004042d4(lVar5,DAT_00416140,DAT_00416158,&local_b8);
      if (iVar3 == 0) {
        DAT_00416144 = local_b4;
        goto LAB_004012b0;
      }
      piVar6 = __errno_location();
      iVar3 = *piVar6;
      fprintf(stderr,"%s: error!: cannot get information about volume \"%s\" on ubi%d\n\n","ubinfo",
              pcVar8,iVar2);
      goto LAB_00401368;
    }
    pcVar8 = 
    "%s: error!: volume name is specified, but UBI device number is not (use -h for help)\n\n";
  }
  fprintf(stderr,pcVar8,"ubinfo");
LAB_004012e8:
  FUN_00402928(lVar5);
  return 0xffffffff;
}

