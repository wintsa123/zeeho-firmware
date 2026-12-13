// 功能：功能未能确认；可见对 driver_get_module、onHciEvtBrcm 的调用。
// rea decompile_all
// name: driver_onHciEvt
// address: 0x10e3f8
// body: available
// range: 0x10e3f8-0x10f76f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void driver_onHciEvt(undefined8 param_1,undefined2 param_2)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  
  iVar3 = driver_get_module();
  if (iVar3 == 0x820b) {
LAB_0010e6a4:
    iVar3 = 3;
    goto LAB_0010e6f0;
  }
  if (iVar3 < 0x820c) {
    if (iVar3 == 0x80f1) goto LAB_0010e6b4;
    if (iVar3 < 0x80f2) {
      if (0x800a < iVar3) {
        if (iVar3 == 0x800f) goto LAB_0010e6ec;
        if (iVar3 < 0x8010) {
          if (0x800b < iVar3) goto LAB_0010e67c;
        }
        else if (iVar3 == 0x8010) goto LAB_0010e67c;
        goto LAB_0010e6e4;
      }
      if (0x8008 < iVar3) {
        iVar3 = 4;
        goto LAB_0010e6f0;
      }
      if (iVar3 < 0x8003) {
        if (0x8000 < iVar3) {
LAB_0010e67c:
          iVar3 = 1;
          goto LAB_0010e6f0;
        }
        if (iVar3 == 0x8000) goto LAB_0010e6a4;
      }
      else if (0x8006 < iVar3) goto LAB_0010e67c;
      goto LAB_0010e6e4;
    }
    if (iVar3 == 0x8203) goto LAB_0010e684;
    if (iVar3 < 0x8204) {
      if (iVar3 == 0x8103) {
        iVar3 = 8;
      }
      else {
        if (0x8103 < iVar3) {
          if (iVar3 == 0x8201) goto LAB_0010e69c;
          if (iVar3 == 0x8202) goto LAB_0010e68c;
          goto LAB_0010e6e4;
        }
        if (iVar3 == 0x8101) {
          iVar3 = 6;
        }
        else {
          if (iVar3 != 0x8102) goto LAB_0010e6e4;
          iVar3 = 7;
        }
      }
    }
    else if (iVar3 < 0x8208) {
      if ((iVar3 < 0x8206) && (iVar3 != 0x8204)) {
        if (iVar3 == 0x8205) goto LAB_0010e69c;
        goto LAB_0010e6e4;
      }
LAB_0010e68c:
      iVar3 = 2;
    }
    else {
      if (iVar3 != 0x8208) {
        if (iVar3 == 0x820a) goto LAB_0010e684;
        goto LAB_0010e6e4;
      }
LAB_0010e69c:
      iVar3 = 2;
    }
  }
  else if (iVar3 == 0x8702) {
LAB_0010e684:
    iVar3 = 3;
  }
  else if (iVar3 < 0x8703) {
    if (iVar3 < 0x8413) {
      if (iVar3 < 0x8410) {
        if (iVar3 == 0x820d) goto LAB_0010e6ec;
        if (iVar3 < 0x820d) goto LAB_0010e68c;
        uVar1 = iVar3 - 0x8301;
joined_r0x0010e5b8:
        if (2 < uVar1) {
LAB_0010e6e4:
          iVar3 = -1;
          goto LAB_0010e6f0;
        }
      }
    }
    else if (iVar3 != 0x8418) {
      if (0x8418 < iVar3) {
        if (iVar3 != 0x8601) {
          if (iVar3 == 0x8701) goto LAB_0010e6b4;
          if (iVar3 != 0x8501) goto LAB_0010e6e4;
        }
        goto LAB_0010e6ec;
      }
      uVar1 = iVar3 - 0x8414;
      goto joined_r0x0010e5b8;
    }
LAB_0010e6b4:
    iVar3 = 6;
  }
  else if (iVar3 < 0x8a03) {
    if (iVar3 < 0x8a01) {
      if (iVar3 == 0x8704) goto LAB_0010e684;
      if (iVar3 < 0x8704) goto LAB_0010e6b4;
      if (iVar3 != 0x8801) {
        if (iVar3 != 0x8901) goto LAB_0010e6e4;
        goto LAB_0010e6ec;
      }
      iVar3 = 6;
    }
    else {
      iVar3 = 6;
    }
  }
  else if (iVar3 < 0x8c04) {
    if (iVar3 < 0x8c01) {
      if (iVar3 == 0x8b01) goto LAB_0010e68c;
      goto LAB_0010e6e4;
    }
LAB_0010e6ec:
    iVar3 = 5;
  }
  else {
    if (iVar3 != 0x8d02) {
      if ((iVar3 == 0x8e01) || (iVar3 == 0x8d01)) goto LAB_0010e6ec;
      goto LAB_0010e6e4;
    }
    iVar3 = 8;
  }
