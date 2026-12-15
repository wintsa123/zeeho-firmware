// 功能：功能未能确认；函数体调用了 FUN_001269e8。
// rea decompile_all
// name: FUN_00127008
// address: 0x127008
// body: available
// range: 0x127008-0x1270e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00127008(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  
  uVar5 = 2;
  lVar7 = 0x40;
  for (iVar8 = 2; iVar4 = (int)uVar5, iVar8 < *(int *)(param_1 + 0x28); iVar8 = iVar8 + 1) {
    lVar6 = *(long *)(param_1 + 0x20);
    puVar1 = (undefined8 *)(lVar6 + lVar7);
    if (puVar1[1] == 0) {
      FUN_001269e8(param_1,*(undefined8 *)(lVar6 + lVar7));
      *(undefined8 *)(lVar6 + lVar7) = 0;
    }
    else {
      if (iVar4 < iVar8) {
        puVar3 = (undefined8 *)(lVar6 + (-(uVar5 >> 0x1f) & 0xffffffe000000000 | uVar5 << 5));
        uVar2 = puVar1[1];
        *puVar3 = *puVar1;
        puVar3[1] = uVar2;
        uVar2 = puVar1[3];
        puVar3[2] = puVar1[2];
        puVar3[3] = uVar2;
      }
      uVar5 = (ulong)(iVar4 + 1);
    }
    lVar7 = lVar7 + 0x20;
  }
  *(int *)(param_1 + 0x28) = iVar4;
  if (iVar4 == 2) {
    puVar3 = *(undefined8 **)(param_1 + 0x20);
    puVar1 = (undefined8 *)(param_1 + 0x238);
    if (puVar3 != puVar1) {
      uVar2 = puVar3[1];
      *puVar1 = *puVar3;
      *(undefined8 *)(param_1 + 0x240) = uVar2;
      uVar2 = puVar3[3];
      *(undefined8 *)(param_1 + 0x248) = puVar3[2];
      *(undefined8 *)(param_1 + 0x250) = uVar2;
      uVar2 = puVar3[5];
      *(undefined8 *)(param_1 + 600) = puVar3[4];
      *(undefined8 *)(param_1 + 0x260) = uVar2;
      uVar2 = puVar3[7];
      *(undefined8 *)(param_1 + 0x268) = puVar3[6];
      *(undefined8 *)(param_1 + 0x270) = uVar2;
      FUN_001269e8(param_1);
      *(undefined8 **)(param_1 + 0x20) = puVar1;
    }
  }
  return;
}

