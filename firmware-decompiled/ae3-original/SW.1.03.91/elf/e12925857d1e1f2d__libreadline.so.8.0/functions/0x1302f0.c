// 功能：功能未能确认；可见对 strlen、rl_extend_line_buffer 的调用。
// rea decompile_all
// name: rl_insert_text
// address: 0x1302f0
// body: available
// range: 0x1302f0-0x130467 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong rl_insert_text(char *param_1)

{
  undefined1 *puVar1;
  long lVar2;
  int iVar3;
  size_t sVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    uVar7 = 0;
  }
  else {
    sVar4 = strlen(param_1);
    uVar7 = sVar4 & 0xffffffff;
    iVar3 = (int)sVar4;
    if (iVar3 != 0) {
      if (rl_line_buffer_len <= rl_end + iVar3) {
        rl_extend_line_buffer();
      }
      lVar6 = (long)rl_end;
      iVar5 = rl_end;
      while( true ) {
        if (iVar5 < rl_point) break;
        puVar1 = (undefined1 *)(rl_line_buffer + lVar6);
        lVar2 = rl_line_buffer + lVar6;
        iVar5 = iVar5 + -1;
        lVar6 = lVar6 + -1;
        *(undefined1 *)(lVar2 + iVar3) = *puVar1;
      }
      strncpy((char *)(rl_line_buffer + rl_point),param_1,(long)iVar3);
      if (_rl_doing_an_undo == 0) {
        if ((((iVar3 == 1) && (rl_undo_list != 0)) && (*(int *)(rl_undo_list + 0x18) == 1)) &&
           ((iVar5 = *(int *)(rl_undo_list + 0xc), iVar5 == rl_point &&
            (iVar5 - *(int *)(rl_undo_list + 8) < 0x14)))) {
          *(int *)(rl_undo_list + 0xc) = iVar5 + 1;
        }
        else {
          rl_add_undo(1,rl_point,rl_point + iVar3,0);
        }
      }
      rl_point = rl_point + iVar3;
      rl_end = rl_end + iVar3;
      *(undefined1 *)(rl_line_buffer + rl_end) = 0;
    }
  }
  return uVar7;
}

