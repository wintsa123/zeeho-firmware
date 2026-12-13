// 功能：功能未能确认；函数体调用了 FUN_00416828、FUN_0041654c。
// rea decompile_all
// name: FUN_0042df60
// address: 0x42df60
// body: available
// range: 0x42df60-0x42e06b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042df60(long *param_1)

{
  int iVar1;
  long lVar2;
  undefined1 auStack_190 [8];
  int local_188;
  
  lVar2 = param_1[0x23];
  FUN_00416828(param_1,3,"P2P-REMOVE-AND-REFORM-GROUP ");
  FUN_0041654c(param_1,2,"P2P: Move GO from freq=%d MHz",*(undefined4 *)(lVar2 + 0x350));
  FUN_0045e66c(param_1);
  iVar1 = FUN_0042d3fc(param_1,auStack_190,0,0,0,0,0,0);
  if (iVar1 == 0) {
    FUN_0041654c(param_1,2,"P2P: New freq selected for the GO (%u MHz)",local_188);
    if ((local_188 == 0) || (iVar1 = FUN_0043f570(*(undefined8 *)(*param_1 + 0xb8)), iVar1 != 0)) {
      *(int *)(lVar2 + 0x350) = local_188;
      *(undefined4 *)((long)param_1 + 0x10c) = 1;
      *(undefined4 *)((long)param_1 + 0x114) = 0;
      param_1[0x1c1] = lVar2;
      FUN_004a66a8(param_1,0,0);
      return;
    }
    FUN_004161dc(2,"P2P: Selected freq (%u MHz) is not valid for P2P",local_188);
  }
  else {
    FUN_0041654c(param_1,2,"P2P: Failed to reselect freq");
  }
  FUN_0042cba8(param_1,9);
  return;
}

