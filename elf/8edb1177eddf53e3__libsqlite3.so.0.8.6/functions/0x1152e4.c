// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x24 处的操作。
// rea decompile_all
// name: FUN_001152e4
// address: 0x1152e4
// body: available
// range: 0x1152e4-0x11541b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001152e4(long param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  long extraout_x9;
  long extraout_x10;
  
  bVar1 = *(byte *)(param_1 + 0x24);
  if ((bVar1 == 2) && ((*(uint *)(param_2 + 4) & 1) != 0)) {
LAB_001152f8:
    *(undefined1 *)(param_1 + 0x24) = 0;
    return 2;
  }
  bVar2 = *param_2;
  if (bVar2 < 0xa1) {
    if (bVar2 < 0x9e) {
      if (bVar2 == 0x90) {
        if (bVar1 == 5) {
          *param_2 = 0x6e;
          return 0;
        }
        if (bVar1 != 4) {
          return 0;
        }
      }
      else {
        if (bVar2 != 0x9d) {
          if (bVar2 != 0x3b) {
            return 0;
          }
          iVar4 = FUN_00115290(param_2);
          if (iVar4 != 0) {
            return 1;
          }
          if ((*(uint *)(extraout_x9 + 4) >> 3 & 1) == 0) {
            if ((*(char *)(extraout_x10 + 0x24) == '\x03') &&
               (*(int *)(extraout_x9 + 0x2c) == *(int *)(extraout_x10 + 0x28))) {
              return 0;
            }
          }
          else if (*(char *)(extraout_x10 + 0x24) != '\x02') {
            return 0;
          }
          *(undefined1 *)(extraout_x10 + 0x24) = 0;
          return 2;
        }
        if (3 < bVar1) {
          return 0;
        }
        if ((*(uint *)(param_2 + 4) >> 0x13 & 1) != 0) {
          return 0;
        }
      }
      goto LAB_001152f8;
    }
    if ((*(uint *)(param_2 + 4) >> 3 & 1) == 0) {
      if ((*(char *)(param_1 + 0x24) == '\x03') &&
         (*(int *)(param_2 + 0x2c) == *(int *)(param_1 + 0x28))) {
        return 0;
      }
      goto LAB_0011537c;
    }
    bVar3 = *(char *)(param_1 + 0x24) == '\x02';
  }
  else {
    if (bVar2 == 0xa4) goto LAB_0011537c;
    bVar3 = bVar2 == 0xa7;
  }
  if (!bVar3) {
    return 0;
  }
LAB_0011537c:
  *(undefined1 *)(param_1 + 0x24) = 0;
  return 2;
}

