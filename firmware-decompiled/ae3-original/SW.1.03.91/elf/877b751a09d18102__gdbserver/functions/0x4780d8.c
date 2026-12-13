// 功能：功能未能确认；通过 lVar2 + 0x18 处的函数指针间接调用。
// rea decompile_all
// name: ps_lgetregs
// address: 0x4780d8
// body: available
// range: 0x4780d8-0x4781ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool ps_lgetregs(undefined8 param_1,undefined4 param_2,undefined8 param_3)

{
  bool bVar1;
  long lVar2;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_58;
  undefined4 local_4c;
  undefined8 local_48;
  undefined8 *local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  local_58 = param_3;
  local_4c = param_2;
  local_48 = param_1;
  FUN_00409e20(&local_30,param_2,0,0);
  local_80 = local_30;
  uStack_78 = uStack_28;
  local_70 = local_20;
  local_38 = (undefined8 *)FUN_0045f900(&local_80);
  bVar1 = local_38 != (undefined8 *)0x0;
  if (bVar1) {
    local_8 = *local_38;
    local_10 = DAT_004ce700;
    DAT_004ce700 = local_8;
    local_18 = FUN_0042b5cc(local_8,1);
    lVar2 = FUN_00477f10();
    (**(code **)(lVar2 + 0x18))(local_18,local_58);
    DAT_004ce700 = local_10;
  }
  return !bVar1;
}

