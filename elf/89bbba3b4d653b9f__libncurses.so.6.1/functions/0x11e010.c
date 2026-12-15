// 功能：功能未能确认；可见对 memcpy、wtouchln 的调用。
// rea decompile_all
// name: _nc_scroll_window
// address: 0x11e010
// body: available
// range: 0x11e010-0x11e1af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11e1a8 to 0x112bb0 wtouchln (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _nc_scroll_window(long param_1,int param_2,ulong param_3,ulong param_4,undefined4 param_5)

{
  undefined8 *puVar1;
  uint uVar2;
  short sVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong __n;
  
  iVar6 = (int)param_3;
  iVar7 = (int)param_4;
  if ((iVar6 < 0 || iVar7 < iVar6) || (*(short *)(param_1 + 4) < iVar7)) {
    return;
  }
  uVar8 = param_4 & 0xffffffff;
  uVar2 = (int)*(short *)(param_1 + 6) + 1;
  uVar10 = param_3 & 0xffffffff;
  __n = -(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2;
  if (param_2 < 0) {
    uVar8 = -(param_4 >> 0x1f & 1) & 0xfffffff000000000 | (param_4 & 0xffffffff) << 4;
    for (param_4 = param_4 & 0xffffffff; iVar6 - param_2 <= (int)param_4;
        param_4 = (ulong)((int)param_4 - 1)) {
      lVar4 = uVar8 + (long)param_2 * 0x10;
      puVar1 = (undefined8 *)(*(long *)(param_1 + 0x28) + uVar8);
      uVar8 = uVar8 - 0x10;
      memcpy((void *)*puVar1,*(void **)(*(long *)(param_1 + 0x28) + lVar4),__n);
    }
    uVar8 = -(uVar10 >> 0x1f) & 0xfffffff000000000 | uVar10 << 4;
    while ((iVar5 = (int)uVar10, iVar5 < iVar6 - param_2 && (iVar5 <= *(short *)(param_1 + 4)))) {
      sVar3 = *(short *)(param_1 + 6);
      for (lVar4 = 0; (int)lVar4 <= (int)sVar3; lVar4 = lVar4 + 1) {
        *(undefined4 *)(*(long *)(*(long *)(param_1 + 0x28) + uVar8) + lVar4 * 4) = param_5;
      }
      uVar8 = uVar8 + 0x10;
      uVar10 = (ulong)(iVar5 + 1);
    }
  }
  else if (param_2 != 0) {
    uVar10 = -(param_3 >> 0x1f & 1) & 0xfffffff000000000 | (param_3 & 0xffffffff) << 4;
    uVar9 = param_3 & 0xffffffff;
    while ((iVar5 = (int)uVar9, iVar5 <= iVar7 - param_2 && (iVar5 <= *(short *)(param_1 + 4)))) {
      lVar4 = uVar10 + (long)param_2 * 0x10;
      puVar1 = (undefined8 *)(*(long *)(param_1 + 0x28) + uVar10);
      uVar10 = uVar10 + 0x10;
      memcpy((void *)*puVar1,*(void **)(*(long *)(param_1 + 0x28) + lVar4),__n);
      uVar9 = (ulong)(iVar5 + 1);
    }
    uVar10 = -(uVar8 >> 0x1f) & 0xfffffff000000000 | uVar8 << 4;
    while (iVar5 = (int)uVar8, -1 < iVar5 && iVar7 - param_2 < iVar5) {
      sVar3 = *(short *)(param_1 + 6);
      for (lVar4 = 0; (int)lVar4 <= (int)sVar3; lVar4 = lVar4 + 1) {
        *(undefined4 *)(*(long *)(*(long *)(param_1 + 0x28) + uVar10) + lVar4 * 4) = param_5;
      }
      uVar10 = uVar10 - 0x10;
      uVar8 = (ulong)(iVar5 - 1);
    }
  }
  wtouchln(param_1,param_3 & 0xffffffff,(iVar7 - iVar6) + 1);
  return;
}

