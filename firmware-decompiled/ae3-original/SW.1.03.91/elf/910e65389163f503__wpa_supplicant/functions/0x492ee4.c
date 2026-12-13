// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_00492ee4
// address: 0x492ee4
// body: available
// range: 0x492ee4-0x49318f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00492ee4(uint param_1,int param_2,int param_3,char *param_4,undefined1 *param_5)

{
  uint uVar1;
  char cVar2;
  char cVar3;
  
  if (2 < param_2 + 1U) {
    return 5;
  }
  if (param_1 - 0x96c < 0x3d) {
    param_1 = param_1 - 0x967;
    if (param_1 != (param_1 / 5) * 5) {
      return 5;
    }
    if (param_3 != 0) {
      return 5;
    }
    if (param_2 == 1) {
      cVar2 = 'S';
    }
    else {
      cVar2 = 'T';
      if (param_2 != -1) {
        cVar2 = 'Q';
      }
    }
    *param_4 = cVar2;
    *param_5 = (char)(param_1 / 5);
    return 1;
  }
  if (param_1 == 0x9b4) {
    if (param_2 == 0 && param_3 == 0) {
      *param_4 = 'R';
      *param_5 = 0xe;
      return 0;
    }
    return 5;
  }
  if (param_1 - 0x1324 < 100) {
    uVar1 = (param_1 - 4000) / 5;
    if (param_1 - 4000 != uVar1 * 5) {
      return 5;
    }
    *param_5 = (char)uVar1;
LAB_00492fa4:
    *param_4 = '\0';
    return 2;
  }
  if (param_3 - 1U < 3) {
    cVar2 = (&DAT_004f7550)[param_3 - 1U];
  }
  else {
    cVar2 = '\0';
  }
  uVar1 = param_1 - 5000;
  if (param_1 - 0x143c < 0x3d) {
    if (uVar1 != (uVar1 / 5) * 5) {
      return 5;
    }
    if (cVar2 == '\0') {
      if (param_2 == 1) {
        cVar2 = 't';
      }
      else {
        cVar2 = 'u';
        cVar3 = 's';
LAB_00493034:
        if (param_2 != -1) {
          cVar2 = cVar3;
        }
      }
LAB_00493010:
      *param_4 = cVar2;
      goto LAB_00493014;
    }
  }
  else if (param_1 - 0x148c < 0x3d) {
    if (uVar1 != (uVar1 / 5) * 5) {
      return 5;
    }
    if (cVar2 == '\0') {
      if (param_2 != 1) {
        cVar2 = 'x';
        cVar3 = 'v';
        goto LAB_00493034;
      }
      cVar2 = 'w';
      goto LAB_00493010;
    }
  }
  else if (param_1 - 0x1671 < 0x65) {
    if (uVar1 != (uVar1 / 5) * 5) {
      return 5;
    }
    if (cVar2 == '\0') {
      if (param_2 == 1) {
        cVar2 = '~';
      }
      else if (param_2 == -1) {
        cVar2 = '\x7f';
      }
      else {
        cVar2 = '|';
        if (0x16ad < param_1) {
          cVar2 = '}';
        }
      }
      goto LAB_00493010;
    }
  }
  else {
    if (700 < uVar1) {
      if (899 < uVar1) {
        if (0x1950 < param_1 - 0xe3d0) {
          return 5;
        }
        if (param_2 == 0 && param_3 == 0) {
          *param_5 = (char)((param_1 - 0xdb60) / 0x870);
          *param_4 = -0x4c;
          return 3;
        }
        return 5;
      }
      if (uVar1 != (uVar1 / 5) * 5) {
        return 5;
      }
      *param_5 = (char)(uVar1 / 5);
      goto LAB_00492fa4;
    }
    if (uVar1 != (uVar1 / 5) * 5) {
      return 5;
    }
    if (cVar2 == '\0') {
      if (param_2 != 1) {
        cVar2 = '{';
        cVar3 = 'y';
        goto LAB_00493034;
      }
      cVar2 = 'z';
      goto LAB_00493010;
    }
  }
  *param_4 = cVar2;
LAB_00493014:
  *param_5 = (char)(uVar1 / 5);
  return 2;
}

