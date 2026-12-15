// 功能：功能未能确认；可见对 sqlite3_value_type、sqlite3_result_error 的调用。
// rea decompile_all
// name: FUN_00150f30
// address: 0x150f30
// body: available
// range: 0x150f30-0x151057 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00150f30(undefined8 param_1,uint param_2,long param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 local_88;
  undefined1 *local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined2 local_68;
  undefined1 auStack_66 [102];
  
  if ((param_2 & 1) == 0) {
    local_70 = 0;
    local_80 = auStack_66;
    local_78 = 100;
    local_68 = 1;
    local_88 = param_1;
    FUN_0015088c(&local_88,0x7b);
    for (lVar4 = 0; (int)lVar4 < (int)param_2; lVar4 = lVar4 + 2) {
      iVar1 = sqlite3_value_type(*(undefined8 *)(param_3 + lVar4 * 8));
      if (iVar1 != 3) {
        sqlite3_result_error(param_1,"json_object() labels must be TEXT",0xffffffff);
        FUN_0011c168(&local_88);
        return;
      }
      FUN_001508dc(&local_88);
      uVar3 = sqlite3_value_text(*(undefined8 *)(param_3 + lVar4 * 8));
      uVar2 = sqlite3_value_bytes(*(undefined8 *)(param_3 + lVar4 * 8));
      FUN_001504b4(&local_88,uVar3,uVar2);
      FUN_0015088c(&local_88,0x3a);
      FUN_0015071c(&local_88,*(undefined8 *)(param_3 + lVar4 * 8 + 8));
    }
    FUN_0015088c(&local_88,0x7d);
    FUN_00139130(&local_88);
    sqlite3_result_subtype(param_1,0x4a);
  }
  else {
    sqlite3_result_error(param_1,"json_object() requires an even number of arguments",0xffffffff);
  }
  return;
}

