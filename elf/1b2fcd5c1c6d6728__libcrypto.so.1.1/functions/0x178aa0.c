// 功能：功能未能确认；可见对 NEON_aesimc 的调用。
// rea decompile_all
// name: FUN_00178aa0
// address: 0x178aa0
// body: available
// range: 0x178aa0-0x178b07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00178aa0(undefined8 param_1,undefined8 param_2,long param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 (*pauVar9) [16];
  long lVar10;
  undefined1 (*pauVar11) [16];
  undefined1 (*pauVar12) [16];
  undefined4 *puVar13;
  long extraout_x12;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  
  lVar10 = FUN_00178880();
  if (lVar10 == 0) {
    puVar13 = (undefined4 *)(param_3 + -0xf0);
    puVar1 = puVar13 + extraout_x12 * 4;
    uVar2 = *(undefined4 *)(param_3 + -0xec);
    uVar3 = *(undefined4 *)(param_3 + -0xe8);
    uVar4 = *(undefined4 *)(param_3 + -0xe4);
    uVar5 = *puVar1;
    uVar6 = puVar1[1];
    uVar7 = puVar1[2];
    uVar8 = puVar1[3];
    *puVar1 = *puVar13;
    puVar1[1] = uVar2;
    puVar1[2] = uVar3;
    puVar1[3] = uVar4;
    *puVar13 = uVar5;
    *(undefined4 *)(param_3 + -0xec) = uVar6;
    *(undefined4 *)(param_3 + -0xe8) = uVar7;
    *(undefined4 *)(param_3 + -0xe4) = uVar8;
    pauVar9 = (undefined1 (*) [16])(param_3 + -0xe0);
    pauVar12 = (undefined1 (*) [16])(puVar1 + -4);
    do {
      pauVar11 = pauVar12;
      auVar14 = NEON_aesimc(*pauVar9,*pauVar9);
      auVar15 = NEON_aesimc(*pauVar11,*pauVar11);
      *(int *)*pauVar11 = auVar14._0_4_;
      *(int *)(*pauVar11 + 4) = auVar14._4_4_;
      *(int *)(*pauVar11 + 8) = auVar14._8_4_;
      *(int *)(*pauVar11 + 0xc) = auVar14._12_4_;
      pauVar12 = pauVar11 + -1;
      *(int *)*pauVar9 = auVar15._0_4_;
      *(int *)(*pauVar9 + 4) = auVar15._4_4_;
      *(int *)(*pauVar9 + 8) = auVar15._8_4_;
      *(int *)(*pauVar9 + 0xc) = auVar15._12_4_;
      pauVar9 = pauVar9 + 1;
    } while (pauVar9 < pauVar12);
    auVar14 = NEON_aesimc(*pauVar9,*pauVar9);
    *(int *)*pauVar12 = auVar14._0_4_;
    *(int *)(pauVar11[-1] + 4) = auVar14._4_4_;
    *(int *)(pauVar11[-1] + 8) = auVar14._8_4_;
    *(int *)(pauVar11[-1] + 0xc) = auVar14._12_4_;
    lVar10 = 0;
  }
  return lVar10;
}

