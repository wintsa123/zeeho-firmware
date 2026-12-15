// 功能：功能未能确认；可见对 AudioFLAC_bitmath_silog2_wide 的调用。
// rea decompile_all
// name: AudioFLAC_lpc_restore_signal_wide
// address: 0x1099c8
// body: available
// range: 0x1099c8-0x109a93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0c43bca84f729ca0a9c9b8c991b353737efb8992e11ef6541dc4cdde2443b824
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void AudioFLAC_lpc_restore_signal_wide
               (int *param_1,int param_2,int *param_3,int param_4,ulong param_5,int *param_6)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  long lVar4;
  int *piVar5;
  
  if (param_2 == 0) {
    return;
  }
  piVar5 = param_6;
  do {
    lVar4 = 0;
    if (param_4 != 0) {
      lVar4 = 0;
      piVar2 = piVar5;
      piVar3 = param_3;
      do {
        piVar2 = piVar2 + -1;
        lVar4 = lVar4 + (long)*piVar3 * (long)*piVar2;
        piVar3 = piVar3 + 1;
      } while (piVar5 + ~(ulong)(param_4 - 1) != piVar2);
      lVar4 = lVar4 >> (param_5 & 0x3f);
    }
    uVar1 = AudioFLAC_bitmath_silog2_wide(lVar4);
    if (0x20 < uVar1) {
      return;
    }
    uVar1 = AudioFLAC_bitmath_silog2_wide(*param_1 + lVar4);
    if (0x20 < uVar1) {
      return;
    }
    piVar2 = piVar5 + 1;
    *piVar5 = *param_1 + (int)lVar4;
    param_1 = param_1 + 1;
    piVar5 = piVar2;
  } while (param_6 + (ulong)(param_2 - 1) + 1 != piVar2);
  return;
}

