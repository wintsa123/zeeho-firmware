// 功能：功能未能确认；可见将 0x1010 写入 param_4 偏移 8 处的操作。
// rea decompile_all
// name: FUN_00160498
// address: 0x160498
// body: available
// range: 0x160400-0x1604eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00160498(long param_1,uint param_2,uint param_3,long param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  
  lVar4 = *(long *)(param_1 + 0x38);
  uVar3 = (int)*(undefined8 *)(*(long *)(param_1 + 0x88) + 0x58) - (int)lVar4;
  if ((int)uVar3 < 0) {
    uVar3 = 0;
  }
  uVar1 = (uint)*(ushort *)(param_1 + 0x44);
  if ((int)uVar3 < (int)(uint)*(ushort *)(param_1 + 0x44)) {
    uVar1 = uVar3;
  }
  if (param_2 + param_3 <= uVar1) {
    *(undefined2 *)(param_4 + 8) = 0x1010;
    *(uint *)(param_4 + 0xc) = param_3;
    *(ulong *)(param_4 + 0x10) = lVar4 + (ulong)param_2;
    return 0;
  }
  *(undefined2 *)(param_4 + 8) = 1;
  iVar2 = FUN_001374c0(param_4,param_3 + 1);
  if (iVar2 == 0) {
    iVar2 = FUN_0015e2e0(param_1,param_2,(ulong)param_3,*(undefined8 *)(param_4 + 0x10),0);
    if (iVar2 == 0) {
      *(undefined1 *)(*(long *)(param_4 + 0x10) + (ulong)param_3) = 0;
      *(undefined2 *)(param_4 + 8) = 0x10;
      *(uint *)(param_4 + 0xc) = param_3;
    }
    else {
      FUN_00127ac4(param_4);
    }
  }
  return iVar2;
}

