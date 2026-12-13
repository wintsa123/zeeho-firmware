// 功能：功能未能确认；可见对 driver_get_module、CsrAbcspBcspLeMsgPut 的调用。
// rea decompile_all
// name: FUN_001a9a34
// address: 0x1a9a34
// body: available
// range: 0x1a9a34-0x1a9d9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_001a9a34(char param_1,char param_2,undefined4 param_3,undefined8 param_4)

{
  uint uVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  
  iVar4 = driver_get_module();
  if (iVar4 == 0x820b) {
LAB_001a9cec:
    iVar4 = 3;
    goto LAB_001a9d38;
  }
  if (iVar4 < 0x820c) {
    if (iVar4 == 0x80f1) goto LAB_001a9cfc;
    if (0x80f1 < iVar4) {
      if (iVar4 == 0x8203) goto LAB_001a9ccc;
      if (iVar4 < 0x8204) {
        if (iVar4 == 0x8103) {
          iVar4 = 8;
          goto LAB_001a9d38;
        }
        if (iVar4 < 0x8104) {
          if (iVar4 == 0x8101) {
            iVar4 = 6;
            goto LAB_001a9d38;
          }
          if (iVar4 == 0x8102) {
            iVar4 = 7;
            goto LAB_001a9d38;
          }
        }
        else {
          if (iVar4 == 0x8201) goto LAB_001a9ce4;
          if (iVar4 == 0x8202) goto LAB_001a9cd4;
        }
      }
      else if (iVar4 < 0x8208) {
        if ((0x8205 < iVar4) || (iVar4 == 0x8204)) {
LAB_001a9cd4:
          iVar4 = 2;
          goto LAB_001a9d38;
        }
        if (iVar4 == 0x8205) goto LAB_001a9ce4;
      }
      else {
        if (iVar4 == 0x8208) {
LAB_001a9ce4:
          iVar4 = 2;
          goto LAB_001a9d38;
        }
        if (iVar4 == 0x820a) goto LAB_001a9ccc;
      }
      goto LAB_001a9d2c;
    }
    if (0x800a < iVar4) {
      if (iVar4 == 0x800f) goto LAB_001a9d34;
      if (iVar4 < 0x8010) {
        if (0x800b < iVar4) goto LAB_001a9cc4;
      }
      else if (iVar4 == 0x8010) goto LAB_001a9cc4;
      goto LAB_001a9d2c;
    }
    if (0x8008 < iVar4) {
      iVar4 = 4;
      goto LAB_001a9d38;
    }
    if (iVar4 < 0x8003) {
      if (0x8000 < iVar4) {
LAB_001a9cc4:
        iVar4 = 1;
        goto LAB_001a9d38;
      }
      if (iVar4 == 0x8000) goto LAB_001a9cec;
    }
    else if (0x8006 < iVar4) goto LAB_001a9cc4;
LAB_001a9d2c:
    iVar4 = -1;
  }
  else {
    if (iVar4 == 0x8702) {
LAB_001a9ccc:
      iVar4 = 3;
      goto LAB_001a9d38;
    }
    if (0x8702 < iVar4) {
      if (iVar4 < 0x8a03) {
        if (0x8a00 < iVar4) {
          iVar4 = 6;
          goto LAB_001a9d38;
        }
        if (iVar4 == 0x8704) goto LAB_001a9ccc;
        if (iVar4 < 0x8704) goto LAB_001a9cfc;
        if (iVar4 == 0x8801) {
          iVar4 = 6;
          goto LAB_001a9d38;
        }
        if (iVar4 != 0x8901) goto LAB_001a9d2c;
      }
      else if (iVar4 < 0x8c04) {
        if (iVar4 < 0x8c01) {
          if (iVar4 == 0x8b01) goto LAB_001a9cd4;
          goto LAB_001a9d2c;
        }
      }
      else {
        if (iVar4 == 0x8d02) {
          iVar4 = 8;
          goto LAB_001a9d38;
        }
        if ((iVar4 != 0x8e01) && (iVar4 != 0x8d01)) goto LAB_001a9d2c;
      }
LAB_001a9d34:
      iVar4 = 5;
      goto LAB_001a9d38;
    }
    if (iVar4 < 0x8413) {
      if (iVar4 < 0x8410) {
        if (iVar4 == 0x820d) goto LAB_001a9d34;
        if (iVar4 < 0x820d) goto LAB_001a9cd4;
        uVar1 = iVar4 - 0x8301;
joined_r0x001a9c00:
        if (2 < uVar1) goto LAB_001a9d2c;
      }
    }
    else if (iVar4 != 0x8418) {
      if (0x8418 < iVar4) {
        if (iVar4 != 0x8601) {
          if (iVar4 == 0x8701) goto LAB_001a9cfc;
          if (iVar4 != 0x8501) goto LAB_001a9d2c;
        }
        goto LAB_001a9d34;
      }
      uVar1 = iVar4 - 0x8414;
      goto joined_r0x001a9c00;
    }
LAB_001a9cfc:
    iVar4 = 6;
  }
LAB_001a9d38:
  if (iVar4 == 2) {
    cVar2 = '\x0f';
  }
  else {
    cVar2 = '\x01';
  }
  if (cVar2 == param_1 && param_2 == '\0') {
    uVar3 = CsrAbcspBcspLeMsgPut(param_4,param_3);
  }
  else {
    uVar3 = FUN_001a9538(param_1,param_2,param_3,param_4);
  }
  return uVar3;
}

