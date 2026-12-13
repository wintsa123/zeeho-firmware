// 功能：功能未能确认；函数体调用了 FUN_00133198。
// rea decompile_all
// name: FUN_0012f3ec
// address: 0x12f3ec
// body: available
// range: 0x12f3ec-0x12f543 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012f3ec(undefined8 *param_1)

{
  undefined8 uVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  
  uVar2 = *(uint *)(param_1 + 0x3c);
  uVar4 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar2 << 4;
  uVar1 = ((undefined8 *)((long)param_1 + uVar4))[1];
  param_1[0x1e] = *(undefined8 *)((long)param_1 + uVar4);
  param_1[0x1f] = uVar1;
  FUN_00133198(param_1 + 0x20,(long)param_1 + (uVar4 - 0x10));
  FUN_00133198(param_1 + 0x22,(long)param_1 + (uVar4 - 0x20));
  FUN_00133198(param_1 + 0x24,(long)param_1 + (uVar4 - 0x30));
  FUN_00133198(param_1 + 0x26,(long)param_1 + (uVar4 - 0x40));
  FUN_00133198(param_1 + 0x28,(long)param_1 + (uVar4 - 0x50));
  FUN_00133198(param_1 + 0x2a,(long)param_1 + (uVar4 - 0x60));
  FUN_00133198(param_1 + 0x2c,(long)param_1 + (uVar4 - 0x70));
  FUN_00133198(param_1 + 0x2e,(long)param_1 + (uVar4 - 0x80));
  FUN_00133198(param_1 + 0x30,(long)param_1 + (uVar4 - 0x90));
  if ((int)uVar2 < 0xc) {
    iVar3 = 10;
  }
  else {
    if (uVar2 == 0xc) {
      lVar5 = 10;
      uVar6 = 2;
    }
    else {
      uVar6 = (ulong)(uVar2 - 0xc);
      FUN_00133198(param_1 + 0x32,(long)param_1 + (uVar4 - 0xa0));
      lVar5 = 0xc;
      FUN_00133198(param_1 + 0x34,(long)param_1 + (uVar4 - 0xb0));
    }
    uVar4 = -(uVar6 >> 0x1f) & 0xfffffff000000000 | uVar6 << 4;
    iVar3 = (int)lVar5 + 2;
    FUN_00133198(param_1 + lVar5 * 2 + 0x1e,(long)param_1 + uVar4);
    FUN_00133198(param_1 + lVar5 * 2 + 0x20,(long)param_1 + (uVar4 - 0x10));
  }
  uVar1 = param_1[1];
  param_1[(long)iVar3 * 2 + 0x1e] = *param_1;
  (param_1 + (long)iVar3 * 2 + 0x1e)[1] = uVar1;
  return;
}

