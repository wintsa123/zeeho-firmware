// 功能：功能未能确认；可见查找子串的操作。
// rea decompile_all
// name: FUN_00122c1c
// address: 0x122c1c
// body: available
// range: 0x122c1c-0x122d77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00122c1c(long *param_1,long *param_2)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  char *pcVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  code *pcVar9;
  long lVar10;
  long *plVar11;
  
  lVar10 = *param_1;
  lVar3 = param_2[0xd];
  plVar11 = *(long **)(lVar10 + 0x15d0);
  pcVar9 = *(code **)(lVar10 + 0xe90);
  lVar5 = *plVar11;
  lVar7 = *(long *)(lVar5 + 0x38);
  *param_2 = lVar3 + *(long *)(lVar5 + 0x28);
  lVar6 = lVar3 + lVar7;
  lVar8 = *(long *)(lVar5 + 0x48);
  if (lVar7 == 0) {
    lVar6 = 0;
  }
  param_2[10] = lVar6;
  lVar6 = lVar3 + lVar8;
  lVar7 = *(long *)(lVar5 + 0x50);
  if (lVar8 == 0) {
    lVar6 = 0;
  }
  param_2[8] = lVar6;
  lVar6 = lVar3 + lVar7;
  if (lVar7 == 0) {
    lVar6 = 0;
  }
  param_2[0xb] = lVar6;
  lVar6 = *(long *)(lVar5 + 0x30);
  param_2[7] = lVar3 + *(long *)(lVar5 + 0x40);
  lVar3 = lVar3 + lVar6;
  if (lVar6 == 0) {
    lVar3 = 0;
  }
  param_2[9] = lVar3;
  if (pcVar9 == (code *)0x0) {
    pcVar9 = FUN_00122b80;
  }
  FUN_00128824(lVar10,1);
  iVar2 = (*pcVar9)(*(undefined8 *)(*param_1 + 0xe98),*(undefined8 *)(lVar10 + 0x15a8),*param_2);
  if (iVar2 == 0) {
    if (((int)param_2[1] == 2) && ((char *)param_2[0xb] != (char *)0x0)) {
      pcVar4 = strstr((char *)param_2[0xb]," -> ");
      bVar1 = pcVar4 == (char *)0x0;
    }
    else {
      bVar1 = true;
    }
  }
  else {
    bVar1 = false;
  }
  FUN_00128824(*param_1,0);
  if (bVar1) {
    FUN_00125288(lVar10 + 0x15b0,*(undefined8 *)(lVar10 + 0x15b8),param_2,param_2 + 0x10);
  }
  else {
    FUN_00122bd8(param_2);
  }
  *(undefined8 *)(*plVar11 + 0x10) = 0;
  return 0;
}

