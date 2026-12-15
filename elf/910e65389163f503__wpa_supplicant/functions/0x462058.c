// 功能：功能未能确认；函数体调用了 FUN_0047a884、FUN_00461e90。
// rea decompile_all
// name: FUN_00462058
// address: 0x462058
// body: available
// range: 0x462058-0x46215b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x462158 to 0x461e90 FUN_00461e90 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00462058(long *param_1)

{
  int iVar1;
  char *pcVar2;
  undefined8 uVar3;
  
  *(byte *)(param_1 + 9) = *(byte *)(param_1 + 9) & 0xfe;
  iVar1 = FUN_0047a884();
  if (iVar1 != 0) {
LAB_00462148:
    uVar3 = FUN_00461e90(param_1,0);
    return uVar3;
  }
  uVar3 = 0;
  iVar1 = FUN_0047acec(param_1);
  if (iVar1 < 0) {
    FUN_004161dc(5,"Could not select hw_mode and channel. (%d)",iVar1);
LAB_004620a0:
    FUN_004616e0(param_1,1);
    FUN_0041654c(*(undefined8 *)(*(long *)param_1[8] + 0x948),3,"AP-DISABLED ");
    if ((*param_1 != 0) && (*(long *)(*param_1 + 0x70) != 0)) {
      FUN_0041c3e8();
    }
    uVar3 = 0xffffffff;
  }
  else {
    if (iVar1 == 1) {
      pcVar2 = "Interface initialization will be completed in a callback (ACS)";
    }
    else {
      iVar1 = FUN_0047b1a0(param_1);
      if (iVar1 < 0) goto LAB_004620a0;
      if (iVar1 != 1) {
        if (*(int *)(param_1[3] + 0x88) != 0) {
          FUN_004161dc(2,"DFS support is enabled");
        }
        goto LAB_00462148;
      }
      pcVar2 = "Interface initialization will be completed in a callback";
    }
    FUN_004161dc(2,pcVar2);
  }
  return uVar3;
}

