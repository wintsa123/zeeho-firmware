// 功能：功能未能确认；可见对 curl_easy_strerror 的调用。
// rea decompile_all
// name: FUN_00114680
// address: 0x114680
// body: available
// range: 0x114680-0x114797 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00114680(long *param_1,char param_2)

{
  long *plVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  
  plVar1 = param_1 + 0xa6;
  if (param_2 != '\0') {
    *(undefined1 *)((long)param_1 + 0x5c1) = 0;
  }
  if (*(char *)((long)param_1 + 0x5c1) != '\0') {
    iVar2 = FUN_00131d54(plVar1,"%s",&DAT_0014a838);
    if (iVar2 == 0) {
      *(undefined4 *)((long)param_1 + 0x5ec) = 0x22;
      do {
        if (*(int *)((long)param_1 + 0x5ec) == 0) break;
        iVar2 = FUN_001321c4(plVar1,1);
      } while (iVar2 == 0);
    }
    else {
      lVar4 = *param_1;
      uVar3 = curl_easy_strerror();
      FUN_00113d60(lVar4,"Failure sending QUIT command: %s",uVar3);
      *(undefined1 *)((long)param_1 + 0x5c1) = 0;
      FUN_001251b0(param_1,1);
      *(undefined4 *)((long)param_1 + 0x5ec) = 0;
    }
  }
  if (param_1[0xb4] != 0) {
    if (param_1[0xb4] == *(long *)(*param_1 + 0x14c8)) {
      *(undefined8 *)(*param_1 + 0x14c8) = 0;
    }
    (*(code *)PTR_free_00161b20)();
    param_1[0xb4] = 0;
  }
  FUN_001144b8(plVar1);
  (*(code *)PTR_free_00161b20)(param_1[0xba]);
  param_1[0xba] = 0;
  (*(code *)PTR_free_00161b20)(param_1[0xc0]);
  param_1[0xc0] = 0;
  FUN_00132160(plVar1);
  return 0;
}

