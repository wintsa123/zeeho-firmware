// 功能：功能未能确认；可见对 fjson_object_iter_begin、fjson_object_iter_end 的调用。
// rea decompile_all
// name: FUN_0010267c
// address: 0x10267c
// body: available
// range: 0x10267c-0x10284b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7cef9f962bfecfeb197b00a7b57d040a9e3cf545db159fa070bb5d065eef0d81
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0010267c(undefined8 param_1,undefined8 param_2,int param_3,uint param_4)

{
  bool bVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  undefined *puVar5;
  undefined1 local_20 [16];
  undefined1 local_10 [16];
  
  FUN_001067e8(param_2,0x7b);
  if ((param_4 >> 1 & 1) != 0) {
    FUN_001067e8(param_2,10);
  }
  local_20 = fjson_object_iter_begin(param_1);
  local_10 = fjson_object_iter_end(param_1);
  bVar1 = false;
  while (iVar2 = fjson_object_iter_equal(local_20,local_10), iVar2 == 0) {
    if ((bVar1) && (FUN_001067e8(param_2,0x2c), (param_4 & 2) != 0)) {
      FUN_001067e8(param_2,10);
    }
    if ((param_4 & 1) != 0) {
      FUN_001067e8(param_2,0x20);
    }
    FUN_00102654(param_2,param_3 + 1,param_4);
    FUN_001067e8(param_2,0x22);
    uVar3 = fjson_object_iter_peek_name(local_20);
    FUN_00102308(param_2,uVar3);
    if ((param_4 & 1) == 0) {
      uVar3 = 2;
      puVar5 = &DAT_00106af2;
    }
    else {
      puVar5 = &DAT_00106aee;
      uVar3 = 3;
    }
    FUN_00106778(param_2,puVar5,uVar3);
    lVar4 = fjson_object_iter_peek_value(local_20);
    if (lVar4 == 0) {
      FUN_00106778(param_2,&DAT_00106af5,4);
    }
    else {
      (**(code **)(lVar4 + 0x10))(lVar4,param_2,param_3 + 1,param_4);
    }
    bVar1 = true;
    fjson_object_iter_next(local_20);
  }
  if ((param_4 & 2) != 0) {
    if (bVar1) {
      FUN_00106778(param_2,"\n",1);
    }
    FUN_00102654(param_2,param_3,param_4);
  }
  if ((param_4 & 1) == 0) {
    FUN_001067e8(param_2,0x7d);
  }
  else {
    FUN_00106778(param_2,&DAT_00106afa,2);
  }
  return 0;
}

