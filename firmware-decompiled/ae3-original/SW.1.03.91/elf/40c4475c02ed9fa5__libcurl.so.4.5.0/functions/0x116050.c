// 功能：功能未能确认；函数体调用了 FUN_00115e30、FUN_00114bd8。
// rea decompile_all
// name: FUN_00116050
// address: 0x116050
// body: available
// range: 0x116050-0x116127 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x116080 to 0x115e30 FUN_00115e30 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x116098 to 0x114bd8 FUN_00114bd8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x116124 to 0x114604 FUN_00114604 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00116050(long *param_1)

{
  undefined8 uVar1;
  long lVar2;
  char *pcVar3;
  undefined *puVar4;
  
  lVar2 = *param_1;
  if (*(int *)(*(long *)(lVar2 + 0x1e8) + 0x20) != 0) {
    *(undefined4 *)((long)param_1 + 0x5ec) = 0xd;
    uVar1 = FUN_00115e30(param_1,1);
    return uVar1;
  }
  if ((*(byte *)(lVar2 + 0xf21) >> 6 & 1) != 0) {
    uVar1 = FUN_00114bd8(param_1,0);
    return uVar1;
  }
  if ((*(byte *)(lVar2 + 0xf24) & 1) == 0) {
    uVar1 = FUN_00114604();
    return uVar1;
  }
  puVar4 = (undefined *)param_1[0xb7];
  if (puVar4 == (undefined *)0x0) {
    puVar4 = *(undefined **)(lVar2 + 0xc68);
    if ((puVar4 == (undefined *)0x0) &&
       (puVar4 = &DAT_0014aa83, (*(byte *)(lVar2 + 0xf21) & 0x20) != 0)) {
      puVar4 = &DAT_0014aa88;
    }
    pcVar3 = "PRET %s";
  }
  else if ((*(byte *)(lVar2 + 0xf23) >> 1 & 1) == 0) {
    pcVar3 = "PRET RETR %s";
  }
  else {
    pcVar3 = "PRET STOR %s";
  }
  uVar1 = FUN_00131d54(param_1 + 0xa6,pcVar3,puVar4);
  if ((int)uVar1 == 0) {
    *(undefined4 *)((long)param_1 + 0x5ec) = 0x1d;
    uVar1 = 0;
  }
  return uVar1;
}

