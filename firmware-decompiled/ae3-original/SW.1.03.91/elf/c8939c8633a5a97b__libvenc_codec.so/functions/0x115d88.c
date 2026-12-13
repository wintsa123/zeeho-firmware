// 功能：功能未能确认；可见对 PutBits、rbspTrailingBits 的调用。
// rea decompile_all
// name: _InitPrefixNAL
// address: 0x115d88
// body: available
// range: 0x115d88-0x11610b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _InitPrefixNAL(long param_1,long param_2)

{
  int iVar1;
  
  *(byte *)(param_1 + 0xf97) = *(byte *)(param_1 + 0xf97) | 0x80;
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 0xf94);
  PutBits(0,8,param_2);
  PutBits(0,8,param_2);
  PutBits(0,8,param_2);
  PutBits(1,8,param_2);
  if (*(int *)(param_1 + 0x3c0) == 0x12) {
    *(undefined1 *)(param_1 + 0x3c4) = 1;
    PutBits(0x6e,8,param_2);
  }
  else if ((*(uint *)(param_1 + 0x3dc) & 1) == 0) {
    *(undefined1 *)(param_1 + 0x3c4) = 1;
    PutBits(0x4e,8,param_2);
  }
  else if (*(int *)(param_1 + 0x1838) < 1) {
    *(undefined1 *)(param_1 + 0x3c4) = 0;
    PutBits(0xe,8,param_2);
  }
  else {
    *(undefined1 *)(param_1 + 0x3c4) = 1;
    PutBits(0x4e,8,param_2);
  }
  PutBits(1,1,param_2);
  PutBits(*(int *)(param_1 + 0x3c0) == 0x12,1,param_2);
  PutBits(0,6,param_2);
  PutBits(1,1,param_2);
  PutBits(0,3,param_2);
  PutBits(0,4,param_2);
  iVar1 = *(int *)(param_1 + 0x1890);
  if (iVar1 == 3) {
    if ((*(uint *)(param_1 + 0x3dc) & 3) == 0) {
      PutBits(0,3,param_2);
    }
    else if ((*(uint *)(param_1 + 0x3dc) & 1) == 0) {
      PutBits(1,3,param_2);
    }
    else {
      PutBits(2,3,param_2);
    }
  }
  else if (iVar1 == 4) {
    if ((*(uint *)(param_1 + 0x3dc) & 7) == 0) {
      PutBits(0,3,param_2);
    }
    else if ((*(uint *)(param_1 + 0x3dc) & 3) == 0) {
      PutBits(1,3,param_2);
    }
    else if ((*(uint *)(param_1 + 0x3dc) & 1) == 0) {
      PutBits(2,3,param_2);
    }
    else {
      PutBits(3,3,param_2);
    }
  }
  else if (iVar1 == 2) {
    if ((*(uint *)(param_1 + 0x3dc) & 1) == 0) {
      PutBits(0,3,param_2);
    }
    else {
      PutBits(1,3,param_2);
    }
  }
  else {
    PutBits(0,3,param_2);
  }
  PutBits(0,1,param_2);
  PutBits(0,1,param_2);
  PutBits(1,1,param_2);
  PutBits(3,2,param_2);
  PutBits(0,1,param_2);
  PutBits(0,1,param_2);
  rbspTrailingBits(param_2);
  return;
}

