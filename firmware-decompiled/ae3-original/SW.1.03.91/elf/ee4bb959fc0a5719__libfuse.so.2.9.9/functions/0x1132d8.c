// 功能：功能未能确认；可见对 fuse_reply_err 的调用。
// rea decompile_all
// name: FUN_001132d8
// address: 0x1132d8
// body: available
// range: 0x1132d8-0x11336b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a9155da3b32294566a0a51924dfa3e708d95696ead3cde901b1014375a49e1ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001132d8(long *param_1,undefined8 param_2,undefined8 *param_3)

{
  code *pcVar1;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  uint local_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 local_8;
  undefined4 uStack_4;
  
  local_24 = 0;
  uStack_18 = 0;
  local_14 = 0;
  local_8 = 0;
  local_28 = *(undefined4 *)(param_3 + 1);
  uStack_20 = (undefined4)*param_3;
  uStack_1c = (undefined4)((ulong)*param_3 >> 0x20);
  uStack_4 = 0;
  if (7 < *(uint *)(*param_1 + 0x198)) {
    local_14 = (*(uint *)((long)param_3 + 0xc) & 1) << 2;
    local_8 = (undefined4)param_3[2];
    uStack_4 = (undefined4)((ulong)param_3[2] >> 0x20);
  }
  if ((*(uint *)((long)param_3 + 0xc) >> 1 & 1) != 0) {
    local_14 = local_14 | 0x10;
    local_8 = (undefined4)param_3[2];
    uStack_4 = (undefined4)((ulong)param_3[2] >> 0x20);
  }
  pcVar1 = *(code **)(*param_1 + 0xc0);
  uStack_10 = uStack_20;
  uStack_c = uStack_1c;
  if (pcVar1 == (code *)0x0) {
    fuse_reply_err(param_1,0);
  }
  else {
    (*pcVar1)(param_1,param_2,&local_28);
  }
  return;
}

