// 功能：功能未能确认；函数体调用了 FUN_004a59b4、FUN_00401240。
// rea decompile_all
// name: FUN_004a64c8
// address: 0x4a64c8
// body: available
// range: 0x4a64c8-0x4a6597 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_004a64c8(void)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined8 uVar5;
  int iVar6;
  
  iVar6 = 0x15;
  pcVar3 = (char *)FUN_004a59b4();
LAB_004a64e0:
  iVar1 = FUN_00401240(pcVar3);
  iVar1 = iVar1 + 1;
  pcVar4 = pcVar3;
  do {
    pcVar3 = (char *)FUN_004a6450(pcVar4);
    if (pcVar3 == (char *)0x0) {
      if (*DAT_00529350 == 0x16 || *DAT_00529350 == 2) {
        return pcVar4;
      }
LAB_004a652c:
      FUN_00437fd0(pcVar4);
      return (char *)0x0;
    }
    iVar6 = iVar6 + -1;
    if (iVar6 == 0) {
      FUN_00437fd0();
      goto LAB_004a652c;
    }
    if (*pcVar3 == '/') break;
    iVar2 = FUN_00401240();
    iVar1 = iVar1 + iVar2;
    pcVar4 = (char *)FUN_004a5960(pcVar4,(long)iVar1);
    uVar5 = FUN_004a4b08();
    FUN_00401080(uVar5,pcVar3);
    FUN_00437fd0(pcVar3);
  } while( true );
  FUN_00437fd0(pcVar4);
  goto LAB_004a64e0;
}

