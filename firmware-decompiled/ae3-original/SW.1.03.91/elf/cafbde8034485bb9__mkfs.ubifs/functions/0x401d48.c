// 功能：功能未能确认；可见对 memset 的调用。
// rea decompile_all
// name: FUN_00401d48
// address: 0x401d48
// body: available
// range: 0x401d48-0x401e77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caf5cb25c4e153d579eecf0b7f517647353c41f010968878b5c43242e3c51a9a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00401d48(void)

{
  int iVar1;
  undefined1 auStack_200 [20];
  undefined1 local_1ec;
  undefined8 local_1e8;
  undefined8 local_1d8;
  undefined4 local_1d0;
  undefined4 local_1cc;
  undefined4 local_1c8;
  undefined4 local_1c4;
  undefined4 local_1c0;
  undefined4 local_1bc;
  undefined8 local_1b8;
  undefined8 local_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined8 local_190;
  undefined4 local_188;
  undefined4 local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  
  memset(auStack_200,0,0x200);
  local_1ec = 7;
  local_1e8 = DAT_0041e388;
  local_1d8 = 0x300000002;
  local_1d0 = DAT_0041e3b8;
  local_1cc = DAT_0041e3bc;
  local_1c8 = DAT_0041e3c0;
  local_1c4 = DAT_0041e580;
  local_1c0 = DAT_0041e3c8;
  local_1bc = DAT_0041e3cc;
  local_1b8 = DAT_0041e428;
  local_188 = DAT_0041e5c4;
  local_184 = DAT_0041e5c8;
  local_180 = DAT_0041e5cc;
  local_17c = DAT_0041e5d0;
  local_178 = DAT_0041e5e8;
  local_174 = DAT_0041e5ec;
  local_170 = DAT_0041e604;
  local_16c = DAT_0041e608;
  local_168 = DAT_0041e618;
  local_164 = DAT_0041e430;
  local_160 = DAT_0041e438;
  local_1b0 = DAT_0041e440;
  local_1a8 = DAT_0041e448;
  local_1a0 = DAT_0041e450;
  local_198 = DAT_0041e458;
  local_190 = DAT_0041e460;
  local_15c = DAT_0041e41c;
  iVar1 = FUN_004055bc(auStack_200,0x200,1);
  if (iVar1 == 0) {
    FUN_004055bc(auStack_200,0x200,2);
  }
  return;
}