LAB_0010e6f0:
  if (iVar3 == 8) {
    return;
  }
  iVar3 = driver_get_module();
  if (iVar3 == 0x8418) {
    onHciEvtBrcm(param_1,param_2);
    return;
  }
  iVar3 = driver_get_module();
  if (iVar3 == 0x8410) {
    onHciEvtBrcm(param_1,param_2);
    return;
  }
  iVar3 = driver_get_module();
  if (iVar3 == 0x8411) {
    onHciEvtBrcm(param_1,param_2);
    return;
  }
  iVar3 = driver_get_module();
  if (iVar3 == 0x8416) {
    onHciEvtBrcm(param_1,param_2);
    return;
  }
  iVar3 = driver_get_module();
  if (iVar3 == 0x8417) {
    onHciEvtBrcm(param_1,param_2);
    return;
  }
  iVar3 = driver_get_module();
  if (iVar3 == 0x8412) {
    onHciEvtBrcm(param_1,param_2);
    return;
  }
  iVar3 = driver_get_module();
  if (iVar3 == 0x8414) {
    onHciEvtBrcm(param_1,param_2);
    return;
  }
  iVar3 = driver_get_module();
  if (iVar3 == 0x8415) {
    onHciEvtBrcm(param_1,param_2);
    return;
  }
  iVar3 = driver_get_module();
  if (iVar3 == 0x8c01) {
    onHciEvtBrcm(param_1,param_2);
    return;
  }
  iVar3 = driver_get_module();
  if (iVar3 == 0x8c02) {
    onHciEvtBrcm(param_1,param_2);
    return;
  }
  iVar3 = driver_get_module();
  if (iVar3 == 0x8c03) {
    onHciEvtBrcm(param_1,param_2);
    return;
  }
  iVar3 = driver_get_module();
  if (iVar3 == 0x8d01) {
    onHciEvtBrcm(param_1,param_2);
    return;
  }
  iVar3 = driver_get_module();
  if (iVar3 == 0x8d02) {
    onHciEvtBrcm(param_1,param_2);
    return;
  }
  iVar3 = driver_get_module();
  if (iVar3 == 0x8e01) {
    onHciEvtALTOBeam(param_1,param_2);
    return;
  }
  iVar3 = driver_get_module();
  if (iVar3 == 0x8801) {
    driver_onHciEvtBtVendor(param_1,param_2);
    return;
  }
  iVar3 = driver_get_module();
  if (iVar3 == 0x820b) {
LAB_0010eb70:
    iVar3 = 3;
    goto LAB_0010ebbc;
  }
  if (iVar3 < 0x820c) {
    if (iVar3 == 0x80f1) goto LAB_0010eb80;
    if (iVar3 < 0x80f2) {
      if (0x800a < iVar3) {
        if (iVar3 == 0x800f) goto LAB_0010ebb8;
        if (iVar3 < 0x8010) {
          if (0x800b < iVar3) goto LAB_0010eb48;
        }
        else if (iVar3 == 0x8010) goto LAB_0010eb48;
        goto LAB_0010ebb0;
      }
      if (0x8008 < iVar3) {
        iVar3 = 4;
        goto LAB_0010ebbc;
      }
      if (iVar3 < 0x8003) {
        if (0x8000 < iVar3) {
LAB_0010eb48:
          iVar3 = 1;
          goto LAB_0010ebbc;
        }
        if (iVar3 == 0x8000) goto LAB_0010eb70;
      }
      else if (0x8006 < iVar3) goto LAB_0010eb48;
      goto LAB_0010ebb0;
    }
    if (iVar3 == 0x8203) goto LAB_0010eb50;
    if (iVar3 < 0x8204) {
      if (iVar3 == 0x8103) {
        iVar3 = 8;
      }
      else {
        if (0x8103 < iVar3) {
          if (iVar3 == 0x8201) goto LAB_0010eb68;
          if (iVar3 == 0x8202) goto LAB_0010eb58;
          goto LAB_0010ebb0;
        }
        if (iVar3 == 0x8101) {
          iVar3 = 6;
        }
        else {
          if (iVar3 != 0x8102) goto LAB_0010ebb0;
          iVar3 = 7;
        }
      }
    }
    else if (iVar3 < 0x8208) {
      if ((iVar3 < 0x8206) && (iVar3 != 0x8204)) {
        if (iVar3 == 0x8205) goto LAB_0010eb68;
        goto LAB_0010ebb0;
      }
LAB_0010eb58:
      iVar3 = 2;
    }
    else {
      if (iVar3 != 0x8208) {
        if (iVar3 == 0x820a) goto LAB_0010eb50;
        goto LAB_0010ebb0;
      }
LAB_0010eb68:
      iVar3 = 2;
    }
  }
  else if (iVar3 == 0x8702) {
LAB_0010eb50:
    iVar3 = 3;
  }
  else if (iVar3 < 0x8703) {
    if (iVar3 < 0x8413) {
      if (iVar3 < 0x8410) {
        if (iVar3 == 0x820d) goto LAB_0010ebb8;
        if (iVar3 < 0x820d) goto LAB_0010eb58;
        uVar1 = iVar3 - 0x8301;
joined_r0x0010ea84:
        if (2 < uVar1) {
LAB_0010ebb0:
          iVar3 = -1;
          goto LAB_0010ebbc;
        }
      }
    }
    else if (iVar3 != 0x8418) {
      if (0x8418 < iVar3) {
        if (iVar3 != 0x8601) {
          if (iVar3 == 0x8701) goto LAB_0010eb80;
          if (iVar3 != 0x8501) goto LAB_0010ebb0;
        }
        goto LAB_0010ebb8;
      }
      uVar1 = iVar3 - 0x8414;
      goto joined_r0x0010ea84;
    }
LAB_0010eb80:
    iVar3 = 6;
  }
  else if (iVar3 < 0x8a03) {
    if (iVar3 < 0x8a01) {
      if (iVar3 == 0x8704) goto LAB_0010eb50;
      if (iVar3 < 0x8704) goto LAB_0010eb80;
      if (iVar3 != 0x8801) {
        if (iVar3 != 0x8901) goto LAB_0010ebb0;
        goto LAB_0010ebb8;
      }
      iVar3 = 6;
    }
    else {
      iVar3 = 6;
    }
  }
  else if (iVar3 < 0x8c04) {
    if (iVar3 < 0x8c01) {
      if (iVar3 == 0x8b01) goto LAB_0010eb58;
      goto LAB_0010ebb0;
    }
LAB_0010ebb8:
    iVar3 = 5;
  }
  else {
    if (iVar3 != 0x8d02) {
      if ((iVar3 == 0x8e01) || (iVar3 == 0x8d01)) goto LAB_0010ebb8;
      goto LAB_0010ebb0;
    }
    iVar3 = 8;
  }
