// 功能：功能未能确认；可见对 config_init、config_read_file 的调用。
// rea decompile_all
// name: FUN_00416b6c
// address: 0x416b6c
// body: available
// range: 0x416b6c-0x417cf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: deb9d8368cddf632579cb2010947dd912d1dbd4cde998aaef7e53f8dd0ad43f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00416b6c(long param_1,undefined8 param_2)

{
  char *pcVar1;
  char *pcVar2;
  char *param13;
  char *param14;
  int iVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  void *pvVar8;
  char *pcVar9;
  char *param15;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  undefined8 uVar13;
  char *pcVar14;
  undefined8 local_1300;
  undefined8 uStack_12f8;
  undefined8 local_12f0;
  undefined8 uStack_12e8;
  undefined8 local_12e0;
  undefined8 uStack_12d8;
  char *local_12d0;
  char *local_12c8;
  ulong local_12c0;
  undefined8 uStack_12b8;
  undefined8 local_12b0;
  char acStack_12a8 [2048];
  char acStack_aa8 [256];
  undefined1 auStack_9a8 [2472];
  
  local_1300 = 0;
  uStack_12f8 = 0;
  local_12f0 = 0;
  uStack_12e8 = 0;
  local_12e0 = 0;
  uStack_12d8 = 0;
  local_12d0 = (char *)0x0;
  local_12c8 = (char *)0x0;
  local_12c0 = 0;
  uStack_12b8 = 0;
  local_12b0 = 0;
  config_init(&local_1300);
  iVar3 = config_read_file(&local_1300,param_2);
  if (iVar3 == 1) {
    uVar13 = 1;
    lVar5 = FUN_004165c0(&local_1300,"version",param_1);
    if (lVar5 != 0) {
      FUN_0041290c(0,lVar5,0,(char *)(param_1 + 0x300),0x100);
      if (4 < DAT_004374f8) {
        snprintf(acStack_aa8,0x800,"[%s] : Version %s","get_common_fields",(char *)(param_1 + 0x300)
                );
        FUN_0040a164(2,0,5,acStack_aa8);
      }
      lVar5 = FUN_004165c0(&local_1300,"description",param_1);
      if (lVar5 != 0) {
        FUN_0041290c(0,lVar5,0,(char *)(param_1 + 0x100),0x200);
        if (4 < DAT_004374f8) {
          snprintf(acStack_aa8,0x800,"[%s] : Description %s","get_common_fields",
                   (char *)(param_1 + 0x100));
          FUN_0040a164(2,0,5,acStack_aa8);
        }
      }
      if (*(int *)(param_1 + 0xa70) == 0) {
        *(undefined1 *)(param_1 + 0x400) = 1;
        lVar5 = FUN_004165c0(&local_1300,"bootloader_transaction_marker",param_1);
        if ((lVar5 != 0) && (FUN_0041296c(0,lVar5,0,param_1 + 0x400), 4 < DAT_004374f8)) {
          pcVar11 = "true";
          if (*(char *)(param_1 + 0x400) == '\0') {
            pcVar11 = "false";
          }
          snprintf(acStack_aa8,0x800,"[%s] : Setting bootloader transaction marker: %s",
                   "get_common_fields",pcVar11);
          FUN_0040a164(2,0,5,acStack_aa8);
        }
      }
      else {
        *(undefined1 *)(param_1 + 0x400) = 0;
      }
      lVar5 = FUN_004165c0(&local_1300,"output",param_1);
      if (lVar5 != 0) {
        if (*(char *)(param_1 + 0x601) == '\0') {
          if (4 < DAT_004374f8) {
            snprintf(acStack_aa8,0x800,"[%s] : Output file set but not enabled with -o, ignored",
                     "get_common_fields");
            goto LAB_00416e50;
          }
        }
        else {
          pcVar11 = (char *)(param_1 + 0x601);
          FUN_0041290c(0,lVar5,0,pcVar11,0x100);
          FUN_0041296c(0,lVar5,0,pcVar11);
          if (4 < DAT_004374f8) {
            snprintf(acStack_aa8,0x800,"[%s] : Incoming SWU stored : %s","get_common_fields",pcVar11
                    );
LAB_00416e50:
            FUN_0040a164(2,0,5,acStack_aa8);
          }
        }
      }
      *(undefined8 *)(param_1 + 0x1178) = 0;
      lVar5 = FUN_004165c0(&local_1300,"embedded-script",param_1);
      if (lVar5 != 0) {
        if (4 < DAT_004374f8) {
          snprintf(acStack_aa8,0x800,"[%s] : Getting script","parser");
          FUN_0040a164(2,0,5,acStack_aa8);
        }
        uVar6 = FUN_004128f0(0,lVar5,0);
        *(undefined8 *)(param_1 + 0x1178) = uVar6;
      }
      if (*(char **)(param_1 + 0x1178) == (char *)0x0) {
        FUN_0040ac60(param_1 + 0x708);
        lVar5 = FUN_004165c0(&local_1300,"files",param_1);
        if (lVar5 != 0) {
          iVar3 = FUN_00412888(0,lVar5);
          while (iVar3 = iVar3 + -1, -1 < iVar3) {
            lVar7 = FUN_004128d4(0,lVar5,iVar3);
            if (lVar7 != 0) {
              iVar4 = FUN_00412988(0,lVar7,"filename");
              if (iVar4 == 0) {
                if (4 < DAT_004374f8) {
                  snprintf(acStack_aa8,0x800,"[%s] : File entry without filename field, skipping..",
                           "parse_files");
                  FUN_0040a164(2,0,5,acStack_aa8);
                }
              }
              else {
                pcVar11 = calloc(1,0xaa8);
                if (pcVar11 == (char *)0x0) {
                  if (DAT_004374f8 < 1) goto LAB_0041713c;
                  if (DAT_004374f8 < 4) goto LAB_00417820;
                  pcVar11 = "parse_files";
                  iVar3 = 0x27b;
                  goto LAB_0041731c;
                }
                iVar4 = FUN_00416718(lVar7,pcVar11);
                if (iVar4 < 0) goto LAB_00417360;
                if (pcVar11[0x218] == '\0') {
                  strcpy(pcVar11 + 0x218,"rawfile");
                }
                FUN_00416a80(lVar7,pcVar11);
                *(long *)(pcVar11 + 0xa48) = param_1 + 0x940;
                if (*(long *)(param_1 + 0x1178) == 0) {
                  iVar4 = 0;
                }
                else {
                  iVar4 = FUN_00416b20(lVar7);
                  if (iVar4 < 0) goto LAB_00417360;
                }
                if (4 < DAT_004374f8) {
                  pcVar12 = "Skip";
                  if (iVar4 == 0) {
                    pcVar12 = "Found";
                  }
                  pcVar9 = "";
                  pcVar1 = "compressed ";
                  if (*(int *)(pcVar11 + 0xa28) == 0) {
                    pcVar1 = "";
                  }
                  pcVar2 = " ";
                  if (*pcVar11 == '\0') {
                    pcVar2 = "";
                  }
                  pcVar14 = " ";
                  if (pcVar11[0x100] == '\0') {
                    pcVar14 = "";
                  }
                  pcVar10 = "ROOTFS";
                  if (pcVar11[0x518] != '\0') {
                    pcVar10 = pcVar11 + 0x518;
                  }
                  if ((*pcVar11 != '\0') && (pcVar9 = "", *(int *)(pcVar11 + 0x200) != 0)) {
                    pcVar9 = "; Version must be checked";
                  }
                  snprintf(acStack_aa8,0x800,"[%s] : %s %sFile%s%s%s%s: %s --> %s (%s)%s",
                           "parse_files",pcVar12,pcVar1,pcVar2,pcVar11,pcVar14,pcVar11 + 0x100,
                           pcVar11 + 0x318,pcVar11 + 0x618,pcVar10,pcVar9);
                  FUN_0040a164(2,0,5,acStack_aa8);
                }
                if (iVar4 == 0) {
                  lVar7 = *(long *)(param_1 + 0x928);
                  *(long *)(pcVar11 + 0xa98) = lVar7;
                  if (lVar7 != 0) {
                    *(char **)(lVar7 + 0xaa0) = pcVar11 + 0xa98;
                  }
                  *(char **)(param_1 + 0x928) = pcVar11;
                  *(long *)(pcVar11 + 0xaa0) = param_1 + 0x928;
                }
                else {
                  FUN_00410c84(pcVar11);
                }
              }
            }
          }
        }
        lVar5 = FUN_004165c0(&local_1300,"images",param_1);
        if (lVar5 != 0) {
          iVar3 = FUN_00412888(0,lVar5);
          while (iVar3 = iVar3 + -1, -1 < iVar3) {
            lVar7 = FUN_004128d4(0,lVar5,iVar3);
            if (lVar7 != 0) {
              iVar4 = FUN_00412988(0,lVar7,"filename");
              if (iVar4 == 0) {
                if (4 < DAT_004374f8) {
                  snprintf(acStack_aa8,0x800,"[%s] : Image entry without filename field, skipping.."
                           ,"parse_images");
                  FUN_0040a164(2,0,5,acStack_aa8);
                }
              }
              else {
                pcVar11 = calloc(1,0xaa8);
                if (pcVar11 == (char *)0x0) {
                  if (DAT_004374f8 < 1) goto LAB_0041713c;
                  if (DAT_004374f8 < 4) goto LAB_00417820;
                  iVar3 = 0x228;
                  pcVar11 = "parse_images";
                  goto LAB_0041731c;
                }
                iVar4 = FUN_00416718(lVar7,pcVar11);
                if (iVar4 < 0) goto LAB_00417360;
                if (pcVar11[0x218] == '\0') {
                  if (pcVar11[0x418] == '\0') {
                    if (pcVar11[0x518] == '\0') goto LAB_004175c4;
                    pcVar12 = "raw";
                  }
                  else {
                    pcVar12 = "ubivol";
                  }
                  strcpy(pcVar11 + 0x218,pcVar12);
                }
LAB_004175c4:
                FUN_00416a80(lVar7,pcVar11);
                *(long *)(pcVar11 + 0xa48) = param_1 + 0x940;
                if (*(long *)(param_1 + 0x1178) == 0) {
                  iVar4 = 0;
                }
                else {
                  iVar4 = FUN_00416b20(lVar7);
                  if (iVar4 < 0) goto LAB_00417360;
                }
                if (4 < DAT_004374f8) {
                  pcVar12 = "Skip";
                  if (iVar4 == 0) {
                    pcVar12 = "Found";
                  }
                  pcVar1 = "compressed ";
                  if (*(int *)(pcVar11 + 0xa28) == 0) {
                    pcVar1 = "";
                  }
                  pcVar9 = " ";
                  if (*pcVar11 == '\0') {
                    pcVar9 = "";
                  }
                  pcVar2 = " ";
                  if (pcVar11[0x100] == '\0') {
                    pcVar2 = "";
                  }
                  if (pcVar11[0x418] == '\0') {
                    if (pcVar11[0x618] == '\0') {
                      pcVar14 = pcVar11 + 0x518;
                    }
                    else {
                      pcVar14 = pcVar11 + 0x618;
                    }
                    pcVar10 = "device";
                  }
                  else {
                    pcVar10 = "volume";
                    pcVar14 = pcVar11 + 0x418;
                  }
                  param13 = "NOT FOUND";
                  if (pcVar11[0x218] != '\0') {
                    param13 = pcVar11 + 0x218;
                  }
                  param15 = "";
                  param14 = " (installed from stream)";
                  if (*(int *)(pcVar11 + 0xa34) == 0) {
                    param14 = "";
                  }
                  if ((*pcVar11 != '\0') && (param15 = "", *(long *)(pcVar11 + 0x200) != 0)) {
                    param15 = " Version must be checked";
                  }
                  snprintf(acStack_aa8,0x800,
                           "[%s] : %s %sImage%s%s%s%s: %s in %s : %s for handler %s%s%s",
                           "parse_images",pcVar12,pcVar1,pcVar9,pcVar11,pcVar2,pcVar11 + 0x100,
                           pcVar11 + 0x318,pcVar10,pcVar14,param13,param14,param15);
                  FUN_0040a164(2,0,5,acStack_aa8);
                }
                if (iVar4 == 0) {
                  lVar7 = *(long *)(param_1 + 0x928);
                  *(long *)(pcVar11 + 0xa98) = lVar7;
                  if (lVar7 != 0) {
                    *(char **)(lVar7 + 0xaa0) = pcVar11 + 0xa98;
                  }
                  *(char **)(param_1 + 0x928) = pcVar11;
                  *(long *)(pcVar11 + 0xaa0) = param_1 + 0x928;
                }
                else {
                  FUN_00410c84(pcVar11);
                }
              }
            }
          }
        }
        lVar5 = FUN_004165c0(&local_1300,"scripts",param_1);
        if (lVar5 != 0) {
          iVar3 = FUN_00412888(0,lVar5);
          while (iVar3 = iVar3 + -1, -1 < iVar3) {
            lVar7 = FUN_004128d4(0,lVar5,iVar3);
            if (lVar7 != 0) {
              iVar4 = FUN_00412988(0,lVar7,"filename");
              if ((iVar4 == 0) && (4 < DAT_004374f8)) {
                snprintf(acStack_aa8,0x800,"[%s] : Script entry without filename field.",
                         "parse_scripts");
                FUN_0040a164(2,0,5,acStack_aa8);
              }
              pcVar11 = calloc(1,0xaa8);
              if (pcVar11 == (char *)0x0) {
                if (0 < DAT_004374f8) {
                  if (DAT_004374f8 < 4) {
LAB_00417820:
                    strcpy(acStack_aa8,"ERROR : No memory: malloc failed");
                  }
                  else {
                    iVar3 = 0x192;
                    pcVar11 = "parse_scripts";
LAB_0041731c:
                    snprintf(acStack_aa8,0x800,"ERROR %s : %s : %d : No memory: malloc failed",
                             "parser/parser.c",pcVar11,iVar3);
                  }
                  pcVar11 = acStack_aa8;
                  goto LAB_0041733c;
                }
                goto LAB_0041713c;
              }
              iVar4 = FUN_00416718(lVar7,pcVar11);
              if (iVar4 < 0) goto LAB_00417360;
              if (pcVar11[0x218] == '\0') {
                strcpy(pcVar11 + 0x218,"lua");
              }
              pcVar11[0xa38] = '\x01';
              pcVar11[0xa39] = '\0';
              pcVar11[0xa3a] = '\0';
              pcVar11[0xa3b] = '\0';
              FUN_00416a80(lVar7,pcVar11);
              if (*(long *)(param_1 + 0x1178) == 0) {
                iVar4 = 0;
              }
              else {
                iVar4 = FUN_00416b20(lVar7);
                if (iVar4 < 0) goto LAB_00417360;
              }
              if (4 < DAT_004374f8) {
                pcVar12 = "Skip";
                if (iVar4 == 0) {
                  pcVar12 = "Found";
                }
                snprintf(acStack_aa8,0x800,"[%s] : %s Script: %s","parse_scripts",pcVar12,
                         pcVar11 + 0x318);
                FUN_0040a164(2,0,5,acStack_aa8);
              }
              if (iVar4 == 0) {
                lVar7 = *(long *)(param_1 + 0x930);
                *(long *)(pcVar11 + 0xa98) = lVar7;
                if (lVar7 != 0) {
                  *(char **)(lVar7 + 0xaa0) = pcVar11 + 0xa98;
                }
                *(char **)(param_1 + 0x930) = pcVar11;
                *(long *)(pcVar11 + 0xaa0) = param_1 + 0x930;
              }
              else {
                FUN_00410c84(pcVar11);
              }
            }
          }
        }
        memset(acStack_aa8,0,0xaa8);
        lVar5 = FUN_004165c0(&local_1300,"uboot",param_1);
        if ((lVar5 == 0) && (lVar5 = FUN_004165c0(&local_1300,"bootenv",param_1), lVar5 == 0)) {
LAB_00417138:
          uVar13 = 0;
        }
        else {
          iVar3 = FUN_00412888(0,lVar5);
LAB_00417940:
          do {
            do {
              iVar3 = iVar3 + -1;
              if (iVar3 < 0) goto LAB_00417138;
              lVar7 = FUN_004128d4(0,lVar5,iVar3);
            } while (lVar7 == 0);
            uVar6 = FUN_00412988(0,lVar7,"name");
            if ((int)uVar6 != 0) {
              FUN_0041290c(0,lVar7,"name",acStack_aa8,0x100);
              FUN_0041290c(0,lVar7,"value",auStack_9a8);
              if (*(long *)(param_1 + 0x1178) != 0) {
                iVar4 = FUN_00416b20(lVar7);
                if (iVar4 < 0) break;
                if (iVar4 != 0) goto LAB_00417940;
              }
              FUN_00414af0(param_1 + 0x940,acStack_aa8,auStack_9a8);
              if (4 < DAT_004374f8) {
                pcVar11 = (char *)FUN_00414a70(param_1 + 0x940,acStack_aa8);
                snprintf(acStack_12a8,0x800,"[%s] : Bootloader var: %s = %s","parse_bootloader",
                         acStack_aa8,pcVar11);
LAB_00417a00:
                FUN_0040a164(2,0,5,acStack_12a8);
              }
              goto LAB_00417940;
            }
            iVar4 = FUN_00412988(uVar6,lVar7,"filename");
            if (iVar4 == 0) {
              if (4 < DAT_004374f8) {
                snprintf(acStack_12a8,0x800,
                         "[%s] : bootloader entry is neither a script nor name/value.",
                         "parse_bootloader");
                goto LAB_00417a00;
              }
              goto LAB_00417940;
            }
            pcVar11 = calloc(1,0xaa8);
            if (pcVar11 == (char *)0x0) {
              if (0 < DAT_004374f8) {
                if (DAT_004374f8 < 4) {
                  strcpy(acStack_12a8,"ERROR : No memory: malloc failed");
                }
                else {
                  snprintf(acStack_12a8,0x800,"ERROR %s : %s : %d : No memory: malloc failed",
                           "parser/parser.c","parse_bootloader",0x1ef);
                }
                pcVar11 = acStack_12a8;
LAB_0041733c:
                FUN_0040a164(4,0,1,pcVar11);
              }
              break;
            }
            iVar4 = FUN_00416718(lVar7,pcVar11);
            if (iVar4 < 0) goto LAB_00417360;
            pcVar11[0xa38] = '\x01';
            pcVar11[0xa39] = '\0';
            pcVar11[0xa3a] = '\0';
            pcVar11[0xa3b] = '\0';
            if ((*(long *)(param_1 + 0x1178) == 0) || (iVar4 = FUN_00416b20(lVar7), iVar4 == 0)) {
              lVar7 = *(long *)(param_1 + 0x938);
              *(long *)(pcVar11 + 0xa98) = lVar7;
              if (lVar7 != 0) {
                *(char **)(lVar7 + 0xaa0) = pcVar11 + 0xa98;
              }
              *(char **)(param_1 + 0x938) = pcVar11;
              *(long *)(pcVar11 + 0xaa0) = param_1 + 0x938;
              if (4 < DAT_004374f8) {
                snprintf(acStack_12a8,0x800,"[%s] : Found U-Boot Script: %s","parse_bootloader",
                         pcVar11 + 0x318);
                goto LAB_00417a00;
              }
              goto LAB_00417940;
            }
            FUN_00410c84(pcVar11);
          } while (-1 < iVar4);
        }
        goto LAB_0041713c;
      }
      if (4 < DAT_004374f8) {
        snprintf(acStack_aa8,0x800,"[%s] : Found Lua Software:\n%s","parser",
                 *(char **)(param_1 + 0x1178));
        FUN_0040a164(2,0,5,acStack_aa8);
      }
      if (0 < DAT_004374f8) {
        if (DAT_004374f8 < 4) {
          pcVar11 = "ERROR : Required embedded script that cannot be loaded";
          goto LAB_00417088;
        }
        pcVar11 = "ERROR %s : %s : %d : Required embedded script that cannot be loaded";
        uVar13 = 0x2b9;
        goto LAB_0041705c;
      }
      goto LAB_00416f2c;
    }
    if (DAT_004374f8 < 1) {
      return 0xffffffff;
    }
    if (3 < DAT_004374f8) {
      pcVar11 = "ERROR %s : %s : %d : Missing version in configuration file";
      uVar13 = 0x8b;
      pcVar12 = "get_common_fields";
      goto LAB_00416c84;
    }
    pcVar11 = "ERROR : Missing version in configuration file";
  }
  else {
    printf("%s ",local_12c8);
    printf("%d ",local_12c0 & 0xffffffff);
    printf("%s ",local_12d0);
    fprintf(stderr,"%s:%d - %s\n",local_12c8,(int)local_12c0,local_12d0);
    config_destroy(&local_1300);
    if (DAT_004374f8 < 1) {
      return 0xffffffff;
    }
    if (3 < DAT_004374f8) {
      pcVar11 = "ERROR %s : %s : %d :  ..exiting";
      pcVar12 = "parse_cfg";
      uVar13 = 0x2ed;
LAB_00416c84:
      snprintf(acStack_aa8,0x800,pcVar11,"parser/parser.c",pcVar12,uVar13);
      goto LAB_00416c90;
    }
    pcVar11 = "ERROR :  ..exiting";
  }
  strcpy(acStack_aa8,pcVar11);
LAB_00416c90:
  FUN_0040a164(4,0,1,acStack_aa8);
  return 0xffffffff;
LAB_00417360:
  FUN_00410c84(pcVar11);
LAB_0041713c:
  lVar5 = FUN_004165c0(&local_1300,"partitions",param_1);
  if (lVar5 != 0) {
    iVar3 = FUN_00412888(0,lVar5);
LAB_0041717c:
    do {
      iVar3 = iVar3 + -1;
      if (iVar3 < 0) break;
      lVar7 = FUN_004128d4(0,lVar5,iVar3);
      if (lVar7 != 0) {
        pvVar8 = calloc(1,0xaa8);
        if (pvVar8 == (void *)0x0) {
          if (0 < DAT_004374f8) {
            if (DAT_004374f8 < 4) {
              strcpy(acStack_aa8,"ERROR : No memory: malloc failed");
            }
            else {
              snprintf(acStack_aa8,0x800,"ERROR %s : %s : %d : No memory: malloc failed",
                       "parser/parser.c","parse_partitions",0x153);
            }
            FUN_0040a164(4,0,1,acStack_aa8);
          }
          break;
        }
        iVar4 = FUN_00416718(lVar7,pvVar8);
        if (-1 < iVar4) {
          FUN_0041290c(0,lVar7,"name",(char *)((long)pvVar8 + 0x418),0x100);
          if (*(char *)((long)pvVar8 + 0x218) == '\0') {
            strncpy((char *)((long)pvVar8 + 0x218),"ubipartition",0x100);
          }
          *(undefined4 *)((long)pvVar8 + 0xa24) = 1;
          *(undefined4 *)((long)pvVar8 + 0xa3c) = 1;
          if ((*(char *)((long)pvVar8 + 0x418) != '\0') && (*(char *)((long)pvVar8 + 0x518) != '\0')
             ) {
            FUN_0041296c(0,lVar7,"size",(long)pvVar8 + 0xa50);
            if (4 < DAT_004374f8) {
              snprintf(acStack_aa8,0x800,"[%s] : Partition: %s new size %lld bytes",
                       "parse_partitions",(char *)((long)pvVar8 + 0x418),
                       *(longlong *)((long)pvVar8 + 0xa50));
              FUN_0040a164(2,0,5,acStack_aa8);
            }
            lVar7 = *(long *)(param_1 + 0x928);
            *(long *)((long)pvVar8 + 0xa98) = lVar7;
            if (lVar7 != 0) {
              *(long *)(lVar7 + 0xaa0) = (long)pvVar8 + 0xa98;
            }
            *(void **)(param_1 + 0x928) = pvVar8;
            *(long *)((long)pvVar8 + 0xaa0) = param_1 + 0x928;
            goto LAB_0041717c;
          }
          if (0 < DAT_004374f8) {
            if (DAT_004374f8 < 4) {
              strcpy(acStack_aa8,"ERROR : Partition incompleted in description file");
            }
            else {
              snprintf(acStack_aa8,0x800,
                       "ERROR %s : %s : %d : Partition incompleted in description file",
                       "parser/parser.c","parse_partitions",0x163);
            }
            FUN_0040a164(4,0,1,acStack_aa8);
          }
        }
        FUN_00410c84(pvVar8);
        break;
      }
    } while( true );
  }
  if (((*(long *)(param_1 + 0x928) != 0) || (*(long *)(param_1 + 0x930) != 0)) ||
     (*(long *)(param_1 + 0x940) != 0)) goto LAB_00416f30;
  if (0 < DAT_004374f8) {
    if (DAT_004374f8 < 4) {
      pcVar11 = "ERROR : Found nothing to install";
LAB_00417088:
      strcpy(acStack_aa8,pcVar11);
    }
    else {
      pcVar11 = "ERROR %s : %s : %d : Found nothing to install";
      uVar13 = 0x2d2;
LAB_0041705c:
      snprintf(acStack_aa8,0x800,pcVar11,"parser/parser.c","parser",uVar13);
    }
    FUN_0040a164(4,0,1,acStack_aa8);
  }
LAB_00416f2c:
  uVar13 = 0xffffffff;
LAB_00416f30:
  config_destroy(&local_1300);
  return uVar13;
}

