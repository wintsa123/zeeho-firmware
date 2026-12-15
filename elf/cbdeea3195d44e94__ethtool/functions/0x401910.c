// 功能：功能未能确认；可见对 fputc 的调用。
// rea decompile_all
// name: FUN_00401910
// address: 0x401910
// body: available
// range: 0x401910-0x4019f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ed6bea8d3d65fa41da136d59991642fdd91b6c583c1c43c0b40741d377ebc39a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00401910(long param_1,uint param_2,uint param_3)

{
  char *pcVar1;
  char *pcVar2;
  char *param4;
  bool bVar3;
  uint uVar4;
  
  pcVar1 = "on";
  if (*(int *)(param_1 + 4) == 0) {
    pcVar1 = "off";
  }
  pcVar2 = "on";
  if (*(int *)(param_1 + 8) == 0) {
    pcVar2 = "off";
  }
  param4 = "on";
  if (*(int *)(param_1 + 0xc) == 0) {
    param4 = "off";
  }
  fprintf(stdout,"Autonegotiate:\t%s\nRX:\t\t%s\nTX:\t\t%s\n",pcVar1,pcVar2,param4);
  if (param_3 == 0) goto LAB_004019b8;
  if (((param_3 & param_2) >> 0xd & 1) == 0) {
    if (((param_3 & param_2) >> 0xe & 1) == 0) {
      uVar4 = 0;
    }
    else {
      if ((param_2 >> 0xd & 1) != 0) {
        uVar4 = 0;
        goto LAB_004019dc;
      }
      uVar4 = param_3 >> 0xd & 1;
    }
    bVar3 = false;
  }
  else {
    uVar4 = 1;
LAB_004019dc:
    bVar3 = true;
  }
  pcVar1 = "on";
  if (!bVar3) {
    pcVar1 = "off";
  }
  pcVar2 = "on";
  if (uVar4 == 0) {
    pcVar2 = "off";
  }
  fprintf(stdout,"RX negotiated:\t%s\nTX negotiated:\t%s\n",pcVar1,pcVar2);
LAB_004019b8:
  fputc(10,stdout);
  return 0;
}

