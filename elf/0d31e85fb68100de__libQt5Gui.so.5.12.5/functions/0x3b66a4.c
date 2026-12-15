// 功能：功能未能确认；检查条件 param_1 < 0x8cae。
// rea decompile_all
// name: FUN_003b66a4
// address: 0x3b66a4
// body: available
// range: 0x3b66a4-0x3b68f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003b66a4(uint param_1)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  
  if (param_1 < 0x8cae) {
    if (0x8cab < param_1) {
      return 0;
    }
    if (0x823c < param_1) {
      if (param_1 == 0x88f0) {
        return 0;
      }
      if (param_1 < 0x88f1) {
        if (0x8815 < param_1) {
          param_1 = param_1 - 0x881a;
          goto LAB_003b67a4;
        }
        if (0x8813 < param_1) {
          return 0;
        }
        param_1 = param_1 - 0x83f0;
      }
      else {
        if (param_1 == 0x8c41) {
          return 1;
        }
        if (param_1 < 0x8c42) {
          if (param_1 == 0x8c3a) {
            return 0;
          }
          uVar3 = 0x8c3d;
          goto LAB_003b6704;
        }
        if (param_1 == 0x8c43) {
          return 1;
        }
        if (param_1 < 0x8c43) goto LAB_003b670c;
        param_1 = param_1 - 0x8c4c;
      }
LAB_003b678c:
      bVar1 = 2 < param_1;
      bVar2 = param_1 == 3;
LAB_003b6790:
      if (!bVar1 || bVar2) {
        return 1;
      }
      goto LAB_003b670c;
    }
    if (0x8228 < param_1) {
      return 0;
    }
    if (param_1 == 0x8051) {
      return 0;
    }
    if (param_1 < 0x8052) {
      if (param_1 < 0x190b) {
        if (0x1905 < param_1) {
          return 0;
        }
        if (param_1 == 0) {
          return 0;
        }
        uVar3 = 0x1902;
        goto LAB_003b6704;
      }
      goto LAB_003b670c;
    }
    if (param_1 < 0x8059) {
      if (0x8055 < param_1) {
        return 0;
      }
      uVar3 = 0x8054;
      goto LAB_003b6704;
    }
    if (param_1 == 0x805b) {
      return 0;
    }
    if (param_1 < 0x805b) goto LAB_003b670c;
    param_1 = param_1 - 0x81a5;
    bVar1 = 1 < param_1;
    bVar2 = param_1 == 2;
  }
  else if (param_1 < 0x8d90) {
    if (0x8d8d < param_1) {
      return 0;
    }
    if (param_1 < 0x8d78) {
      if (0x8d75 < param_1) {
        return 0;
      }
      if (param_1 == 0x8d64) {
        return 1;
      }
      if (param_1 < 0x8d65) {
        if (param_1 == 0x8d48) {
          return 0;
        }
        uVar3 = 0x8d62;
        goto LAB_003b6704;
      }
      param_1 = param_1 - 0x8d70;
    }
    else if (param_1 < 0x8d84) {
      if (0x8d81 < param_1) {
        return 0;
      }
      param_1 = param_1 - 0x8d7c;
    }
    else {
      param_1 = param_1 - 0x8d88;
    }
LAB_003b67a4:
    bVar1 = param_1 != 0;
    bVar2 = param_1 == 1;
  }
  else {
    if (param_1 == 0x906f) {
      return 0;
    }
    if (0x906f < param_1) {
      if (param_1 < 0x93be) {
        if (0x93af < param_1) {
          return 1;
        }
        param_1 = param_1 - 0x9270;
        bVar1 = 8 < param_1;
        bVar2 = param_1 == 9;
      }
      else {
        param_1 = param_1 - 0x93d0;
        bVar1 = 0xc < param_1;
        bVar2 = param_1 == 0xd;
      }
      goto LAB_003b6790;
    }
    if (param_1 < 0x8e90) {
      if (0x8e8b < param_1) {
        return 1;
      }
      param_1 = param_1 - 0x8dbb;
      goto LAB_003b678c;
    }
    param_1 = param_1 - 0x8f94;
    bVar1 = 6 < param_1;
    bVar2 = param_1 == 7;
  }
  if (!bVar1 || bVar2) {
    return 0;
  }
LAB_003b670c:
  do {
    uVar3 = 0x2a10;
LAB_003b6704:
  } while (param_1 != uVar3);
  return 0;
}

