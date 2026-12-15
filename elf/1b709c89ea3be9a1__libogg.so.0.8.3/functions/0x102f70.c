// 功能：功能未能确认；可见对 oggpack_writeclear、realloc 的调用。
// rea decompile_all
// name: oggpack_write
// address: 0x102f70
// body: available
// range: 0x102f70-0x1030ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6597ebe73ef51289a4c582f43610fff3fc06ad0d507f467bbb9eaf961aa962e9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1030ec to 0x101940 oggpack_writeclear (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void oggpack_write(long *param_1,ulong param_2,uint param_3)

{
  void *pvVar1;
  undefined1 uVar2;
  long lVar3;
  
  if (0x20 < param_3) {
LAB_001030dc:
    oggpack_writeclear(param_1);
    return;
  }
  lVar3 = param_1[4];
  if (lVar3 + -4 <= *param_1) {
    if (param_1[3] == 0) {
      return;
    }
    if ((0x7ffffffffffffeff < lVar3) ||
       (pvVar1 = realloc((void *)param_1[2],lVar3 + 0x100), pvVar1 == (void *)0x0))
    goto LAB_001030dc;
    param_1[2] = (long)pvVar1;
    param_1[4] = param_1[4] + 0x100;
    param_1[3] = (long)pvVar1 + *param_1;
  }
  param_2 = param_2 & *(ulong *)(&DAT_00103ef0 + (long)(int)param_3 * 8);
  param_3 = param_3 + *(uint *)(param_1 + 1);
  *(byte *)param_1[3] =
       *(byte *)param_1[3] | (byte)(param_2 << ((ulong)*(uint *)(param_1 + 1) & 0x3f));
  if ((((7 < (int)param_3) &&
       (*(char *)(param_1[3] + 1) = (char)(param_2 >> ((ulong)(8 - (int)param_1[1]) & 0x3f)),
       0xf < (int)param_3)) &&
      (*(char *)(param_1[3] + 2) = (char)(param_2 >> ((ulong)(0x10 - (int)param_1[1]) & 0x3f)),
      0x17 < (int)param_3)) &&
     (*(char *)(param_1[3] + 3) = (char)(param_2 >> ((ulong)(0x18 - (int)param_1[1]) & 0x3f)),
     0x1f < (int)param_3)) {
    uVar2 = 0;
    if ((int)param_1[1] != 0) {
      uVar2 = (undefined1)(param_2 >> ((ulong)(0x20 - (int)param_1[1]) & 0x3f));
    }
    *(undefined1 *)(param_1[3] + 4) = uVar2;
  }
  *(uint *)(param_1 + 1) = param_3 & 7;
  *param_1 = *param_1 + (long)((int)param_3 / 8);
  param_1[3] = param_1[3] + (long)((int)param_3 / 8);
  return;
}

