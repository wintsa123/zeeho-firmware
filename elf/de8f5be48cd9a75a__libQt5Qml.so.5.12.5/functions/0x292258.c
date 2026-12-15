// 功能：功能未能确认；函数体调用了 FUN_0029203c、FUN_001be5ec。
// rea decompile_all
// name: FUN_00292258
// address: 0x292258
// body: available
// range: 0x292258-0x29234f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00292258(long param_1,ulong param_2,ulong param_3,undefined8 param_4,undefined8 param_5)

{
  char cVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 *local_10;
  undefined8 uStack_8;
  
  local_20 = param_4;
  uStack_18 = param_5;
  if (8 < (long)(param_2 - param_1)) {
    lVar4 = (long)(param_2 - param_1) >> 3;
    lVar2 = (lVar4 + -2) / 2;
    while( true ) {
      uStack_8 = *(undefined8 *)(param_1 + lVar2 * 8);
      *(undefined8 **)(param_1 + lVar2 * 8) = &QArrayData::shared_null;
      local_10 = &QArrayData::shared_null;
      FUN_0029203c(param_1,lVar2,lVar4,&uStack_8,local_20,uStack_18);
      FUN_001be5ec(&uStack_8);
      if (lVar2 == 0) break;
      lVar2 = lVar2 + -1;
      FUN_001be5ec(&local_10);
    }
    FUN_001be5ec(&local_10);
  }
  for (uVar3 = param_2; uVar3 < param_3; uVar3 = uVar3 + 8) {
    cVar1 = FUN_0028b8ec(&local_20,uVar3,param_1);
    if (cVar1 != '\0') {
      FUN_002921f4(param_1,param_2,uVar3,&local_20);
    }
  }
  return;
}

