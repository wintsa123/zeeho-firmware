// 功能：功能未能确认；函数体调用了 FUN_00111858、FUN_001125a4。
// rea decompile_all
// name: fuse_reply_attr
// address: 0x114068
// body: available
// range: 0x114068-0x114157 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a9155da3b32294566a0a51924dfa3e708d95696ead3cde901b1014375a49e1ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void fuse_reply_attr(double param_1,long *param_2,undefined8 param_3)

{
  undefined8 uVar1;
  long extraout_x1;
  long *plVar2;
  long local_68;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  plVar2 = &local_68;
  uVar1 = 0x60;
  if (8 < *(uint *)(*param_2 + 0x198)) {
    uVar1 = 0x68;
  }
  local_5c = 0;
  uStack_58 = 0;
  uStack_54 = 0;
  local_50 = 0;
  local_4 = 0;
  if (1.8446744073709552e+19 < param_1) {
    local_68 = -1;
  }
  else {
    local_68 = (long)param_1;
    if (param_1 < 0.0) {
      local_68 = 0;
    }
  }
  local_60 = FUN_00111858(local_68,param_3,uVar1,param_2);
  uStack_58 = (undefined4)*(undefined8 *)(extraout_x1 + 8);
  uStack_54 = (undefined4)((ulong)*(undefined8 *)(extraout_x1 + 8) >> 0x20);
  local_1c = *(undefined4 *)(extraout_x1 + 0x10);
  local_18 = *(undefined4 *)(extraout_x1 + 0x14);
  local_14 = *(undefined4 *)(extraout_x1 + 0x18);
  local_10 = *(undefined4 *)(extraout_x1 + 0x1c);
  local_c = (undefined4)*(undefined8 *)(extraout_x1 + 0x20);
  local_50 = (undefined4)*(undefined8 *)(extraout_x1 + 0x30);
  uStack_4c = (undefined4)((ulong)*(undefined8 *)(extraout_x1 + 0x30) >> 0x20);
  local_8 = *(undefined4 *)(extraout_x1 + 0x38);
  local_48 = *(undefined8 *)(extraout_x1 + 0x40);
  local_40 = *(undefined8 *)(extraout_x1 + 0x48);
  local_38 = *(undefined8 *)(extraout_x1 + 0x58);
  local_30 = *(undefined8 *)(extraout_x1 + 0x68);
  local_28 = (undefined4)*(undefined8 *)(extraout_x1 + 0x50);
  local_24 = (undefined4)*(undefined8 *)(extraout_x1 + 0x60);
  local_20 = (undefined4)*(undefined8 *)(extraout_x1 + 0x70);
  FUN_001125a4(param_2,plVar2);
  return;
}

