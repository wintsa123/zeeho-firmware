// 功能：功能未能确认；可见对 is_term_resized_sp、slk_clear 的调用。
// rea decompile_all
// name: resizeterm_sp
// address: 0x124398
// body: available
// range: 0x124398-0x1244db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 resizeterm_sp(long param_1,int param_2,int param_3)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  long lVar4;
  long *plVar5;
  
  if ((param_1 == 0 || param_2 < 1) || (param_3 < 1)) {
    uVar3 = 0xffffffff;
  }
  else {
    *(undefined1 *)(param_1 + 0x530) = 0;
    cVar2 = is_term_resized_sp();
    if (cVar2 == '\0') {
      uVar3 = 0;
    }
    else {
      if ((*(long *)(param_1 + 0x318) == 0) || (*(char *)(*(long *)(param_1 + 0x318) + 1) != '\0'))
      {
        bVar1 = false;
      }
      else {
        bVar1 = true;
        slk_clear();
      }
      uVar3 = resize_term_sp(param_1,param_2,param_3);
      clearok(*(undefined8 *)(param_1 + 0x80),1);
      for (plVar5 = &DAT_0014aad8; (long)(plVar5 + -0x2955b) < 0x61; plVar5 = plVar5 + 3) {
        lVar4 = *plVar5;
        if ((((lVar4 != *(long *)(param_1 + 0x90)) && (lVar4 != 0)) && ((int)plVar5[1] < 0)) &&
           ((code *)plVar5[2] != _nc_slk_initialize)) {
          wtouchln(lVar4,0,*(short *)(lVar4 + 4) + 1);
          wnoutrefresh(*plVar5);
        }
      }
      if (bVar1) {
        slk_restore_sp(param_1);
        slk_touch_sp(param_1);
        slk_refresh_sp(param_1);
      }
    }
    ungetch_sp(param_1,0x19a);
  }
  return uVar3;
}

