// 功能：功能未能确认。
// rea decompile_all
// name: FUN_003c8c7c
// address: 0x3c8c7c
// body: available
// range: 0x3c8c7c-0x3c8de7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_003c8c7c(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  
  if (param_1 != param_2) {
    if (param_2 == param_3) {
      param_3 = param_1;
    }
    else {
      lVar10 = (long)param_3 - (long)param_1 >> 4;
      lVar7 = (long)param_2 - (long)param_1 >> 4;
      if (lVar7 * 2 != lVar10) {
        puVar2 = (undefined8 *)((long)param_1 + ((long)param_3 - (long)param_2));
        do {
          lVar9 = lVar10 - lVar7;
          if (lVar7 < lVar9) {
            puVar3 = param_1 + lVar7 * 2;
            puVar5 = param_1;
            for (lVar11 = 0; lVar11 < lVar9; lVar11 = lVar11 + 1) {
              uVar8 = *puVar5;
              *puVar5 = *puVar3;
              *puVar3 = uVar8;
              uVar1 = *(undefined4 *)(puVar5 + 1);
              *(undefined4 *)(puVar5 + 1) = *(undefined4 *)(puVar3 + 1);
              *(undefined4 *)(puVar3 + 1) = uVar1;
              puVar3 = puVar3 + 2;
              puVar5 = puVar5 + 2;
            }
            lVar11 = 0;
            if (lVar7 != 0) {
              lVar11 = lVar10 / lVar7;
            }
            if (lVar9 < 0) {
              lVar9 = 0;
            }
            param_1 = param_1 + lVar9 * 2;
            lVar10 = lVar10 - lVar11 * lVar7;
            if (lVar10 == 0) {
              return puVar2;
            }
            lVar10 = lVar7 - lVar10;
            lVar9 = lVar7;
          }
          else {
            param_1 = param_1 + lVar10 * 2;
            puVar3 = param_1;
            puVar5 = param_1 + lVar9 * -2;
            for (lVar11 = 0; lVar11 < lVar7; lVar11 = lVar11 + 1) {
              puVar4 = puVar3 + -2;
              puVar6 = puVar5 + -2;
              uVar8 = *puVar6;
              *puVar6 = *puVar4;
              *puVar4 = uVar8;
              uVar1 = *(undefined4 *)(puVar5 + -1);
              *(undefined4 *)(puVar5 + -1) = *(undefined4 *)(puVar3 + -1);
              *(undefined4 *)(puVar3 + -1) = uVar1;
              puVar3 = puVar4;
              puVar5 = puVar6;
            }
            if (lVar7 < 0) {
              lVar7 = 0;
            }
            param_1 = param_1 + lVar9 * -2 + lVar7 * -2;
            lVar7 = 0;
            if (lVar9 != 0) {
              lVar7 = lVar10 / lVar9;
            }
            lVar10 = lVar10 - lVar7 * lVar9;
            if (lVar10 == 0) {
              return puVar2;
            }
          }
          lVar7 = lVar10;
          lVar10 = lVar9;
        } while( true );
      }
      puVar2 = param_1;
      puVar3 = param_2;
      do {
        puVar5 = puVar2 + 2;
        uVar8 = *puVar2;
        *puVar2 = *puVar3;
        *puVar3 = uVar8;
        uVar1 = *(undefined4 *)(puVar2 + 1);
        *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(puVar3 + 1);
        *(undefined4 *)(puVar3 + 1) = uVar1;
        puVar2 = puVar5;
        puVar3 = puVar3 + 2;
      } while (param_2 != puVar5);
      param_3 = (undefined8 *)
                ((long)param_1 + ((long)param_2 - (long)(param_1 + 2) & 0xfffffffffffffff0U) + 0x10)
      ;
    }
  }
  return param_3;
}

