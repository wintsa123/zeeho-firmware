// 功能：功能未能确认；可见对 std::__throw_length_error、std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: FUN_001d4aa4
// address: 0x1d4aa4
// body: available
// range: 0x1d4aa4-0x1d4cfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d4aa4(long *param_1,ulong param_2)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 *puVar3;
  ulong *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  ulong uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  undefined1 auVar10 [16];
  ulong local_10;
  ulong local_8;
  
  if (param_2 != 0) {
    puVar3 = (undefined8 *)param_1[1];
    if ((ulong)((param_1[2] - (long)puVar3 >> 5) * -0x5555555555555555) < param_2) {
      local_10 = param_2;
      lVar2 = param_1[1] - *param_1 >> 5;
      auVar10._8_8_ = param_1[1];
      auVar10._0_8_ = lVar2 * -0x5555555555555555;
      if (lVar2 * 0x5555555555555555 + 0x2aaaaaaaaaaaaaaU < param_2) {
        auVar10 = std::__throw_length_error("vector::_M_default_append");
      }
      local_8 = auVar10._0_8_;
      if (local_8 < param_2) {
        puVar4 = &local_10;
      }
      else {
        puVar4 = &local_8;
      }
      uVar9 = local_8 + *puVar4;
      if (uVar9 < (ulong)((auVar10._8_8_ - *param_1 >> 5) * -0x5555555555555555)) {
        uVar9 = 0x2aaaaaaaaaaaaaa;
      }
      else if (0x2aaaaaaaaaaaaaa < uVar9) {
        uVar9 = 0x2aaaaaaaaaaaaaa;
      }
      if (uVar9 == 0) {
        puVar3 = (undefined8 *)0x0;
      }
      else {
        if (0x2aaaaaaaaaaaaaa < uVar9) {
          std::__throw_bad_alloc();
        }
        puVar3 = operator_new(uVar9 * 0x60);
      }
      puVar8 = (undefined8 *)param_1[1];
      puVar5 = puVar3;
      for (puVar6 = (undefined8 *)*param_1; puVar6 != puVar8; puVar6 = puVar6 + 0xc) {
        if (puVar5 != (undefined8 *)0x0) {
          uVar1 = puVar6[1];
          *puVar5 = *puVar6;
          puVar5[1] = uVar1;
          uVar1 = puVar6[3];
          puVar5[2] = puVar6[2];
          puVar5[3] = uVar1;
          uVar1 = puVar6[5];
          puVar5[4] = puVar6[4];
          puVar5[5] = uVar1;
          uVar1 = puVar6[7];
          puVar5[6] = puVar6[6];
          puVar5[7] = uVar1;
          uVar1 = puVar6[9];
          puVar5[8] = puVar6[8];
          puVar5[9] = uVar1;
          uVar1 = puVar6[0xb];
          puVar5[10] = puVar6[10];
          puVar5[0xb] = uVar1;
        }
        puVar5 = puVar5 + 0xc;
      }
      puVar6 = puVar5;
      for (uVar7 = param_2; uVar7 != 0; uVar7 = uVar7 - 1) {
        if (puVar6 != (undefined8 *)0x0) {
          *puVar6 = 0;
          puVar6[1] = 0;
          puVar6[2] = 0;
          puVar6[3] = 0;
          puVar6[4] = 0;
          puVar6[5] = 0;
          puVar6[6] = 0;
          puVar6[7] = 0;
          puVar6[8] = 0;
          puVar6[9] = 0;
          puVar6[10] = 0;
          puVar6[0xb] = 0;
        }
        puVar6 = puVar6 + 0xc;
      }
      if ((void *)*param_1 != (void *)0x0) {
        operator_delete((void *)*param_1);
      }
      *param_1 = (long)puVar3;
      param_1[1] = (long)(puVar5 + param_2 * 0xc);
      param_1[2] = (long)(puVar3 + uVar9 * 0xc);
    }
    else {
      for (uVar9 = param_2; uVar9 != 0; uVar9 = uVar9 - 1) {
        if (puVar3 != (undefined8 *)0x0) {
          *puVar3 = 0;
          puVar3[1] = 0;
          puVar3[2] = 0;
          puVar3[3] = 0;
          puVar3[4] = 0;
          puVar3[5] = 0;
          puVar3[6] = 0;
          puVar3[7] = 0;
          puVar3[8] = 0;
          puVar3[9] = 0;
          puVar3[10] = 0;
          puVar3[0xb] = 0;
        }
        puVar3 = puVar3 + 0xc;
      }
      param_1[1] = param_1[1] + param_2 * 0x60;
    }
  }
  return;
}

