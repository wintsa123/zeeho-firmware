// 功能：功能未能确认；可见对 rl_ding、_rl_find_next_mbchar 的调用。
// rea decompile_all
// name: _rl_char_search_internal
// address: 0x132558
// body: available
// range: 0x132558-0x1326e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 _rl_char_search_internal(int param_1,uint param_2,undefined8 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  if (param_2 == 0) {
LAB_001325f8:
    uVar4 = 1;
  }
  else {
    iVar5 = 1;
    if (0x7fffffff < param_2) {
      iVar5 = -1;
    }
    iVar3 = rl_point;
LAB_001325b0:
    uVar4 = 0;
    if (param_1 != 0) {
      if (((int)param_2 < 0 && iVar3 < 1) || ((0 < (int)param_2 && (rl_end <= iVar3)))) {
        rl_ding();
        goto LAB_001325f8;
      }
      if (iVar5 == 1) {
        iVar2 = _rl_find_next_mbchar(rl_line_buffer,iVar3,1,0);
      }
      else {
        iVar2 = _rl_find_prev_mbchar(rl_line_buffer,iVar3,0);
      }
      do {
        iVar3 = _rl_is_mbchar_matched(rl_line_buffer,iVar2,rl_end,param_3,param_4);
        if (iVar3 != 0) {
          param_1 = param_1 + -1;
          if ((int)param_2 < 0) {
            if (param_2 == 0xffffffff) {
              rl_point = _rl_find_next_mbchar(rl_line_buffer,iVar2,1,0);
            }
            else {
LAB_001326a4:
              rl_point = iVar2;
            }
          }
          else {
            if (param_2 != 1) goto LAB_001326a4;
            rl_point = _rl_find_prev_mbchar(rl_line_buffer,iVar2,0);
          }
          iVar3 = iVar2;
          break;
        }
        if ((int)param_2 < 0) {
          iVar3 = _rl_find_prev_mbchar(rl_line_buffer,iVar2,0);
        }
        else {
          iVar3 = _rl_find_next_mbchar(rl_line_buffer,iVar2,1,0);
        }
        bVar1 = iVar2 != iVar3;
        iVar2 = iVar3;
      } while (bVar1);
      goto LAB_001325b0;
    }
  }
  return uVar4;
}

