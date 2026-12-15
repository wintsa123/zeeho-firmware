// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x290 处的操作。
// rea decompile_all
// name: FUN_0015ee78
// address: 0x15ee78
// body: available
// range: 0x15ee78-0x15ef97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0015ee78(long param_1,undefined4 param_2)

{
  bool bVar1;
  bool bVar2;
  long lVar3;
  long lVar4;
  
  FUN_00112c90();
  FUN_00129a74(param_1);
  if ((*(uint *)(param_1 + 0x2c) & 1) == 0) {
    bVar2 = false;
  }
  else {
    bVar2 = *(char *)(param_1 + 0xb5) == '\0';
  }
  bVar1 = false;
  for (lVar4 = 0; (int)lVar4 < *(int *)(param_1 + 0x28); lVar4 = lVar4 + 1) {
    lVar3 = *(long *)(*(long *)(param_1 + 0x20) + lVar4 * 0x20 + 8);
    if (lVar3 != 0) {
      if (*(char *)(lVar3 + 0x10) == '\x02') {
        bVar1 = true;
      }
      FUN_0015ed70(lVar3,param_2,bVar2 ^ 1);
    }
  }
  FUN_00126cdc(param_1,0x88);
  FUN_00112ca4();
  if (bVar2 != false) {
    FUN_00114e10(param_1,0);
    FUN_0012dd74(param_1);
  }
  FUN_0011d9d0(param_1);
  *(uint *)(param_1 + 0x30) = *(uint *)(param_1 + 0x30) & 0xfff7ffff;
  *(undefined8 *)(param_1 + 0x290) = 0;
  *(undefined8 *)(param_1 + 0x298) = 0;
  if ((*(code **)(param_1 + 0x110) != (code *)0x0) &&
     ((bVar1 || (*(char *)(param_1 + 0x5f) == '\0')))) {
                    /* WARNING: Could not recover jumptable at 0x0015ef44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x110))(*(undefined8 *)(param_1 + 0x108));
    return;
  }
  return;
}

