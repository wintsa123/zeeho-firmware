// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x10e 处的操作。
// rea decompile_all
// name: FUN_0030222c
// address: 0x30222c
// body: available
// range: 0x30222c-0x302313 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0030222c(long *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  short sVar2;
  
  if ((((param_2 < (int)param_1[3]) || ((int)param_1[4] < param_2)) ||
      (param_3 < *(int *)((long)param_1 + 0x1c))) || (*(int *)((long)param_1 + 0x24) < param_3)) {
    return;
  }
  iVar1 = (int)param_1[0x10e];
  if (0 < iVar1) {
    sVar2 = *(short *)((long)param_1 + (long)iVar1 * 8 + 0x72);
    if (((iVar1 == 0xff) || (param_3 < sVar2)) ||
       (param_2 < (int)((int)*(short *)((long)param_1 + (long)iVar1 * 8 + 0x6e) +
                       (uint)*(ushort *)(param_1 + (long)iVar1 + 0xe)) && param_3 == sVar2)) {
      (*(code *)param_1[0x10f])(iVar1,(long)param_1 + 0x76,*param_1 + 0x1d0);
      *(undefined4 *)(param_1 + 0x10e) = 0;
    }
  }
  iVar1 = (int)param_1[0x10e];
  *(short *)((long)param_1 + (long)iVar1 * 8 + 0x76) = (short)param_2;
  *(undefined2 *)(param_1 + (long)iVar1 + 0xf) = 1;
  *(short *)((long)param_1 + (long)iVar1 * 8 + 0x7a) = (short)param_3;
  *(char *)((long)param_1 + (long)iVar1 * 8 + 0x7c) =
       (char)((uint)(param_4 * (int)param_1[0x110]) >> 8);
  *(int *)(param_1 + 0x10e) = iVar1 + 1;
  return;
}

