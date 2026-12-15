// 功能：功能未能确认；可见对 operator_delete 的调用。
// rea decompile_all
// name: FUN_00361870
// address: 0x361870
// body: available
// range: 0x361870-0x3619e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00361870(long *param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  undefined8 *puVar11;
  long lVar12;
  
  if (param_2 != param_1) {
    puVar11 = (undefined8 *)*param_2;
    puVar3 = (undefined8 *)param_2[1];
    lVar10 = *param_1;
    lVar12 = (long)puVar3 - (long)puVar11;
    uVar5 = (lVar12 >> 3) * -0x5555555555555555;
    if ((ulong)((param_1[2] - lVar10 >> 3) * -0x5555555555555555) < uVar5) {
      if (uVar5 == 0) {
        puVar6 = (undefined8 *)0x0;
      }
      else {
        puVar6 = (undefined8 *)FUN_0035e50c();
      }
      puVar7 = puVar6;
      for (; puVar3 != puVar11; puVar11 = puVar11 + 3) {
        if (puVar7 != (undefined8 *)0x0) {
          uVar4 = puVar11[1];
          *puVar7 = *puVar11;
          puVar7[1] = uVar4;
          puVar7[2] = puVar11[2];
        }
        puVar7 = puVar7 + 3;
      }
      if ((void *)*param_1 != (void *)0x0) {
        operator_delete((void *)*param_1);
      }
      *param_1 = (long)puVar6;
      param_1[2] = (long)puVar6 + lVar12;
    }
    else {
      puVar6 = (undefined8 *)param_1[1];
      uVar9 = ((long)puVar6 - lVar10 >> 3) * -0x5555555555555555;
      if (uVar9 < uVar5) {
        puVar7 = (undefined8 *)((long)puVar11 + ((long)puVar6 - lVar10));
        lVar8 = 0;
        for (; 0 < (long)uVar9; uVar9 = uVar9 - 1) {
          puVar1 = (undefined8 *)((long)puVar11 + lVar8);
          puVar2 = (undefined8 *)(lVar10 + lVar8);
          lVar8 = lVar8 + 0x18;
          uVar4 = puVar1[1];
          *puVar2 = *puVar1;
          puVar2[1] = uVar4;
          puVar2[2] = puVar1[2];
        }
        for (; puVar3 != puVar7; puVar7 = puVar7 + 3) {
          if (puVar6 != (undefined8 *)0x0) {
            uVar4 = puVar7[1];
            *puVar6 = *puVar7;
            puVar6[1] = uVar4;
            puVar6[2] = puVar7[2];
          }
          puVar6 = puVar6 + 3;
        }
      }
      else {
        lVar8 = 0;
        for (; 0 < (long)uVar5; uVar5 = uVar5 - 1) {
          puVar3 = (undefined8 *)((long)puVar11 + lVar8);
          puVar6 = (undefined8 *)(lVar10 + lVar8);
          lVar8 = lVar8 + 0x18;
          uVar4 = puVar3[1];
          *puVar6 = *puVar3;
          puVar6[1] = uVar4;
          puVar6[2] = puVar3[2];
        }
      }
    }
    param_1[1] = *param_1 + lVar12;
  }
  return param_1;
}

