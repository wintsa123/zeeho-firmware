// 功能：功能未能确认；函数体调用了 FUN_002b9734、FUN_002ba408。
// rea decompile_all
// name: FUN_002ba4d0
// address: 0x2ba4d0
// body: available
// range: 0x2ba4d0-0x2ba60f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002ba4d0(long param_1,long param_2,long param_3,undefined8 *param_4)

{
  long lVar1;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_30 = *param_4;
  uStack_28 = param_4[1];
  local_20 = param_4[2];
  uStack_18 = param_4[3];
  local_10 = param_4[4];
  uStack_8 = param_4[5];
  lVar1 = param_1;
  while (0x18 < param_2 - lVar1) {
    local_60 = local_30;
    uStack_58 = uStack_28;
    local_50 = local_20;
    uStack_48 = uStack_18;
    local_40 = local_10;
    uStack_38 = uStack_8;
    FUN_002b9734(lVar1,lVar1 + 0x1c,&local_60);
    lVar1 = lVar1 + 0x1c;
  }
  local_60 = local_30;
  uStack_58 = uStack_28;
  local_50 = local_20;
  uStack_48 = uStack_18;
  local_40 = local_10;
  uStack_38 = uStack_8;
  FUN_002b9734(lVar1,param_2,&local_60);
  for (lVar1 = 7; lVar1 < param_2 - param_1 >> 2; lVar1 = lVar1 << 2) {
    local_60 = *param_4;
    uStack_58 = param_4[1];
    local_50 = param_4[2];
    uStack_48 = param_4[3];
    local_40 = param_4[4];
    uStack_38 = param_4[5];
    FUN_002ba408(param_1,param_2,param_3,lVar1,&local_60);
    local_60 = *param_4;
    uStack_58 = param_4[1];
    local_50 = param_4[2];
    uStack_48 = param_4[3];
    local_40 = param_4[4];
    uStack_38 = param_4[5];
    FUN_002ba408(param_3,param_3 + (param_2 - param_1),param_1,lVar1 << 1,&local_60);
  }
  return;
}

