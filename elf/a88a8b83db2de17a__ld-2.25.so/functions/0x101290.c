// 功能：功能未能确认；可见对 _dl_debug_printf 的调用。
// rea decompile_all
// name: print_statistics.isra.1
// address: 0x101290
// body: available
// range: 0x101290-0x101353 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e69f355e6641520b188f4f7a48eed7a3dde2341dfa81e98b9600782c72bb379b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x101350 to 0x10e430 _dl_debug_printf (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void print_statistics_isra_1(void)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  
  plVar7 = &_rtld_global;
  lVar6 = 0;
  if (DAT_0012c9b8 != 0) {
    lVar6 = 0;
    do {
      lVar3 = *plVar7;
      if ((lVar3 != 0) && (*(int *)(lVar3 + 0x2c0) != 0)) {
        plVar1 = *(long **)(lVar3 + 0x2b8) + 1;
        plVar2 = plVar1;
        plVar5 = *(long **)(lVar3 + 0x2b8);
        do {
          plVar4 = plVar2;
          plVar5 = (long *)*plVar5;
          if (*plVar5 == 0) {
            if (plVar5[0x47] == 0) goto LAB_001012f0;
          }
          else {
            if (plVar5[0x2f] != 0) {
              lVar6 = lVar6 + *(long *)(plVar5[0x2f] + 8);
            }
LAB_001012f0:
            if (plVar5[0x30] != 0) {
              lVar6 = lVar6 + *(long *)(plVar5[0x30] + 8);
            }
          }
          if (plVar1 + (*(int *)(lVar3 + 0x2c0) - 1) == plVar4) break;
          plVar2 = plVar4 + 1;
          plVar5 = plVar4;
        } while( true );
      }
      plVar7 = plVar7 + 0x13;
    } while (plVar7 != &_rtld_global + DAT_0012c9b8 * 0x13);
  }
  _dl_debug_printf("                 number of relocations: %lu\n      number of relocations from cache: %lu\n        number of relative relocations: %lu\n"
                   ,DAT_0012ca38,DAT_0012ca40,lVar6);
  return;
}

