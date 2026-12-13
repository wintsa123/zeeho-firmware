// 功能：功能未能确认；可见将 0xffffffffffffffff 写入 lVar2 偏移 0xf0 处的操作。
// rea decompile_all
// name: FUN_0012fb78
// address: 0x12fb78
// body: available
// range: 0x12fb78-0x12fcf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x12fc8c to 0x12f5f8 FUN_0012f5f8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012fb78(long *param_1,undefined1 *param_2)

{
  int iVar1;
  long lVar2;
  undefined4 *puVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  
  lVar2 = *param_1;
  *param_2 = 0;
  iVar1 = FUN_0011ce40(lVar2,*(long *)(lVar2 + 0x1570) + 1,0,*(long *)(lVar2 + 0x1e8) + 8,0,1);
  if (iVar1 != 0) {
    return;
  }
  lVar2 = *param_1;
  if ((*(long *)(lVar2 + 0xc68) != 0) &&
     (iVar1 = FUN_0011ce40(lVar2,*(long *)(lVar2 + 0xc68),0,*(long *)(lVar2 + 0x1e8) + 0x10,0,1),
     iVar1 != 0)) {
    return;
  }
  lVar2 = *param_1;
  *(undefined8 *)(lVar2 + 0xf0) = 0xffffffffffffffff;
  FUN_0010c4d8(lVar2,0);
  FUN_0010c3d8(lVar2,0);
  FUN_0010c504(lVar2,0xffffffffffffffff);
  FUN_0010c4e0(lVar2,0xffffffffffffffff);
  lVar2 = *param_1;
  puVar3 = *(undefined4 **)(lVar2 + 0x1e8);
  if ((*(byte *)(lVar2 + 0xf23) & 1) != 0) {
    *puVar3 = 1;
  }
  pcVar6 = *(char **)(puVar3 + 2);
  *param_2 = 0;
  if (*pcVar6 != '\0') {
    if ((*(byte *)(lVar2 + 0xf21) >> 5 & 1) == 0) {
      pcVar5 = "RETR";
      goto LAB_0012fc3c;
    }
    *puVar3 = 1;
  }
  pcVar5 = "LIST";
LAB_0012fc3c:
  pcVar4 = *(char **)(puVar3 + 4);
  if (*pcVar6 == '\0') {
    if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
      pcVar5 = pcVar4;
    }
    iVar1 = FUN_00131d54(param_1 + 0xa6,"%s",pcVar5);
  }
  else {
    if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
      pcVar5 = pcVar4;
    }
    iVar1 = FUN_00131d54(param_1 + 0xa6,"%s %s",pcVar5);
  }
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0xb4) = 9;
    FUN_0012f5f8(param_1,param_2);
    return;
  }
  return;
}

