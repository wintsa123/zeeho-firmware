// 功能：功能未能确认；检查条件 *param_1 != 0xbab1e。
// rea decompile_all
// name: FUN_00324d40
// address: 0x324d40
// body: available
// range: 0x324d40-0x324fb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffffd0 : 0x00324de8 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined8 FUN_00324d40(long *param_1,uint param_2,long param_3)

{
  long local_30;
  
  if (param_1 == (long *)0x0) {
    return 1;
  }
  if (*param_1 != 0xbab1e) {
    return 1;
  }
  if ((char)param_1[0x30] != '\0') {
    return 8;
  }
  if (param_2 == 0x2715) {
    param_1[0x2d] = param_3;
    return 0;
  }
  if (param_2 < 0x2716) {
    if (param_2 == 8) {
      return 0;
    }
    if (param_2 < 9) {
      if (param_2 == 6) {
        param_1[0x29] = param_3;
        return 0;
      }
      if (6 < param_2) {
        param_1[0x2a] = param_3;
        return 0;
      }
      if (param_2 == 3) {
        *(byte *)(param_1 + 0x1d) = (byte)((uint)local_30 >> 1) & 1;
        return 0;
      }
    }
    else {
      if (param_2 == 0x10) {
        if (param_3 < 1) {
          param_3 = 100;
        }
        else if (0x7fffffff < param_3) {
          param_3 = 0x7fffffff;
        }
        param_1[0x31] = param_3;
        return 0;
      }
      if (param_2 == 0x2712) {
        param_1[0xd] = param_3;
        return 0;
      }
      if (param_2 == 0xd) {
        param_1[0x2b] = local_30;
        return 0;
      }
    }
  }
  else {
    if (param_2 == 0x4e21) {
      param_1[0xc] = param_3;
      return 0;
    }
    if (param_2 < 0x4e22) {
      if (0x271a < param_2) {
        if (param_2 < 0x271d) {
          return 0;
        }
        if (param_2 == 0x271f) {
          param_1[0xf] = local_30;
          return 0;
        }
      }
    }
    else {
      if (param_2 == 0x4e2e) {
        param_1[0xe] = param_3;
        return 0;
      }
      if (param_2 < 0x4e2f) {
        if (param_2 == 0x4e24) {
          param_1[0x2c] = local_30;
          return 0;
        }
      }
      else if (param_2 - 0x7539 < 2) {
        return 0;
      }
    }
  }
  return 6;
}

