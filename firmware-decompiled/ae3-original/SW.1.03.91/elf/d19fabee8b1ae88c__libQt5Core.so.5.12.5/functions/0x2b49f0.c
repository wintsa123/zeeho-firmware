// 功能：功能未能确认；函数体调用了 FUN_002a03c0、FUN_002b4634。
// rea decompile_all
// name: FUN_002b49f0
// address: 0x2b49f0
// body: available
// range: 0x2b49f0-0x2b4b23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b49f0(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined4 param_6,undefined1 param_7)

{
  char cVar1;
  ulong uVar2;
  ulong uVar3;
  undefined4 *local_30;
  undefined4 *puStack_28;
  undefined4 *local_20;
  undefined1 auStack_18 [24];
  
  (**(code **)(**(long **)(param_1 + 8) + 0x180))(auStack_18,*(long **)(param_1 + 8),param_5);
  cVar1 = FUN_002a03c0(auStack_18);
  if ((cVar1 != '\0') || (cVar1 = FUN_002a03c0(param_5), cVar1 == '\0')) {
    local_30 = &QArrayData::shared_null;
                    /* try { // try from 002b4a88 to 002b4af3 has its CatchHandler @ 002b4b24 */
    FUN_002b4634(&puStack_28,param_1,param_2,param_4);
    local_20 = local_30;
    local_30 = puStack_28;
    puStack_28 = &QArrayData::shared_null;
    FUN_002b8998();
    FUN_002b8998(&puStack_28);
    uVar2 = (ulong)(local_30[1] - 1);
    uVar3 = -(ulong)(local_30[1] - 1 >> 0x1f) & 0xfffffff800000000 | uVar2 << 3;
    for (; -1 < (int)uVar2; uVar2 = (ulong)((int)uVar2 - 1)) {
      FUN_002b122c(param_1,param_2,param_3,
                   *(undefined4 *)((long)local_30 + uVar3 + *(long *)(local_30 + 4)),
                   *(undefined4 *)((long)local_30 + uVar3 + *(long *)(local_30 + 4) + 4),auStack_18,
                   param_6,param_7);
      uVar3 = uVar3 - 8;
    }
    FUN_002b8998(&local_30);
  }
  return;
}

