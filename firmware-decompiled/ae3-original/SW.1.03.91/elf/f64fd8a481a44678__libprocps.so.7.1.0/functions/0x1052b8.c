// 功能：功能未能确认；可见对 strcpy、sprintf 的调用。
// rea decompile_all
// name: dev_to_tty
// address: 0x1052b8
// body: available
// range: 0x1052b8-0x1059f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 65d4554f1ae526828c2207d5405938ae13a6c8af9b0ad06bdbc3f430954aa0f3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong dev_to_tty(char *param_1,uint param_2,uint param_3,undefined4 param_4,uint param_5)

{
  uint param3;
  uint uVar1;
  int iVar2;
  ulong uVar3;
  char cVar4;
  ulong uVar5;
  char *pcVar6;
  long *plVar7;
  undefined1 auStack_80 [32];
  uint local_60;
  
  if (param_3 == 0) {
LAB_001052e4:
    pcVar6 = "?";
    if (param_2 == 0) {
      pcVar6 = "";
    }
    strcpy(param_1,pcVar6);
    uVar3 = 1;
  }
  else {
    uVar1 = param_3 >> 8 & 0xfff;
    param3 = param_3 >> 0xc & 0xfff00 | param_3 & 0xff;
    uVar5 = (ulong)param3;
    if (DAT_0011e338 == 0) {
      FUN_0010502c();
    }
    plVar7 = (long *)DAT_0011e338;
    if (DAT_0011e338 != -1) {
      for (; plVar7 != (long *)0x0; plVar7 = (long *)*plVar7) {
        if (((uVar1 == *(ushort *)((long)plVar7 + 10)) && (*(uint *)((long)plVar7 + 0xc) <= param3))
           && (param3 <= *(uint *)(plVar7 + 2))) {
          pcVar6 = (char *)((long)plVar7 + 0x14);
          sprintf((char *)&DAT_0011e340,"/dev/%s%d",pcVar6,param3);
          iVar2 = FUN_0010b1d8(&DAT_0011e340,auStack_80);
          if (iVar2 < 0) {
            sprintf((char *)&DAT_0011e340,"/dev/%s/%d",pcVar6,param3);
            iVar2 = FUN_0010b1d8(&DAT_0011e340,auStack_80);
            if (iVar2 < 0) {
              if (*(short *)(plVar7 + 1) != 0) break;
              sprintf((char *)&DAT_0011e340,"/dev/%s",pcVar6);
              iVar2 = FUN_0010b1d8(&DAT_0011e340,auStack_80);
              if (iVar2 < 0) break;
            }
          }
          if ((param3 == (local_60 >> 0xc & 0xfff00 | local_60 & 0xff)) &&
             (uVar1 == (local_60 >> 8 & 0xfff))) goto LAB_001054bc;
          break;
        }
      }
    }
    iVar2 = FUN_001051f8(uVar1,uVar5,param_4,&DAT_0010b771);
    if (iVar2 == 0) {
      uVar3 = uVar5;
      if (uVar1 == 0x70) {
LAB_001058a8:
        pcVar6 = "/dev/ttyM%d";
LAB_001057d8:
        sprintf((char *)&DAT_0011e340,pcVar6,uVar3);
LAB_001053ec:
        iVar2 = FUN_0010b1d8(&DAT_0011e340,auStack_80);
        if (((-1 < iVar2) && (param3 == (local_60 >> 0xc & 0xfff00 | local_60 & 0xff))) &&
           (uVar1 == (local_60 >> 8 & 0xfff))) goto LAB_001054bc;
      }
      else {
        if (uVar1 < 0x71) {
          if (uVar1 == 0x20) {
            pcVar6 = "/dev/ttyX%d";
          }
          else if (uVar1 < 0x21) {
            if (uVar1 == 0x11) {
              pcVar6 = "/dev/ttyH%d";
            }
            else if (uVar1 < 0x12) {
              if (uVar1 == 4) {
                if (param3 < 0x40) {
                  pcVar6 = "/dev/tty%d";
                }
                else {
                  pcVar6 = "/dev/ttyS%d";
                  uVar3 = (ulong)(param3 - 0x40);
                }
              }
              else {
                if (uVar1 != 0xb) {
                  if ((uVar1 == 3) && (param3 < 0x100)) {
                    sprintf((char *)&DAT_0011e340,"/dev/tty%c%c","pqrstuvwxyzabcde"[param3 >> 4],
                            "0123456789abcdef"[uVar5 & 0xf]);
                    goto LAB_001053ec;
                  }
                  goto LAB_001055ec;
                }
                pcVar6 = "/dev/ttyB%d";
              }
            }
            else {
              if (uVar1 != 0x16) {
                if (uVar1 < 0x17) {
                  if (uVar1 == 0x13) {
                    pcVar6 = "/dev/ttyC%d";
                    goto LAB_001057d8;
                  }
                }
                else {
                  if (uVar1 == 0x17) goto LAB_00105830;
                  if (uVar1 == 0x18) {
                    pcVar6 = "/dev/ttyE%d";
                    goto LAB_001057d8;
                  }
                }
                goto LAB_001055ec;
              }
LAB_00105830:
              pcVar6 = "/dev/ttyD%d";
            }
          }
          else if (uVar1 == 0x39) {
            pcVar6 = "/dev/ttyP%d";
          }
          else if (uVar1 < 0x3a) {
            if (uVar1 == 0x2e) {
              pcVar6 = "/dev/ttyR%d";
            }
            else if (uVar1 == 0x30) {
              pcVar6 = "/dev/ttyL%d";
            }
            else {
              if (uVar1 != 0x2b) goto LAB_001055ec;
              pcVar6 = "/dev/ttyI%d";
            }
          }
          else {
            if (uVar1 != 0x4b) {
              if (uVar1 < 0x4c) {
                if (uVar1 == 0x47) {
                  pcVar6 = "/dev/ttyF%d";
                  goto LAB_001057d8;
                }
              }
              else {
                if (uVar1 == 0x4e) goto LAB_001058a8;
                if (uVar1 == 0x69) {
                  pcVar6 = "/dev/ttyV%d";
                  goto LAB_001057d8;
                }
              }
              goto LAB_001055ec;
            }
            pcVar6 = "/dev/ttyW%d";
          }
          goto LAB_001057d8;
        }
        if (uVar1 == 0xae) {
          pcVar6 = "/dev/ttySI%d";
          goto LAB_001057d8;
        }
        if (0xae < uVar1) {
          if (uVar1 == 0xd8) {
            pcVar6 = "/dev/ttyUB%d";
            goto LAB_001057d8;
          }
          if (0xd8 < uVar1) {
            if (uVar1 == 0xe3) {
              pcVar6 = "/dev/3270/tty%d";
            }
            else if (uVar1 < 0xe4) {
              if (uVar1 != 0xe0) goto LAB_001055ec;
              pcVar6 = "/dev/ttyY%d";
            }
            else if (uVar1 == 0xe5) {
              pcVar6 = "/dev/iseries/vtty%d";
            }
            else {
              if (uVar1 != 0x100) goto LAB_001055ec;
              pcVar6 = "/dev/ttyEQ%d";
            }
            goto LAB_001057d8;
          }
          if (uVar1 != 0xcc) {
            if (uVar1 == 0xd0) {
              pcVar6 = "/dev/ttyU%d";
            }
            else {
              if (uVar1 != 0xbc) goto LAB_001055ec;
              pcVar6 = "/dev/ttyUSB%d";
            }
            goto LAB_001057d8;
          }
          if (0xd3 < param3) goto LAB_001055ec;
          DAT_0011e340 = 0x7974742f7665642f;
          DAT_0011e34e = 0;
          DAT_0011e348._0_2_ = (undefined2)*(undefined4 *)(&DAT_0010b243 + uVar5 * 6);
          DAT_0011e348._2_2_ = (undefined2)*(undefined4 *)(&DAT_0010b245 + uVar5 * 6);
          uRam000000000011e34c =
               (undefined2)((uint)*(undefined4 *)(&DAT_0010b245 + uVar5 * 6) >> 0x10);
          goto LAB_001053ec;
        }
        if (uVar1 == 0x9a) {
LAB_001058e0:
          pcVar6 = "/dev/ttySR%d";
          goto LAB_001057d8;
        }
        if (0x9a < uVar1) {
          if (uVar1 == 0xa4) {
            pcVar6 = "/dev/ttyCH%d";
          }
          else {
            if (uVar1 < 0xa5) {
              if (uVar1 == 0x9c) {
                uVar3 = (ulong)(param3 + 0x100);
                goto LAB_001058e0;
              }
              goto LAB_001055ec;
            }
            if (uVar1 == 0xa6) {
              pcVar6 = "/dev/ttyACM%d";
            }
            else {
              if (uVar1 != 0xac) goto LAB_001055ec;
              pcVar6 = "/dev/ttyMX%d";
            }
          }
          goto LAB_001057d8;
        }
        if (0x87 < uVar1) {
          if (uVar1 < 0x90) {
            pcVar6 = "/dev/pts/%d";
            uVar3 = (ulong)(param3 + (uVar1 + 0xffff78) * 0x100);
          }
          else {
            if (uVar1 != 0x94) goto LAB_001055ec;
            pcVar6 = "/dev/ttyT%d";
          }
          goto LAB_001057d8;
        }
      }
LAB_001055ec:
      iVar2 = FUN_001051f8(uVar1,uVar5,param_4,"fd/255");
      if (iVar2 == 0) goto LAB_001052e4;
    }
LAB_001054bc:
    if ((param_5 & 1) == 0) {
      pcVar6 = (char *)&DAT_0011e340;
    }
    else {
      pcVar6 = (char *)&DAT_0011e340;
      iVar2 = strncmp((char *)&DAT_0011e340,"/dev/",5);
      if (iVar2 == 0) {
        pcVar6 = (char *)((long)&DAT_0011e340 + 5);
        if (DAT_0011e340._5_1_ == '\0') {
          pcVar6 = (char *)&DAT_0011e340;
        }
      }
    }
    if ((((param_5 >> 1 & 1) != 0) &&
        (iVar2 = strncmp(pcVar6,(char *)((long)&DAT_0010b8c7 + 5),3), iVar2 == 0)) &&
       (pcVar6[3] != '\0')) {
      pcVar6 = pcVar6 + 3;
    }
    if ((((param_5 >> 2 & 1) != 0) && (iVar2 = strncmp(pcVar6,"pts/",4), iVar2 == 0)) &&
       (pcVar6[4] != '\0')) {
      pcVar6 = pcVar6 + 4;
    }
    if (pcVar6 + ((ulong)param_2 - 0x11e340) < (char *)0x80) {
      pcVar6[param_2] = '\0';
    }
    uVar5 = 0;
    while( true ) {
      uVar3 = uVar5 & 0xffffffff;
      if ((param_2 <= (uint)uVar5) || (cVar4 = pcVar6[uVar5], cVar4 == '\0')) break;
      if (0x5d < (byte)(cVar4 - 0x21U)) {
        cVar4 = '?';
      }
      param_1[uVar5] = cVar4;
      uVar5 = uVar5 + 1;
    }
    param_1[uVar5] = '\0';
  }
  return uVar3;
}

