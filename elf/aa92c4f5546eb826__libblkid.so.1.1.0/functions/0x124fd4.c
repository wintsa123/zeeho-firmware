// 功能：功能未能确认；可见计算字符串长度、在给定长度内比较字符串的操作。
// rea decompile_all
// name: FUN_00124fd4
// address: 0x124fd4
// body: available
// range: 0x124fd4-0x1250df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00124fd4(void)

{
  int iVar1;
  long *plVar2;
  size_t sVar3;
  long *plVar4;
  long *plVar5;
  undefined **ppuVar6;
  char *pcVar7;
  char *pcVar8;
  
  plVar5 = _environ;
  for (plVar4 = _environ; pcVar8 = (char *)*plVar4, pcVar8 != (char *)0x0; plVar4 = plVar4 + 1) {
    ppuVar6 = &PTR_s_ENV__00139f6c_5_0014ec08;
    do {
      pcVar7 = ppuVar6[-1];
      if (pcVar7 == (char *)0x0) goto LAB_00125034;
      sVar3 = strlen(pcVar7);
      ppuVar6 = ppuVar6 + 1;
      iVar1 = strncmp(pcVar8,pcVar7,sVar3);
    } while (iVar1 != 0);
    for (plVar2 = plVar4; *plVar2 != 0; plVar2 = plVar2 + 1) {
      *plVar2 = plVar2[1];
    }
    plVar4 = plVar4 + -1;
LAB_00125034:
  }
  do {
    pcVar8 = (char *)*plVar5;
    if (pcVar8 == (char *)0x0) {
      return;
    }
    ppuVar6 = &PTR_s_LANGUAGE__0014ec70;
    while( true ) {
      pcVar7 = ppuVar6[-1];
      if (pcVar7 == (char *)0x0) goto LAB_001250c4;
      sVar3 = strlen(pcVar7);
      iVar1 = strncmp(pcVar8,pcVar7,sVar3);
      if ((iVar1 == 0) && (pcVar7 = strchr(pcVar8,0x2f), pcVar7 != (char *)0x0)) break;
      ppuVar6 = ppuVar6 + 1;
    }
    for (plVar4 = plVar5; *plVar4 != 0; plVar4 = plVar4 + 1) {
      *plVar4 = plVar4[1];
    }
    plVar5 = plVar5 + -1;
LAB_001250c4:
    plVar5 = plVar5 + 1;
  } while( true );
}

