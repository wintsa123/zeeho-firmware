// 功能：功能未能确认；可见对 std::__throw_length_error、std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: FUN_001a342c
// address: 0x1a342c
// body: available
// range: 0x1a342c-0x1a35df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001a342c(long *param_1,ulong param_2)

{
  long lVar1;
  undefined4 *puVar2;
  ulong uVar3;
  undefined4 *puVar4;
  ulong *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  ulong uVar8;
  undefined1 auVar9 [16];
  ulong local_10;
  ulong local_8;
  
  if (param_2 != 0) {
    puVar6 = (undefined4 *)param_1[1];
    if ((ulong)(param_1[2] - (long)puVar6 >> 3) < param_2) {
      local_10 = param_2;
      lVar1 = param_1[1] - *param_1 >> 3;
      auVar9._8_8_ = param_1[1];
      auVar9._0_8_ = lVar1;
      if (0x1fffffffffffffffU - lVar1 < param_2) {
        auVar9 = std::__throw_length_error("vector::_M_default_append");
      }
      local_8 = auVar9._0_8_;
      if (local_8 < param_2) {
        puVar5 = &local_10;
      }
      else {
        puVar5 = &local_8;
      }
      uVar8 = local_8 + *puVar5;
      if (uVar8 < (ulong)(auVar9._8_8_ - *param_1 >> 3)) {
        uVar8 = 0x1fffffffffffffff;
      }
      else if (0x1fffffffffffffff < uVar8) {
        uVar8 = 0x1fffffffffffffff;
      }
      if (uVar8 == 0) {
        puVar6 = (undefined4 *)0x0;
      }
      else {
        if (0x1fffffffffffffff < uVar8) {
          std::__throw_bad_alloc();
        }
        puVar6 = operator_new(uVar8 << 3);
      }
      puVar4 = (undefined4 *)param_1[1];
      puVar7 = puVar6;
      for (puVar2 = (undefined4 *)*param_1; puVar2 != puVar4; puVar2 = puVar2 + 2) {
        if (puVar7 != (undefined4 *)0x0) {
          *puVar7 = *puVar2;
          puVar7[1] = puVar2[1];
        }
        puVar7 = puVar7 + 2;
      }
      puVar2 = puVar7;
      for (uVar3 = param_2; uVar3 != 0; uVar3 = uVar3 - 1) {
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = 0;
          puVar2[1] = 0;
        }
        puVar2 = puVar2 + 2;
      }
      if ((void *)*param_1 != (void *)0x0) {
        operator_delete((void *)*param_1);
      }
      *param_1 = (long)puVar6;
      param_1[1] = (long)(puVar7 + param_2 * 2);
      param_1[2] = (long)(puVar6 + uVar8 * 2);
    }
    else {
      for (uVar8 = param_2; uVar8 != 0; uVar8 = uVar8 - 1) {
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = 0;
          puVar6[1] = 0;
        }
        puVar6 = puVar6 + 2;
      }
      param_1[1] = param_1[1] + param_2 * 8;
    }
  }
  return;
}

