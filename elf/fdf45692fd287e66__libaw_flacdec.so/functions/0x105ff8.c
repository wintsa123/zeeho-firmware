// 功能：功能未能确认；可见对 AudioFLAC_bitreader_free、fclose 的调用。
// rea decompile_all
// name: AudioFLAC_stream_decoder_finish
// address: 0x105ff8
// body: available
// range: 0x105ff8-0x1060ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0c43bca84f729ca0a9c9b8c991b353737efb8992e11ef6541dc4cdde2443b824
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 AudioFLAC_stream_decoder_finish(undefined8 *param_1)

{
  uint uVar1;
  long lVar2;
  void *pvVar3;
  ulong uVar4;
  
  if (*(int *)*param_1 == 9) {
    return 1;
  }
  lVar2 = param_1[1];
  if ((*(int *)(lVar2 + 0x1dc) != 0) && (*(void **)(lVar2 + 0x2a8) != (void *)0x0)) {
    free(*(void **)(lVar2 + 0x2a8));
    *(undefined8 *)(param_1[1] + 0x2a8) = 0;
    lVar2 = param_1[1];
    *(undefined4 *)(lVar2 + 0x1dc) = 0;
  }
  AudioFLAC_bitreader_free(*(undefined8 *)(lVar2 + 0x78));
  lVar2 = param_1[1];
  uVar4 = 0;
  do {
    uVar1 = (int)uVar4 + 1;
    pvVar3 = *(void **)(lVar2 + (uVar4 + 0x10) * 8);
    if (pvVar3 != (void *)0x0) {
      free(pvVar3);
      lVar2 = param_1[1];
      *(undefined8 *)(lVar2 + (uVar4 + 0x10) * 8) = 0;
    }
    pvVar3 = *(void **)(lVar2 + uVar4 * 8 + 0xfc8);
    if (pvVar3 != (void *)0x0) {
      free(pvVar3);
      lVar2 = param_1[1] + uVar4 * 8;
      *(undefined8 *)(lVar2 + 0xc0) = 0;
      *(undefined8 *)(lVar2 + 0xfc8) = 0;
      lVar2 = param_1[1];
    }
    uVar4 = (ulong)uVar1;
  } while (uVar1 != 8);
  *(undefined4 *)(lVar2 + 0x1c0) = 0;
  *(undefined4 *)(lVar2 + 0x1c4) = 0;
  if (*(FILE **)(lVar2 + 0x70) != (FILE *)0x0) {
    fclose(*(FILE **)(lVar2 + 0x70));
    lVar2 = param_1[1];
    *(undefined8 *)(lVar2 + 0x70) = 0;
  }
  *(undefined4 *)(lVar2 + 0x100c) = 0;
  FUN_001058a8(param_1,param_1 + 1);
  *(undefined4 *)*param_1 = 9;
  return 1;
}

