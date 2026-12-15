// 功能：功能未能确认；函数体调用了 FUN_00219dd4。
// rea decompile_all
// name: FUN_00219ed8
// address: 0x219ed8
// body: available
// range: 0x219ed8-0x219f73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00219ed8(long *param_1,ulong *param_2,int param_3)

{
  ulong *puVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  
  iVar2 = *(int *)(*param_1 + 4);
  iVar3 = *(int *)(*param_1 + 8);
  iVar6 = iVar3 * 2;
  if ((param_3 < iVar3) || (iVar2 <= iVar6)) {
    FUN_00219dd4(param_1,iVar2 <= iVar6);
  }
  lVar9 = *param_1;
  uVar5 = *(uint *)(lVar9 + 4);
  iVar2 = 0;
  if ((long)(int)uVar5 != 0) {
    iVar2 = (int)(*param_2 / (ulong)(long)(int)uVar5);
  }
  uVar7 = (int)*param_2 - iVar2 * uVar5;
  while (puVar1 = (ulong *)(*(long *)(lVar9 + 0x10) + (ulong)uVar7 * 0x10),
        *(long *)(*(long *)(lVar9 + 0x10) + (ulong)uVar7 * 0x10) != 0) {
    uVar8 = 0;
    if (uVar5 != 0) {
      uVar8 = (uVar7 + 1) / uVar5;
    }
    uVar7 = (uVar7 + 1) - uVar8 * uVar5;
  }
  uVar4 = param_2[1];
  *puVar1 = *param_2;
  puVar1[1] = uVar4;
  *(int *)(lVar9 + 8) = *(int *)(lVar9 + 8) + 1;
  return;
}

