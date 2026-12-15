// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x90 处的操作。
// rea decompile_all
// name: FUN_001bb35c
// address: 0x1bb35c
// body: available
// range: 0x1bb35c-0x1bb4bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001bb35c(long param_1,char param_2)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  ostream aoStack_2d8 [360];
  ostream aoStack_170 [360];
  int local_8;
  int local_4;
  
  if (param_2 != '\0') {
    *(int *)(param_1 + 0x8c) = *(int *)(param_1 + 0x8c) + 100;
    *(undefined4 *)(param_1 + 0x90) = 0;
    *(undefined1 *)(param_1 + 0x94) = 1;
  }
  local_8 = 0;
  local_4 = *(int *)(param_1 + 0x8c) + -1;
  if (local_4 < 1) {
    piVar3 = &local_8;
  }
  else {
    piVar3 = &local_4;
  }
  iVar1 = *piVar3;
  *(int *)(param_1 + 0x8c) = iVar1;
  if (100 < iVar1) {
    if ((*(char *)(param_1 + 0x95) == '\0') && (cVar2 = FUN_001e86a4(2), cVar2 != '\0')) {
      FUN_001e84fc(aoStack_2d8,
                   "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/transient/transient_suppressor.cc"
                   ,0x12a,2);
      std::__ostream_insert<char,std::char_traits<char>>
                (aoStack_2d8,"[ts] Transient suppression is now enabled.",0x2a);
      FUN_001e86d0(aoStack_2d8);
    }
    *(undefined1 *)(param_1 + 0x95) = 1;
    *(undefined4 *)(param_1 + 0x8c) = 0;
  }
  cVar2 = *(char *)(param_1 + 0x94);
  if ((cVar2 != '\0') &&
     (iVar1 = *(int *)(param_1 + 0x90) + 1, *(int *)(param_1 + 0x90) = iVar1, iVar1 < 0x191)) {
    cVar2 = '\0';
  }
  if (cVar2 != '\0') {
    if ((*(char *)(param_1 + 0x95) != '\0') && (cVar2 = FUN_001e86a4(2), cVar2 != '\0')) {
      FUN_001e84fc(aoStack_170,
                   "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/transient/transient_suppressor.cc"
                   ,0x133,2);
      std::__ostream_insert<char,std::char_traits<char>>
                (aoStack_170,"[ts] Transient suppression is now disabled.",0x2b);
      FUN_001e86d0(aoStack_170);
    }
    *(undefined1 *)(param_1 + 0x94) = 0;
    *(undefined1 *)(param_1 + 0x95) = 0;
    *(undefined4 *)(param_1 + 0x8c) = 0;
  }
  return;
}

