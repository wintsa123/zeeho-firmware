// 功能：功能未能确认；可见对 driver_get_module 的调用。
// rea decompile_all
// name: FUN_001af3e4
// address: 0x1af3e4
// body: available
// range: 0x1af3e4-0x1af8ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001af3e4(char *param_1,ushort param_2)

{
  ulong uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  undefined1 uVar5;
  ushort uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  
  iVar7 = FUN_001af384();
  uVar4 = DAT_004cc89c;
  uVar1 = (ulong)DAT_004cc89c;
  pcVar10 = &DAT_004cc8a4 + uVar1;
  iVar8 = iVar7;
  if (DAT_004cc898 == '\0') {
    uVar6 = 0;
    goto LAB_001af864;
  }
  if (iVar7 == 0) {
    uVar6 = 0;
    goto LAB_001af864;
  }
  iVar8 = driver_get_module();
  if (iVar8 == 0x820b) {
LAB_001af6c8:
    iVar8 = 3;
    goto LAB_001af714;
  }
  if (iVar8 < 0x820c) {
    if (iVar8 == 0x80f1) goto LAB_001af6d8;
    if (iVar8 < 0x80f2) {
      if (0x800a < iVar8) {
        if (iVar8 == 0x800f) goto LAB_001af710;
        if (iVar8 < 0x8010) {
          if (0x800b < iVar8) goto LAB_001af6a0;
        }
        else if (iVar8 == 0x8010) goto LAB_001af6a0;
        goto LAB_001af708;
      }
      if (0x8008 < iVar8) {
        iVar8 = 4;
        goto LAB_001af714;
      }
      if (iVar8 < 0x8003) {
        if (0x8000 < iVar8) {
LAB_001af6a0:
          iVar8 = 1;
          goto LAB_001af714;
        }
        if (iVar8 == 0x8000) goto LAB_001af6c8;
      }
      else if (0x8006 < iVar8) goto LAB_001af6a0;
      goto LAB_001af708;
    }
    if (iVar8 == 0x8203) goto LAB_001af6a8;
    if (iVar8 < 0x8204) {
      if (iVar8 == 0x8103) {
        iVar8 = 8;
      }
      else {
        if (0x8103 < iVar8) {
          if (iVar8 == 0x8201) goto LAB_001af6c0;
          if (iVar8 == 0x8202) goto LAB_001af6b0;
          goto LAB_001af708;
        }
        if (iVar8 == 0x8101) {
          iVar8 = 6;
        }
        else {
          if (iVar8 != 0x8102) goto LAB_001af708;
          iVar8 = 7;
        }
      }
    }
    else if (iVar8 < 0x8208) {
      if ((iVar8 < 0x8206) && (iVar8 != 0x8204)) {
        if (iVar8 == 0x8205) goto LAB_001af6c0;
        goto LAB_001af708;
      }
LAB_001af6b0:
      iVar8 = 2;
    }
    else {
      if (iVar8 != 0x8208) {
        if (iVar8 == 0x820a) goto LAB_001af6a8;
        goto LAB_001af708;
      }
LAB_001af6c0:
      iVar8 = 2;
    }
  }
  else if (iVar8 == 0x8702) {
LAB_001af6a8:
    iVar8 = 3;
  }
  else if (iVar8 < 0x8703) {
    if (iVar8 < 0x8413) {
      if (iVar8 < 0x8410) {
        if (iVar8 == 0x820d) goto LAB_001af710;
        if (iVar8 < 0x820d) goto LAB_001af6b0;
        uVar3 = iVar8 - 0x8301;
joined_r0x001af5dc:
        if (2 < uVar3) {
LAB_001af708:
          iVar8 = -1;
          goto LAB_001af714;
        }
      }
    }
    else if (iVar8 != 0x8418) {
      if (0x8418 < iVar8) {
        if (iVar8 != 0x8601) {
          if (iVar8 == 0x8701) goto LAB_001af6d8;
          if (iVar8 != 0x8501) goto LAB_001af708;
        }
        goto LAB_001af710;
      }
      uVar3 = iVar8 - 0x8414;
      goto joined_r0x001af5dc;
    }
LAB_001af6d8:
    iVar8 = 6;
  }
  else if (iVar8 < 0x8a03) {
    if (iVar8 < 0x8a01) {
      if (iVar8 == 0x8704) goto LAB_001af6a8;
      if (iVar8 < 0x8704) goto LAB_001af6d8;
      if (iVar8 != 0x8801) {
        if (iVar8 != 0x8901) goto LAB_001af708;
        goto LAB_001af710;
      }
      iVar8 = 6;
    }
    else {
      iVar8 = 6;
    }
  }
  else if (iVar8 < 0x8c04) {
    if (iVar8 < 0x8c01) {
      if (iVar8 == 0x8b01) goto LAB_001af6b0;
      goto LAB_001af708;
    }
LAB_001af710:
    iVar8 = 5;
  }
  else {
    if (iVar8 != 0x8d02) {
      if ((iVar8 == 0x8e01) || (iVar8 == 0x8d01)) goto LAB_001af710;
      goto LAB_001af708;
    }
    iVar8 = 8;
  }
LAB_001af714:
  if (iVar8 == 2) {
    if (*param_1 == -0x40) {
      (&DAT_004cc8a4)[uVar4] = 0xdc;
      pcVar10 = &DAT_004cc8a5 + uVar1;
    }
    else if (*param_1 == -0x25) {
      (&DAT_004cc8a4)[uVar4] = 0xdd;
      pcVar10 = &DAT_004cc8a5 + uVar1;
    }
  }
  else {
    pcVar10 = &DAT_004cc8a5 + uVar1;
    if (*param_1 == -0x40) {
      uVar5 = 0xdc;
    }
    else {
      uVar5 = 0xdd;
    }
    (&DAT_004cc8a4)[uVar4] = uVar5;
  }
  DAT_004cc898 = '\0';
  uVar6 = 1;
  param_1 = param_1 + 1;
  iVar8 = iVar7 + -1;
LAB_001af864:
  do {
    if (param_2 <= uVar6 || iVar8 == 0) {
      DAT_004cc89c = DAT_004cc89c + (iVar7 - iVar8);
      return;
    }
    iVar9 = iVar8 + -1;
    cVar2 = *param_1;
    if (cVar2 == -0x40) {
      *pcVar10 = -0x25;
      if (iVar9 == 0) {
        DAT_004cc898 = 1;
        DAT_004cc89c = DAT_004cc89c + iVar7;
        return;
      }
      iVar9 = iVar8 + -2;
      pcVar10[1] = -0x24;
      pcVar10 = pcVar10 + 2;
    }
    else if (cVar2 == -0x25) {
      *pcVar10 = -0x25;
      if (iVar9 == 0) {
        DAT_004cc898 = 1;
        DAT_004cc89c = DAT_004cc89c + iVar7;
        return;
      }
      iVar9 = iVar8 + -2;
      pcVar10[1] = -0x23;
      pcVar10 = pcVar10 + 2;
    }
    else {
      *pcVar10 = cVar2;
      pcVar10 = pcVar10 + 1;
    }
    uVar6 = uVar6 + 1;
    param_1 = param_1 + 1;
    iVar8 = iVar9;
  } while( true );
}