LAB_0010ebbc:
  if (iVar3 == 6) {
    driver_onHciEvtBtVendor(param_1,param_2);
    return;
  }
  iVar3 = driver_get_module();
  if (iVar3 == 0x820b) {
LAB_0010ee6c:
    iVar3 = 3;
    goto LAB_0010eeb8;
  }
  if (iVar3 < 0x820c) {
    if (iVar3 == 0x80f1) goto LAB_0010ee7c;
    if (iVar3 < 0x80f2) {
      if (0x800a < iVar3) {
        if (iVar3 == 0x800f) goto LAB_0010eeb4;
        if (iVar3 < 0x8010) {
          if (0x800b < iVar3) goto LAB_0010ee44;
        }
        else if (iVar3 == 0x8010) goto LAB_0010ee44;
        goto LAB_0010eeac;
      }
      if (0x8008 < iVar3) {
        iVar3 = 4;
        goto LAB_0010eeb8;
      }
      if (iVar3 < 0x8003) {
        if (0x8000 < iVar3) {
LAB_0010ee44:
          iVar3 = 1;
          goto LAB_0010eeb8;
        }
        if (iVar3 == 0x8000) goto LAB_0010ee6c;
      }
      else if (0x8006 < iVar3) goto LAB_0010ee44;
      goto LAB_0010eeac;
    }
    if (iVar3 == 0x8203) goto LAB_0010ee4c;
    if (iVar3 < 0x8204) {
      if (iVar3 == 0x8103) {
        iVar3 = 8;
      }
      else {
        if (0x8103 < iVar3) {
          if (iVar3 == 0x8201) goto LAB_0010ee64;
          if (iVar3 == 0x8202) goto LAB_0010ee54;
          goto LAB_0010eeac;
        }
        if (iVar3 == 0x8101) {
          iVar3 = 6;
        }
        else {
          if (iVar3 != 0x8102) goto LAB_0010eeac;
          iVar3 = 7;
        }
      }
    }
    else if (iVar3 < 0x8208) {
      if ((iVar3 < 0x8206) && (iVar3 != 0x8204)) {
        if (iVar3 == 0x8205) goto LAB_0010ee64;
        goto LAB_0010eeac;
      }
LAB_0010ee54:
      iVar3 = 2;
    }
    else {
      if (iVar3 != 0x8208) {
        if (iVar3 == 0x820a) goto LAB_0010ee4c;
        goto LAB_0010eeac;
      }
LAB_0010ee64:
      iVar3 = 2;
    }
  }
  else if (iVar3 == 0x8702) {
LAB_0010ee4c:
    iVar3 = 3;
  }
  else if (iVar3 < 0x8703) {
    if (iVar3 < 0x8413) {
      if (iVar3 < 0x8410) {
        if (iVar3 == 0x820d) goto LAB_0010eeb4;
        if (iVar3 < 0x820d) goto LAB_0010ee54;
        uVar1 = iVar3 - 0x8301;
joined_r0x0010ed80:
        if (2 < uVar1) {
LAB_0010eeac:
          iVar3 = -1;
          goto LAB_0010eeb8;
        }
      }
    }
    else if (iVar3 != 0x8418) {
      if (0x8418 < iVar3) {
        if (iVar3 != 0x8601) {
          if (iVar3 == 0x8701) goto LAB_0010ee7c;
          if (iVar3 != 0x8501) goto LAB_0010eeac;
        }
        goto LAB_0010eeb4;
      }
      uVar1 = iVar3 - 0x8414;
      goto joined_r0x0010ed80;
    }
LAB_0010ee7c:
    iVar3 = 6;
  }
  else if (iVar3 < 0x8a03) {
    if (iVar3 < 0x8a01) {
      if (iVar3 == 0x8704) goto LAB_0010ee4c;
      if (iVar3 < 0x8704) goto LAB_0010ee7c;
      if (iVar3 != 0x8801) {
        if (iVar3 != 0x8901) goto LAB_0010eeac;
        goto LAB_0010eeb4;
      }
      iVar3 = 6;
    }
    else {
      iVar3 = 6;
    }
  }
  else if (iVar3 < 0x8c04) {
    if (iVar3 < 0x8c01) {
      if (iVar3 == 0x8b01) goto LAB_0010ee54;
      goto LAB_0010eeac;
    }
LAB_0010eeb4:
    iVar3 = 5;
  }
  else {
    if (iVar3 != 0x8d02) {
      if ((iVar3 == 0x8e01) || (iVar3 == 0x8d01)) goto LAB_0010eeb4;
      goto LAB_0010eeac;
    }
    iVar3 = 8;
  }
