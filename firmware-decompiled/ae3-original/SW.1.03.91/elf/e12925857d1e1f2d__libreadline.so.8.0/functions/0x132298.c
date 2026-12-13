// 功能：功能未能确认；可见对 rl_forward_word、rl_backward_word 的调用。
// rea decompile_all
// name: rl_transpose_words
// address: 0x132298
// body: available
// range: 0x132298-0x1323a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 rl_transpose_words(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  
  iVar1 = rl_point;
  uVar8 = 0;
  rl_point = iVar1;
  if (param_1 != 0) {
    rl_forward_word();
    iVar2 = rl_point;
    rl_backward_word(1,param_2);
    iVar3 = rl_point;
    rl_backward_word(param_1,param_2);
    iVar4 = rl_point;
    rl_forward_word(1,param_2);
    iVar5 = rl_point;
    if (iVar3 == iVar4 || iVar3 < rl_point) {
      rl_ding();
      uVar8 = 1;
      rl_point = iVar1;
    }
    else {
      uVar6 = rl_copy_text(iVar4,rl_point);
      uVar7 = rl_copy_text(iVar3,iVar2);
      rl_begin_undo_group();
      rl_point = iVar3;
      rl_delete_text(iVar3,iVar2);
      rl_insert_text(uVar6);
      rl_point = iVar4;
      rl_delete_text(iVar4,iVar5);
      uVar8 = 0;
      rl_insert_text(uVar7);
      rl_point = iVar2;
      rl_end_undo_group();
      xfree(uVar6);
      xfree(uVar7);
    }
  }
  return uVar8;
}

