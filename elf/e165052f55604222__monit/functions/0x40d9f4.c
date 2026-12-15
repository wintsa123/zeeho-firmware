// 功能：功能未能确认；可见对 Mem_calloc、File_exist 的调用。
// rea decompile_all
// name: FUN_0040d9f4
// address: 0x40d9f4
// body: available
// range: 0x40d9f4-0x40dadb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040d9f4(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  
  pcVar4 = (char *)Mem_calloc(1,0x10,"addperm","src/p.y",0xe6c);
  *(undefined8 *)(pcVar4 + 8) = DAT_004a27b0;
  cVar1 = DAT_004a27a8;
  *pcVar4 = DAT_004a27a8;
  if (cVar1 != '\0') {
    iVar2 = File_exist(*(undefined8 *)(DAT_004a23e8 + 0x1b8));
    if (iVar2 == 0) {
      LogDebug("The path \'%s\' used in the PERMISSION statement refer to a non-existing object\n",
               *(undefined8 *)(DAT_004a23e8 + 0x1b8));
      goto LAB_0040da74;
    }
    uVar3 = File_mod(*(undefined8 *)(DAT_004a23e8 + 0x1b8));
    *(uint *)(pcVar4 + 4) = uVar3;
    if ((int)uVar3 < 0) {
      yyerror2("Cannot get the timestamp for \'%s\'",*(undefined8 *)(DAT_004a23e8 + 0x1b8));
      goto LAB_0040da74;
    }
    DAT_004a27ac = uVar3 & 0xfff;
  }
  *(uint *)(pcVar4 + 4) = DAT_004a27ac;
LAB_0040da74:
  DAT_004a27a8 = 0;
  DAT_004a27ac = 0;
  *(char **)(DAT_004a23e8 + 0x88) = pcVar4;
  DAT_004a27b0 = 0;
  return;
}

