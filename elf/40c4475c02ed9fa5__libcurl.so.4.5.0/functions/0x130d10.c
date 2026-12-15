// 功能：功能未能确认；可见将 120000 写入 param_1 偏移 0x580 处的操作。
// rea decompile_all
// name: FUN_00130d10
// address: 0x130d10
// body: available
// range: 0x130d10-0x130e77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x130ddc to 0x130794 FUN_00130794 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00130d10(long param_1,undefined1 *param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  
  *param_2 = 0;
  FUN_001251b0(param_1,0);
  *(undefined8 *)(param_1 + 0x580) = 120000;
  *(long *)(param_1 + 0x588) = param_1;
  *(code **)(param_1 + 0x590) = FUN_001312dc;
  *(undefined1 **)(param_1 + 0x598) = &LAB_00130c20;
  FUN_001354c0(param_1 + 0x5b0,&PTR_DAT_00160428);
  FUN_00131bd4(param_1 + 0x530);
  pcVar2 = *(char **)(param_1 + 0x220);
  *(undefined1 *)(param_1 + 0x5c8) = 1;
  iVar1 = 0;
  while (iVar1 == 0 && pcVar2 != (char *)0x0) {
    if (*pcVar2 == '\0') goto LAB_00130dac;
    pcVar3 = pcVar2;
    while (pcVar4 = pcVar3 + 1, *pcVar3 != '=' && *pcVar3 != '\0') {
      pcVar3 = pcVar4;
    }
    for (; *pcVar3 != ';' && *pcVar3 != '\0'; pcVar3 = pcVar3 + 1) {
    }
    iVar1 = FUN_00121fdc(pcVar2,"AUTH=",5);
    if (iVar1 == 0) {
      iVar1 = 3;
    }
    else {
      iVar1 = FUN_00135424(param_1 + 0x5b0,pcVar4,(long)pcVar3 - (long)pcVar4);
    }
    pcVar2 = pcVar3;
    if (*pcVar3 == ';') {
      pcVar2 = pcVar3 + 1;
    }
  }
  if (iVar1 == 0) {
LAB_00130dac:
    iVar1 = FUN_0013091c(param_1);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x5a0) = 1;
      FUN_00130794(param_1,param_2);
      return;
    }
  }
  return;
}

