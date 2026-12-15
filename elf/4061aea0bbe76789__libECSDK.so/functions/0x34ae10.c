// 功能：功能未能确认；检查条件 *param_1 != 0。
// rea decompile_all
// name: FUN_0034ae10
// address: 0x34ae10
// body: available
// range: 0x34ae10-0x34af93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0034ae10(long *param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)(*(code *)PTR_calloc_004f1850)(0x68,1);
  if (plVar1 != (long *)0x0) {
    if (*param_1 != 0) {
      lVar2 = (*(code *)PTR_strdup_004f1848)();
      *plVar1 = lVar2;
      if (lVar2 == 0) goto LAB_0034af78;
    }
    if (param_1[1] != 0) {
      lVar2 = (*(code *)PTR_strdup_004f1848)();
      plVar1[1] = lVar2;
      if (lVar2 == 0) goto LAB_0034af78;
    }
    if (param_1[2] != 0) {
      lVar2 = (*(code *)PTR_strdup_004f1848)();
      plVar1[2] = lVar2;
      if (lVar2 == 0) goto LAB_0034af78;
    }
    if (param_1[3] != 0) {
      lVar2 = (*(code *)PTR_strdup_004f1848)();
      plVar1[3] = lVar2;
      if (lVar2 == 0) goto LAB_0034af78;
    }
    if (param_1[4] != 0) {
      lVar2 = (*(code *)PTR_strdup_004f1848)();
      plVar1[4] = lVar2;
      if (lVar2 == 0) goto LAB_0034af78;
    }
    if (param_1[6] != 0) {
      lVar2 = (*(code *)PTR_strdup_004f1848)();
      plVar1[6] = lVar2;
      if (lVar2 == 0) goto LAB_0034af78;
    }
    if (param_1[7] != 0) {
      lVar2 = (*(code *)PTR_strdup_004f1848)();
      plVar1[7] = lVar2;
      if (lVar2 == 0) goto LAB_0034af78;
    }
    if (param_1[8] != 0) {
      lVar2 = (*(code *)PTR_strdup_004f1848)();
      plVar1[8] = lVar2;
      if (lVar2 == 0) goto LAB_0034af78;
    }
    if (param_1[9] != 0) {
      lVar2 = (*(code *)PTR_strdup_004f1848)();
      plVar1[9] = lVar2;
      if (lVar2 == 0) {
LAB_0034af78:
        FUN_0034a380(plVar1);
        return (long *)0x0;
      }
    }
    plVar1[0xc] = param_1[0xc];
  }
  return plVar1;
}

