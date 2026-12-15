// 功能：功能未能确认；可见对 vsnprintf、strchr 的调用。
// rea decompile_all
// name: FUN_00105fdc
// address: 0x105fdc
// body: available
// range: 0x105fdc-0x1061ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00105fdc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                char *param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined1 *local_930;
  undefined1 *puStack_928;
  undefined1 *local_920;
  undefined8 uStack_918;
  char *local_908;
  char acStack_8d8 [2052];
  int local_d4;
  char *local_d0;
  int local_c4;
  undefined8 local_c0;
  undefined8 local_b0;
  undefined8 local_a0;
  undefined8 local_90;
  undefined8 local_80;
  undefined8 local_70;
  undefined8 local_60;
  undefined8 local_50;
  undefined1 auStack_40 [8];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  local_920 = auStack_40;
  uStack_918 = 0xffffff80ffffffc8;
  local_930 = (undefined1 *)register0x00000008;
  puStack_928 = (undefined1 *)register0x00000008;
  local_908 = param_9;
  local_c0 = param_1;
  local_b0 = param_2;
  local_a0 = param_3;
  local_90 = param_4;
  local_80 = param_5;
  local_70 = param_6;
  local_60 = param_7;
  local_50 = param_8;
  local_38 = param_10;
  local_30 = param_11;
  local_28 = param_12;
  local_20 = param_13;
  local_18 = param_14;
  local_10 = param_15;
  local_8 = param_16;
  local_c4 = vsnprintf(&DAT_00143ca8 + DAT_001444a8,0x7ff - (long)DAT_001444a8,param_9,&local_930);
  DAT_001444a8 = DAT_001444a8 + local_c4;
  while ((DAT_001444a8 != 0 && (local_d0 = strchr(&DAT_00143ca8,10), local_d0 != (char *)0x0))) {
    local_d4 = (int)local_d0 + -0x143ca7;
    strncpy(acStack_8d8,&DAT_00143ca8,(long)local_d4);
    acStack_8d8[local_d4] = '\0';
    FUN_00104c28(acStack_8d8);
    DAT_001444a8 = DAT_001444a8 - local_d4;
    if (DAT_001444a8 != 0) {
      memmove(&DAT_00143ca8,local_d0 + 1,(long)DAT_001444a8);
    }
  }
  return local_c4;
}

