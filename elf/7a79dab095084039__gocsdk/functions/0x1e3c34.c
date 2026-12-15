// 功能：功能未能确认；可见对 builtin_strncpy、__assert_fail 的调用。
// rea decompile_all
// name: FUN_001e3c34
// address: 0x1e3c34
// body: available
// range: 0x1e3c34-0x1e3e33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1e3e24 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001e3c34(undefined8 param_1,char *param_2,int param_3)

{
  if (param_3 == 0x20) {
    builtin_strncpy(param_2,"MODULECALL; ",0xd);
  }
  else if (param_3 < 0x21) {
    if (param_3 == 4) {
      builtin_strncpy(param_2,"ERROR     ; ",0xd);
    }
    else if (param_3 < 5) {
      if (param_3 == 1) {
        builtin_strncpy(param_2,"STATEINFO ; ",0xd);
      }
      else {
        if (param_3 != 2) {
LAB_001e3e04:
                    /* WARNING: Subroutine does not return */
          __assert_fail("false",
                        "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/../system_wrappers/source/trace_impl.cc"
                        ,0x7f,"int32_t webrtc::TraceImpl::AddLevel(char*, webrtc::TraceLevel) const"
                       );
        }
        builtin_strncpy(param_2,"WARNING   ; ",0xd);
      }
    }
    else if (param_3 == 8) {
      builtin_strncpy(param_2,"CRITICAL  ; ",0xd);
    }
    else {
      if (param_3 != 0x10) goto LAB_001e3e04;
      builtin_strncpy(param_2,"APICALL   ; ",0xd);
    }
  }
  else if (param_3 == 0x400) {
    builtin_strncpy(param_2,"STREAM    ; ",0xd);
  }
  else if (param_3 < 0x401) {
    if (param_3 == 0x100) {
      builtin_strncpy(param_2,"MEMORY    ; ",0xd);
    }
    else {
      if (param_3 != 0x200) goto LAB_001e3e04;
      builtin_strncpy(param_2,"TIMER     ; ",0xd);
    }
  }
  else if (param_3 == 0x1000) {
    builtin_strncpy(param_2,"DEBUGINFO ; ",0xd);
  }
  else if (param_3 == 0x2000) {
    builtin_strncpy(param_2,"            ",0xd);
  }
  else {
    if (param_3 != 0x800) goto LAB_001e3e04;
    param_2[0] = 'D';
    param_2[1] = 'E';
    param_2[2] = 'B';
    param_2[3] = 'U';
    param_2[4] = 'G';
    param_2[5] = ' ';
    param_2[6] = ' ';
    param_2[7] = ' ';
    *(char (*) [8])(param_2 + 5) = (char  [8])0x203b2020202020;
  }
  return 0xc;
}

