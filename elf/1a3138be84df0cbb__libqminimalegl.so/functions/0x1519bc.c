// 功能：功能未能确认；检查条件 param_2 == 0x686c6770。
// rea decompile_all
// name: FUN_001519bc
// address: 0x1519bc
// body: available
// range: 0x1519bc-0x151d8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 620b571ec6582176b37ca243c1ed68e4bcf5cd209a35a52c84871c04a550e7da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_001519bc(long param_1,ulong param_2)

{
  ulong uVar1;
  
  if (param_2 == 0x686c6770) {
    return param_1 + 0x2c6;
  }
  if (param_2 < 0x686c6771) {
    if (param_2 == 0x67737037) {
      if (*(ushort *)(param_1 + 0x39a) < 9) {
        return 0;
      }
      return *(long *)(param_1 + 0x3a0) + 0x1c;
    }
    if (param_2 < 0x67737038) {
      if (param_2 == 0x67737032) {
        if (*(ushort *)(param_1 + 0x39a) < 4) {
          return 0;
        }
        return *(long *)(param_1 + 0x3a0) + 8;
      }
      if (0x67737032 < param_2) {
        if (param_2 == 0x67737034) {
          if (*(ushort *)(param_1 + 0x39a) < 6) {
            return 0;
          }
          return *(long *)(param_1 + 0x3a0) + 0x10;
        }
        if (param_2 < 0x67737034) {
          if (*(ushort *)(param_1 + 0x39a) < 5) {
            return 0;
          }
          return *(long *)(param_1 + 0x3a0) + 0xc;
        }
        if (param_2 == 0x67737035) {
          if (*(ushort *)(param_1 + 0x39a) < 7) {
            return 0;
          }
          return *(long *)(param_1 + 0x3a0) + 0x14;
        }
        if (param_2 != 0x67737036) {
          return 0;
        }
        if (*(ushort *)(param_1 + 0x39a) < 8) {
          return 0;
        }
        return *(long *)(param_1 + 0x3a0) + 0x18;
      }
      if (param_2 == 0x67737030) {
        if (*(ushort *)(param_1 + 0x39a) < 2) {
          return 0;
        }
        return *(long *)(param_1 + 0x3a0);
      }
      if (0x67737030 < param_2) {
        if (*(ushort *)(param_1 + 0x39a) < 3) {
          return 0;
        }
        return *(long *)(param_1 + 0x3a0) + 4;
      }
      param_1 = param_1 + 0x2e2;
      uVar1 = 0x63706874;
    }
    else {
      if (param_2 == 0x68636c64) {
        return param_1 + 0x2ca;
      }
      if (param_2 < 0x68636c65) {
        if (param_2 == 0x67737039) {
          if (*(ushort *)(param_1 + 0x39a) < 0xb) {
            return 0;
          }
          return *(long *)(param_1 + 0x3a0) + 0x24;
        }
        if (param_2 < 0x67737039) {
          if (*(ushort *)(param_1 + 0x39a) < 10) {
            return 0;
          }
          return *(long *)(param_1 + 0x3a0) + 0x20;
        }
        if (param_2 == 0x68617363) {
          return param_1 + 0x2c2;
        }
        param_1 = param_1 + 0x2c8;
        uVar1 = 0x6c61;
      }
      else {
        if (param_2 == 0x6863726e) {
          return param_1 + 0x1a8;
        }
        if (0x6863726e < param_2) {
          if (param_2 == 0x68637273) {
            return param_1 + 0x1a6;
          }
          uVar1 = 0x68647363;
          param_1 = param_1 + 0x2c4;
          goto LAB_00151a18;
        }
        param_1 = param_1 + 0x1aa;
        uVar1 = 0x6f66;
      }
      uVar1 = uVar1 | 0x68630000;
    }
  }
  else {
    if (param_2 == 0x73747273) {
      return param_1 + 0x282;
    }
    if (param_2 < 0x73747274) {
      if (param_2 == 0x7370786f) {
        return param_1 + 0x27e;
      }
      if (param_2 < 0x73707870) {
        if (param_2 == 0x73627873) {
          return param_1 + 0x272;
        }
        if (param_2 < 0x73627874) {
          uVar1 = 0x7362786f;
          param_1 = param_1 + 0x276;
        }
        else {
          if (param_2 == 0x7362796f) {
            return param_1 + 0x278;
          }
          param_1 = param_1 + 0x274;
          uVar1 = 0x73627973;
        }
      }
      else {
        if (param_2 == 0x7370796f) {
          return param_1 + 0x280;
        }
        if (param_2 < 0x73707970) {
          uVar1 = 0x73707873;
          param_1 = param_1 + 0x27a;
        }
        else {
          if (param_2 == 0x73707973) {
            return param_1 + 0x27c;
          }
          uVar1 = 0x7374726f;
          param_1 = param_1 + 0x284;
        }
      }
    }
    else {
      if (param_2 == 0x7663726e) {
        return param_1 + 0x210;
      }
      if (param_2 < 0x7663726f) {
        if (param_2 == 0x756e6473) {
          return param_1 + 0x302;
        }
        if (param_2 < 0x756e6474) {
          uVar1 = 0x756e646f;
          param_1 = param_1 + 0x300;
          goto LAB_00151a18;
        }
        if (param_2 == 0x76617363) {
          return param_1 + 0x200;
        }
        param_1 = param_1 + 0x212;
        uVar1 = 0x6f66;
      }
      else {
        if (param_2 == 0x76647363) {
          return param_1 + 0x202;
        }
        if (0x76647363 < param_2) {
          if (param_2 == 0x766c6770) {
            return param_1 + 0x204;
          }
          uVar1 = 0x78686774;
          param_1 = param_1 + 0x2e0;
          goto LAB_00151a18;
        }
        param_1 = param_1 + 0x20e;
        uVar1 = 0x7273;
      }
      uVar1 = uVar1 | 0x76630000;
    }
  }
LAB_00151a18:
  if (param_2 == uVar1) {
    return param_1;
  }
  return 0;
}

