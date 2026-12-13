// 功能：功能未能确认；函数体调用了 FUN_00273ef0、FUN_00273db0。
// rea decompile_all
// name: FUN_0028a71c
// address: 0x28a71c
// body: available
// range: 0x28a71c-0x28a81f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0028a71c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 uVar1;
  char cVar2;
  undefined4 uVar3;
  undefined1 auVar4 [16];
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined1 local_30 [16];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined1 local_10 [16];
  
  local_60 = param_3;
  uStack_58 = param_4;
  local_50 = param_1;
  local_48 = param_2;
  local_10 = FUN_00273ef0(&local_50);
  uVar1 = FUN_00273db0(local_10);
  local_40 = local_50;
  local_38 = local_48;
  FUN_00273e3c(&local_40);
  while( true ) {
    local_20 = local_40;
    uStack_18 = local_38;
    auVar4 = FUN_00273ef0(&local_20);
    local_10 = auVar4;
    uVar3 = FUN_00273db0(local_10);
    cVar2 = FUN_0028a504(&local_60,uVar1,uVar3);
    if (cVar2 == '\0') break;
    auVar4 = FUN_00273ef0(&local_50);
    local_30 = auVar4;
    auVar4 = FUN_00273ef0(&local_40);
    local_10 = auVar4;
    FUN_00273de4(local_30,local_10);
    local_50 = local_40;
    local_48 = CONCAT44(local_48._4_4_,(undefined4)local_38);
    FUN_00273e3c(&local_40);
  }
  auVar4 = FUN_00273ef0(&local_50);
  local_10 = auVar4;
  FUN_00273dc4(local_10,uVar1);
  return;
}

