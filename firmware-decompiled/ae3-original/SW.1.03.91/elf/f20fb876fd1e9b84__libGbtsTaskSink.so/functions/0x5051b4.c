// 功能：功能未能确认；函数体调用了 FUN_00504e4c、FUN_00504c04。
// rea decompile_all
// name: FUN_005051b4
// address: 0x5051b4
// body: available
// range: 0x5051b4-0x505287 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_005051b4(undefined8 param_1,long param_2,char *param_3,long param_4)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  long lVar4;
  short sVar5;
  short sVar6;
  
  lVar4 = *(long *)(param_2 + 0x20);
  sVar6 = *(short *)(param_4 + 0xe);
  sVar5 = *(short *)(param_4 + 0xc);
  bVar1 = sVar5 == 0;
  bVar2 = sVar6 == 0xc;
  if (*param_3 == '\x03') {
    if (*(long *)(param_2 + 8) == 0) {
      cVar3 = FUN_00504e4c(param_1,param_2,param_3);
      if (cVar3 != '\0') {
        return 0;
      }
      sVar6 = 8;
      sVar5 = 0x1804;
    }
    else {
      sVar6 = 0xc;
      sVar5 = 0;
    }
  }
  else if (*param_3 == '\x04') {
    sVar6 = 0xc;
    sVar5 = 3;
  }
  FUN_00504c04(param_1,param_2,param_3,sVar5,sVar6,lVar4 != 0 && (bVar1 && bVar2));
  return 1;
}

