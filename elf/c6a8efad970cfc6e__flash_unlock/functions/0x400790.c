// 功能：功能未能确认；可见对 getopt_long、open64 的调用。
// rea decompile_all
// name: FUN_00400790
// address: 0x400790
// body: available
// range: 0x400790-0x400c1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7330595b5b5e26b77686af054e3ebf30109f17e442e0c3b97426de932ac3e4ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40086c to 0x4006d0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00400790(int param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  int *piVar5;
  long lVar6;
  uint uVar7;
  char *pcVar8;
  ulong uVar9;
  FILE *param0;
  int local_2c;
  uint local_28;
  uint local_24;
  undefined1 auStack_20 [8];
  uint local_18;
  int local_14;
  
  iVar3 = 0;
  local_2c = 0;
  do {
    iVar2 = getopt_long(param_1,param_2,"hiluV",&PTR_DAT_00400e98,0);
    if (iVar2 == -1) {
      if (iVar3 < 2) {
        if ((int)(param_1 - optind) < 1) {
          pcVar8 = "%s: error!: too few arguments\n";
        }
        else {
          if ((int)(param_1 - optind) < 4) {
            uVar9 = -(ulong)(optind >> 0x1f) & 0xfffffff800000000 | (ulong)optind << 3;
            DAT_00412098 = *(char **)(param_2 + uVar9);
            if ((int)(optind + 1) < param_1) {
              param_2 = param_2 + uVar9;
              DAT_004120a0 = *(long *)(param_2 + 8);
              if (param_1 <= (int)(optind + 2)) goto LAB_00400914;
              DAT_004120a8 = *(long *)(param_2 + 0x10);
            }
            else {
              DAT_004120a0 = 0;
LAB_00400914:
              DAT_004120a8 = 0;
            }
            iVar3 = open64(DAT_00412098,2);
            if (iVar3 < 0) {
              piVar5 = __errno_location();
              iVar3 = *piVar5;
              pcVar8 = "%s: error!: could not open: %s\n";
LAB_00400960:
              fprintf(stderr,pcVar8,"flash_unlock",DAT_00412098);
              param0 = stderr;
              pcVar8 = strerror(iVar3);
LAB_0040097c:
              fprintf(param0,"%*serror %d (%s)\n",0xe,"",iVar3,pcVar8);
            }
            else {
              iVar2 = ioctl(iVar3,0x80204d01,auStack_20);
              if (iVar2 != 0) {
                piVar5 = __errno_location();
                pcVar8 = "%s: error!: could not get mtd info: %s\n";
                iVar3 = *piVar5;
                goto LAB_00400960;
              }
              if (DAT_004120a0 == 0) {
                local_28 = 0;
LAB_00400a18:
                if (local_18 <= local_28) {
                  fprintf(stderr,"%s: error!: %#x is beyond device size %#x\n","flash_unlock",
                          local_28,local_18);
                  goto LAB_00400a44;
                }
                if (DAT_004120a8 == 0) {
                  local_24 = local_18;
                }
                else {
                  lVar6 = FUN_00400d68(DAT_004120a8,&local_2c);
                  if (local_2c != 0) {
                    pcVar8 = "%s: error!: bad count\n";
                    goto LAB_00400a04;
                  }
                  if (lVar6 == -1) {
                    local_24 = local_18;
                  }
                  else {
                    local_24 = local_14 * (int)lVar6;
                  }
                }
                uVar1 = DAT_00412070;
                if (local_18 < local_28 + local_24) {
                  fprintf(stderr,"%s: error!: range is more than device supports: %#x + %#x > %#x\n"
                          ,"flash_unlock",local_28,local_24,local_18);
                  goto LAB_00400a44;
                }
                if (DAT_00412070 == 1) {
                  uVar7 = 0x4d06;
LAB_00400b80:
                  uVar7 = uVar7 | 0x40080000;
                }
                else {
                  if (DAT_00412070 == 0) {
                    uVar7 = 0x4d05;
                    goto LAB_00400b80;
                  }
                  if (DAT_00412070 != 2) {
                    fprintf(stderr,"%s: error!: unknown request type: %d\n","flash_unlock",
                            DAT_00412070);
                    goto LAB_00400a44;
                  }
                  uVar7 = 0x80084d17;
                }
                local_2c = ioctl(iVar3,(long)(int)uVar7,&local_28);
                if (-1 < local_2c) {
                  if (uVar1 == 2) {
                    printf("Device: %s\n",DAT_00412098);
                    printf("Start: %#0x\n",local_28);
                    printf("Len: %#0x\n",local_24);
                    pcVar8 = "unlocked";
                    if (local_2c != 0) {
                      pcVar8 = "locked";
                    }
                    printf("Lock status: %s\n",pcVar8);
                    printf("Return code: %d\n",local_2c);
                  }
                  return 0;
                }
                piVar5 = __errno_location();
                iVar3 = *piVar5;
                fprintf(stderr,"%s: error!: could not %s device: %s\n\n","flash_unlock",
                        *(char **)(&UNK_00400f60 + (ulong)uVar1 * 8),DAT_00412098);
                param0 = stderr;
                pcVar8 = strerror(iVar3);
                goto LAB_0040097c;
              }
              local_28 = FUN_00400d68(DAT_004120a0,&local_2c);
              if (local_2c == 0) goto LAB_00400a18;
              pcVar8 = "%s: error!: bad offset\n";
LAB_00400a04:
              fprintf(stderr,pcVar8,"flash_unlock");
            }
LAB_00400a44:
            iVar3 = -1;
            goto LAB_0040086c;
          }
          pcVar8 = "%s: error!: too many arguments\n";
        }
      }
      else {
        pcVar8 = "%s: error!: cannot specify more than one lock/unlock/islocked option\n";
      }
      fprintf(stderr,pcVar8,"flash_unlock");
LAB_0040080c:
      uVar4 = 1;
LAB_00400830:
      FUN_00400d1c(uVar4);
LAB_00400834:
      DAT_00412070 = 2;
    }
    else {
      if (iVar2 == 0x69) goto LAB_00400834;
      if (iVar2 < 0x6a) {
        if (iVar2 != 0x56) {
          if (iVar2 != 0x68) goto LAB_0040080c;
          uVar4 = 0;
          goto LAB_00400830;
        }
        printf("%s (mtd-utils) %s\n","flash_unlock","2.0.2");
        iVar3 = 0;
LAB_0040086c:
                    /* WARNING: Subroutine does not return */
        exit(iVar3);
      }
      if (iVar2 == 0x6c) {
        DAT_00412070 = 0;
      }
      else {
        if (iVar2 != 0x75) goto LAB_0040080c;
        DAT_00412070 = 1;
      }
    }
    iVar3 = iVar3 + 1;
  } while( true );
}

