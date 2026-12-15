// 功能：功能未能确认；通过 param_1 + 0x410 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0042149c
// address: 0x42149c
// body: available
// range: 0x42149c-0x42154b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x421520 to 0x4212e0 FUN_004212e0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042149c(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  
  *(int *)(param_1 + 0x408) = *(int *)(param_1 + 0x408) + -1;
  (**(code **)(param_1 + 0x410))(param_2,*(undefined8 *)(param_1 + 0x418));
  lVar1 = ((ulong)*(byte *)(param_2 + 0x10) & 0x7f) * 8;
  lVar7 = *(long *)(param_1 + lVar1);
  lVar5 = 0;
  while (lVar2 = lVar7, lVar2 != 0) {
    lVar7 = *(long *)(lVar2 + 8);
    if (lVar2 == param_2) {
      if (lVar5 == 0) {
        *(long *)(param_1 + lVar1) = lVar7;
      }
      else {
        *(long *)(lVar5 + 8) = lVar7;
      }
      break;
    }
    lVar5 = lVar2;
  }
  plVar6 = (long *)*(long *)(param_1 + 0x400);
  plVar4 = (long *)0x0;
  do {
    plVar3 = plVar6;
    if (plVar3 == (long *)0x0) {
LAB_00421514:
      FUN_004212e0(param_2);
      return;
    }
    plVar6 = (long *)*plVar3;
    if (plVar3 == (long *)param_2) {
      if (plVar4 == (long *)0x0) {
        *(long **)(param_1 + 0x400) = plVar6;
      }
      else {
        *plVar4 = (long)plVar6;
      }
      goto LAB_00421514;
    }
    plVar4 = plVar3;
  } while( true );
}

