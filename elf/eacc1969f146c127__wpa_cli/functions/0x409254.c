// 功能：功能未能确认；可见对 strrchr、strlen 的调用。
// rea decompile_all
// name: FUN_00409254
// address: 0x409254
// body: available
// range: 0x409254-0x409387 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d60cc2251c4574d337b4b5aae27f24dd10dcbfaea295020cd0b3e4c1244e7b84
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4092b0 to 0x4091fc FUN_004091fc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_00409254(char *param_1,ulong *param_2)

{
  int iVar1;
  char *pcVar2;
  void *pvVar3;
  void *pvVar4;
  ulong uVar5;
  size_t sVar6;
  
  if (*param_1 == '\"') {
    param_1 = param_1 + 1;
    pcVar2 = strrchr(param_1,0x22);
    if ((pcVar2 != (char *)0x0) && (pcVar2[1] == '\0')) {
      *param_2 = (long)pcVar2 - (long)param_1;
      pvVar3 = (void *)FUN_004091fc(param_1);
      return pvVar3;
    }
  }
  else if ((*param_1 == 'P') && (param_1[1] == '\"')) {
    param_1 = param_1 + 2;
    pcVar2 = strrchr(param_1,0x22);
    if ((pcVar2 != (char *)0x0) && (pcVar2[1] == '\0')) {
      pvVar3 = (void *)FUN_004091fc(param_1,(long)pcVar2 - (long)param_1);
      if (pvVar3 != (void *)0x0) {
        sVar6 = ((long)pcVar2 - (long)param_1) + 1;
        pvVar4 = malloc(sVar6);
        if (pvVar4 != (void *)0x0) {
          uVar5 = FUN_00408de4(pvVar4,sVar6,pvVar3);
          *param_2 = uVar5;
        }
        free(pvVar3);
        return pvVar4;
      }
    }
  }
  else {
    sVar6 = strlen(param_1);
    if ((sVar6 & 1) == 0) {
      uVar5 = sVar6 >> 1;
      pvVar3 = malloc(uVar5 + 1);
      if (pvVar3 != (void *)0x0) {
        iVar1 = FUN_004089cc(param_1,pvVar3,uVar5);
        if (iVar1 == 0) {
          *(undefined1 *)((long)pvVar3 + uVar5) = 0;
          *param_2 = uVar5;
          return pvVar3;
        }
        free(pvVar3);
      }
    }
  }
  return (void *)0x0;
}

