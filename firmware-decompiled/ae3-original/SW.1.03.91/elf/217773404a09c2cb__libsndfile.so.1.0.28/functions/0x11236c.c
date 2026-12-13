// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0x18 处的操作。
// rea decompile_all
// name: FUN_0011236c
// address: 0x11236c
// body: available
// range: 0x11236c-0x112487 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0011236c(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  int iVar8;
  long lVar9;
  
  lVar9 = 0;
  while( true ) {
    iVar6 = *(int *)(param_2 + 4);
    lVar7 = *(long *)(param_2 + 0x30);
    iVar8 = (int)lVar9;
    if (iVar6 * 10 <= iVar8) break;
    iVar5 = 0;
    if (iVar6 != 0) {
      iVar5 = iVar8 / iVar6;
    }
    lVar1 = (long)(iVar5 * 3) + (long)((iVar8 - iVar5 * iVar6) * 0x20);
    lVar2 = lVar7 + lVar1;
    uVar3 = *(undefined4 *)(*(long *)(param_2 + 0x28) + lVar9 * 4);
    lVar9 = lVar9 + 1;
    *(char *)(lVar7 + lVar1) = (char)((uint)uVar3 >> 8);
    *(char *)(lVar2 + 1) = (char)((uint)uVar3 >> 0x10);
    *(char *)(lVar2 + 2) = (char)((uint)uVar3 >> 0x18);
  }
  if (*(int *)(param_1 + 0x2f8c) == 0x20000000) {
    lVar9 = (long)(iVar6 << 3);
    while (lVar9 = lVar9 + -1, -1 < (int)lVar9) {
      uVar4 = *(uint *)(lVar7 + lVar9 * 4);
      uVar4 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
      *(uint *)(lVar7 + lVar9 * 4) = uVar4 >> 0x10 | uVar4 << 0x10;
    }
  }
  iVar6 = FUN_0012e990(lVar7,1,(long)*(int *)(param_2 + 8),param_1);
  if (iVar6 != *(int *)(param_2 + 8)) {
    FUN_0012b2d0(param_1,"*** Warning : short write (%d != %d).\n",iVar6);
  }
  lVar9 = (long)(*(int *)(param_2 + 0x18) + *(int *)(param_2 + 0x10) * 10);
  if (*(long *)(param_2 + 0x20) < lVar9) {
    *(long *)(param_2 + 0x20) = lVar9;
  }
  if (*(int *)(param_2 + 0x18) == 10) {
    *(int *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) + 1;
    *(undefined4 *)(param_2 + 0x18) = 0;
  }
  return 1;
}

