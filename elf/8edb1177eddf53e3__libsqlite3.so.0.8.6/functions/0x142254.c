// 功能：功能未能确认；可见将 1 写入 param_1 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00142254
// address: 0x142254
// body: available
// range: 0x142254-0x14230b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x142308 to 0x142210 FUN_00142210 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00142254(long param_1,uint param_2)

{
  char cVar1;
  undefined8 uVar2;
  undefined2 uVar3;
  code *pcVar4;
  long lVar5;
  
  cVar1 = (char)((int)param_2 >> 3);
  *(char *)(param_1 + 8) = cVar1;
  *(char *)(param_1 + 10) = ('\x01' - cVar1) * '\x04';
  *(code **)(param_1 + 0x78) = FUN_001147b0;
  lVar5 = *(long *)(param_1 + 0x48);
  if ((param_2 & 0xfffffff7) == 5) {
    *(undefined1 *)(param_1 + 2) = 1;
    if ((int)param_2 >> 3 == 0) {
      *(undefined1 *)(param_1 + 3) = 0;
      *(undefined1 **)(param_1 + 0x78) = &LAB_00114860;
      pcVar4 = FUN_00114640;
    }
    else {
      pcVar4 = (code *)&LAB_00114678;
      *(undefined1 *)(param_1 + 3) = 1;
    }
    *(code **)(param_1 + 0x80) = pcVar4;
    *(undefined2 *)(param_1 + 0xe) = *(undefined2 *)(lVar5 + 0x2c);
    uVar3 = *(undefined2 *)(lVar5 + 0x2e);
  }
  else {
    if ((param_2 & 0xfffffff7) != 2) {
      uVar2 = FUN_00142210(0xfbdb);
      return uVar2;
    }
    *(undefined2 *)(param_1 + 2) = 0;
    *(undefined1 **)(param_1 + 0x80) = &LAB_00114734;
    *(undefined2 *)(param_1 + 0xe) = *(undefined2 *)(lVar5 + 0x28);
    uVar3 = *(undefined2 *)(lVar5 + 0x2a);
  }
  *(undefined2 *)(param_1 + 0x10) = uVar3;
  *(undefined1 *)(param_1 + 0xb) = *(undefined1 *)(lVar5 + 0x25);
  return 0;
}

