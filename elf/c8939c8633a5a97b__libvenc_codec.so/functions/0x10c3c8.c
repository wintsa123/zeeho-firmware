// 功能：功能未能确认；可见将 10 写入 param_1 偏移 200 处的操作。
// rea decompile_all
// name: jpegUpdateRC
// address: 0x10c3c8
// body: available
// range: 0x10c3c8-0x10c6ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void jpegUpdateRC(long param_1)

{
  if (*(int *)(param_1 + 0x96c) != 0) {
    if ((*(int *)(param_1 + 0x950) == *(int *)(param_1 + 0x954)) &&
       (*(int *)(param_1 + 0x950) == *(int *)(param_1 + 0x94c))) {
      if (*(int *)(param_1 + 0x968) < 0x56) {
        if (*(int *)(param_1 + 0x964) < *(int *)(param_1 + 0x958) - *(int *)(param_1 + 0x96c)) {
          *(int *)(param_1 + 200) = *(int *)(param_1 + 0x968) + 2;
        }
        else if (*(int *)(param_1 + 0x958) - *(int *)(param_1 + 0x96c) < -*(int *)(param_1 + 0x964))
        {
          *(int *)(param_1 + 200) = *(int *)(param_1 + 0x968) + -2;
        }
        else {
          *(undefined4 *)(param_1 + 200) = *(undefined4 *)(param_1 + 0x968);
        }
      }
      else if (*(int *)(param_1 + 0x964) < *(int *)(param_1 + 0x958) - *(int *)(param_1 + 0x96c)) {
        *(int *)(param_1 + 200) = *(int *)(param_1 + 0x968) + 1;
      }
      else if (*(int *)(param_1 + 0x958) - *(int *)(param_1 + 0x96c) < -*(int *)(param_1 + 0x964)) {
        *(int *)(param_1 + 200) = *(int *)(param_1 + 0x968) + -1;
      }
      else {
        *(undefined4 *)(param_1 + 200) = *(undefined4 *)(param_1 + 0x968);
      }
    }
    else if ((*(int *)(param_1 + 0x94c) < *(int *)(param_1 + 0x950)) &&
            (*(int *)(param_1 + 0x954) < *(int *)(param_1 + 0x94c))) {
      if (*(int *)(param_1 + 0x95c) < *(int *)(param_1 + 0x96c)) {
        *(int *)(param_1 + 200) = *(int *)(param_1 + 0x968) + -2;
      }
      else if (*(int *)(param_1 + 0x96c) < *(int *)(param_1 + 0x960)) {
        *(int *)(param_1 + 200) = *(int *)(param_1 + 0x968) + 2;
      }
      else {
        *(undefined4 *)(param_1 + 200) = *(undefined4 *)(param_1 + 0x968);
      }
    }
    else if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mbitrate is error! bitrate=%d, bitrate_max=%d, bitrate_min=%d\n\x1b[0m\n"
             ,CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","jpegUpdateRC",0xa2,
             (ulong)*(uint *)(param_1 + 0x94c),(ulong)*(uint *)(param_1 + 0x950),
             (ulong)*(uint *)(param_1 + 0x954));
    }
    if (*(int *)(param_1 + 200) < 100) {
      if (*(int *)(param_1 + 200) < 10) {
        *(undefined4 *)(param_1 + 200) = 10;
      }
    }
    else {
      *(undefined4 *)(param_1 + 200) = 100;
    }
  }
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: last frame size %dbits, quality:%d\n\n",_BitStreamReset,"cedarc",
           "jpegUpdateRC",0xaf,*(int *)(param_1 + 0x96c),*(int *)(param_1 + 200));
  }
  *(undefined4 *)(param_1 + 0x968) = *(undefined4 *)(param_1 + 200);
  return;
}

