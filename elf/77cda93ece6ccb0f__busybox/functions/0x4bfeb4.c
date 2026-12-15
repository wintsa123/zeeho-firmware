// 功能：功能未能确认；可见将 param_3 写入 param_1 偏移 4 处的操作。
// rea decompile_all
// name: FUN_004bfeb4
// address: 0x4bfeb4
// body: available
// range: 0x4bfeb4-0x4bffd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_004bfeb4(undefined4 *param_1,ulong param_2,ulong param_3)

{
  ulong uVar1;
  undefined8 uVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  
  uVar3 = param_2 + param_3;
  if (uVar3 < 0x11001) {
    if (*(long *)(param_1 + 6) == 0) {
      uVar2 = FUN_004a593c(0x11000);
      *(undefined8 *)(param_1 + 6) = uVar2;
    }
    uVar4 = param_2 & 0xffffffff;
    lVar5 = *(long *)(param_1 + 6);
    if (uVar3 <= *(ulong *)(param_1 + 2)) goto LAB_004bffc0;
    param_2 = 0;
    *(ulong *)(param_1 + 2) = uVar3;
    param_3 = uVar3;
  }
  else {
    if (0x10000 < param_3) {
      return 0;
    }
    lVar5 = *(long *)(param_1 + 8);
    uVar1 = *(ulong *)(param_1 + 10);
    if ((uVar1 <= param_2) &&
       (uVar4 = (ulong)(uint)((int)param_2 - (int)uVar1), uVar3 <= uVar1 + *(long *)(param_1 + 4)))
    goto LAB_004bffc0;
    *(ulong *)(param_1 + 4) = param_3;
    uVar4 = 0;
    *(ulong *)(param_1 + 10) = param_2;
    lVar5 = FUN_004a5960(lVar5,param_3);
    *(long *)(param_1 + 8) = lVar5;
  }
  uVar3 = FUN_00402730(*param_1,param_2,0);
  if ((param_2 != uVar3) || (uVar3 = FUN_004a68fc(*param_1,lVar5,param_3), param_3 != uVar3)) {
    if (param_2 < 0x10000) {
      param_1[1] = 1;
    }
    FUN_004bfe84(param_1);
    return 0;
  }
LAB_004bffc0:
  return lVar5 + uVar4;
}

