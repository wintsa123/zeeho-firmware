// 功能：功能未能确认；可见对 SBORROW4、_rl_get_char_len 的调用。
// rea decompile_all
// name: _rl_read_mbstring
// address: 0x12f048
// body: available
// range: 0x12f048-0x12f0ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int _rl_read_mbstring(int param_1,void *param_2,int param_3)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  undefined8 local_8;
  
  memset(param_2,0,(long)param_3);
  lVar5 = 0;
  while( true ) {
    bVar1 = false;
    bVar2 = true;
    bVar3 = false;
    if (-1 < param_1) {
      iVar4 = (int)lVar5;
      bVar3 = SBORROW4(param_3,iVar4);
      bVar1 = param_3 - iVar4 < 0;
      bVar2 = param_3 == iVar4;
    }
    if (bVar2 || bVar1 != bVar3) break;
    *(char *)((long)param_2 + lVar5) = (char)param_1;
    local_8 = 0;
    lVar5 = lVar5 + 1;
    iVar4 = _rl_get_char_len(param_2,&local_8);
    if (iVar4 != -2) {
      return param_1;
    }
    rl_readline_state = rl_readline_state | 0x40;
    param_1 = rl_read_key();
    rl_readline_state = rl_readline_state & 0xffffffffffffffbf;
  }
  return param_1;
}

