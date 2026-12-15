// 功能：初始化 VUI。
// rea decompile_all
// name: initVUI
// address: 0x13f8b8
// body: available
// range: 0x13f8b8-0x13fbb7 inclusive
// range: 0x13fbe4-0x13fedf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void initVUI(long param_1,undefined8 param_2)

{
  h265PutBits(1,*(undefined1 *)(param_1 + 0x7754),1,param_2);
  if ((*(char *)(param_1 + 0x7754) != '\0') &&
     (h265PutBits(1,*(char *)(param_1 + 0x7756),8,param_2), *(char *)(param_1 + 0x7756) == -1)) {
    h265PutBits(1,*(ushort *)(param_1 + 0x7758) >> 8,8,param_2);
    h265PutBits(1,*(ushort *)(param_1 + 0x7758) & 0xff,8,param_2);
    h265PutBits(1,*(ushort *)(param_1 + 0x775a) >> 8,8,param_2);
    h265PutBits(1,*(ushort *)(param_1 + 0x775a) & 0xff,8,param_2);
  }
  h265PutBits(1,*(undefined1 *)(param_1 + 0x775c),1,param_2);
  if (*(char *)(param_1 + 0x775c) != '\0') {
    h265PutBits(1,*(undefined1 *)(param_1 + 0x775d),1,param_2);
  }
  h265PutBits(1,*(undefined1 *)(param_1 + 0x775e),1,param_2);
  if (*(char *)(param_1 + 0x775e) != '\0') {
    if (*(int *)(param_1 + 0x63b4) == 2) {
      *(undefined4 *)(param_1 + 0x776c) = 5;
    }
    else if (*(int *)(param_1 + 0x63b4) == 1) {
      *(undefined1 *)(param_1 + 0x7764) = 1;
      *(undefined4 *)(param_1 + 0x776c) = 5;
    }
    else if (*(int *)(param_1 + 0x63b0) == 2) {
      *(undefined1 *)(param_1 + 0x7764) = 1;
      *(undefined4 *)(param_1 + 0x776c) = 5;
    }
    else if (*(int *)(param_1 + 0x63b0) == 1) {
      *(undefined4 *)(param_1 + 0x776c) = 1;
    }
    h265PutBits(1,*(undefined4 *)(param_1 + 0x7760),3,param_2);
    h265PutBits(1,*(undefined1 *)(param_1 + 0x7764),1,param_2);
    h265PutBits(1,*(int *)(param_1 + 0x776c) != 0,1,param_2);
    if (*(int *)(param_1 + 0x776c) != 0) {
      h265PutBits(1,*(undefined4 *)(param_1 + 0x776c),8,param_2);
      switch(*(undefined4 *)(param_1 + 0x776c)) {
      case 1:
      case 2:
      case 3:
      case 4:
      case 6:
      case 7:
        h265PutBits(1,*(undefined4 *)(param_1 + 0x776c),8,param_2);
        h265PutBits(1,*(undefined4 *)(param_1 + 0x776c),8,param_2);
        break;
      case 5:
        h265PutBits(1,6,8,param_2);
        h265PutBits(1,5,8,param_2);
        break;
      default:
        h265PutBits(1,*(undefined4 *)(param_1 + 0x776c),8,param_2);
        h265PutBits(1,*(undefined4 *)(param_1 + 0x776c),8,param_2);
      }
    }
  }
  h265PutBits(1,*(undefined1 *)(param_1 + 0x7770),1,param_2);
  if (*(char *)(param_1 + 0x7770) != '\0') {
    h265VlcUE(*(undefined4 *)(param_1 + 0x7774),param_2);
    h265VlcUE(*(undefined4 *)(param_1 + 0x7778),param_2);
  }
  h265PutBits(1,*(undefined1 *)(param_1 + 0x777c),1,param_2);
  h265PutBits(1,*(undefined1 *)(param_1 + 0x777d),1,param_2);
  h265PutBits(1,*(undefined1 *)(param_1 + 0x777e),1,param_2);
  h265PutBits(1,*(undefined1 *)(param_1 + 0x777f),1,param_2);
  if (*(char *)(param_1 + 0x777f) != '\0') {
    h265VlcUE(*(undefined4 *)(param_1 + 0x7780),param_2);
    h265VlcUE(*(undefined4 *)(param_1 + 0x7784),param_2);
    h265VlcUE(*(undefined4 *)(param_1 + 0x7788),param_2);
    h265VlcUE(*(undefined4 *)(param_1 + 0x778c),param_2);
  }
  h265PutBits(1,*(undefined1 *)(param_1 + 0x7790),1,param_2);
  h265PutBits(1,*(undefined1 *)(param_1 + 0x7792),1,param_2);
  if (*(char *)(param_1 + 0x7792) != '\0') {
    h265PutBits(1,*(undefined1 *)(param_1 + 0x7794),1,param_2);
    h265PutBits(1,*(undefined1 *)(param_1 + 0x7795),1,param_2);
    h265PutBits(1,*(undefined1 *)(param_1 + 0x7796),1,param_2);
    h265VlcUE(*(undefined4 *)(param_1 + 0x7798),param_2);
    h265VlcUE(*(undefined4 *)(param_1 + 0x779c),param_2);
    h265VlcUE(*(undefined4 *)(param_1 + 0x77a0),param_2);
    h265VlcUE(*(undefined4 *)(param_1 + 0x77a4),param_2);
    h265VlcUE(*(undefined4 *)(param_1 + 0x77a8),param_2);
  }
  return;
}

