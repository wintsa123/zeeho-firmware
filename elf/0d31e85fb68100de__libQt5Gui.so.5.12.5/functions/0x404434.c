// 功能：功能未能确认；函数体调用了 FUN_003f8820、FUN_00400358。
// rea decompile_all
// name: FUN_00404434
// address: 0x404434
// body: available
// range: 0x404434-0x404623 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float FUN_00404434(undefined1 *param_1,long param_2,long param_3)

{
  uint uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  long lVar7;
  uint uVar8;
  undefined1 *puVar9;
  int iVar10;
  char *pcVar11;
  undefined8 uVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  float fVar15;
  float fVar16;
  
  uVar5 = param_1[2];
  uVar6 = param_1[3];
  if ((uint)CONCAT11(*param_1,param_1[1]) <
      (uint)CONCAT11(*(undefined1 *)(param_3 + 6),*(undefined1 *)(param_3 + 7))) {
    uVar8 = FUN_003f8820(param_3 + (ulong)(uint)CONCAT11(*param_1,param_1[1]) * 4 + 8);
    puVar9 = &DAT_00466bd0;
    if (uVar8 != 0) {
      puVar9 = (undefined1 *)(param_3 + (ulong)uVar8);
    }
    uVar8 = FUN_003f8820(param_3 + 2);
    puVar3 = &DAT_00466bd0;
    if (uVar8 != 0) {
      puVar3 = (undefined1 *)(param_3 + (ulong)uVar8);
    }
    if ((uint)CONCAT11(uVar5,uVar6) < (uint)CONCAT11(*puVar9,puVar9[1])) {
      fVar16 = 0.0;
      uVar4 = *(undefined4 *)(param_2 + 0x8c);
      uVar8 = (uint)CONCAT11(puVar9[4],puVar9[5]);
      uVar1 = (uint)CONCAT11(puVar9[2],puVar9[3]);
      uVar12 = *(undefined8 *)(param_2 + 0x90);
      lVar7 = (ulong)uVar1 * 2;
      puVar13 = puVar9 + 6;
      puVar2 = puVar13 + lVar7;
      puVar14 = puVar9 + (ulong)((uVar8 + uVar1) * (uint)CONCAT11(uVar5,uVar6)) +
                         (ulong)(uVar8 + 1) * 2 + 4;
      for (; puVar13 != puVar2; puVar13 = puVar13 + 2) {
        fVar15 = (float)FUN_00400358(puVar3,CONCAT11(*puVar13,puVar13[1]),uVar12,uVar4);
        fVar16 = fVar16 + (float)(int)CONCAT11(*puVar14,puVar14[1]) * fVar15;
        puVar14 = puVar14 + 2;
      }
      pcVar11 = puVar9 + (ulong)((uVar8 + uVar1) * (uint)CONCAT11(uVar5,uVar6)) +
                         (ulong)(uVar8 + 1) * 2 + 4 + lVar7;
      iVar10 = (int)pcVar11;
      puVar9 = puVar9 + lVar7 + 7;
      for (; (uVar1 - iVar10) + (int)pcVar11 < uVar8; pcVar11 = pcVar11 + 1) {
        fVar15 = (float)FUN_00400358(puVar3,CONCAT11(puVar9[-1],*puVar9),uVar12,uVar4);
        fVar16 = fVar16 + (float)(int)*pcVar11 * fVar15;
        puVar9 = puVar9 + 2;
      }
      return fVar16;
    }
  }
  return 0.0;
}

