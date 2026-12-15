// 功能：功能未能确认；可见对 _mcount、atbm_mem_alloc 的调用。
// rea decompile_all
// name: FUN_0014e7b8
// address: 0x14e7b8
// body: available
// range: 0x14e7b8-0x14e823 inclusive
// range: 0x14e828-0x14e82b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0014e7b8(long param_1,long *param_2)

{
  long lVar1;
  code *pcVar2;
  long *plVar3;
  undefined8 *puVar4;
  
  _mcount();
  plVar3 = (long *)atbm_mem_alloc(0x38,0x2080020);
  if (plVar3 == (long *)0x0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0x14e82c);
    (*pcVar2)();
  }
  lVar1 = param_2[1];
  *plVar3 = *param_2;
  plVar3[1] = lVar1;
  lVar1 = param_2[3];
  plVar3[2] = param_2[2];
  plVar3[3] = lVar1;
  lVar1 = param_2[5];
  plVar3[4] = param_2[4];
  plVar3[5] = lVar1;
  plVar3[6] = param_2[6];
  puVar4 = *(undefined8 **)(param_1 + 8);
  *(long **)(param_1 + 8) = plVar3;
  *plVar3 = param_1;
  plVar3[1] = (long)puVar4;
  *puVar4 = plVar3;
  return;
}

