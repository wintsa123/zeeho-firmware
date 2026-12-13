// 功能：功能未能确认；可见对 uuid_generate_random、uuid_unparse_upper 的调用。
// rea decompile_all
// name: FUN_0040561c
// address: 0x40561c
// body: available
// range: 0x40561c-0x40575b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caf5cb25c4e153d579eecf0b7f517647353c41f010968878b5c43242e3c51a9a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040561c(void)

{
  char acStack_1028 [40];
  undefined1 auStack_1000 [20];
  undefined1 local_fec;
  undefined1 local_fe6;
  uint local_fe4;
  undefined4 local_fe0;
  undefined4 local_fdc;
  undefined4 local_fd8;
  undefined4 local_fd4;
  undefined8 local_fd0;
  undefined4 local_fc8;
  undefined4 local_fc4;
  undefined4 local_fc0;
  undefined4 local_fbc;
  undefined4 local_fb8;
  undefined4 local_fb4;
  undefined4 local_fb0;
  undefined2 local_fac;
  undefined8 local_fa0;
  undefined4 local_f98;
  undefined1 auStack_f94 [3988];
  
  memset(auStack_1000,0,0x1000);
  local_fec = 6;
  local_fe6 = DAT_0041e3f8;
  local_fe0 = DAT_0041e414;
  local_fdc = DAT_0041e418;
  local_fd8 = DAT_0041e41c;
  local_fd4 = DAT_0041e420;
  local_fd0 = DAT_0041e3a0;
  local_fc8 = DAT_0041e3d0;
  local_fc4 = DAT_0041e3d4;
  local_fc0 = DAT_0041e3e0;
  local_fbc = DAT_0041e398;
  local_fb8 = DAT_0041e410;
  local_fb4 = DAT_0041e600;
  local_fb0 = 4;
  local_fa0 = DAT_0041e588;
  local_fac = (undefined2)DAT_0041e3ec;
  local_f98 = 1000000000;
  uuid_generate_random(auStack_f94);
  if (DAT_0041e620 != 0) {
    uuid_unparse_upper(auStack_f94,acStack_1028);
    printf("\tUUID:         %s\n",acStack_1028);
  }
  if (DAT_0041e5d4 != 0) {
    local_fe4 = local_fe4 | 2;
  }
  if (DAT_0041e5d8 != 0) {
    local_fe4 = local_fe4 | 4;
  }
  FUN_004055bc(auStack_1000,0x1000,0);
  return;
}

