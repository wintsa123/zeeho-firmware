// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x2a0 处的操作。
// rea decompile_all
// name: FUN_0010e9cc
// address: 0x10e9cc
// body: available
// range: 0x10e9cc-0x10ea83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7322473cee8ed1b8ee62e90649e14fd85cbaaa3e1667aee1b34bace13b602cad
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010e9cc(long param_1)

{
  undefined1 uVar1;
  ulong uVar2;
  undefined1 *puVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  
  lVar5 = *(long *)(param_1 + 0x168);
  uVar2 = *(ulong *)(param_1 + 0x2a0);
  uVar6 = *(ulong *)(param_1 + 8);
  puVar3 = *(undefined1 **)(lVar5 + 0x38);
  if (puVar3 < *(undefined1 **)(lVar5 + 0x48)) {
    *(undefined1 **)(lVar5 + 0x38) = puVar3 + 1;
    uVar1 = *puVar3;
    *(undefined1 *)(param_1 + uVar2 + 0x2d8) = uVar1;
    if (uVar2 < uVar6) {
      *(undefined1 *)(*(long *)(param_1 + 0x2c0) + uVar2) = uVar1;
    }
  }
  else {
    if (*(long *)(param_1 + 0x48) != 0) {
      *(long *)(param_1 + 0x48) = *(long *)(param_1 + 0x48) + -1;
    }
    *(undefined1 *)(param_1 + uVar2 + 0x2d8) = 0;
    if (uVar2 < uVar6) {
      *(undefined1 *)(*(long *)(param_1 + 0x2c0) + uVar2) = 0;
    }
  }
  lVar4 = *(long *)(param_1 + 0x2b8);
  lVar5 = *(long *)(param_1 + 0x2a0) + 1;
  *(long *)(param_1 + 0x2a0) = lVar5;
  if (lVar5 == lVar4) {
    *(undefined8 *)(param_1 + 0x2a0) = 0;
  }
  lVar5 = *(long *)(param_1 + 0x2a8) + 1;
  if (lVar4 == lVar5) {
    lVar5 = 0;
  }
  *(long *)(param_1 + 0x2a8) = lVar5;
  lVar5 = *(long *)(param_1 + 0x2b0) + 1;
  if (lVar4 == lVar5) {
    lVar5 = 0;
  }
  *(long *)(param_1 + 0x2b0) = lVar5;
  return;
}

