// 功能：功能未能确认；可见对 DAT_0041640c 执行掩码为 0x40000 的按位或操作。
// rea decompile_all
// name: FUN_00402a3c
// address: 0x402a3c
// body: available
// range: 0x402a3c-0x402c27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d245f2f01f89d4ef4c1bfd0f9b42bbc94fffe0339d1d9e7ba71d8b4f74665287
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00402a3c(int param_1)

{
  if (param_1 == 7) {
    DAT_0041640c = DAT_0041640c | 0x40000;
    goto LAB_00402b28;
  }
  if (param_1 < 8) {
    if (param_1 == 2) {
      DAT_0041640c = DAT_0041640c | 0x100000;
      goto LAB_00402b28;
    }
    if (param_1 < 3) {
      if (param_1 == 0) {
        DAT_0041640c = 0;
        DAT_00416410 = 0;
        DAT_00416414 = 0;
        goto LAB_00402b28;
      }
      if (0 < param_1) {
        DAT_0041640c = DAT_0041640c | 0x200000;
        goto LAB_00402b28;
      }
      if (param_1 == -1) goto LAB_00402b28;
    }
    else {
      if (param_1 == 4) {
        DAT_0041640c = DAT_0041640c | 0x20000;
        goto LAB_00402b28;
      }
      if (param_1 < 4) {
        DAT_0041640c = DAT_0041640c | 0x80000000;
        goto LAB_00402b28;
      }
      if (param_1 == 5) {
        DAT_0041640c = DAT_0041640c | 0x80000;
        goto LAB_00402b28;
      }
    }
  }
  else {
    if (param_1 == 0x18) {
      DAT_0041640c = DAT_0041640c & 0xfffdffff;
      goto LAB_00402b28;
    }
    if (param_1 < 0x19) {
      if (param_1 == 0x16) {
        DAT_0041640c = DAT_0041640c & 0xffcfffff;
        goto LAB_00402b28;
      }
      if (0x16 < param_1) {
        DAT_0041640c = DAT_0041640c & 0x7fffffff;
        goto LAB_00402b28;
      }
      if (param_1 == 0x15) {
        DAT_0041640c = DAT_0041640c & 0xffdfffff;
        goto LAB_00402b28;
      }
    }
    else {
      if (param_1 == 0x1b) {
        DAT_0041640c = DAT_0041640c & 0xfffbffff;
        goto LAB_00402b28;
      }
      if (param_1 < 0x1c) {
        if (param_1 == 0x19) {
          DAT_0041640c = DAT_0041640c & 0xfff7ffff;
          goto LAB_00402b28;
        }
      }
      else {
        if (param_1 == 0x27) {
          DAT_00416410 = 0;
          goto LAB_00402b28;
        }
        if (param_1 == 0x31) {
          DAT_00416414 = 0;
          goto LAB_00402b28;
        }
      }
    }
  }
  if (param_1 - 0x1eU < 8) {
    DAT_00416410 = param_1 + -0x1d;
  }
  else {
    if (7 < param_1 - 0x28U) {
      return 0;
    }
    DAT_00416414 = param_1 + -0x27;
  }
LAB_00402b28:
  if (stdscr != 0) {
    *(uint *)(stdscr + 0x10) =
         (DAT_00416410 + DAT_00416414 * DAT_00416418 + 1) * 0x100 & 0xff00U | DAT_0041640c;
  }
  return 1;
}

