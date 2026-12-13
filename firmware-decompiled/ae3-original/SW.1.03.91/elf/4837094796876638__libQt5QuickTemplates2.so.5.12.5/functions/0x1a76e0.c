// 功能：功能未能确认。
// rea decompile_all
// name: std::_V2::__rotate<QQuickAbstractButton**>
// address: 0x1a76e0
// body: available
// range: 0x1a76e0-0x1a787b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickAbstractButton** std::_V2::__rotate<QQuickAbstractButton**>(QQuickAbstractButton**,
   QQuickAbstractButton**, QQuickAbstractButton**, std::random_access_iterator_tag) */

QQuickAbstractButton **
std::_V2::__rotate<QQuickAbstractButton**>
          (QQuickAbstractButton **param_1,QQuickAbstractButton **param_2,
          QQuickAbstractButton **param_3)

{
  QQuickAbstractButton **ppQVar1;
  QQuickAbstractButton **ppQVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  QQuickAbstractButton *pQVar9;
  
  if (param_1 != param_2) {
    if (param_2 == param_3) {
      param_3 = param_1;
    }
    else {
      lVar3 = (long)param_3 - (long)param_1 >> 3;
      lVar7 = (long)param_2 - (long)param_1 >> 3;
      if (lVar7 * 2 != lVar3) {
        ppQVar1 = (QQuickAbstractButton **)((long)param_1 + ((long)param_3 - (long)param_2));
        do {
          lVar8 = lVar3 - lVar7;
          if (lVar7 < lVar8) {
            if (lVar7 == 1) {
              pQVar9 = *param_1;
              __copy_move<true,true,std::random_access_iterator_tag>::
              __copy_m<QQuickAbstractButton*>(param_1 + 1,param_1 + lVar3,param_1);
              (param_1 + lVar3)[-1] = pQVar9;
              return ppQVar1;
            }
            for (lVar4 = 0; lVar4 < lVar8; lVar4 = lVar4 + 1) {
              pQVar9 = param_1[lVar4];
              param_1[lVar4] = param_1[lVar7 + lVar4];
              param_1[lVar7 + lVar4] = pQVar9;
            }
            lVar4 = 0;
            if (lVar7 != 0) {
              lVar4 = lVar3 / lVar7;
            }
            if (lVar8 < 0) {
              lVar8 = 0;
            }
            param_1 = param_1 + lVar8;
            lVar3 = lVar3 - lVar4 * lVar7;
            if (lVar3 == 0) {
              return ppQVar1;
            }
            lVar4 = lVar7 - lVar3;
            lVar3 = lVar7;
          }
          else {
            ppQVar2 = param_1 + lVar3;
            if (lVar8 == 1) {
              pQVar9 = param_1[lVar3 + -1];
              __copy_move_backward<true,true,std::random_access_iterator_tag>::
              __copy_move_b<QQuickAbstractButton*>(param_1,param_1 + lVar3 + -1,ppQVar2);
              *param_1 = pQVar9;
              return ppQVar1;
            }
            lVar5 = 0;
            for (lVar4 = 0; lVar5 = lVar5 + -8, lVar4 < lVar7; lVar4 = lVar4 + 1) {
              uVar6 = *(undefined8 *)((long)ppQVar2 + lVar5 + lVar8 * -8);
              *(undefined8 *)((long)ppQVar2 + lVar5 + lVar8 * -8) =
                   *(undefined8 *)((long)ppQVar2 + lVar5);
              *(undefined8 *)((long)ppQVar2 + lVar5) = uVar6;
            }
            if (lVar7 < 0) {
              lVar7 = 0;
            }
            param_1 = ppQVar2 + (-lVar8 - lVar7);
            lVar7 = 0;
            if (lVar8 != 0) {
              lVar7 = lVar3 / lVar8;
            }
            lVar4 = lVar3 - lVar7 * lVar8;
            lVar3 = lVar8;
            if (lVar4 == 0) {
              return ppQVar1;
            }
          }
          lVar7 = lVar4;
        } while( true );
      }
      lVar3 = 0;
      lVar7 = ((long)param_2 - (long)(param_1 + 1) & 0xfffffffffffffff8U) + 8;
      do {
        uVar6 = *(undefined8 *)((long)param_1 + lVar3);
        *(undefined8 *)((long)param_1 + lVar3) = *(undefined8 *)((long)param_2 + lVar3);
        *(undefined8 *)((long)param_2 + lVar3) = uVar6;
        lVar3 = lVar3 + 8;
      } while (lVar7 != lVar3);
      param_3 = (QQuickAbstractButton **)((long)param_1 + lVar7);
    }
  }
  return param_3;
}

