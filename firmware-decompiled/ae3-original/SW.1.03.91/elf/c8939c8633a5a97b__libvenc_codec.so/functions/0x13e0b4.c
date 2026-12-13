// 功能：功能未能确认；可见对 h265PutBits 的调用。
// rea decompile_all
// name: profileTierLevel
// address: 0x13e0b4
// body: available
// range: 0x13e0b4-0x13e33b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void profileTierLevel(byte param_1,long param_2,undefined8 param_3)

{
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined1 local_12;
  byte local_11;
  long local_10;
  int local_8;
  int local_4;
  
  local_11 = (byte)*(undefined4 *)(param_2 + 0x4c);
  local_12 = (undefined1)*(undefined4 *)(param_2 + 0x50);
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_10 = param_2;
  h265PutBits(1,0,3,param_3);
  h265PutBits(1,local_11,5,param_3);
  *(undefined1 *)((long)&local_38 + (long)(int)(uint)local_11) = 1;
  if (local_38._1_1_ == '\x01') {
    local_38._0_3_ = CONCAT12(1,(undefined2)local_38);
  }
  for (local_8 = 0; local_8 < 0x20; local_8 = local_8 + 1) {
    h265PutBits(1,*(undefined1 *)((long)&local_38 + (long)local_8),1,param_3);
  }
  h265PutBits(1,0,4,param_3);
  if ((((local_11 != 4) && (local_38._4_1_ == '\0')) && (local_11 != 5)) && (local_38._5_1_ == '\0')
     ) {
    h265PutBits(1,0,8,param_3);
    h265PutBits(1,0,8,param_3);
    h265PutBits(1,0,8,param_3);
    h265PutBits(1,0,8,param_3);
    h265PutBits(1,0,8,param_3);
    h265PutBits(1,0,3,param_3);
  }
  if (((((local_11 == 0) || (5 < local_11)) &&
       ((local_38._1_1_ == '\0' && ((local_38._2_1_ == '\0' && (local_38._3_1_ == '\0')))))) &&
      (local_38._4_1_ == '\0')) && (local_38._5_1_ == '\0')) {
    h265PutBits(1,0,1,param_3);
  }
  else {
    h265PutBits(1,0,1,param_3);
  }
  h265PutBits(1,local_12,8,param_3);
  for (local_4 = 0; local_4 < (int)(uint)param_1; local_4 = local_4 + 1) {
  }
  for (local_4 = 0; local_4 < (int)(uint)param_1; local_4 = local_4 + 1) {
  }
  return;
}

