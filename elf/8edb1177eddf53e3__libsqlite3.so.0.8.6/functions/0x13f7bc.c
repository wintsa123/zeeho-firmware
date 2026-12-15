// 功能：功能未能确认；函数体调用了 FUN_00127a2c、FUN_0013db64。
// rea decompile_all
// name: FUN_0013f7bc
// address: 0x13f7bc
// body: available
// range: 0x13f7bc-0x13f8d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0013f7bc(long param_1,long param_2,long param_3,undefined1 *param_4)

{
  undefined4 uVar1;
  long lVar2;
  long lVar3;
  undefined1 auStack_70 [8];
  undefined2 local_68;
  undefined4 local_64;
  undefined4 local_50;
  undefined8 local_48;
  undefined1 auStack_38 [8];
  undefined2 local_30;
  undefined4 local_2c;
  undefined4 local_18;
  undefined8 local_10;
  
  if (*(char *)(param_1 + 10) == *(char *)(param_3 + 8)) {
    uVar1 = (**(code **)(param_3 + 0x18))
                      (*(undefined8 *)(param_3 + 0x10),*(undefined4 *)(param_1 + 0xc),
                       *(undefined8 *)(param_1 + 0x10),*(undefined4 *)(param_2 + 0xc),
                       *(undefined8 *)(param_2 + 0x10));
  }
  else {
    local_48 = *(undefined8 *)(param_1 + 0x28);
    local_68 = 1;
    local_50 = 0;
    local_30 = 1;
    local_18 = 0;
    local_10 = local_48;
    FUN_00127a2c(auStack_70,param_1,0x1000);
    FUN_00127a2c(auStack_38,param_2,0x1000);
    lVar2 = FUN_0013db64(auStack_70,*(undefined1 *)(param_3 + 8));
    lVar3 = FUN_0013db64(auStack_38,*(undefined1 *)(param_3 + 8));
    if (lVar2 == 0 || lVar3 == 0) {
      if (param_4 != (undefined1 *)0x0) {
        *param_4 = 7;
      }
      uVar1 = 0;
    }
    else {
      uVar1 = (**(code **)(param_3 + 0x18))
                        (*(undefined8 *)(param_3 + 0x10),local_64,lVar2,local_2c,lVar3);
    }
    FUN_00127ac4(auStack_70);
    FUN_00127ac4(auStack_38);
  }
  return uVar1;
}

