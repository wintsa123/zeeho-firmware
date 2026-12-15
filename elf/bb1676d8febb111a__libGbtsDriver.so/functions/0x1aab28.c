// 功能：功能未能确认；可见对 CsrAbcspEvent、driver_get_module 的调用。
// rea decompile_all
// name: FUN_001aab28
// address: 0x1aab28
// body: available
// range: 0x1aab28-0x1ab483 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001aab28(char *param_1,uint param_2)

{
  ulong uVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  char cVar8;
  int iVar9;
  
  pcVar2 = param_1 + param_2;
  if (param_2 == 0) {
    return 0;
  }
  pcVar6 = param_1 + 1;
  cVar8 = *param_1;
  iVar9 = (int)param_1;
  switch(DAT_004cd0b4) {
  case 1:
    if (cVar8 != -0x40) {
      return 1;
    }
    CsrAbcspEvent(7);
  case 2:
    if (cVar8 == -0x40) {
      if (pcVar2 != pcVar6) {
        pcVar6 = param_1 + 2;
        cVar8 = param_1[1];
switchD_001aab78_caseD_3:
        while (cVar8 == -0x40) {
          if (pcVar6 == pcVar2) {
            DAT_004cd0b4 = 3;
            return (int)pcVar6 - iVar9;
          }
          cVar8 = *pcVar6;
          pcVar6 = pcVar6 + 1;
        }
        DAT_004cd0b4 = 4;
        DAT_004cd0b8 = 0;
        goto switchD_001aab78_caseD_4;
      }
      DAT_004cd0b4 = 3;
      iVar5 = 1;
    }
    else {
      iVar5 = 1;
      DAT_004cd0b4 = 1;
    }
    break;
  case 3:
    goto switchD_001aab78_caseD_3;
  case 4:
switchD_001aab78_caseD_4:
    while (iVar5 = (int)pcVar6, cVar8 != -0x40) {
      if (cVar8 == -0x25) {
        if (pcVar6 == pcVar2) {
          DAT_004cd0b4 = 5;
          return iVar5 - iVar9;
        }
        cVar8 = *pcVar6;
        pcVar6 = pcVar6 + 1;
switchD_001aab78_caseD_5:
        iVar5 = (int)pcVar6;
        if (cVar8 == -0x24) {
          if (0x80d < DAT_004cd0b8) {
            CsrAbcspEvent(0xc);
            DAT_004cd0b4 = 2;
            return iVar5 - iVar9;
          }
          uVar1 = (ulong)DAT_004cd0b8;
          DAT_004cd0b8 = DAT_004cd0b8 + 1;
          (&DAT_004cd0bc)[uVar1] = 0xc0;
        }
        else if (cVar8 == -0x23) {
          if (0x80d < DAT_004cd0b8) {
            CsrAbcspEvent(0xc);
            DAT_004cd0b4 = 2;
            return iVar5 - iVar9;
          }
          uVar1 = (ulong)DAT_004cd0b8;
          DAT_004cd0b8 = DAT_004cd0b8 + 1;
          (&DAT_004cd0bc)[uVar1] = 0xdb;
        }
        else {
          iVar4 = driver_get_module();
          if (iVar4 == 0x820b) {
LAB_001ab024:
            iVar4 = 3;
            goto LAB_001ab070;
          }
          if (iVar4 < 0x820c) {
            if (iVar4 == 0x80f1) goto LAB_001ab034;
            if (iVar4 < 0x80f2) {
              if (0x800a < iVar4) {
                if (iVar4 == 0x800f) goto LAB_001ab06c;
                if (iVar4 < 0x8010) {
                  if (0x800b < iVar4) goto LAB_001aaffc;
                }
                else if (iVar4 == 0x8010) goto LAB_001aaffc;
                goto LAB_001ab064;
              }
              if (0x8008 < iVar4) {
                iVar4 = 4;
                goto LAB_001ab070;
              }
              if (iVar4 < 0x8003) {
                if (0x8000 < iVar4) {
LAB_001aaffc:
                  iVar4 = 1;
                  goto LAB_001ab070;
                }
                if (iVar4 == 0x8000) goto LAB_001ab024;
              }
              else if (0x8006 < iVar4) goto LAB_001aaffc;
              goto LAB_001ab064;
            }
            if (iVar4 == 0x8203) goto LAB_001ab004;
            if (iVar4 < 0x8204) {
              if (iVar4 == 0x8103) {
                iVar4 = 8;
              }
              else {
                if (0x8103 < iVar4) {
                  if (iVar4 == 0x8201) goto LAB_001ab01c;
                  if (iVar4 == 0x8202) goto LAB_001ab00c;
                  goto LAB_001ab064;
                }
                if (iVar4 == 0x8101) {
                  iVar4 = 6;
                }
                else {
                  if (iVar4 != 0x8102) goto LAB_001ab064;
                  iVar4 = 7;
                }
              }
            }
            else if (iVar4 < 0x8208) {
              if ((iVar4 < 0x8206) && (iVar4 != 0x8204)) {
                if (iVar4 == 0x8205) goto LAB_001ab01c;
                goto LAB_001ab064;
              }
LAB_001ab00c:
              iVar4 = 2;
            }
            else {
              if (iVar4 != 0x8208) {
                if (iVar4 == 0x820a) goto LAB_001ab004;
                goto LAB_001ab064;
              }
LAB_001ab01c:
              iVar4 = 2;
            }
          }
          else if (iVar4 == 0x8702) {
LAB_001ab004:
            iVar4 = 3;
          }
          else if (iVar4 < 0x8703) {
            if (iVar4 < 0x8413) {
              if (iVar4 < 0x8410) {
                if (iVar4 == 0x820d) goto LAB_001ab06c;
                if (iVar4 < 0x820d) goto LAB_001ab00c;
                uVar3 = iVar4 - 0x8301;
joined_r0x001aaf38:
                if (2 < uVar3) {
LAB_001ab064:
                  iVar4 = -1;
                  goto LAB_001ab070;
                }
              }
            }
            else if (iVar4 != 0x8418) {
              if (0x8418 < iVar4) {
                if (iVar4 != 0x8601) {
                  if (iVar4 == 0x8701) goto LAB_001ab034;
                  if (iVar4 != 0x8501) goto LAB_001ab064;
                }
                goto LAB_001ab06c;
              }
              uVar3 = iVar4 - 0x8414;
              goto joined_r0x001aaf38;
            }
LAB_001ab034:
            iVar4 = 6;
          }
          else if (iVar4 < 0x8a03) {
            if (iVar4 < 0x8a01) {
              if (iVar4 == 0x8704) goto LAB_001ab004;
              if (iVar4 < 0x8704) goto LAB_001ab034;
              if (iVar4 != 0x8801) {
                if (iVar4 != 0x8901) goto LAB_001ab064;
                goto LAB_001ab06c;
              }
              iVar4 = 6;
            }
            else {
              iVar4 = 6;
            }
          }
          else if (iVar4 < 0x8c04) {
            if (iVar4 < 0x8c01) {
              if (iVar4 == 0x8b01) goto LAB_001ab00c;
              goto LAB_001ab064;
            }
LAB_001ab06c:
            iVar4 = 5;
          }
          else {
            if (iVar4 != 0x8d02) {
              if ((iVar4 == 0x8e01) || (iVar4 == 0x8d01)) goto LAB_001ab06c;
              goto LAB_001ab064;
            }
            iVar4 = 8;
          }
LAB_001ab070:
          if ((iVar4 == 2) && (cVar8 == -0x22)) {
            if (0x813 < DAT_004cd0b8) {
              CsrAbcspEvent(0xc);
              DAT_004cd0b4 = 2;
              return iVar5 - iVar9;
            }
            uVar1 = (ulong)DAT_004cd0b8;
            DAT_004cd0b8 = DAT_004cd0b8 + 1;
            (&DAT_004cd0bc)[uVar1] = 0x11;
          }
          else {
            iVar4 = driver_get_module();
            if (iVar4 == 0x820b) {
LAB_001ab36c:
              iVar4 = 3;
              goto LAB_001ab3b8;
            }
            if (iVar4 < 0x820c) {
              if (iVar4 == 0x80f1) goto LAB_001ab37c;
              if (iVar4 < 0x80f2) {
                if (0x800a < iVar4) {
                  if (iVar4 == 0x800f) goto LAB_001ab3b4;
                  if (iVar4 < 0x8010) {
                    if (0x800b < iVar4) goto LAB_001ab344;
                  }
                  else if (iVar4 == 0x8010) goto LAB_001ab344;
                  goto LAB_001ab3ac;
                }
                if (0x8008 < iVar4) {
                  iVar4 = 4;
                  goto LAB_001ab3b8;
                }
                if (iVar4 < 0x8003) {
                  if (0x8000 < iVar4) {
LAB_001ab344:
                    iVar4 = 1;
                    goto LAB_001ab3b8;
                  }
                  if (iVar4 == 0x8000) goto LAB_001ab36c;
                }
                else if (0x8006 < iVar4) goto LAB_001ab344;
                goto LAB_001ab3ac;
              }
              if (iVar4 == 0x8203) goto LAB_001ab34c;
              if (iVar4 < 0x8204) {
                if (iVar4 == 0x8103) {
                  iVar4 = 8;
                }
                else {
                  if (0x8103 < iVar4) {
                    if (iVar4 == 0x8201) goto LAB_001ab364;
                    if (iVar4 == 0x8202) goto LAB_001ab354;
                    goto LAB_001ab3ac;
                  }
                  if (iVar4 == 0x8101) {
                    iVar4 = 6;
                  }
                  else {
                    if (iVar4 != 0x8102) goto LAB_001ab3ac;
                    iVar4 = 7;
                  }
                }
              }
              else if (iVar4 < 0x8208) {
                if ((iVar4 < 0x8206) && (iVar4 != 0x8204)) {
                  if (iVar4 == 0x8205) goto LAB_001ab364;
                  goto LAB_001ab3ac;
                }
LAB_001ab354:
                iVar4 = 2;
              }
              else {
                if (iVar4 != 0x8208) {
                  if (iVar4 == 0x820a) goto LAB_001ab34c;
                  goto LAB_001ab3ac;
                }
LAB_001ab364:
                iVar4 = 2;
              }
            }
            else if (iVar4 == 0x8702) {
LAB_001ab34c:
              iVar4 = 3;
            }
            else if (iVar4 < 0x8703) {
              if (iVar4 < 0x8413) {
                if (iVar4 < 0x8410) {
                  if (iVar4 == 0x820d) goto LAB_001ab3b4;
                  if (iVar4 < 0x820d) goto LAB_001ab354;
                  uVar3 = iVar4 - 0x8301;
joined_r0x001ab280:
                  if (2 < uVar3) {
LAB_001ab3ac:
                    iVar4 = -1;
                    goto LAB_001ab3b8;
                  }
                }
              }
              else if (iVar4 != 0x8418) {
                if (0x8418 < iVar4) {
                  if (iVar4 != 0x8601) {
                    if (iVar4 == 0x8701) goto LAB_001ab37c;
                    if (iVar4 != 0x8501) goto LAB_001ab3ac;
                  }
                  goto LAB_001ab3b4;
                }
                uVar3 = iVar4 - 0x8414;
                goto joined_r0x001ab280;
              }
LAB_001ab37c:
              iVar4 = 6;
            }
            else if (iVar4 < 0x8a03) {
              if (iVar4 < 0x8a01) {
                if (iVar4 == 0x8704) goto LAB_001ab34c;
                if (iVar4 < 0x8704) goto LAB_001ab37c;
                if (iVar4 != 0x8801) {
                  if (iVar4 != 0x8901) goto LAB_001ab3ac;
                  goto LAB_001ab3b4;
                }
                iVar4 = 6;
              }
              else {
                iVar4 = 6;
              }
            }
            else if (iVar4 < 0x8c04) {
              if (iVar4 < 0x8c01) {
                if (iVar4 == 0x8b01) goto LAB_001ab354;
                goto LAB_001ab3ac;
              }
LAB_001ab3b4:
              iVar4 = 5;
            }
            else {
              if (iVar4 != 0x8d02) {
                if ((iVar4 == 0x8e01) || (iVar4 == 0x8d01)) goto LAB_001ab3b4;
                goto LAB_001ab3ac;
              }
              iVar4 = 8;
            }
LAB_001ab3b8:
            if ((iVar4 != 2) || (cVar8 != -0x21)) {
              CsrAbcspEvent(8);
              DAT_004cd0b4 = 1;
              return iVar5 - iVar9;
            }
            if (0x813 < DAT_004cd0b8) {
              CsrAbcspEvent(0xc);
              DAT_004cd0b4 = 2;
              return iVar5 - iVar9;
            }
            uVar1 = (ulong)DAT_004cd0b8;
            DAT_004cd0b8 = DAT_004cd0b8 + 1;
            (&DAT_004cd0bc)[uVar1] = 0x13;
          }
        }
        DAT_004cd0b4 = 4;
        pcVar7 = pcVar6;
      }
      else {
        if (0x80d < DAT_004cd0b8) {
          CsrAbcspEvent(0xc);
          DAT_004cd0b4 = 2;
          return iVar5 - iVar9;
        }
        uVar1 = (ulong)DAT_004cd0b8;
        DAT_004cd0b8 = DAT_004cd0b8 + 1;
        (&DAT_004cd0bc)[uVar1] = cVar8;
        pcVar7 = pcVar6;
      }
      if (pcVar2 <= pcVar7) {
        return (int)pcVar7 - iVar9;
      }
      pcVar6 = pcVar7 + 1;
      cVar8 = *pcVar7;
    }
    FUN_001a9da0(&DAT_004cd0bc,DAT_004cd0b8);
    DAT_004cd0b4 = 2;
    iVar5 = iVar5 - iVar9;
    break;
  case 5:
    goto switchD_001aab78_caseD_5;
  default:
    CsrAbcspEvent(6);
    return 0;
  }
  return iVar5;
}

