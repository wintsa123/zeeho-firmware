// 功能：功能未能确认；可见对 driver_get_module、CsrAbcspMsgSend 的调用。
// rea decompile_all
// name: FUN_001ac5c0
// address: 0x1ac5c0
// body: available
// range: 0x1ac5c0-0x1ac8ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ac5c0(long param_1)

{
  uint uVar1;
  int iVar2;
  long local_18;
  int local_10;
  
  local_10 = *(byte *)(param_1 + 2) + 3;
  local_18 = param_1;
  iVar2 = driver_get_module();
  if (iVar2 == 0x820b) {
LAB_001ac870:
    iVar2 = 3;
    goto LAB_001ac8bc;
  }
  if (iVar2 < 0x820c) {
    if (iVar2 == 0x80f1) goto LAB_001ac880;
    if (0x80f1 < iVar2) {
      if (iVar2 == 0x8203) goto LAB_001ac850;
      if (iVar2 < 0x8204) {
        if (iVar2 == 0x8103) {
          iVar2 = 8;
          goto LAB_001ac8bc;
        }
        if (iVar2 < 0x8104) {
          if (iVar2 == 0x8101) {
            iVar2 = 6;
            goto LAB_001ac8bc;
          }
          if (iVar2 == 0x8102) {
            iVar2 = 7;
            goto LAB_001ac8bc;
          }
        }
        else {
          if (iVar2 == 0x8201) goto LAB_001ac868;
          if (iVar2 == 0x8202) goto LAB_001ac858;
        }
      }
      else if (iVar2 < 0x8208) {
        if ((0x8205 < iVar2) || (iVar2 == 0x8204)) {
LAB_001ac858:
          iVar2 = 2;
          goto LAB_001ac8bc;
        }
        if (iVar2 == 0x8205) goto LAB_001ac868;
      }
      else {
        if (iVar2 == 0x8208) {
LAB_001ac868:
          iVar2 = 2;
          goto LAB_001ac8bc;
        }
        if (iVar2 == 0x820a) goto LAB_001ac850;
      }
      goto LAB_001ac8b0;
    }
    if (0x800a < iVar2) {
      if (iVar2 == 0x800f) goto LAB_001ac8b8;
      if (iVar2 < 0x8010) {
        if (0x800b < iVar2) goto LAB_001ac848;
      }
      else if (iVar2 == 0x8010) goto LAB_001ac848;
      goto LAB_001ac8b0;
    }
    if (0x8008 < iVar2) {
      iVar2 = 4;
      goto LAB_001ac8bc;
    }
    if (iVar2 < 0x8003) {
      if (0x8000 < iVar2) {
LAB_001ac848:
        iVar2 = 1;
        goto LAB_001ac8bc;
      }
      if (iVar2 == 0x8000) goto LAB_001ac870;
    }
    else if (0x8006 < iVar2) goto LAB_001ac848;
LAB_001ac8b0:
    iVar2 = -1;
  }
  else {
    if (iVar2 == 0x8702) {
LAB_001ac850:
      iVar2 = 3;
      goto LAB_001ac8bc;
    }
    if (0x8702 < iVar2) {
      if (iVar2 < 0x8a03) {
        if (0x8a00 < iVar2) {
          iVar2 = 6;
          goto LAB_001ac8bc;
        }
        if (iVar2 == 0x8704) goto LAB_001ac850;
        if (iVar2 < 0x8704) goto LAB_001ac880;
        if (iVar2 == 0x8801) {
          iVar2 = 6;
          goto LAB_001ac8bc;
        }
        if (iVar2 != 0x8901) goto LAB_001ac8b0;
      }
      else if (iVar2 < 0x8c04) {
        if (iVar2 < 0x8c01) {
          if (iVar2 == 0x8b01) goto LAB_001ac858;
          goto LAB_001ac8b0;
        }
      }
      else {
        if (iVar2 == 0x8d02) {
          iVar2 = 8;
          goto LAB_001ac8bc;
        }
        if ((iVar2 != 0x8e01) && (iVar2 != 0x8d01)) goto LAB_001ac8b0;
      }
LAB_001ac8b8:
      iVar2 = 5;
      goto LAB_001ac8bc;
    }
    if (iVar2 < 0x8413) {
      if (iVar2 < 0x8410) {
        if (iVar2 == 0x820d) goto LAB_001ac8b8;
        if (iVar2 < 0x820d) goto LAB_001ac858;
        uVar1 = iVar2 - 0x8301;
joined_r0x001ac784:
        if (2 < uVar1) goto LAB_001ac8b0;
      }
    }
    else if (iVar2 != 0x8418) {
      if (0x8418 < iVar2) {
        if (iVar2 != 0x8601) {
          if (iVar2 == 0x8701) goto LAB_001ac880;
          if (iVar2 != 0x8501) goto LAB_001ac8b0;
        }
        goto LAB_001ac8b8;
      }
      uVar1 = iVar2 - 0x8414;
      goto joined_r0x001ac784;
    }
LAB_001ac880:
    iVar2 = 6;
  }
LAB_001ac8bc:
  if (iVar2 == 2) {
    CsrAbcspMsgSend(&local_18,3,0);
  }
  else {
    CsrAbcspMsgSend(&local_18,7,0);
  }
  return;
}

