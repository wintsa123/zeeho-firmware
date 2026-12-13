// 功能：功能未能确认；可见将 0x20b 写入 param_1 偏移 3 处的操作。
// rea decompile_all
// name: FUN_0012523c
// address: 0x12523c
// body: available
// range: 0x12523c-0x125333 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0012523c(long *param_1,ulong param_2,long param_3)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  
  if (((*(uint *)(param_3 + 0x40) >> 3 & 1) == 0) ||
     (lVar4 = *param_1, (*(uint *)(lVar4 + 0x2c) >> 2 & 1) != 0)) {
    return 0;
  }
  plVar1 = (long *)param_1[0x14];
  if ((long *)param_1[0x14] == (long *)0x0) {
    plVar1 = param_1;
  }
  lVar3 = *(long *)(*(long *)(*(long *)(lVar4 + 0x20) +
                              (-(param_2 >> 0x1f & 1) & 0xffffffe000000000 |
                              (param_2 & 0xffffffff) << 5) + 0x18) + 0x68);
  if ((((lVar3 == 0) || ((*(uint *)(lVar3 + 0x40) >> 5 & 1) != 0)) || (*(int *)(lVar3 + 0x54) != 0))
     || (*(short *)(lVar3 + 0x46) != 2)) {
    *(int *)(param_1 + 6) = (int)param_1[6] + 1;
    *(undefined4 *)(param_1 + 3) = 0x20b;
  }
  else {
    for (plVar2 = (long *)plVar1[0x13]; plVar2 != (long *)0x0; plVar2 = (long *)*plVar2) {
      if (param_3 == plVar2[1]) goto LAB_001252e4;
    }
    plVar2 = (long *)FUN_00125068(lVar4,0x18);
    if (plVar2 != (long *)0x0) {
      *plVar2 = plVar1[0x13];
      lVar4 = plVar1[7];
      plVar1[0x13] = (long)plVar2;
      plVar2[1] = param_3;
      *(int *)(plVar2 + 2) = (int)param_2;
      *(int *)((long)plVar2 + 0x14) = (int)lVar4 + 2;
      *(int *)(plVar1 + 7) = (int)lVar4 + 4;
LAB_001252e4:
      return *(undefined4 *)((long)plVar2 + 0x14);
    }
  }
  return 0;
}

