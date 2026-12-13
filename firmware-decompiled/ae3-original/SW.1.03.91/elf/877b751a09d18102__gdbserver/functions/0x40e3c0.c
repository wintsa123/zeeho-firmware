// 功能：功能未能确认；函数体调用了 FUN_0040cfd4、FUN_0040eaac。
// rea decompile_all
// name: FUN_0040e3c0
// address: 0x40e3c0
// body: available
// range: 0x40e3c0-0x40e53b inclusive
// range: 0x40e550-0x40e55b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0040e3c0(long *param_1,undefined8 param_2,undefined8 param_3)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 local_70;
  long *local_68;
  undefined1 auStack_60 [16];
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  long local_10;
  long local_8;
  
  local_70 = param_2;
  local_68 = param_1;
  local_48 = FUN_0040cfd4(param_1);
  local_8 = FUN_0040eaac(&local_70,&local_48);
  if (local_68[1] == local_68[2]) {
    local_28 = FUN_0040cfd4(local_68);
    local_20 = FUN_0040eb80(local_68);
    uVar2 = FUN_0040ebb0(&local_70,&local_20);
    uVar2 = FUN_0040ebf4(&local_28,uVar2);
    FUN_0040eda8(local_68,uVar2,param_3);
  }
  else {
    local_40 = FUN_0040cff8(local_68);
    cVar1 = FUN_0040eaf0(&local_70,&local_40);
    if (cVar1 == '\0') {
      local_38 = FUN_0040cfd4(local_68);
      local_30 = FUN_0040eb80(local_68);
      uVar2 = FUN_0040ebb0(&local_70,&local_30);
      local_50 = FUN_0040ebf4(&local_38,uVar2);
      FUN_0040ec34(auStack_60,local_68,param_3);
      FUN_0040ecd8(auStack_60);
      uVar2 = FUN_0040e220();
                    /* try { // try from 0040e4c0 to 0040e4c3 has its CatchHandler @ 0040e53c */
      FUN_0040ecf0(local_68,local_50,uVar2);
      FUN_0040ec98(auStack_60);
    }
    else {
      FUN_0040eb48(local_68,local_68[1],param_3);
      local_68[1] = local_68[1] + 8;
    }
  }
  local_10 = *local_68 + local_8 * 8;
  FUN_0040d288(&local_18,&local_10);
  return local_18;
}

