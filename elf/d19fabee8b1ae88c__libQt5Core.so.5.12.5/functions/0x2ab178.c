// 功能：功能未能确认。
// rea decompile_all
// name: std::_V2::__rotate<QPersistentModelIndex*>
// address: 0x2ab178
// body: available
// range: 0x2ab178-0x2ab2a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPersistentModelIndex* std::_V2::__rotate<QPersistentModelIndex*>(QPersistentModelIndex*,
   QPersistentModelIndex*, QPersistentModelIndex*, std::random_access_iterator_tag) */

QPersistentModelIndex *
std::_V2::__rotate<QPersistentModelIndex*>
          (QPersistentModelIndex *param_1,QPersistentModelIndex *param_2,
          QPersistentModelIndex *param_3)

{
  QPersistentModelIndex *pQVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  if (param_1 != param_2) {
    if (param_2 == param_3) {
      param_3 = param_1;
    }
    else {
      lVar3 = (long)param_3 - (long)param_1 >> 3;
      lVar4 = (long)param_2 - (long)param_1 >> 3;
      if (lVar4 * 2 != lVar3) {
        pQVar1 = param_1 + ((long)param_3 - (long)param_2);
        do {
          lVar2 = lVar3 - lVar4;
          if (lVar4 < lVar2) {
            for (lVar7 = 0; lVar7 < lVar2; lVar7 = lVar7 + 1) {
              uVar5 = *(undefined8 *)(param_1 + lVar7 * 8);
              *(undefined8 *)(param_1 + lVar7 * 8) =
                   *(undefined8 *)(param_1 + lVar7 * 8 + lVar4 * 8);
              *(undefined8 *)(param_1 + lVar7 * 8 + lVar4 * 8) = uVar5;
            }
            if (lVar2 < 0) {
              lVar2 = 0;
            }
            lVar7 = lVar2 * 8;
            lVar2 = 0;
            if (lVar4 != 0) {
              lVar2 = lVar3 / lVar4;
            }
            lVar3 = lVar3 - lVar2 * lVar4;
            if (lVar3 == 0) {
              return pQVar1;
            }
            lVar6 = lVar4 - lVar3;
            lVar2 = lVar4;
          }
          else {
            lVar8 = 0;
            lVar7 = lVar2 * -8 + lVar3 * 8;
            for (lVar6 = 0; lVar8 = lVar8 + -8, lVar6 < lVar4; lVar6 = lVar6 + 1) {
              uVar5 = *(undefined8 *)(param_1 + lVar8 + lVar7);
              *(undefined8 *)(param_1 + lVar8 + lVar7) =
                   *(undefined8 *)(param_1 + lVar8 + lVar3 * 8);
              *(undefined8 *)(param_1 + lVar8 + lVar3 * 8) = uVar5;
            }
            if (lVar4 < 0) {
              lVar4 = 0;
            }
            lVar7 = lVar4 * -8 + lVar7;
            lVar4 = 0;
            if (lVar2 != 0) {
              lVar4 = lVar3 / lVar2;
            }
            lVar6 = lVar3 - lVar4 * lVar2;
            if (lVar6 == 0) {
              return pQVar1;
            }
          }
          param_1 = param_1 + lVar7;
          lVar3 = lVar2;
          lVar4 = lVar6;
        } while( true );
      }
      lVar4 = 0;
      do {
        uVar5 = *(undefined8 *)(param_1 + lVar4);
        *(undefined8 *)(param_1 + lVar4) = *(undefined8 *)(param_2 + lVar4);
        *(undefined8 *)(param_2 + lVar4) = uVar5;
        lVar4 = lVar4 + 8;
      } while (lVar4 != ((long)param_2 - (long)(param_1 + 8) & 0xfffffffffffffff8U) + 8);
      param_3 = param_1 + lVar4;
    }
  }
  return param_3;
}

