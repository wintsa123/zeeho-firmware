// 功能：功能未能确认；可见对 strlen、strncasecmp 的调用。
// rea decompile_all
// name: FUN_0040317c
// address: 0x40317c
// body: available
// range: 0x40317c-0x4032db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 144a5d9f3a575725c3668f490d1c86f4b5e9a386a8175b4d90981313abecbc25
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x403208 to 0x401d20 <EXTERNAL>::putchar (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4032a8 to 0x401ce0 <EXTERNAL>::printf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4032d8 to 0x402448 FUN_00402448 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0040317c(undefined8 param_1,int param_2,undefined8 *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  size_t sVar4;
  ulong uVar5;
  undefined **ppuVar6;
  undefined **ppuVar7;
  char *pcVar8;
  char *pcVar9;
  
  iVar3 = 0;
  ppuVar7 = (undefined **)0x0;
  for (ppuVar6 = &PTR_DAT_00408a38; pcVar9 = *ppuVar6, pcVar9 != (char *)0x0; ppuVar6 = ppuVar6 + 4)
  {
    pcVar8 = (char *)*param_3;
    sVar4 = strlen(pcVar8);
    iVar2 = strncasecmp(pcVar9,pcVar8,sVar4);
    if (iVar2 == 0) {
      iVar2 = strcasecmp(pcVar9,pcVar8);
      if (iVar2 == 0) goto LAB_004032b0;
      iVar3 = iVar3 + 1;
      ppuVar7 = ppuVar6;
    }
  }
  if (1 < iVar3) {
    printf("Ambiguous command \'%s\'; possible commands:",(char *)*param_3);
    for (ppuVar6 = &PTR_DAT_00408a58; pcVar9 = ppuVar6[-4], pcVar9 != (char *)0x0;
        ppuVar6 = ppuVar6 + 4) {
      pcVar8 = (char *)*param_3;
      sVar4 = strlen(pcVar8);
      iVar3 = strncasecmp(pcVar9,pcVar8,sVar4);
      if (iVar3 == 0) {
        printf(" %s",pcVar9);
      }
    }
    uVar1 = putchar(10);
    return (ulong)uVar1;
  }
  ppuVar6 = ppuVar7;
  if (iVar3 == 0) {
    uVar1 = printf("Unknown command \'%s\'\n",(char *)*param_3);
    return (ulong)uVar1;
  }
LAB_004032b0:
  uVar5 = (*(code *)ppuVar6[1])(param_1,param_2 + -1,param_3 + 1);
  return uVar5;
}

