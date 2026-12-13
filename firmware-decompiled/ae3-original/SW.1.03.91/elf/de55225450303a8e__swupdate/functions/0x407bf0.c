// 功能：功能未能确认；可见对 strcpy、open64 的调用。
// rea decompile_all
// name: FUN_00407bf0
// address: 0x407bf0
// body: available
// range: 0x407bf0-0x4083e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: deb9d8368cddf632579cb2010947dd912d1dbd4cde998aaef7e53f8dd0ad43f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x407c8c to 0x4030d0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00407bf0(char *param_1,int param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  char *__path;
  char *pcVar4;
  char *__pattern;
  DIR *__dirp;
  dirent64 *pdVar5;
  size_t sVar6;
  char *param4;
  char *pcVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  char acStack_a10 [128];
  undefined2 local_908;
  char local_906;
  long local_900 [32];
  char acStack_800 [2048];
  
  if (*param_1 == '\0') {
    if (0 < DAT_004374f8) {
      if (3 < DAT_004374f8) {
        pcVar7 = "ERROR %s : %s : %d : Image not found...please reboot";
        uVar9 = 0x12f;
        goto LAB_00407c54;
      }
      pcVar7 = "ERROR : Image not found...please reboot";
LAB_00407c6c:
      strcpy(acStack_800,pcVar7);
LAB_00407c74:
      FUN_0040a164(4,0,1,acStack_800);
    }
  }
  else {
    iVar2 = open64(param_1,0);
    if (iVar2 < 0) {
      pcVar7 = strdup(param_1);
      __path = strdup(param_1);
      pcVar4 = dirname(pcVar7);
      __pattern = __xpg_basename(__path);
      __dirp = opendir(pcVar4);
      if (4 < DAT_004374f8) {
        snprintf(acStack_800,0x800,"[%s] : Searching image: check %s into %s","searching_for_image",
                 __path,pcVar7);
        FUN_0040a164(2,0,5,acStack_800);
      }
      if (__dirp == (DIR *)0x0) {
        free(pcVar7);
        free(__path);
      }
      else {
        iVar2 = -1;
        pdVar5 = readdir64(__dirp);
        while (pdVar5 != (dirent64 *)0x0) {
          pcVar4 = pdVar5->d_name;
          iVar3 = strcmp(pcVar4,".");
          if ((((iVar3 != 0) && (iVar3 = strcmp(pcVar4,".."), iVar3 != 0)) &&
              (pdVar5->d_name[0] != '\0')) && (iVar3 = fnmatch(__pattern,pcVar4,0x10), iVar3 == 0))
          {
            if (4 < DAT_004374f8) {
              snprintf(acStack_800,0x800,"[%s] : File found: %s :","searching_for_image",pcVar4);
              FUN_0040a164(2,0,5,acStack_800);
            }
            sVar6 = strlen(pcVar4);
            param4 = malloc(sVar6 * 3 + 1);
            if (param4 != (char *)0x0) {
              for (uVar8 = 0; sVar6 = strlen(pcVar4), uVar8 < sVar6; uVar8 = uVar8 + 1) {
                snprintf((char *)&local_908,4,"%x ",(ulong)(byte)pdVar5->d_name[uVar8]);
                *(undefined2 *)(param4 + uVar8 * 3) = local_908;
                param4[uVar8 * 3 + 2] = local_906;
              }
              param4[sVar6 * 3] = '\0';
              if (4 < DAT_004374f8) {
                snprintf(acStack_800,0x800,"[%s] : \nFile name (hex): %s","searching_for_image",
                         param4);
                FUN_0040a164(2,0,5,acStack_800);
              }
            }
            if (iVar2 < 0) {
              iVar2 = snprintf((char *)local_900,0x100,"%s/%s",pcVar7,pcVar4);
              if ((0xff < iVar2) && (0 < DAT_004374f8)) {
                if (DAT_004374f8 < 4) {
                  snprintf(acStack_800,0x800,"ERROR : Path too long: %s/%s",pcVar7,pcVar4);
                }
                else {
                  snprintf(acStack_800,0x800,"ERROR %s : %s : %d : Path too long: %s/%s",
                           "core/swupdate.c","searching_for_image",0x116,pcVar7,pcVar4);
                }
                FUN_0040a164(4,0,1,acStack_800);
              }
              iVar2 = open64((char *)local_900,0);
              if ((0 < iVar2) && (4 < DAT_004374f8)) {
                snprintf(acStack_800,0x800,"[%s] : \t\t**Used for upgrade","searching_for_image");
                FUN_0040a164(2,0,5,acStack_800);
              }
            }
            free(param4);
          }
          pdVar5 = readdir64(__dirp);
        }
        free(pcVar7);
        free(__path);
        if (-1 < iVar2) goto LAB_00407f30;
      }
      if (0 < DAT_004374f8) {
        if (DAT_004374f8 < 4) {
          pcVar7 = "ERROR : Image Software cannot be read...exiting !";
          goto LAB_00407c6c;
        }
        pcVar7 = "ERROR %s : %s : %d : Image Software cannot be read...exiting !";
        uVar9 = 0x137;
LAB_00407c54:
        snprintf(acStack_800,0x800,pcVar7,"core/swupdate.c","install_from_file",uVar9);
        goto LAB_00407c74;
      }
    }
    else {
LAB_00407f30:
      local_900[0] = 0;
      iVar3 = FUN_00409230(iVar2,"sw-description",local_900);
      if (iVar3 == 0) {
        pcVar7 = (char *)FUN_0040a778();
        sVar6 = strlen(pcVar7);
        lVar1 = -(sVar6 + 0x2d & 0xfffffffffffffff0);
        pcVar7 = (char *)FUN_0040a778();
        sprintf(acStack_a10 + lVar1 + 0x80,"%s%s",pcVar7,"sw-description");
        iVar3 = FUN_0040ba00(&DAT_00437d48,acStack_a10 + lVar1 + 0x80);
        if (iVar3 == 0) {
          iVar3 = FUN_0040afd0(&DAT_00437d48);
          if (iVar3 == 0) {
            iVar3 = FUN_00409b34(iVar2,&DAT_00437d48,local_900[0]);
            if (iVar3 < 0) {
              if (0 < DAT_004374f8) {
                if (DAT_004374f8 < 4) {
                  snprintf(acStack_800,0x800,"ERROR : failed to scan for pos \'%ld\'!",local_900[0])
                  ;
                }
                else {
                  snprintf(acStack_800,0x800,"ERROR %s : %s : %d : failed to scan for pos \'%ld\'!",
                           "core/swupdate.c","install_from_file",0x158,local_900[0]);
                }
                FUN_0040a164(4,0,1,acStack_800);
              }
              close(iVar2);
            }
            else {
              iVar3 = FUN_00407b14(&DAT_00438670);
              if (iVar3 == 0) {
                iVar3 = FUN_00407b14(&DAT_00438678);
                if (iVar3 == 0) {
                  if (param_2 != 0) {
                    fprintf(stdout,"successfully checked \'%s\'\n",param_1);
                    iVar2 = 0;
                    goto LAB_00407c8c;
                  }
                  iVar3 = FUN_004116d4(&DAT_00437d48);
                  if (iVar3 == 0) {
                    FUN_00412710();
                    FUN_00412054();
                    if (DAT_00438148 != '\0') {
                      FUN_0040c774("recovery_status",0x37);
                    }
                    iVar3 = FUN_00410cac(&DAT_00437d48,iVar2,1);
                    FUN_004133bc((iVar3 != 0) + '\x03');
                    close(iVar2);
                    if (iVar3 == 0) {
                      if (DAT_00438148 != '\0') {
                        FUN_0040c890("recovery_status");
                      }
                      fputs("Software updated successfully\n",stdout);
                      fputs("Please reboot the device to start the new software\n",stdout);
                      uVar10 = 0;
                    }
                    else {
                      uVar10 = 1;
                      fputs("Software updated failed\n",stdout);
                    }
                    return uVar10;
                  }
                  if (0 < DAT_004374f8) {
                    if (DAT_004374f8 < 4) {
                      pcVar7 = "ERROR : Failed pre-update command!";
                      goto LAB_00407c6c;
                    }
                    pcVar7 = "ERROR %s : %s : %d : Failed pre-update command!";
                    uVar9 = 0x173;
                    goto LAB_00407c54;
                  }
                }
                else if (0 < DAT_004374f8) {
                  if (DAT_004374f8 < 4) {
                    pcVar7 = "ERROR : failed to check scripts!";
                    goto LAB_00407c6c;
                  }
                  pcVar7 = "ERROR %s : %s : %d : failed to check scripts!";
                  uVar9 = 0x168;
                  goto LAB_00407c54;
                }
              }
              else if (0 < DAT_004374f8) {
                if (DAT_004374f8 < 4) {
                  pcVar7 = "ERROR : failed to check images!";
                  goto LAB_00407c6c;
                }
                pcVar7 = "ERROR %s : %s : %d : failed to check images!";
                uVar9 = 0x163;
                goto LAB_00407c54;
              }
            }
          }
          else if (0 < DAT_004374f8) {
            if (DAT_004374f8 < 4) {
              pcVar7 = "ERROR : SW not compatible with hardware";
              goto LAB_00407c6c;
            }
            pcVar7 = "ERROR %s : %s : %d : SW not compatible with hardware";
            uVar9 = 0x153;
            goto LAB_00407c54;
          }
        }
        else if (0 < DAT_004374f8) {
          if (DAT_004374f8 < 4) {
            pcVar7 = "ERROR : failed to parse sw-description!";
            goto LAB_00407c6c;
          }
          pcVar7 = "ERROR %s : %s : %d : failed to parse sw-description!";
          uVar9 = 0x14e;
          goto LAB_00407c54;
        }
      }
      else if (0 < DAT_004374f8) {
        if (DAT_004374f8 < 4) {
          pcVar7 = "ERROR : Failed to extract meta information";
          goto LAB_00407c6c;
        }
        pcVar7 = "ERROR %s : %s : %d : Failed to extract meta information";
        uVar9 = 0x146;
        goto LAB_00407c54;
      }
    }
  }
  iVar2 = 1;
LAB_00407c8c:
                    /* WARNING: Subroutine does not return */
  exit(iVar2);
}

