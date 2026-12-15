// 功能：功能未能确认；可见对 strncasecmp、strlen 的调用。
// rea decompile_all
// name: FUN_00404970
// address: 0x404970
// body: available
// range: 0x404970-0x404b03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d60cc2251c4574d337b4b5aae27f24dd10dcbfaea295020cd0b3e4c1244e7b84
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x404b00 to 0x405890 FUN_00405890 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00404970(undefined8 param_1,int param_2,undefined8 *param_3)

{
  int iVar1;
  int iVar2;
  size_t sVar3;
  undefined8 uVar4;
  undefined **ppuVar5;
  char *pcVar6;
  char *pcVar7;
  undefined **ppuVar8;
  
  if (1 < param_2) {
    pcVar6 = (char *)*param_3;
    iVar1 = strncasecmp(pcVar6,"IFNAME=",7);
    if (iVar1 == 0) {
      param_3 = param_3 + 1;
      param_2 = param_2 + -1;
      DAT_00425438 = pcVar6 + 7;
      goto LAB_004049d0;
    }
  }
  DAT_00425438 = (char *)0x0;
  if (param_2 == 0) {
    DAT_00425438 = (char *)0x0;
    return 0xffffffff;
  }
LAB_004049d0:
  iVar1 = 0;
  ppuVar8 = (undefined **)0x0;
  for (ppuVar5 = &PTR_s_status_00410722_0x26_0040c7f0; pcVar6 = *ppuVar5, pcVar6 != (char *)0x0;
      ppuVar5 = ppuVar5 + 5) {
    pcVar7 = (char *)*param_3;
    sVar3 = strlen(pcVar7);
    iVar2 = strncasecmp(pcVar6,pcVar7,sVar3);
    if (iVar2 == 0) {
      iVar2 = strcasecmp(pcVar6,pcVar7);
      if (iVar2 == 0) goto LAB_00404adc;
      iVar1 = iVar1 + 1;
      ppuVar8 = ppuVar5;
    }
  }
  if (iVar1 < 2) {
    ppuVar5 = ppuVar8;
    if (iVar1 != 0) {
LAB_00404adc:
      uVar4 = (*(code *)ppuVar5[1])(param_1,param_2 + -1,param_3 + 1);
      return uVar4;
    }
    printf("Unknown command \'%s\'\n",(char *)*param_3);
  }
  else {
    printf("Ambiguous command \'%s\'; possible commands:",(char *)*param_3);
    for (ppuVar5 = &PTR_s_ifname_0040c818; pcVar6 = ppuVar5[-5], pcVar6 != (char *)0x0;
        ppuVar5 = ppuVar5 + 5) {
      pcVar7 = (char *)*param_3;
      sVar3 = strlen(pcVar7);
      iVar1 = strncasecmp(pcVar6,pcVar7,sVar3);
      if (iVar1 == 0) {
        printf(" %s",pcVar6);
      }
    }
    putchar(10);
  }
  return 1;
}

