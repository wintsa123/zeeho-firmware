// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xad8 处的操作。
// rea decompile_all
// name: FUN_0049064c
// address: 0x49064c
// body: available
// range: 0x49064c-0x490723 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4906f8 to 0x412900 FUN_00412900 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0049064c(long param_1)

{
  undefined4 *puVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  int iVar8;
  code *pcVar9;
  
  puVar1 = (undefined4 *)(param_1 + 0x106);
  cVar2 = *(char *)(param_1 + 0x100);
  cVar3 = *(char *)(param_1 + 0x101);
  cVar4 = *(char *)(param_1 + 0x103);
  cVar5 = *(char *)(param_1 + 0x102);
  cVar6 = *(char *)(param_1 + 0x105);
  cVar7 = *(char *)(param_1 + 0x104);
  pcVar9 = *(code **)(*(long *)(param_1 + 0x240) + 0x48);
  if ((pcVar9 == (code *)0x0) ||
     (iVar8 = (*pcVar9)(*(undefined8 *)(param_1 + 0x160),puVar1,3), iVar8 < 0)) {
    FUN_0041654c(param_1,3,"SME: Deauth request to the driver failed");
  }
  *(undefined4 *)(param_1 + 0xad8) = 0;
  FUN_0049c7bc(param_1,puVar1);
  FUN_0049ca30(param_1,0);
  *(undefined4 *)(param_1 + 0x100) = 0;
  *(undefined2 *)(param_1 + 0x104) = 0;
  *puVar1 = 0;
  *(undefined2 *)(param_1 + 0x10a) = 0;
  if (((cVar2 == '\0' && cVar3 == '\0') && (cVar5 == '\0' && cVar4 == '\0')) &&
      (cVar7 == '\0' && cVar6 == '\0')) {
    return;
  }
  FUN_00412900(param_1);
  return;
}

