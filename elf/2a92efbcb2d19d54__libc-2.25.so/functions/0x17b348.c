// 功能：功能未能确认；可见调用方 memmem。
// rea decompile_all
// name: FUN_0017b348
// address: 0x17b348
// body: available
// range: 0x17b348-0x17b467 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0017b348(long param_1,ulong param_2,long *param_3)

{
  byte bVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  
  lVar8 = 1;
  lVar3 = 1;
  uVar4 = 0xffffffffffffffff;
  uVar2 = 0;
  while (uVar7 = uVar2 + lVar3, uVar5 = uVar2, uVar2 + lVar3 < param_2) {
    while (uVar2 = uVar7, bVar1 = *(byte *)(param_1 + uVar4 + lVar3),
          *(byte *)(param_1 + uVar2) < bVar1) {
      lVar8 = uVar2 - uVar4;
      lVar3 = 1;
      uVar7 = uVar2 + 1;
      uVar5 = uVar2;
      if (param_2 <= uVar2 + 1) goto LAB_0017b394;
    }
    if (*(byte *)(param_1 + uVar2) == bVar1) {
      if (lVar3 == lVar8) {
        lVar3 = 1;
      }
      else {
        lVar3 = lVar3 + 1;
        uVar2 = uVar5;
      }
    }
    else {
      lVar8 = 1;
      lVar3 = 1;
      uVar4 = uVar5;
      uVar2 = uVar5 + 1;
    }
  }
LAB_0017b394:
  lVar9 = 1;
  lVar3 = 1;
  *param_3 = lVar8;
  uVar2 = 0;
  uVar7 = 0xffffffffffffffff;
  while (uVar5 = uVar2 + lVar3, uVar6 = uVar2, uVar2 + lVar3 < param_2) {
    while (uVar2 = uVar5, bVar1 = *(byte *)(param_1 + uVar7 + lVar3),
          bVar1 < *(byte *)(param_1 + uVar2)) {
      lVar9 = uVar2 - uVar7;
      lVar3 = 1;
      uVar5 = uVar2 + 1;
      uVar6 = uVar2;
      if (param_2 <= uVar2 + 1) goto LAB_0017b3e4;
    }
    if (*(byte *)(param_1 + uVar2) == bVar1) {
      if (lVar3 == lVar9) {
        lVar3 = 1;
      }
      else {
        lVar3 = lVar3 + 1;
        uVar2 = uVar6;
      }
    }
    else {
      lVar9 = 1;
      lVar3 = 1;
      uVar2 = uVar6 + 1;
      uVar7 = uVar6;
    }
  }
LAB_0017b3e4:
  uVar2 = uVar4 + 1;
  if (uVar4 + 1 <= uVar7 + 1) {
    *param_3 = lVar9;
    uVar2 = uVar7 + 1;
  }
  return uVar2;
}

