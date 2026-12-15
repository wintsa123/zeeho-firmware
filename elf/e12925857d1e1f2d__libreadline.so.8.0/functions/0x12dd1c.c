// 功能：功能未能确认；可见对 rl_insert_text、xfree 的调用。
// rea decompile_all
// name: rl_do_undo
// address: 0x12dd1c
// body: available
// range: 0x12dd1c-0x12df67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 rl_do_undo(void)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  int *piVar5;
  undefined8 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  iVar7 = 0;
  iVar9 = 0;
  iVar8 = 0;
  do {
    if (rl_undo_list == (undefined8 *)0x0) {
      return 0;
    }
    _rl_doing_an_undo = 1;
    rl_readline_state = rl_readline_state | 0x10000;
    if (*(uint *)(rl_undo_list + 3) < 2) {
      iVar7 = *(int *)(rl_undo_list + 1);
      if (iVar7 == -1) {
        piVar5 = &rl_point;
LAB_0012dda0:
        iVar7 = *piVar5;
      }
      else if (iVar7 == -2) {
        piVar5 = &rl_end;
        goto LAB_0012dda0;
      }
      iVar9 = *(int *)((long)rl_undo_list + 0xc);
      if (iVar9 == -1) {
        piVar5 = &rl_point;
      }
      else {
        if (iVar9 != -2) goto LAB_0012ddc4;
        piVar5 = &rl_end;
      }
      iVar9 = *piVar5;
    }
LAB_0012ddc4:
    switch(*(uint *)(rl_undo_list + 3)) {
    case 0:
      rl_point = iVar7;
      rl_insert_text(rl_undo_list[2]);
      xfree(rl_undo_list[2]);
      break;
    case 1:
      rl_delete_text(iVar7,iVar9);
      rl_point = iVar7;
      break;
    case 2:
      if (iVar8 == 0) {
        rl_ding();
      }
      else {
        iVar8 = iVar8 + -1;
      }
      break;
    case 3:
      iVar8 = iVar8 + 1;
    }
    puVar1 = rl_undo_list;
    _rl_doing_an_undo = 0;
    rl_readline_state = rl_readline_state & 0xfffffffffffeffff;
    puVar4 = (undefined8 *)*rl_undo_list;
    *rl_undo_list = 0;
    rl_undo_list = puVar4;
    lVar2 = current_history();
    if (((lVar2 != 0) && (*(undefined8 **)(lVar2 + 0x10) != (undefined8 *)0x0)) &&
       (*(undefined8 **)(lVar2 + 0x10) == puVar1)) {
      uVar3 = where_history();
      puVar4 = (undefined8 *)replace_history_entry(uVar3,rl_line_buffer,rl_undo_list);
      xfree(*puVar4);
      if ((void *)puVar4[1] != (void *)0x0) {
        free((void *)puVar4[1]);
      }
      xfree(puVar4);
    }
    _hs_replace_history_data(0xffffffff,puVar1,rl_undo_list);
    if ((_rl_saved_line_for_history != 0) &&
       (puVar4 = *(undefined8 **)(_rl_saved_line_for_history + 0x10), puVar4 != (undefined8 *)0x0))
    {
      if (puVar4 == puVar1) {
        *(undefined8 **)(_rl_saved_line_for_history + 0x10) = rl_undo_list;
      }
      else {
        while (puVar6 = (undefined8 *)*puVar4, puVar6 != (undefined8 *)0x0) {
          if (puVar6 == puVar1) {
            *puVar4 = rl_undo_list;
            break;
          }
          puVar4 = puVar6;
        }
      }
    }
    xfree(puVar1);
    if (iVar8 == 0) {
      return 1;
    }
  } while( true );
}

