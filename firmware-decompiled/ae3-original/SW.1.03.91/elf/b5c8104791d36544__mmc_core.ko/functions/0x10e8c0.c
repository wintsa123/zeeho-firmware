// 功能：功能未能确认；可见对 _mcount、sdio_remove_func 的调用。
// rea decompile_all
// name: FUN_0010e8c0
// address: 0x10e8c0
// body: available
// range: 0x10e8c0-0x10e943 inclusive
// range: 0x10e948-0x10e94b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f4fb2cb552ea6881b91cd44dae944ab6660163563ba41829b8a49cb0f26c4de
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010e8c0(long param_1)

{
  code *pcVar1;
  long lVar2;
  uint uVar3;
  
  _mcount();
  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0x10e944);
    (*pcVar1)();
  }
  lVar2 = *(long *)(param_1 + 0x3a0);
  if (lVar2 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0x10e94c);
    (*pcVar1)();
  }
  uVar3 = 0;
  if (*(int *)(lVar2 + 0x454) != 0) {
    do {
      if (*(long *)(lVar2 + ((long)(int)uVar3 + 0x8e) * 8) != 0) {
        sdio_remove_func();
        *(undefined8 *)(*(long *)(param_1 + 0x3a0) + ((long)(int)uVar3 + 0x8e) * 8) = 0;
        lVar2 = *(long *)(param_1 + 0x3a0);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(lVar2 + 0x454));
  }
  mmc_remove_card(lVar2);
  *(undefined8 *)(param_1 + 0x3a0) = 0;
  return;
}

