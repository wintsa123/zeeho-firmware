// 功能：功能未能确认；函数体调用了 FUN_00244a5c。
// rea decompile_all
// name: qt_convert_rgb888_to_rgb32
// address: 0x242394
// body: available
// range: 0x242394-0x24249b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* qt_convert_rgb888_to_rgb32(unsigned int*, unsigned char const*, int) */

void qt_convert_rgb888_to_rgb32(uint *param_1,uchar *param_2,int param_3)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  int iVar4;
  
  for (iVar4 = 0; (((ulong)param_2 & 3) != 0 && (iVar4 < param_3)); iVar4 = iVar4 + 1) {
    *param_1 = (uint)param_2[1] << 8 | (uint)*param_2 << 0x10 | param_2[2] | 0xff000000;
    param_2 = param_2 + 3;
    param_1 = param_1 + 1;
  }
  for (; iVar4 + 3 < param_3; iVar4 = iVar4 + 4) {
    lVar1 = FUN_00244a5c(*(undefined4 *)param_2);
    lVar2 = FUN_00244a5c(*(undefined4 *)(param_2 + 4));
    uVar3 = FUN_00244a5c(*(undefined4 *)(param_2 + 8));
    *param_1 = (uint)((ulong)lVar1 >> 8) & 0xffffff | 0xff000000;
    param_1[1] = (uint)((ulong)(lVar1 << 0x20) >> 0x10) | (uint)((ulong)lVar2 >> 0x10) & 0xffff |
                 0xff000000;
    param_1[2] = (uint)((ulong)(lVar2 << 0x20) >> 0x18) | (uint)((ulong)uVar3 >> 0x18) & 0xff |
                 0xff000000;
    param_1[3] = (uint)uVar3 | 0xff000000;
    param_1 = param_1 + 4;
    param_2 = param_2 + 0xc;
  }
  for (; iVar4 < param_3; iVar4 = iVar4 + 1) {
    *param_1 = (uint)param_2[1] << 8 | (uint)*param_2 << 0x10 | param_2[2] | 0xff000000;
    param_2 = param_2 + 3;
    param_1 = param_1 + 1;
  }
  return;
}

