// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_0041b7f8
// address: 0x41b7f8
// body: available
// range: 0x41b7f8-0x41b8e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0041b7f8(int param_1,long *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  int *piVar5;
  ulong uVar6;
  ulong extraout_x8;
  long *extraout_x9;
  undefined1 auStack_4 [4];
  
  if ((param_2 == (long *)0x0) || (uVar1 = *(uint *)(param_2 + 3), 4 < uVar1)) {
    return 0xffffffff;
  }
  piVar5 = (int *)param_2[2];
  if (param_1 == 0) {
    param_1 = 1;
  }
  *piVar5 = param_1;
  if (uVar1 != 0) {
    iVar2 = *(int *)((long)param_2 + 0x1c);
    lVar4 = 1;
    if (1 < (long)iVar2) {
      do {
        iVar3 = param_1 * 0x41a7 + (param_1 / 0x1f31d) * -0x7fffffff;
        param_1 = iVar3 + 0x7fffffff;
        if (-1 < iVar3) {
          param_1 = iVar3;
        }
        piVar5[lVar4] = param_1;
        lVar4 = lVar4 + 1;
      } while (lVar4 != iVar2);
    }
    param_2[1] = (long)piVar5;
    uVar1 = iVar2 * 10 - 1;
    uVar6 = (ulong)uVar1;
    *param_2 = (long)(piVar5 + (int)param_2[4]);
    if (-1 < (int)uVar1) {
      do {
        FUN_0041b748((int)uVar6 + -1,param_2,auStack_4);
        uVar6 = extraout_x8;
        param_2 = extraout_x9;
      } while ((int)extraout_x8 != -1);
      return 0;
    }
  }
  return 0;
}

