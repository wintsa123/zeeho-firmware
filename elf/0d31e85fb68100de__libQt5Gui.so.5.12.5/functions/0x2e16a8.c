// 功能：功能未能确认；可见对 qHash 的调用。
// rea decompile_all
// name: FUN_002e16a8
// address: 0x2e16a8
// body: available
// range: 0x2e16a8-0x2e1767 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_002e16a8(long *param_1,QString *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  long *plVar5;
  long lVar6;
  
  lVar6 = *param_1;
  if ((*(int *)(lVar6 + 0x20) == 0) && (param_3 == (uint *)0x0)) {
    uVar4 = 0;
  }
  else {
    uVar4 = qHash(param_2,*(uint *)(lVar6 + 0x24));
    if (param_3 != (uint *)0x0) {
      *param_3 = uVar4;
    }
  }
  uVar1 = *(uint *)(lVar6 + 0x20);
  if (uVar1 == 0) {
    plVar5 = param_1;
  }
  else {
    uVar2 = 0;
    if (uVar1 != 0) {
      uVar2 = uVar4 / uVar1;
    }
    plVar5 = (long *)(*(long *)(lVar6 + 8) + (ulong)(uVar4 - uVar2 * uVar1) * 8);
    while ((lVar6 = *plVar5, lVar6 != *param_1 &&
           ((uVar4 != *(uint *)(lVar6 + 8) ||
            (cVar3 = operator==(param_2,(QString *)(lVar6 + 0x10)), cVar3 == '\0'))))) {
      plVar5 = (long *)*plVar5;
    }
  }
  return plVar5;
}

