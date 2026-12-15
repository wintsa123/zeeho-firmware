// 功能：功能未能确认；检查条件 param_2 == 1。
// rea decompile_all
// name: FUN_00102a7c
// address: 0x102a7c
// body: available
// range: 0x102a7c-0x102b4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f654edd64fc72d7f997c0605051156f006fcda205d7b0fd562b9c339bc0e8440
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00102a7c(undefined *param_1,int param_2)

{
  ulong uVar1;
  long lVar2;
  undefined **ppuVar3;
  int iVar4;
  ulong uVar5;
  undefined *puVar6;
  ulong uVar7;
  
  if (param_2 == 1) {
    uVar7 = 10000;
    ppuVar3 = &rates_v1;
  }
  else {
    uVar7 = 1000000;
    ppuVar3 = &PTR_DAT_00115438;
  }
  if (param_1 == (undefined *)0x0) {
    printf(" %f",0x7ff0000000000000);
    iVar4 = 0;
  }
  else {
    lVar2 = 1;
    do {
      iVar4 = (int)lVar2;
      puVar6 = ppuVar3[lVar2 * 2 + 1];
      if (puVar6 < param_1) goto LAB_00102b14;
      uVar1 = 0;
      if (param_1 != (undefined *)0x0) {
        uVar1 = (ulong)puVar6 / (ulong)param_1;
      }
      if (uVar1 < (long)puVar6 - uVar1 * (long)param_1) goto LAB_00102b14;
      lVar2 = lVar2 + 1;
    } while (lVar2 != 4);
    iVar4 = 4;
LAB_00102b14:
    uVar5 = (ulong)(iVar4 - 1);
    uVar1 = 0;
    if (param_1 != (undefined *)0x0) {
      uVar1 = (ulong)ppuVar3[uVar5 * 2 + 1] / (ulong)param_1;
    }
    printf(" %lu/%s",uVar1,ppuVar3[uVar5 * 2]);
    iVar4 = 0;
    if (uVar7 != 0) {
      iVar4 = (int)((ulong)ppuVar3[uVar5 * 2 + 1] / uVar7);
    }
    iVar4 = iVar4 * 1000;
  }
  return iVar4;
}

