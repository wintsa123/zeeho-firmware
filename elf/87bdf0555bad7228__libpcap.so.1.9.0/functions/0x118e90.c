// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00118e90
// address: 0x118e90
// body: available
// range: 0x118e90-0x118f0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00118e90(long param_1,uint *param_2)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  
  iVar3 = *(int *)(param_1 + 4);
  for (lVar4 = 0; (int)lVar4 < iVar3; lVar4 = lVar4 + 1) {
    *(undefined8 *)(*(long *)(*(long *)(param_1 + 8) + lVar4 * 8) + 0xb8) = 0;
  }
  uVar5 = (ulong)*param_2;
  uVar6 = -(ulong)(*param_2 >> 0x1f) & 0xfffffff800000000 | uVar5 << 3;
  for (; 0 < (int)uVar5; uVar5 = (ulong)((int)uVar5 - 1)) {
    lVar4 = *(long *)(*(long *)(param_1 + 0x28) + uVar6);
    while (lVar4 != 0) {
      *(undefined8 *)(lVar4 + 0x68) = *(undefined8 *)(*(long *)(lVar4 + 0x58) + 0xb8);
      *(long *)(*(long *)(lVar4 + 0x58) + 0xb8) = lVar4 + 0x48;
      lVar2 = lVar4 + 0x70;
      plVar1 = (long *)(lVar4 + 0x80);
      *(undefined8 *)(lVar4 + 0x90) = *(undefined8 *)(*plVar1 + 0xb8);
      lVar4 = *(long *)(lVar4 + 0xa0);
      *(long *)(*plVar1 + 0xb8) = lVar2;
    }
    uVar6 = uVar6 - 8;
  }
  return;
}

