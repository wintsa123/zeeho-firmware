// 功能：功能未能确认；可见将 0 写入 DAT_005292f0 的操作。
// rea decompile_all
// name: FUN_004b1740
// address: 0x4b1740
// body: available
// range: 0x4b1740-0x4b187b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4b1878 to 0x4b091c FUN_004b091c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_004b1740(void)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  ulong uVar4;
  
  if (DAT_005292f0 != 0) {
    DAT_005292f0 = 0;
    return (ulong)DAT_005292d8;
  }
  FUN_004b0814(DAT_005292d4,2);
  while( true ) {
    do {
      iVar1 = FUN_004b08e0();
    } while ((iVar1 == 0x20 || iVar1 == 9) || iVar1 == 0x101);
    if (iVar1 != 0x23) break;
    do {
      iVar1 = FUN_004ae1b0();
    } while (iVar1 != 0x100 && iVar1 != 10);
    FUN_004a79c0();
  }
  if (iVar1 == 0x5c) {
LAB_004b185c:
    uVar4 = FUN_004b091c(iVar1,0,0,0);
    return uVar4;
  }
  if (iVar1 == 0x100) {
    pcVar3 = "";
  }
  else {
    if (iVar1 == 10) {
      FUN_004a7998();
    }
    pcVar3 = (char *)FUN_00401f70("\n()&|;",iVar1);
    if (pcVar3 == (char *)0x0) goto LAB_004b185c;
    if (2 < (int)pcVar3 + -0x50c6d4) {
      iVar2 = FUN_004b08e0();
      if (iVar1 == iVar2) {
        pcVar3 = pcVar3 + 4;
      }
      else {
        FUN_004a79c0();
        if (iVar1 == 0x26 && iVar2 == 0x3e) goto LAB_004b185c;
      }
    }
  }
  DAT_005292d8 = (uint)(byte)pcVar3[0x2a];
  return (ulong)(byte)pcVar3[0x2a];
}

