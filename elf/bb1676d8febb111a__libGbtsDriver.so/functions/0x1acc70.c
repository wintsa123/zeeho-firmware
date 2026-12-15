// 功能：功能未能确认；可见对 CsrAbcspTxMsgInitRead、CsrAbcspTxMsgLength 的调用。
// rea decompile_all
// name: FUN_001acc70
// address: 0x1acc70
// body: available
// range: 0x1acc70-0x1ade43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_001acc70(void)

{
  uint uVar1;
  undefined1 uVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  
  uVar1 = DAT_004cc838;
  DAT_004cc6da = 0;
  DAT_004cc6d8 = 0;
  DAT_004cc6db = 1;
  DAT_004cc6e8 = 0;
  DAT_004cc6e9 = 0;
  DAT_004cc6e0 = (undefined4 *)0x0;
  if (((_DAT_004cd8cc & 0xffffff00) == 0) && (DAT_004cd8d0 == '\0')) {
    if ((&DAT_004cc83c)[DAT_004cc890] != '\0') {
      DAT_004cc6db = 0;
      lVar5 = (ulong)DAT_004cc890 * 0x28;
      DAT_004cc6e0 = (undefined4 *)(lVar5 + 0x4cc840);
      CsrAbcspTxMsgInitRead(&DAT_004cc848 + lVar5);
      DAT_004cc6d8 = CsrAbcspTxMsgLength((long)DAT_004cc6e0 + 8);
      (&DAT_004cc83c)[DAT_004cc890] = 0;
      DAT_004cc890 = DAT_004cc890 + 1 & 1;
      return 1;
    }
    uVar2 = (undefined1)DAT_004cc838;
    cVar3 = FUN_001ac9fc(uVar2);
    if (cVar3 != '\0') {
      DAT_004cc6db = 0;
      DAT_004cc6e0 = (undefined4 *)((ulong)uVar1 * 0x28 + 0x4cc6f0);
      DAT_004cc6dc = uVar2;
      CsrAbcspTxMsgInitRead(&DAT_004cc6f8 + (ulong)uVar1 * 0x28);
      DAT_004cc6d8 = CsrAbcspTxMsgLength((long)DAT_004cc6e0 + 8);
      DAT_004cc6da = 1;
      DAT_004cc838 = DAT_004cc838 + 1 & 7;
      FUN_001acb70();
      return 1;
    }
    if (DAT_004cd8d2 == '\0') {
      return 0;
    }
    return 1;
  }
  iVar4 = driver_get_module();
  if (iVar4 == 0x820b) {
LAB_001acf5c:
    iVar4 = 3;
    goto LAB_001acfa8;
  }
  if (iVar4 < 0x820c) {
    if (iVar4 == 0x80f1) goto LAB_001acf6c;
    if (iVar4 < 0x80f2) {
      if (0x800a < iVar4) {
        if (iVar4 == 0x800f) goto LAB_001acfa4;
        if (iVar4 < 0x8010) {
          if (0x800b < iVar4) goto LAB_001acf34;
        }
        else if (iVar4 == 0x8010) goto LAB_001acf34;
        goto LAB_001acf9c;
      }
      if (0x8008 < iVar4) {
        iVar4 = 4;
        goto LAB_001acfa8;
      }
      if (iVar4 < 0x8003) {
        if (0x8000 < iVar4) {
LAB_001acf34:
          iVar4 = 1;
          goto LAB_001acfa8;
        }
        if (iVar4 == 0x8000) goto LAB_001acf5c;
      }
      else if (0x8006 < iVar4) goto LAB_001acf34;
      goto LAB_001acf9c;
    }
    if (iVar4 == 0x8203) goto LAB_001acf3c;
    if (iVar4 < 0x8204) {
      if (iVar4 == 0x8103) {
        iVar4 = 8;
      }
      else {
        if (0x8103 < iVar4) {
          if (iVar4 == 0x8201) goto LAB_001acf54;
          if (iVar4 == 0x8202) goto LAB_001acf44;
          goto LAB_001acf9c;
        }
        if (iVar4 == 0x8101) {
          iVar4 = 6;
        }
        else {
          if (iVar4 != 0x8102) goto LAB_001acf9c;
          iVar4 = 7;
        }
      }
    }
    else if (iVar4 < 0x8208) {
      if ((iVar4 < 0x8206) && (iVar4 != 0x8204)) {
        if (iVar4 == 0x8205) goto LAB_001acf54;
        goto LAB_001acf9c;
      }
LAB_001acf44:
      iVar4 = 2;
    }
    else {
      if (iVar4 != 0x8208) {
        if (iVar4 == 0x820a) goto LAB_001acf3c;
        goto LAB_001acf9c;
      }
LAB_001acf54:
      iVar4 = 2;
    }
  }
  else if (iVar4 == 0x8702) {
LAB_001acf3c:
    iVar4 = 3;
  }
  else if (iVar4 < 0x8703) {
    if (iVar4 < 0x8413) {
      if (iVar4 < 0x8410) {
        if (iVar4 == 0x820d) goto LAB_001acfa4;
        if (iVar4 < 0x820d) goto LAB_001acf44;
        uVar1 = iVar4 - 0x8301;
joined_r0x001ace70:
        if (2 < uVar1) {
LAB_001acf9c:
          iVar4 = -1;
          goto LAB_001acfa8;
        }
      }
    }
    else if (iVar4 != 0x8418) {
      if (0x8418 < iVar4) {
        if (iVar4 != 0x8601) {
          if (iVar4 == 0x8701) goto LAB_001acf6c;
          if (iVar4 != 0x8501) goto LAB_001acf9c;
        }
        goto LAB_001acfa4;
      }
      uVar1 = iVar4 - 0x8414;
      goto joined_r0x001ace70;
    }
LAB_001acf6c:
    iVar4 = 6;
  }
  else if (iVar4 < 0x8a03) {
    if (iVar4 < 0x8a01) {
      if (iVar4 == 0x8704) goto LAB_001acf3c;
      if (iVar4 < 0x8704) goto LAB_001acf6c;
      if (iVar4 != 0x8801) {
        if (iVar4 != 0x8901) goto LAB_001acf9c;
        goto LAB_001acfa4;
      }
      iVar4 = 6;
    }
    else {
      iVar4 = 6;
    }
  }
  else if (iVar4 < 0x8c04) {
    if (iVar4 < 0x8c01) {
      if (iVar4 == 0x8b01) goto LAB_001acf44;
      goto LAB_001acf9c;
    }
LAB_001acfa4:
    iVar4 = 5;
  }
  else {
    if (iVar4 != 0x8d02) {
      if ((iVar4 == 0x8e01) || (iVar4 == 0x8d01)) goto LAB_001acfa4;
      goto LAB_001acf9c;
    }
    iVar4 = 8;
  }
LAB_001acfa8:
  if (iVar4 == 2) {
    DAT_004cc6e9 = 0xf;
  }
  else {
    DAT_004cc6d8 = 4;
    DAT_004cc6e9 = 1;
  }
  if (DAT_004cd8cd == '\0') {
    if (DAT_004cd8ce == '\0') {
      if (DAT_004cd8cf == '\0') {
        if (DAT_004cd8d0 == '\0') {
          return 1;
        }
        DAT_004cd8d0 = 0;
        iVar4 = driver_get_module();
        if (iVar4 == 0x820b) {
LAB_001adc88:
          iVar4 = 3;
          goto LAB_001adcd4;
        }
        if (iVar4 < 0x820c) {
          if (iVar4 == 0x80f1) goto LAB_001adc98;
          if (0x80f1 < iVar4) {
            if (iVar4 == 0x8203) goto LAB_001adc68;
            if (iVar4 < 0x8204) {
              if (iVar4 == 0x8103) {
                iVar4 = 8;
                goto LAB_001adcd4;
              }
              if (iVar4 < 0x8104) {
                if (iVar4 == 0x8101) {
                  iVar4 = 6;
                  goto LAB_001adcd4;
                }
                if (iVar4 == 0x8102) {
                  iVar4 = 7;
                  goto LAB_001adcd4;
                }
              }
              else {
                if (iVar4 == 0x8201) goto LAB_001adc80;
                if (iVar4 == 0x8202) goto LAB_001adc70;
              }
            }
            else if (iVar4 < 0x8208) {
              if ((0x8205 < iVar4) || (iVar4 == 0x8204)) {
LAB_001adc70:
                iVar4 = 2;
                goto LAB_001adcd4;
              }
              if (iVar4 == 0x8205) goto LAB_001adc80;
            }
            else {
              if (iVar4 == 0x8208) {
LAB_001adc80:
                iVar4 = 2;
                goto LAB_001adcd4;
              }
              if (iVar4 == 0x820a) goto LAB_001adc68;
            }
            goto LAB_001adcc8;
          }
          if (0x800a < iVar4) {
            if (iVar4 == 0x800f) goto LAB_001adcd0;
            if (iVar4 < 0x8010) {
              if (0x800b < iVar4) goto LAB_001adc60;
            }
            else if (iVar4 == 0x8010) goto LAB_001adc60;
            goto LAB_001adcc8;
          }
          if (0x8008 < iVar4) {
            iVar4 = 4;
            goto LAB_001adcd4;
          }
          if (iVar4 < 0x8003) {
            if (0x8000 < iVar4) {
LAB_001adc60:
              iVar4 = 1;
              goto LAB_001adcd4;
            }
            if (iVar4 == 0x8000) goto LAB_001adc88;
          }
          else if (0x8006 < iVar4) goto LAB_001adc60;
LAB_001adcc8:
          iVar4 = -1;
        }
        else {
          if (iVar4 != 0x8702) {
            if (iVar4 < 0x8703) {
              if (iVar4 < 0x8413) {
                if (iVar4 < 0x8410) {
                  if (iVar4 == 0x820d) goto LAB_001adcd0;
                  if (iVar4 < 0x820d) goto LAB_001adc70;
                  uVar1 = iVar4 - 0x8301;
joined_r0x001adb9c:
                  if (2 < uVar1) goto LAB_001adcc8;
                }
              }
              else if (iVar4 != 0x8418) {
                if (0x8418 < iVar4) {
                  if (iVar4 != 0x8601) {
                    if (iVar4 == 0x8701) goto LAB_001adc98;
                    if (iVar4 != 0x8501) goto LAB_001adcc8;
                  }
                  goto LAB_001adcd0;
                }
                uVar1 = iVar4 - 0x8414;
                goto joined_r0x001adb9c;
              }
LAB_001adc98:
              iVar4 = 6;
              goto LAB_001adcd4;
            }
            if (0x8a02 < iVar4) {
              if (iVar4 < 0x8c04) {
                if (0x8c00 < iVar4) {
LAB_001adcd0:
                  iVar4 = 5;
                  goto LAB_001adcd4;
                }
                if (iVar4 == 0x8b01) goto LAB_001adc70;
              }
              else {
                if (iVar4 == 0x8d02) {
                  iVar4 = 8;
                  goto LAB_001adcd4;
                }
                if ((iVar4 == 0x8e01) || (iVar4 == 0x8d01)) goto LAB_001adcd0;
              }
              goto LAB_001adcc8;
            }
            if (0x8a00 < iVar4) {
              iVar4 = 6;
              goto LAB_001adcd4;
            }
            if (iVar4 != 0x8704) {
              if (iVar4 < 0x8704) goto LAB_001adc98;
              if (iVar4 == 0x8801) {
                iVar4 = 6;
                goto LAB_001adcd4;
              }
              if (iVar4 != 0x8901) goto LAB_001adcc8;
              goto LAB_001adcd0;
            }
          }
LAB_001adc68:
          iVar4 = 3;
        }
LAB_001adcd4:
        if (iVar4 == 2) {
          DAT_004cc6e0 = (undefined4 *)&CsrH5LeConfrespMsg;
          DAT_004cc6d8 = 2;
          return 1;
        }
        DAT_004cc6e0 = &CsrAbcspLeConfrespMsg;
        return 1;
      }
      _DAT_004cd8cc = _DAT_004cd8cc & 0xffffff;
      iVar4 = driver_get_module();
      if (iVar4 == 0x820b) {
LAB_001ad938:
        iVar4 = 3;
        goto LAB_001ad984;
      }
      if (iVar4 < 0x820c) {
        if (iVar4 == 0x80f1) goto LAB_001ad948;
        if (0x80f1 < iVar4) {
          if (iVar4 == 0x8203) goto LAB_001ad918;
          if (iVar4 < 0x8204) {
            if (iVar4 == 0x8103) {
              iVar4 = 8;
              goto LAB_001ad984;
            }
            if (iVar4 < 0x8104) {
              if (iVar4 == 0x8101) {
                iVar4 = 6;
                goto LAB_001ad984;
              }
              if (iVar4 == 0x8102) {
                iVar4 = 7;
                goto LAB_001ad984;
              }
            }
            else {
              if (iVar4 == 0x8201) goto LAB_001ad930;
              if (iVar4 == 0x8202) goto LAB_001ad920;
            }
          }
          else if (iVar4 < 0x8208) {
            if ((0x8205 < iVar4) || (iVar4 == 0x8204)) {
LAB_001ad920:
              iVar4 = 2;
              goto LAB_001ad984;
            }
            if (iVar4 == 0x8205) goto LAB_001ad930;
          }
          else {
            if (iVar4 == 0x8208) {
LAB_001ad930:
              iVar4 = 2;
              goto LAB_001ad984;
            }
            if (iVar4 == 0x820a) goto LAB_001ad918;
          }
          goto LAB_001ad978;
        }
        if (0x800a < iVar4) {
          if (iVar4 == 0x800f) goto LAB_001ad980;
          if (iVar4 < 0x8010) {
            if (0x800b < iVar4) goto LAB_001ad910;
          }
          else if (iVar4 == 0x8010) goto LAB_001ad910;
          goto LAB_001ad978;
        }
        if (0x8008 < iVar4) {
          iVar4 = 4;
          goto LAB_001ad984;
        }
        if (iVar4 < 0x8003) {
          if (0x8000 < iVar4) {
LAB_001ad910:
            iVar4 = 1;
            goto LAB_001ad984;
          }
          if (iVar4 == 0x8000) goto LAB_001ad938;
        }
        else if (0x8006 < iVar4) goto LAB_001ad910;
LAB_001ad978:
        iVar4 = -1;
      }
      else {
        if (iVar4 != 0x8702) {
          if (iVar4 < 0x8703) {
            if (iVar4 < 0x8413) {
              if (iVar4 < 0x8410) {
                if (iVar4 == 0x820d) goto LAB_001ad980;
                if (iVar4 < 0x820d) goto LAB_001ad920;
                uVar1 = iVar4 - 0x8301;
joined_r0x001ad84c:
                if (2 < uVar1) goto LAB_001ad978;
              }
            }
            else if (iVar4 != 0x8418) {
              if (0x8418 < iVar4) {
                if (iVar4 != 0x8601) {
                  if (iVar4 == 0x8701) goto LAB_001ad948;
                  if (iVar4 != 0x8501) goto LAB_001ad978;
                }
                goto LAB_001ad980;
              }
              uVar1 = iVar4 - 0x8414;
              goto joined_r0x001ad84c;
            }
LAB_001ad948:
            iVar4 = 6;
            goto LAB_001ad984;
          }
          if (0x8a02 < iVar4) {
            if (iVar4 < 0x8c04) {
              if (0x8c00 < iVar4) {
LAB_001ad980:
                iVar4 = 5;
                goto LAB_001ad984;
              }
              if (iVar4 == 0x8b01) goto LAB_001ad920;
            }
            else {
              if (iVar4 == 0x8d02) {
                iVar4 = 8;
                goto LAB_001ad984;
              }
              if ((iVar4 == 0x8e01) || (iVar4 == 0x8d01)) goto LAB_001ad980;
            }
            goto LAB_001ad978;
          }
          if (0x8a00 < iVar4) {
            iVar4 = 6;
            goto LAB_001ad984;
          }
          if (iVar4 != 0x8704) {
            if (iVar4 < 0x8704) goto LAB_001ad948;
            if (iVar4 == 0x8801) {
              iVar4 = 6;
              goto LAB_001ad984;
            }
            if (iVar4 != 0x8901) goto LAB_001ad978;
            goto LAB_001ad980;
          }
        }
LAB_001ad918:
        iVar4 = 3;
      }
LAB_001ad984:
      if (iVar4 == 2) {
        DAT_004cc6e0 = (undefined4 *)&CsrH5LeConfMsg;
        DAT_004cc6d8 = 3;
        return 1;
      }
      DAT_004cc6e0 = &CsrAbcspLeConfMsg;
      return 1;
    }
    _DAT_004cd8cc = (uint3)_DAT_004cd8cc;
    iVar4 = driver_get_module();
    if (iVar4 == 0x820b) {
LAB_001ad5e8:
      iVar4 = 3;
      goto LAB_001ad634;
    }
    if (iVar4 < 0x820c) {
      if (iVar4 == 0x80f1) goto LAB_001ad5f8;
      if (0x80f1 < iVar4) {
        if (iVar4 == 0x8203) goto LAB_001ad5c8;
        if (iVar4 < 0x8204) {
          if (iVar4 == 0x8103) {
            iVar4 = 8;
            goto LAB_001ad634;
          }
          if (iVar4 < 0x8104) {
            if (iVar4 == 0x8101) {
              iVar4 = 6;
              goto LAB_001ad634;
            }
            if (iVar4 == 0x8102) {
              iVar4 = 7;
              goto LAB_001ad634;
            }
          }
          else {
            if (iVar4 == 0x8201) goto LAB_001ad5e0;
            if (iVar4 == 0x8202) goto LAB_001ad5d0;
          }
        }
        else if (iVar4 < 0x8208) {
          if ((0x8205 < iVar4) || (iVar4 == 0x8204)) {
LAB_001ad5d0:
            iVar4 = 2;
            goto LAB_001ad634;
          }
          if (iVar4 == 0x8205) goto LAB_001ad5e0;
        }
        else {
          if (iVar4 == 0x8208) {
LAB_001ad5e0:
            iVar4 = 2;
            goto LAB_001ad634;
          }
          if (iVar4 == 0x820a) goto LAB_001ad5c8;
        }
        goto LAB_001ad628;
      }
      if (0x800a < iVar4) {
        if (iVar4 == 0x800f) goto LAB_001ad630;
        if (iVar4 < 0x8010) {
          if (0x800b < iVar4) goto LAB_001ad5c0;
        }
        else if (iVar4 == 0x8010) goto LAB_001ad5c0;
        goto LAB_001ad628;
      }
      if (0x8008 < iVar4) {
        iVar4 = 4;
        goto LAB_001ad634;
      }
      if (iVar4 < 0x8003) {
        if (0x8000 < iVar4) {
LAB_001ad5c0:
          iVar4 = 1;
          goto LAB_001ad634;
        }
        if (iVar4 == 0x8000) goto LAB_001ad5e8;
      }
      else if (0x8006 < iVar4) goto LAB_001ad5c0;
LAB_001ad628:
      iVar4 = -1;
    }
    else {
      if (iVar4 != 0x8702) {
        if (iVar4 < 0x8703) {
          if (iVar4 < 0x8413) {
            if (iVar4 < 0x8410) {
              if (iVar4 == 0x820d) goto LAB_001ad630;
              if (iVar4 < 0x820d) goto LAB_001ad5d0;
              uVar1 = iVar4 - 0x8301;
joined_r0x001ad4fc:
              if (2 < uVar1) goto LAB_001ad628;
            }
          }
          else if (iVar4 != 0x8418) {
            if (0x8418 < iVar4) {
              if (iVar4 != 0x8601) {
                if (iVar4 == 0x8701) goto LAB_001ad5f8;
                if (iVar4 != 0x8501) goto LAB_001ad628;
              }
              goto LAB_001ad630;
            }
            uVar1 = iVar4 - 0x8414;
            goto joined_r0x001ad4fc;
          }
LAB_001ad5f8:
          iVar4 = 6;
          goto LAB_001ad634;
        }
        if (0x8a02 < iVar4) {
          if (iVar4 < 0x8c04) {
            if (0x8c00 < iVar4) {
LAB_001ad630:
              iVar4 = 5;
              goto LAB_001ad634;
            }
            if (iVar4 == 0x8b01) goto LAB_001ad5d0;
          }
          else {
            if (iVar4 == 0x8d02) {
              iVar4 = 8;
              goto LAB_001ad634;
            }
            if ((iVar4 == 0x8e01) || (iVar4 == 0x8d01)) goto LAB_001ad630;
          }
          goto LAB_001ad628;
        }
        if (0x8a00 < iVar4) {
          iVar4 = 6;
          goto LAB_001ad634;
        }
        if (iVar4 != 0x8704) {
          if (iVar4 < 0x8704) goto LAB_001ad5f8;
          if (iVar4 == 0x8801) {
            iVar4 = 6;
            goto LAB_001ad634;
          }
          if (iVar4 != 0x8901) goto LAB_001ad628;
          goto LAB_001ad630;
        }
      }
LAB_001ad5c8:
      iVar4 = 3;
    }
LAB_001ad634:
    if (iVar4 == 2) {
      DAT_004cc6e0 = (undefined4 *)&CsrH5LeSyncrespMsg;
      DAT_004cc6d8 = 2;
      return 1;
    }
    DAT_004cc6e0 = &CsrAbcspLeSyncrespMsg;
    return 1;
  }
  _DAT_004cd8cc = (ushort)DAT_004cd8cc;
  iVar4 = driver_get_module();
  if (iVar4 == 0x820b) {
LAB_001ad298:
    iVar4 = 3;
    goto LAB_001ad2e4;
  }
  if (iVar4 < 0x820c) {
    if (iVar4 == 0x80f1) goto LAB_001ad2a8;
    if (0x80f1 < iVar4) {
      if (iVar4 == 0x8203) goto LAB_001ad278;
      if (iVar4 < 0x8204) {
        if (iVar4 == 0x8103) {
          iVar4 = 8;
          goto LAB_001ad2e4;
        }
        if (iVar4 < 0x8104) {
          if (iVar4 == 0x8101) {
            iVar4 = 6;
            goto LAB_001ad2e4;
          }
          if (iVar4 == 0x8102) {
            iVar4 = 7;
            goto LAB_001ad2e4;
          }
        }
        else {
          if (iVar4 == 0x8201) goto LAB_001ad290;
          if (iVar4 == 0x8202) goto LAB_001ad280;
        }
      }
      else if (iVar4 < 0x8208) {
        if ((0x8205 < iVar4) || (iVar4 == 0x8204)) {
LAB_001ad280:
          iVar4 = 2;
          goto LAB_001ad2e4;
        }
        if (iVar4 == 0x8205) goto LAB_001ad290;
      }
      else {
        if (iVar4 == 0x8208) {
LAB_001ad290:
          iVar4 = 2;
          goto LAB_001ad2e4;
        }
        if (iVar4 == 0x820a) goto LAB_001ad278;
      }
      goto LAB_001ad2d8;
    }
    if (0x800a < iVar4) {
      if (iVar4 == 0x800f) goto LAB_001ad2e0;
      if (iVar4 < 0x8010) {
        if (0x800b < iVar4) goto LAB_001ad270;
      }
      else if (iVar4 == 0x8010) goto LAB_001ad270;
      goto LAB_001ad2d8;
    }
    if (0x8008 < iVar4) {
      iVar4 = 4;
      goto LAB_001ad2e4;
    }
    if (iVar4 < 0x8003) {
      if (0x8000 < iVar4) {
LAB_001ad270:
        iVar4 = 1;
        goto LAB_001ad2e4;
      }
      if (iVar4 == 0x8000) goto LAB_001ad298;
    }
    else if (0x8006 < iVar4) goto LAB_001ad270;
LAB_001ad2d8:
    iVar4 = -1;
  }
  else {
    if (iVar4 != 0x8702) {
      if (iVar4 < 0x8703) {
        if (iVar4 < 0x8413) {
          if (iVar4 < 0x8410) {
            if (iVar4 == 0x820d) goto LAB_001ad2e0;
            if (iVar4 < 0x820d) goto LAB_001ad280;
            uVar1 = iVar4 - 0x8301;
joined_r0x001ad1ac:
            if (2 < uVar1) goto LAB_001ad2d8;
          }
        }
        else if (iVar4 != 0x8418) {
          if (0x8418 < iVar4) {
            if (iVar4 != 0x8601) {
              if (iVar4 == 0x8701) goto LAB_001ad2a8;
              if (iVar4 != 0x8501) goto LAB_001ad2d8;
            }
            goto LAB_001ad2e0;
          }
          uVar1 = iVar4 - 0x8414;
          goto joined_r0x001ad1ac;
        }
LAB_001ad2a8:
        iVar4 = 6;
        goto LAB_001ad2e4;
      }
      if (0x8a02 < iVar4) {
        if (iVar4 < 0x8c04) {
          if (0x8c00 < iVar4) {
LAB_001ad2e0:
            iVar4 = 5;
            goto LAB_001ad2e4;
          }
          if (iVar4 == 0x8b01) goto LAB_001ad280;
        }
        else {
          if (iVar4 == 0x8d02) {
            iVar4 = 8;
            goto LAB_001ad2e4;
          }
          if ((iVar4 == 0x8e01) || (iVar4 == 0x8d01)) goto LAB_001ad2e0;
        }
        goto LAB_001ad2d8;
      }
      if (0x8a00 < iVar4) {
        iVar4 = 6;
        goto LAB_001ad2e4;
      }
      if (iVar4 != 0x8704) {
        if (iVar4 < 0x8704) goto LAB_001ad2a8;
        if (iVar4 == 0x8801) {
          iVar4 = 6;
          goto LAB_001ad2e4;
        }
        if (iVar4 != 0x8901) goto LAB_001ad2d8;
        goto LAB_001ad2e0;
      }
    }
LAB_001ad278:
    iVar4 = 3;
  }
LAB_001ad2e4:
  if (iVar4 == 2) {
    DAT_004cc6e0 = (undefined4 *)&CsrH5LeSyncMsg;
    DAT_004cc6d8 = 2;
  }
  else {
    DAT_004cc6e0 = &CsrAbcspLeSyncMsg;
  }
  return 1;
}

