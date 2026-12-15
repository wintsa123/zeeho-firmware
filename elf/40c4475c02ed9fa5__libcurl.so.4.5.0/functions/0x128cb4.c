// 功能：功能未能确认；可见计算字符串长度、复制字符串的操作。
// rea decompile_all
// name: FUN_00128cb4
// address: 0x128cb4
// body: available
// range: 0x128cb4-0x128dcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x128d14 to 0x162700 <EXTERNAL>::strdup (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00128cb4(void)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  size_t sVar4;
  undefined **ppuVar5;
  long lVar6;
  char *__dest;
  undefined8 *puVar7;
  undefined **ppuVar8;
  
  ppuVar5 = &PTR_PTR_0015ff48;
  lVar6 = 0;
  for (ppuVar8 = &PTR_PTR_0015ff48; puVar7 = (undefined8 *)ppuVar8[-1], puVar7 != (undefined8 *)0x0;
      ppuVar8 = ppuVar8 + 1) {
    iVar2 = FUN_00121f5c(*puVar7,"identity");
    if (iVar2 == 0) {
      sVar4 = strlen((char *)*puVar7);
      lVar6 = sVar4 + lVar6 + 2;
    }
  }
  if (lVar6 == 0) {
    pcVar3 = (char *)(*(code *)PTR_strdup_00161b30)("identity");
    return pcVar3;
  }
  pcVar3 = (char *)(*(code *)PTR_malloc_00161b18)(lVar6);
  if (pcVar3 != (char *)0x0) {
    __dest = pcVar3;
    for (; puVar7 = (undefined8 *)ppuVar5[-1], puVar7 != (undefined8 *)0x0; ppuVar5 = ppuVar5 + 1) {
      iVar2 = FUN_00121f5c(*puVar7,"identity");
      if (iVar2 == 0) {
        strcpy(__dest,(char *)*puVar7);
        sVar4 = strlen(__dest);
        pcVar1 = __dest + sVar4;
        __dest = pcVar1 + 2;
        pcVar1[0] = ',';
        pcVar1[1] = ' ';
      }
    }
    __dest[-2] = '\0';
  }
  return pcVar3;
}