LAB_0010eeb8:
  if (iVar3 == 7) {
    return;
  }
  iVar3 = driver_get_module();
  if (iVar3 == 0x8301) {
    onHciEvtQcom(param_1,param_2);
    return;
  }
  iVar3 = driver_get_module();
  if (iVar3 == 0x8302) {
    onHciEvtQcom(param_1,param_2);
    return;
  }
  iVar3 = driver_get_module();
  if (iVar3 == 0x8303) {
    onHciEvtQcom(param_1,param_2);
    return;
  }
  iVar3 = driver_get_module();
  if (((iVar3 == 0x8208) || (iVar3 == 0x820d)) || (iVar3 == 0x8201)) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  if (bVar2) {
    onHciEvtRtlV2(param_1,param_2);
    return;
  }
  iVar3 = driver_get_module();
  if (iVar3 < 0x8413) {
    if (iVar3 < 0x8410) {
      if (iVar3 == 0x800f) {
LAB_0010f158:
        iVar3 = 2;
      }
      else if (iVar3 < 0x8010) {
        if (iVar3 < 0x800b) {
          if (iVar3 < 0x8009) {
            if (0x7fff < iVar3) {
              if (iVar3 < 0x8003) {
LAB_0010f150:
                iVar3 = 1;
                goto LAB_0010f1ec;
              }
              if (0x8006 < iVar3) goto LAB_0010f158;
            }
LAB_0010f1e0:
            iVar3 = 0;
          }
          else {
            iVar3 = 4;
          }
        }
        else if (iVar3 == 0x800d) {
          iVar3 = 2;
        }
        else {
          if (iVar3 < 0x800e) {
            if (iVar3 == 0x800c) goto LAB_0010f150;
            goto LAB_0010f1e0;
          }
LAB_0010f170:
          iVar3 = 2;
        }
      }
      else {
        if (0x8208 < iVar3) {
          if (0x8209 < iVar3) {
            if (iVar3 < 0x820e) goto LAB_0010f1e8;
            if (iVar3 - 0x8301U < 3) {
              iVar3 = 6;
              goto LAB_0010f1ec;
            }
          }
          goto LAB_0010f1e0;
        }
        if (iVar3 < 0x8201) {
          if (iVar3 == 0x80f1) {
            iVar3 = 7;
          }
          else {
            if (iVar3 != 0x8102) {
              if (iVar3 == 0x8010) goto LAB_0010f170;
              goto LAB_0010f1e0;
            }
            iVar3 = 8;
          }
        }
        else {
LAB_0010f1e8:
          iVar3 = 3;
        }
      }
    }
    else {
LAB_0010f178:
      iVar3 = 5;
    }
  }
  else if (iVar3 == 0x8801) {
    iVar3 = 0xb;
  }
  else {
    if (iVar3 < 0x8802) {
      if (iVar3 == 0x8418) goto LAB_0010f178;
      if (iVar3 < 0x8419) {
        if (0x8413 < iVar3) {
          if (iVar3 < 0x8416) {
            iVar3 = 5;
            goto LAB_0010f1ec;
          }
          if (iVar3 == 0x8416) goto LAB_0010f178;
        }
      }
      else {
        if (iVar3 == 0x8601) {
          iVar3 = 9;
          goto LAB_0010f1ec;
        }
        if (iVar3 < 0x8602) {
          if (iVar3 == 0x8501) goto LAB_0010f150;
        }
        else if (iVar3 - 0x8701U < 4) {
          iVar3 = 10;
          goto LAB_0010f1ec;
        }
      }
      goto LAB_0010f1e0;
    }
    if (0x8c03 < iVar3) {
      if (0x8d00 < iVar3) {
        if (iVar3 < 0x8d03) goto LAB_0010f1d0;
        if (iVar3 == 0x8e01) {
          iVar3 = 0xf;
          goto LAB_0010f1ec;
        }
      }
      goto LAB_0010f1e0;
    }
    if (iVar3 < 0x8c01) {
      if (iVar3 < 0x8a03) {
        if (iVar3 < 0x8a01) {
          if (iVar3 != 0x8901) goto LAB_0010f1e0;
          iVar3 = 0xc;
        }
        else {
          iVar3 = 0xd;
        }
      }
      else {
        if (iVar3 != 0x8b01) goto LAB_0010f1e0;
        iVar3 = 0xe;
      }
    }
    else {
LAB_0010f1d0:
      iVar3 = 5;
    }
  }
