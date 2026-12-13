// 功能：功能未能确认；函数体调用了 FUN_00273ed0、FUN_0028a820。
// rea decompile_all
// name: FUN_0028a94c
// address: 0x28a94c
// body: available
// range: 0x28a94c-0x28aa53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0028a94c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  char cVar1;
  long lVar2;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined1 local_40 [16];
  undefined1 local_30 [16];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined4 local_8;
  undefined4 uStack_4;
  
  local_60 = param_3;
  uStack_58 = param_4;
  local_50 = param_1;
  uStack_48 = param_2;
  lVar2 = FUN_00273ed0(&local_60,&local_50);
  if (lVar2 < 0x11) {
    FUN_0028a820(param_1,param_2,param_3,param_4,param_5,param_6);
  }
  else {
    local_40 = FUN_00273f04(&local_50,0x10);
    FUN_0028a820(local_50,uStack_48,local_40._0_8_,local_40._8_8_,param_5,param_6);
    local_30 = FUN_00273f04(&local_50,0x10);
    local_10 = local_30._0_8_;
    local_20 = local_60;
    uStack_18 = uStack_58;
    local_8 = local_30._8_4_;
    while (cVar1 = FUN_00273ea0(&local_10,&local_20), cVar1 != '\0') {
      FUN_0028a71c(local_10,CONCAT44(uStack_4,local_8),param_5,param_6);
      FUN_00273e10(&local_10);
    }
  }
  return;
}

