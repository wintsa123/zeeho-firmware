// 功能：功能未能确认；可见查找子串的操作。
// rea decompile_all
// name: FUN_00115884
// address: 0x115884
// body: available
// range: 0x115884-0x115993 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00115884(long *param_1)

{
  byte bVar1;
  char cVar2;
  long *plVar3;
  char *pcVar4;
  undefined8 uVar5;
  byte bVar6;
  long lVar7;
  
  lVar7 = *param_1;
  plVar3 = (long *)(*(code *)PTR_calloc_00161b38)(0x30,1);
  *(long **)(*param_1 + 0x1e8) = plVar3;
  if (plVar3 == (long *)0x0) {
    uVar5 = 0x1b;
  }
  else {
    pcVar4 = (char *)(*(long *)(lVar7 + 0x1570) + 1);
    plVar3[2] = (long)pcVar4;
    pcVar4 = strstr(pcVar4,";type=");
    if ((pcVar4 != (char *)0x0) ||
       (pcVar4 = strstr((char *)param_1[0x18],";type="), pcVar4 != (char *)0x0)) {
      *pcVar4 = '\0';
      cVar2 = FUN_00121f3c(pcVar4[6]);
      *(byte *)((long)param_1 + 0x39f) = *(byte *)((long)param_1 + 0x39f) | 2;
      bVar1 = *(byte *)(lVar7 + 0xf21);
      if (cVar2 == 'A') {
        bVar6 = bVar1 | 8;
      }
      else {
        bVar6 = bVar1 & 0xf7;
        if (cVar2 == 'D') {
          bVar6 = bVar1 | 0x20;
        }
      }
      *(byte *)(lVar7 + 0xf21) = bVar6;
    }
    lVar7 = param_1[0x43];
    *plVar3 = param_1[0x42];
    plVar3[1] = lVar7;
    *(undefined4 *)(plVar3 + 4) = 0;
    plVar3[5] = 0;
    cVar2 = FUN_00114b94();
    if ((cVar2 == '\0') && (cVar2 = FUN_00114b94(lVar7), cVar2 == '\0')) {
      param_1[0xc1] = -1;
      uVar5 = 0;
    }
    else {
      uVar5 = 3;
    }
  }
  return uVar5;
}