LAB_0010f1ec:
  if (iVar3 == 3) {
    onHciEvtRtl(param_1,param_2);
    return;
  }
  iVar3 = driver_get_module();
  if (iVar3 < 0x8413) {
    if (iVar3 < 0x8410) {
      if (iVar3 == 0x800f) {
LAB_0010f3f4:
        iVar3 = 2;
      }
      else if (iVar3 < 0x8010) {
        if (iVar3 < 0x800b) {
          if (iVar3 < 0x8009) {
            if (0x7fff < iVar3) {
              if (iVar3 < 0x8003) {
LAB_0010f3ec:
                iVar3 = 1;
                goto LAB_0010f488;
              }
              if (0x8006 < iVar3) goto LAB_0010f3f4;
            }
LAB_0010f47c:
            iVar3 = 0;
          }
          else {
            iVar3 = 4;
          }
        }
        else if (iVar3 == 0x800d) {
          iVar3 = 2;
        }
        else {
          if (iVar3 < 0x800e) {
            if (iVar3 == 0x800c) goto LAB_0010f3ec;
            goto LAB_0010f47c;
          }
LAB_0010f40c:
          iVar3 = 2;
        }
      }
      else {
        if (0x8208 < iVar3) {
          if (0x8209 < iVar3) {
            if (iVar3 < 0x820e) goto LAB_0010f484;
            if (iVar3 - 0x8301U < 3) {
              iVar3 = 6;
              goto LAB_0010f488;
            }
          }
          goto LAB_0010f47c;
        }
        if (iVar3 < 0x8201) {
          if (iVar3 == 0x80f1) {
            iVar3 = 7;
          }
          else {
            if (iVar3 != 0x8102) {
              if (iVar3 == 0x8010) goto LAB_0010f40c;
              goto LAB_0010f47c;
            }
            iVar3 = 8;
          }
        }
        else {
LAB_0010f484:
          iVar3 = 3;
        }
      }
    }
    else {
LAB_0010f414:
      iVar3 = 5;
    }
  }
  else if (iVar3 == 0x8801) {
    iVar3 = 0xb;
  }
  else {
    if (iVar3 < 0x8802) {
      if (iVar3 == 0x8418) goto LAB_0010f414;
      if (iVar3 < 0x8419) {
        if (0x8413 < iVar3) {
          if (iVar3 < 0x8416) {
            iVar3 = 5;
            goto LAB_0010f488;
          }
          if (iVar3 == 0x8416) goto LAB_0010f414;
        }
      }
      else {
        if (iVar3 == 0x8601) {
          iVar3 = 9;
          goto LAB_0010f488;
        }
        if (iVar3 < 0x8602) {
          if (iVar3 == 0x8501) goto LAB_0010f3ec;
        }
        else if (iVar3 - 0x8701U < 4) {
          iVar3 = 10;
          goto LAB_0010f488;
        }
      }
      goto LAB_0010f47c;
    }
    if (0x8c03 < iVar3) {
      if (0x8d00 < iVar3) {
        if (iVar3 < 0x8d03) goto LAB_0010f46c;
        if (iVar3 == 0x8e01) {
          iVar3 = 0xf;
          goto LAB_0010f488;
        }
      }
      goto LAB_0010f47c;
    }
    if (iVar3 < 0x8c01) {
      if (iVar3 < 0x8a03) {
        if (iVar3 < 0x8a01) {
          if (iVar3 != 0x8901) goto LAB_0010f47c;
          iVar3 = 0xc;
        }
        else {
          iVar3 = 0xd;
        }
      }
      else {
        if (iVar3 != 0x8b01) goto LAB_0010f47c;
        iVar3 = 0xe;
      }
    }
    else {
LAB_0010f46c:
      iVar3 = 5;
    }
  }
