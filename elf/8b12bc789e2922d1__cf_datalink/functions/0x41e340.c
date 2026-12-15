// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0041e340
// address: 0x41e340
// body: available
// range: 0x41e340-0x41e3f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041e340(long *param_1,long *param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  
  if ((param_2 != param_1) && (param_1 + 2 != param_2)) {
    plVar5 = param_1 + 2;
    do {
      lVar2 = *plVar5;
      lVar3 = plVar5[1];
      plVar1 = plVar5 + 2;
      if (lVar2 < *param_1) {
        lVar7 = (long)plVar1 + (-0x10 - (long)param_1);
        lVar6 = lVar7 >> 4;
        if (0 < lVar7) {
          plVar5 = plVar1;
          do {
            lVar6 = lVar6 + -1;
            plVar5[-2] = plVar5[-4];
            plVar5[-1] = plVar5[-3];
            plVar5 = plVar5 + -2;
          } while (lVar6 != 0);
        }
        *param_1 = lVar2;
        param_1[1] = lVar3;
      }
      else {
        lVar7 = plVar5[-2];
        if (lVar2 < lVar7) {
          do {
            plVar4 = plVar5;
            *plVar4 = lVar7;
            plVar4[1] = plVar4[-1];
            lVar7 = plVar4[-4];
            plVar5 = plVar4 + -2;
          } while (lVar2 < lVar7);
          plVar4[-2] = lVar2;
          plVar4[-1] = lVar3;
        }
        else {
          *plVar5 = lVar2;
          plVar5[1] = lVar3;
        }
      }
      plVar5 = plVar1;
    } while (plVar1 != param_2);
  }
  return;
}

