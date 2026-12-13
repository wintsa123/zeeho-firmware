// 功能：功能未能确认；函数体调用了 FUN_00181a14、FUN_00174c24。
// rea decompile_all
// name: FUN_00175010
// address: 0x175010
// body: available
// range: 0x175010-0x1750db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00175010(long *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  
  lVar4 = *(long *)*param_1;
  lVar5 = ((long *)*param_1)[1];
  FUN_00181a14(lVar4,1);
  FUN_00174c24(lVar4,lVar5);
  *(undefined4 *)((long)param_1 + 0xc) = *(undefined4 *)(lVar4 + 0x268);
  *(undefined4 *)(param_1 + 2) = *(undefined4 *)(lVar4 + 0x26c);
  uVar2 = (uint)*(byte *)(lVar4 + 0x2d7);
  uVar3 = (uint)*(byte *)(lVar4 + 0x2d8);
  uVar1 = FUN_001735f0(*(undefined2 *)(lVar4 + 0x2d0),*(byte *)(lVar4 + 0x2d7),
                       *(byte *)(lVar4 + 0x2d8));
  *(uint *)((long)param_1 + 0x14) = uVar1;
  if (((uVar1 >> 1 & 1) != 0) && ((*(ushort *)(lVar4 + 0x552) & 0x8042) == 2)) {
    *(uint *)(param_1 + 3) = *(uint *)(param_1 + 3) | 1;
  }
  uVar1 = 0x100;
  if (uVar2 == 0) {
    uVar1 = 1 << (ulong)(uVar3 & 0x1f);
  }
  else {
    if (uVar2 != 3) goto LAB_001750a8;
    uVar1 = (uint)*(ushort *)(lVar4 + 0x2c8);
  }
  if (0x100 < uVar1) {
    uVar1 = 0x100;
  }
LAB_001750a8:
  *(uint *)((long)param_1 + 0x1c) = uVar1;
  return 1;
}

