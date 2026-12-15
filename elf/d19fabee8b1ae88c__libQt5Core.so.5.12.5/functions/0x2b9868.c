// 功能：功能未能确认。
// rea decompile_all
// name: std::_V2::__rotate<int*>
// address: 0x2b9868
// body: available
// range: 0x2b9868-0x2b9a03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* int* std::_V2::__rotate<int*>(int*, int*, int*, std::random_access_iterator_tag) */

int * std::_V2::__rotate<int*>(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  
  if (param_1 != param_2) {
    if (param_2 == param_3) {
      param_3 = param_1;
    }
    else {
      lVar9 = (long)param_3 - (long)param_1 >> 2;
      lVar8 = (long)param_2 - (long)param_1 >> 2;
      if (lVar8 * 2 != lVar9) {
        piVar1 = (int *)((long)param_1 + ((long)param_3 - (long)param_2));
        do {
          lVar5 = lVar9 - lVar8;
          if (lVar8 < lVar5) {
            if (lVar8 == 1) {
              iVar3 = *param_1;
              __copy_move<true,true,std::random_access_iterator_tag>::__copy_m<int>
                        (param_1 + 1,param_1 + lVar9,param_1);
              (param_1 + lVar9)[-1] = iVar3;
              return piVar1;
            }
            for (lVar6 = 0; lVar6 < lVar5; lVar6 = lVar6 + 1) {
              iVar3 = param_1[lVar6];
              param_1[lVar6] = param_1[lVar8 + lVar6];
              param_1[lVar8 + lVar6] = iVar3;
            }
            if (lVar5 < 0) {
              lVar5 = 0;
            }
            param_1 = param_1 + lVar5;
            lVar5 = 0;
            if (lVar8 != 0) {
              lVar5 = lVar9 / lVar8;
            }
            lVar9 = lVar9 - lVar5 * lVar8;
            if (lVar9 == 0) {
              return piVar1;
            }
            lVar9 = lVar8 - lVar9;
            lVar5 = lVar8;
          }
          else {
            piVar2 = param_1 + lVar9;
            if (lVar5 == 1) {
              iVar3 = param_1[lVar9 + -1];
              move_backward<int*,int*>(param_1,param_1 + lVar9 + -1,piVar2);
              *param_1 = iVar3;
              return piVar1;
            }
            lVar7 = 0;
            for (lVar6 = 0; lVar7 = lVar7 + -4, lVar6 < lVar8; lVar6 = lVar6 + 1) {
              uVar4 = *(undefined4 *)((long)piVar2 + lVar7 + lVar5 * -4);
              *(undefined4 *)((long)piVar2 + lVar7 + lVar5 * -4) =
                   *(undefined4 *)((long)piVar2 + lVar7);
              *(undefined4 *)((long)piVar2 + lVar7) = uVar4;
            }
            if (lVar8 < 0) {
              lVar8 = 0;
            }
            param_1 = piVar2 + (-lVar5 - lVar8);
            lVar8 = 0;
            if (lVar5 != 0) {
              lVar8 = lVar9 / lVar5;
            }
            lVar9 = lVar9 - lVar8 * lVar5;
            if (lVar9 == 0) {
              return piVar1;
            }
          }
          lVar8 = lVar9;
          lVar9 = lVar5;
        } while( true );
      }
      lVar8 = 0;
      do {
        uVar4 = *(undefined4 *)((long)param_1 + lVar8);
        *(undefined4 *)((long)param_1 + lVar8) = *(undefined4 *)((long)param_2 + lVar8);
        *(undefined4 *)((long)param_2 + lVar8) = uVar4;
        lVar8 = lVar8 + 4;
      } while (lVar8 != ((long)param_2 - (long)(param_1 + 1) & 0xfffffffffffffffcU) + 4);
      param_3 = (int *)((long)param_1 + lVar8);
    }
  }
  return param_3;
}

