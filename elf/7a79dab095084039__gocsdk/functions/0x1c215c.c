// 功能：功能未能确认；可见对 ABS 的调用。
// rea decompile_all
// name: FUN_001c215c
// address: 0x1c215c
// body: available
// range: 0x1c215c-0x1c22b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001c215c(long param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  ostream aoStack_168 [360];
  
  iVar2 = *(int *)(param_1 + 0x2c);
  if (iVar2 != *(int *)(param_1 + 0x28)) {
    if (iVar2 < *(int *)(param_1 + 0x28)) {
      *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0x30) + 0.05;
    }
    else {
      *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0x30) - 0.05;
    }
    iVar3 = (int)(*(float *)(param_1 + 0x30) + 0.5);
    if (0.025 <= ABS(*(float *)(param_1 + 0x30) - (float)iVar3)) {
      iVar3 = iVar2;
    }
    if (iVar3 != iVar2) {
      *(int *)(param_1 + 0x2c) = iVar3;
      *(float *)(param_1 + 0x30) = (float)iVar3;
      iVar2 = (**(code **)(**(long **)(param_1 + 8) + 0x40))();
      if ((iVar2 != 0) && (cVar1 = FUN_001e3644(4), cVar1 != '\0')) {
        FUN_001e349c(aoStack_168,
                     "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/agc/agc_manager_direct.cc"
                     ,0x1b5,4);
        std::__ostream_insert<char,std::char_traits<char>>
                  (aoStack_168,"set_compression_gain_db",0x17);
        std::__ostream_insert<char,std::char_traits<char>>(aoStack_168," failed",7);
        std::__ostream_insert<char,std::char_traits<char>>(aoStack_168,": ",2);
        std::__ostream_insert<char,std::char_traits<char>>(aoStack_168,"compression_",0xc);
        std::__ostream_insert<char,std::char_traits<char>>(aoStack_168,"=",1);
        std::ostream::operator<<(aoStack_168,*(int *)(param_1 + 0x2c));
        FUN_001e3670(aoStack_168);
      }
    }
  }
  return;
}

