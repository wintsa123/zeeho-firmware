// 功能：功能未能确认；可见对 sqlite3_stricmp 的调用。
// rea decompile_all
// name: FUN_0040ea74
// address: 0x40ea74
// body: available
// range: 0x40ea74-0x40eb6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 988ac9bf6ed1857e8314df9d6f4944661005215c3d5c257abf7e3dfe881890ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0040ea74(char *param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  
  if ((*param_1 == '0') && (param_1[1] == 'x')) {
    lVar5 = 2;
    do {
      iVar3 = (int)lVar5;
      iVar2 = FUN_0040c018(param_1[lVar5]);
      lVar5 = lVar5 + 1;
    } while (-1 < iVar2);
  }
  else {
    lVar5 = 0;
    do {
      pcVar1 = param_1 + lVar5;
      iVar3 = (int)lVar5;
      lVar5 = lVar5 + 1;
    } while ((byte)(*pcVar1 - 0x30U) < 10);
    if (iVar3 == 0) goto LAB_0040eaf4;
  }
  if (param_1[iVar3] == '\0') {
    uVar4 = FUN_0040c05c(param_1);
    return uVar4;
  }
LAB_0040eaf4:
  iVar3 = sqlite3_stricmp(param_1,"on");
  if ((iVar3 == 0) || (iVar3 = sqlite3_stricmp(param_1,&DAT_0041caec), iVar3 == 0)) {
    uVar4 = 1;
  }
  else {
    iVar3 = sqlite3_stricmp(param_1,&DAT_0041caf0);
    if ((iVar3 != 0) && (iVar3 = sqlite3_stricmp(param_1,"no"), iVar3 != 0)) {
      fprintf(stderr,"ERROR: Not a boolean value: \"%s\". Assuming \"no\".\n",param_1);
    }
    uVar4 = 0;
  }
  return uVar4;
}

