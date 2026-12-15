// 功能：功能未能确认；可见对 getenv、strlen 的调用。
// rea decompile_all
// name: FUN_004063b8
// address: 0x4063b8
// body: available
// range: 0x4063b8-0x40653f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d60cc2251c4574d337b4b5aae27f24dd10dcbfaea295020cd0b3e4c1244e7b84
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x406450 to 0x40ae70 FUN_0040ae70 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x406514 to 0x40b6b0 FUN_0040b6b0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004063b8(void)

{
  int iVar1;
  undefined4 uVar2;
  size_t sVar3;
  char *pcVar4;
  code *pcVar5;
  
  if (DAT_00425420 == 0) {
    if (DAT_00425408 == (char *)0x0) {
      DAT_00425408 = (char *)FUN_004048b4();
    }
    iVar1 = FUN_00404b38(DAT_00425408,1);
    if (iVar1 != 0) {
      if (DAT_00425448 == 0) {
        pcVar4 = DAT_00425408;
        if (DAT_00425408 == (char *)0x0) {
          pcVar4 = "(nil)";
        }
        printf("Could not connect to wpa_supplicant: %s - re-trying\n",pcVar4);
        DAT_00425448 = 1;
      }
      pcVar5 = FUN_004063b8;
      uVar2 = 1;
      goto LAB_00406444;
    }
    FUN_00403334(DAT_00425420);
    FUN_004045d8(DAT_00425420);
    FUN_004046dc(DAT_00425420);
    FUN_00405ed8(DAT_00425420);
    if (DAT_00425448 != 0) {
      puts("Connection established.");
    }
  }
  pcVar4 = getenv("HOME");
  if (pcVar4 != (char *)0x0) {
    sVar3 = strlen(pcVar4);
    sVar3 = (size_t)((int)sVar3 + 0x12);
    DAT_00425450 = malloc(sVar3);
    if (DAT_00425450 != (char *)0x0) {
      snprintf(DAT_00425450,sVar3,"%s/%s",pcVar4,".wpa_cli_history");
    }
  }
  iVar1 = FUN_0040ba08(FUN_00404b04,&LAB_00402dd0,FUN_00406c14,0,DAT_00425450,0);
  if (iVar1 < 0) {
    FUN_0040b6b0();
    return;
  }
  pcVar5 = FUN_00406328;
  DAT_00425458 = 1;
  uVar2 = DAT_004253b8;
LAB_00406444:
  FUN_0040ae70(uVar2,0,pcVar5,0,0);
  return;
}

