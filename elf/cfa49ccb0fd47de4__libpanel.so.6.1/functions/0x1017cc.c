// 功能：功能未能确认；可见对 _nc_screen_of、_nc_panelhook_sp 的调用。
// rea decompile_all
// name: new_panel
// address: 0x1017cc
// body: available
// range: 0x1017cc-0x10186b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c0a22172dc62a34c68341ee16e612f2f3b0ec2ded46ec8b0d4d415a2d3196dad
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * new_panel(long param_1)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long *plVar5;
  
  lVar1 = _nc_screen_of();
  lVar2 = _nc_panelhook_sp();
  if (param_1 != 0) {
    if ((*(long *)(lVar2 + 0x10) == 0) &&
       (puVar3 = (undefined8 *)_nc_panelhook_sp(lVar1), puVar3[2] == 0)) {
      puVar4 = malloc(0x20);
      puVar3[2] = puVar4;
      if (puVar4 != (undefined8 *)0x0) {
        *puVar4 = *(undefined8 *)(lVar1 + 0x90);
        puVar4[1] = 0;
        puVar4[2] = 0;
        puVar4[3] = 0;
        *puVar3 = puVar4;
        puVar3[1] = puVar4;
      }
    }
    if ((*(ushort *)(param_1 + 0xc) >> 4 & 1) == 0) {
      plVar5 = malloc(0x20);
      if (plVar5 == (long *)0x0) {
        return (long *)0x0;
      }
      *plVar5 = param_1;
      plVar5[1] = 0;
      plVar5[2] = 0;
      plVar5[3] = 0;
      show_panel();
      return plVar5;
    }
  }
  return (long *)0x0;
}

