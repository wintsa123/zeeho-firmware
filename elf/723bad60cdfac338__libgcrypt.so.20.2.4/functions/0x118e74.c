// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xb0 处的操作。
// rea decompile_all
// name: FUN_00118e74
// address: 0x118e74
// body: available
// range: 0x118e74-0x118f53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00118e74(long param_1)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  undefined8 extraout_x9;
  undefined8 extraout_x10;
  undefined8 extraout_x11;
  
  uVar6 = *(ulong *)(*(long *)(param_1 + 0x18) + 0x20);
  uVar5 = (uint)uVar6;
  if ((8 < uVar5 - 8) || ((uVar6 & 7) != 0)) {
    return;
  }
  uVar1 = *(uint *)(param_1 + 0xb0);
  if (uVar5 == uVar1) {
    lVar4 = param_1 + 0xc1;
  }
  else {
    lVar4 = param_1 + 0xd1;
    *(undefined1 *)(param_1 + (ulong)uVar1 + 0xa0) = 0x80;
    lVar3 = 0;
    while( true ) {
      lVar3 = lVar3 + 1;
      if (uVar5 <= uVar1 + (int)lVar3) break;
      *(undefined1 *)(param_1 + (ulong)(uVar1 + 1) + lVar3 + 0x9f) = 0;
    }
  }
  FUN_00118e0c(param_1 + 0xa0,param_1 + 0xa0,lVar4,uVar6 & 0xffffffff);
  FUN_00118e0c(param_1 + 0x80,param_1 + 0x80,extraout_x11,extraout_x9);
  iVar2 = (**(code **)(*(long *)(param_1 + 0x18) + 0x40))(param_1 + 0x240,extraout_x10,extraout_x10)
  ;
  if (iVar2 != 0) {
    FUN_0010e718(iVar2 + 0x20);
  }
  *(undefined4 *)(param_1 + 0xb0) = 0;
  return;
}

