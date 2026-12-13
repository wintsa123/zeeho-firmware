// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: curl_share_cleanup
// address: 0x1297a8
// body: available
// range: 0x1297a8-0x1298af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 curl_share_cleanup(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  ulong uVar3;
  
  if (param_1 == 0) {
    return 3;
  }
  if (*(code **)(param_1 + 8) != (code *)0x0) {
    (**(code **)(param_1 + 8))(0,1,2,*(undefined8 *)(param_1 + 0x18));
  }
  if (*(int *)(param_1 + 4) == 0) {
    FUN_001369fc(param_1 + 0x20);
    FUN_00136378(param_1 + 0x20);
    FUN_00125790(param_1 + 0x78);
    FUN_0010f210(*(undefined8 *)(param_1 + 0xa8));
    if (*(long *)(param_1 + 0xb0) != 0) {
      uVar3 = 0;
      while( true ) {
        if (*(ulong *)(param_1 + 0xb8) <= uVar3) break;
        lVar1 = uVar3 * 0x88;
        uVar3 = uVar3 + 1;
        FUN_00147dd8(*(long *)(param_1 + 0xb0) + lVar1);
      }
      (*(code *)PTR_free_00161b20)();
    }
    if (*(code **)(param_1 + 0x10) != (code *)0x0) {
      (**(code **)(param_1 + 0x10))(0,1,*(undefined8 *)(param_1 + 0x18));
    }
    (*(code *)PTR_free_00161b20)(param_1);
    uVar2 = 0;
  }
  else {
    if (*(code **)(param_1 + 0x10) != (code *)0x0) {
      (**(code **)(param_1 + 0x10))(0,1,*(undefined8 *)(param_1 + 0x18));
    }
    uVar2 = 2;
  }
  return uVar2;
}