LAB_0010f488:
  if (iVar3 == 10) {
    onHciEvtAic8800(param_1,param_2);
    return;
  }
  iVar3 = driver_get_module();
  if (iVar3 < 0x8413) {
    if (0x840f < iVar3) {
LAB_0010f6b0:
      iVar3 = 5;
      goto LAB_0010f724;
    }
    if (iVar3 == 0x800f) {
LAB_0010f690:
      iVar3 = 2;
      goto LAB_0010f724;
    }
    if (iVar3 < 0x8010) {
      if (iVar3 < 0x800b) {
        if (0x8008 < iVar3) {
          iVar3 = 4;
          goto LAB_0010f724;
        }
        if (0x7fff < iVar3) {
          if (iVar3 < 0x8003) {
LAB_0010f688:
            iVar3 = 1;
            goto LAB_0010f724;
          }
          if (0x8006 < iVar3) goto LAB_0010f690;
        }
      }
      else {
        if (iVar3 == 0x800d) {
          iVar3 = 2;
          goto LAB_0010f724;
        }
        if (0x800d < iVar3) {
LAB_0010f6a8:
          iVar3 = 2;
          goto LAB_0010f724;
        }
        if (iVar3 == 0x800c) goto LAB_0010f688;
      }
    }
    else if (iVar3 < 0x8209) {
      if (0x8200 < iVar3) {
LAB_0010f720:
        iVar3 = 3;
        goto LAB_0010f724;
      }
      if (iVar3 == 0x80f1) {
        iVar3 = 7;
        goto LAB_0010f724;
      }
      if (iVar3 == 0x8102) {
        iVar3 = 8;
        goto LAB_0010f724;
      }
      if (iVar3 == 0x8010) goto LAB_0010f6a8;
    }
    else if (0x8209 < iVar3) {
      if (iVar3 < 0x820e) goto LAB_0010f720;
      if (iVar3 - 0x8301U < 3) {
        iVar3 = 6;
        goto LAB_0010f724;
      }
    }
  }
  else {
    if (iVar3 == 0x8801) {
      iVar3 = 0xb;
      goto LAB_0010f724;
    }
    if (iVar3 < 0x8802) {
      if (iVar3 == 0x8418) goto LAB_0010f6b0;
      if (iVar3 < 0x8419) {
        if (0x8413 < iVar3) {
          if (iVar3 < 0x8416) {
            iVar3 = 5;
            goto LAB_0010f724;
          }
          if (iVar3 == 0x8416) goto LAB_0010f6b0;
        }
      }
      else {
        if (iVar3 == 0x8601) {
          iVar3 = 9;
          goto LAB_0010f724;
        }
        if (iVar3 < 0x8602) {
          if (iVar3 == 0x8501) goto LAB_0010f688;
        }
        else if (iVar3 - 0x8701U < 4) {
          iVar3 = 10;
          goto LAB_0010f724;
        }
      }
    }
    else if (iVar3 < 0x8c04) {
      if (0x8c00 < iVar3) {
LAB_0010f708:
        iVar3 = 5;
        goto LAB_0010f724;
      }
      if (iVar3 < 0x8a03) {
        if (0x8a00 < iVar3) {
          iVar3 = 0xd;
          goto LAB_0010f724;
        }
        if (iVar3 == 0x8901) {
          iVar3 = 0xc;
          goto LAB_0010f724;
        }
      }
      else if (iVar3 == 0x8b01) {
        iVar3 = 0xe;
        goto LAB_0010f724;
      }
    }
    else if (0x8d00 < iVar3) {
      if (iVar3 < 0x8d03) goto LAB_0010f708;
      if (iVar3 == 0x8e01) {
        iVar3 = 0xf;
        goto LAB_0010f724;
      }
    }
  }
  iVar3 = 0;
LAB_0010f724:
  if (iVar3 == 9) {
    onHciEvtnxp(param_1,param_2);
  }
  else {
    iVar3 = FUN_0010e0dc();
    if ((iVar3 == 2) && (iVar3 = driver_get_module(), iVar3 == 0x8b01)) {
      onHciEvtFreqChip(param_1,param_2);
    }
  }
  return;
}

