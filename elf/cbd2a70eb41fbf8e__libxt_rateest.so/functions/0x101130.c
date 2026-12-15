// 功能：功能未能确认；可见对 strtod、strcasecmp 的调用。
// rea decompile_all
// name: FUN_00101130
// address: 0x101130
// body: available
// range: 0x101130-0x1011e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eeea148836ea8471b828a374bfd51cc36427462479aa21eb9af1833b38ff7734
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00101130(int *param_1,char *param_2)

{
  undefined **ppuVar1;
  undefined4 uVar2;
  int iVar3;
  undefined **ppuVar4;
  double dVar5;
  char *local_8;
  
  dVar5 = strtod(param_2,&local_8);
  if (local_8 == param_2) {
LAB_00101188:
    uVar2 = 0xffffffff;
  }
  else if (*local_8 == '\0') {
    *param_1 = (int)(dVar5 * 0.125);
    uVar2 = 0;
  }
  else {
    ppuVar1 = &PTR_s_Kibit_00112af8;
    do {
      ppuVar4 = ppuVar1;
      if (ppuVar4[-2] == (char *)0x0) goto LAB_00101188;
      iVar3 = strcasecmp(ppuVar4[-2],local_8);
      ppuVar1 = ppuVar4 + 2;
    } while (iVar3 != 0);
    *param_1 = (int)(dVar5 * (double)ppuVar4[-1] * 0.125);
    uVar2 = 0;
  }
  return uVar2;
}

