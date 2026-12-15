// 功能：功能未能确认；可见对 _mcount、mmc_retune_hold 的调用。
// rea decompile_all
// name: FUN_00101990
// address: 0x101990
// body: available
// range: 0x101990-0x101a7b inclusive
// range: 0x101a80-0x101a83 inclusive
// range: 0x101a88-0x101a8b inclusive
// range: 0x101a90-0x101a93 inclusive
// range: 0x101a98-0x101a9b inclusive
// range: 0x101aa0-0x101aa7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f4fb2cb552ea6881b91cd44dae944ab6660163563ba41829b8a49cb0f26c4de
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00101990(long param_1,long *param_2)

{
  code *pcVar1;
  long lVar2;
  undefined8 uVar3;
  
  _mcount();
  mmc_retune_hold(param_1);
  if ((*(long *)(param_1 + 0x3a0) == 0) ||
     ((*(uint *)(*(long *)(param_1 + 0x3a0) + 0x2c4) >> 4 & 1) == 0)) {
    if ((*(byte *)(param_1 + 0x350) >> 1 & 1) == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(0x800,0x101a84);
      (*pcVar1)();
    }
    *(undefined4 *)(param_2[1] + 0x20) = 0;
    *(long **)(param_2[1] + 0x38) = param_2;
    if (*param_2 != 0) {
      *(undefined4 *)(*param_2 + 0x20) = 0;
      *(long **)(*param_2 + 0x38) = param_2;
    }
    lVar2 = param_2[2];
    if (lVar2 != 0) {
      if (*(uint *)(param_1 + 0x330) < *(uint *)(lVar2 + 8)) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(0x800,0x101a8c);
        (*pcVar1)();
      }
      if (*(uint *)(param_1 + 0x334) < *(uint *)(lVar2 + 0xc)) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(0x800,0x101a94);
        (*pcVar1)();
      }
      if (*(uint *)(param_1 + 0x32c) < *(uint *)(lVar2 + 8) * *(uint *)(lVar2 + 0xc)) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(0x800,0x101a9c);
        (*pcVar1)();
      }
      *(long *)(param_2[1] + 0x30) = lVar2;
      *(undefined4 *)(param_2[2] + 0x10) = 0;
      *(long **)(param_2[2] + 0x28) = param_2;
      if (param_2[3] != 0) {
        *(long *)(param_2[2] + 0x20) = param_2[3];
        *(undefined4 *)(param_2[3] + 0x20) = 0;
        *(long **)(param_2[3] + 0x38) = param_2;
      }
    }
    FUN_001017e0(param_1,param_2);
    uVar3 = 0;
  }
  else {
    uVar3 = 0xffffff85;
  }
  return uVar3;
}

