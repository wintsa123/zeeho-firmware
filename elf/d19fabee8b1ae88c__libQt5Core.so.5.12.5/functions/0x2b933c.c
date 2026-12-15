// 功能：功能未能确认。
// rea decompile_all
// name: FUN_002b933c
// address: 0x2b933c
// body: available
// range: 0x2b933c-0x2b94a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_002b933c(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  
  if (param_1 != param_2) {
    if (param_2 == param_3) {
      param_3 = param_1;
    }
    else {
      lVar9 = (long)param_3 - (long)param_1 >> 3;
      lVar7 = (long)param_2 - (long)param_1 >> 3;
      if (lVar7 * 2 != lVar9) {
        puVar2 = (undefined4 *)((long)param_1 + ((long)param_3 - (long)param_2));
        do {
          lVar8 = lVar9 - lVar7;
          if (lVar7 < lVar8) {
            puVar3 = param_1 + lVar7 * 2;
            puVar5 = param_1;
            for (lVar10 = 0; lVar10 < lVar8; lVar10 = lVar10 + 1) {
              uVar1 = *puVar5;
              *puVar5 = *puVar3;
              *puVar3 = uVar1;
              uVar1 = puVar5[1];
              puVar5[1] = puVar3[1];
              puVar3[1] = uVar1;
              puVar3 = puVar3 + 2;
              puVar5 = puVar5 + 2;
            }
            lVar10 = 0;
            if (lVar7 != 0) {
              lVar10 = lVar9 / lVar7;
            }
            if (lVar8 < 0) {
              lVar8 = 0;
            }
            param_1 = param_1 + lVar8 * 2;
            lVar9 = lVar9 - lVar10 * lVar7;
            if (lVar9 == 0) {
              return puVar2;
            }
            lVar9 = lVar7 - lVar9;
            lVar8 = lVar7;
          }
          else {
            param_1 = param_1 + lVar9 * 2;
            puVar3 = param_1;
            puVar5 = param_1 + lVar8 * -2;
            for (lVar10 = 0; lVar10 < lVar7; lVar10 = lVar10 + 1) {
              puVar4 = puVar3 + -2;
              puVar6 = puVar5 + -2;
              uVar1 = *puVar6;
              *puVar6 = *puVar4;
              *puVar4 = uVar1;
              uVar1 = puVar5[-1];
              puVar5[-1] = puVar3[-1];
              puVar3[-1] = uVar1;
              puVar3 = puVar4;
              puVar5 = puVar6;
            }
            if (lVar7 < 0) {
              lVar7 = 0;
            }
            param_1 = param_1 + lVar8 * -2 + lVar7 * -2;
            lVar7 = 0;
            if (lVar8 != 0) {
              lVar7 = lVar9 / lVar8;
            }
            lVar9 = lVar9 - lVar7 * lVar8;
            if (lVar9 == 0) {
              return puVar2;
            }
          }
          lVar7 = lVar9;
          lVar9 = lVar8;
        } while( true );
      }
      puVar2 = param_1;
      puVar3 = param_2;
      do {
        puVar5 = puVar2 + 2;
        uVar1 = *puVar2;
        *puVar2 = *puVar3;
        *puVar3 = uVar1;
        uVar1 = puVar2[1];
        puVar2[1] = puVar3[1];
        puVar3[1] = uVar1;
        puVar2 = puVar5;
        puVar3 = puVar3 + 2;
      } while (param_2 != puVar5);
      param_3 = (undefined4 *)
                ((long)param_1 + ((long)param_2 - (long)(param_1 + 2) & 0xfffffffffffffff8U) + 8);
    }
  }
  return param_3;
}

