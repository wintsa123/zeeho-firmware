// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_0010e020
// address: 0x10e020
// body: available
// range: 0x10e020-0x10e0d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_0010e020(char *param_1)

{
  char *pcVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  size_t sVar5;
  long lVar6;
  
  if (param_1 == (char *)0x0) {
    return 0;
  }
  cVar2 = FUN_0010dfd0();
  if (cVar2 == '\0') {
    sVar5 = strlen(param_1);
    lVar6 = FUN_0012d734(param_1,0x2e,sVar5);
    if ((lVar6 != 0) && (lVar6 = FUN_0012d734(param_1,0x2e,lVar6 - (long)param_1), lVar6 != 0)) {
      pcVar1 = (char *)(lVar6 + 1);
      sVar5 = sVar5 - ((long)pcVar1 - (long)param_1);
      if (pcVar1 != (char *)0x0) {
        param_1 = pcVar1;
      }
    }
    pcVar1 = param_1 + sVar5;
    bVar3 = 5;
    for (; param_1 < pcVar1; param_1 = param_1 + 1) {
      bVar4 = FUN_00121f3c(*param_1);
      bVar3 = bVar4 ^ bVar3 * '!';
    }
  }
  else {
    bVar3 = 0;
  }
  return bVar3;
}

