// 功能：功能未能确认；可见查找字符串中的字符的操作。
// rea decompile_all
// name: FUN_00438ff0
// address: 0x438ff0
// body: available
// range: 0x438ff0-0x43912b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x43911c to 0x4394f0 FUN_004394f0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00438ff0(void)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  ulong uVar4;
  
  if (DAT_004bdff8 != 0) {
    DAT_004bdff8 = 0;
    return (ulong)DAT_004bdfe0;
  }
  FUN_0043a3f8(DAT_004bdfe8,2);
  while( true ) {
    do {
      do {
        iVar1 = FUN_0043a4c4();
      } while (iVar1 == 0x20 || iVar1 == 9);
    } while (iVar1 == 0x101);
    if (iVar1 != 0x23) break;
    do {
      iVar1 = FUN_00438d00();
      if (iVar1 == 10) break;
    } while (iVar1 != 0x100);
    FUN_00432558();
  }
  if (iVar1 == 0x5c) {
LAB_00439100:
    uVar4 = FUN_004394f0(iVar1,0,0,0);
    return uVar4;
  }
  if (iVar1 == 0x100) {
    pcVar3 = "";
  }
  else {
    if (iVar1 == 10) {
      FUN_00432530();
    }
    pcVar3 = strchr("\n()&|;",iVar1);
    if (pcVar3 == (char *)0x0) goto LAB_00439100;
    if (2 < (int)pcVar3 + -0x4a39e7) {
      iVar2 = FUN_0043a4c4();
      if (iVar1 == iVar2) {
        pcVar3 = pcVar3 + 4;
      }
      else {
        FUN_00432558();
        if (iVar1 == 0x26 && iVar2 == 0x3e) goto LAB_00439100;
      }
    }
  }
  DAT_004bdfe0 = (uint)(byte)pcVar3[7];
  return (ulong)(byte)pcVar3[7];
}

