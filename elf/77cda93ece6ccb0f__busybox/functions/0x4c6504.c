// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_004c6504
// address: 0x4c6504
// body: available
// range: 0x4c6504-0x4c65d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4c65c0 to 0x4c5640 FUN_004c5640 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_004c6504(ulong param_1,ulong param_2,ulong param_3)

{
  ulong uVar1;
  char *pcVar2;
  uint uVar3;
  undefined *puVar4;
  ulong uVar5;
  
  if (param_1 == 0) {
    return "0";
  }
  uVar5 = param_1 * param_2;
  if (param_2 < 2) {
    uVar5 = param_1;
  }
  if (param_3 == 0) {
    pcVar2 = "%llu";
    puVar4 = &UNK_0050ece7;
    uVar3 = 0;
    for (; 0x3ff < uVar5; uVar5 = uVar5 >> 10) {
      puVar4 = puVar4 + 1;
      pcVar2 = "%llu.%u%c";
      uVar3 = ((uint)uVar5 & 0x3ff) * 10 + 0x200 >> 10;
    }
    if (uVar3 == 10) {
      uVar5 = uVar5 + 1;
      if (param_2 != 0) goto LAB_004c658c;
    }
    else {
      if (param_2 != 0) goto LAB_004c65b0;
      if (4 < uVar3) {
        uVar5 = uVar5 + 1;
      }
    }
    uVar3 = 1;
    pcVar2 = "%llu%*c";
  }
  else {
    uVar1 = uVar5 + (param_3 >> 1);
    pcVar2 = "%llu";
    puVar4 = &UNK_0050ece7;
    uVar5 = 0;
    if (param_3 != 0) {
      uVar5 = uVar1 / param_3;
    }
LAB_004c658c:
    uVar3 = 0;
  }
LAB_004c65b0:
  FUN_004a5d8c(pcVar2,uVar5,uVar3,*puVar4);
  pcVar2 = (char *)FUN_004c5640();
  return pcVar2;
}

