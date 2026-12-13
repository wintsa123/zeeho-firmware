// 功能：功能未能确认；函数体调用了 FUN_004a5960、FUN_004c9a3c。
// rea decompile_all
// name: FUN_004c9aac
// address: 0x4c9aac
// body: available
// range: 0x4c9aac-0x4c9b8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4c9b6c to 0x4a5960 FUN_004a5960 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004c9aac(undefined4 param_1,ulong *param_2)

{
  ulong uVar1;
  long lVar2;
  undefined8 uVar3;
  char *pcVar4;
  char *pcVar5;
  ulong uVar6;
  ulong uVar7;
  
  uVar7 = 0x7ffff000;
  if (param_2 != (ulong *)0x0) {
    uVar7 = *param_2;
  }
  pcVar5 = (char *)0x0;
  uVar6 = 0;
  do {
    uVar1 = uVar6 + 0x80;
    pcVar5 = (char *)FUN_004a5960(pcVar5,uVar1);
    pcVar4 = pcVar5 + uVar6;
    do {
      lVar2 = FUN_004c9a3c(param_1,pcVar4,1);
      if (lVar2 != 1) {
        if (pcVar4 == pcVar5) {
          FUN_00437fd0(pcVar4);
          return 0;
        }
LAB_004c9b40:
        *pcVar4 = '\0';
        if (param_2 != (ulong *)0x0) {
          *param_2 = (long)pcVar4 - (long)pcVar5;
        }
        uVar3 = FUN_004a5960(pcVar5,pcVar4 + (1 - (long)pcVar5));
        return uVar3;
      }
      if ((*pcVar4 == '\n') || (pcVar4 = pcVar4 + 1, uVar7 <= uVar1)) goto LAB_004c9b40;
      uVar6 = uVar1;
    } while (uVar1 != (long)pcVar4 - (long)pcVar5);
  } while( true );
}

