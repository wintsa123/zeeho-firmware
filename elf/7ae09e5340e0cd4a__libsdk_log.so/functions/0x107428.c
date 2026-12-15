// 功能：功能未能确认；可见对 android_log_format_new、fwrite 的调用。
// rea decompile_all
// name: logprint_run_tests
// address: 0x107428
// body: available
// range: 0x107428-0x107bcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8c5354416eba908675a175c7a4f39b8400447502ac87ec64eb2d64f2d6e8d58f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1074b8 to 0x101ba0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1074f4 to 0x101ba0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x107548 to 0x101ba0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x107584 to 0x101ba0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1075d8 to 0x101ba0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x107614 to 0x101ba0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x107668 to 0x101ba0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1076a4 to 0x101ba0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1076f8 to 0x101ba0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x107734 to 0x101ba0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x107788 to 0x101ba0 <EXTERNAL>::__assert_fail
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void logprint_run_tests(void)

{
  android_LogPriority aVar1;
  int32_t iVar2;
  AndroidLogFormat *p_format_00;
  int32_t err;
  char *tag;
  AndroidLogFormat *p_format;
  
  p_format_00 = android_log_format_new();
  fwrite("running tests\n",1,0xe,_stderr);
  android_log_addFilterRule(p_format_00,"*:i");
  aVar1 = filterPriForTag(p_format_00,"random");
  if (aVar1 != ANDROID_LOG_INFO) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("ANDROID_LOG_INFO == filterPriForTag(p_format, \"random\")","logprint.c",0x3bb,
                  "logprint_run_tests");
  }
  iVar2 = android_log_shouldPrintLine(p_format_00,"random",ANDROID_LOG_DEBUG);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("android_log_shouldPrintLine(p_format, tag, ANDROID_LOG_DEBUG) == 0","logprint.c",
                  0x3bc,"logprint_run_tests");
  }
  android_log_addFilterRule(p_format_00,"*");
  aVar1 = filterPriForTag(p_format_00,"random");
  if (aVar1 != ANDROID_LOG_DEBUG) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("ANDROID_LOG_DEBUG == filterPriForTag(p_format, \"random\")","logprint.c",0x3be,
                  "logprint_run_tests");
  }
  iVar2 = android_log_shouldPrintLine(p_format_00,"random",ANDROID_LOG_DEBUG);
  if (iVar2 < 1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("android_log_shouldPrintLine(p_format, tag, ANDROID_LOG_DEBUG) > 0","logprint.c",
                  0x3bf,"logprint_run_tests");
  }
  android_log_addFilterRule(p_format_00,"*:v");
  aVar1 = filterPriForTag(p_format_00,"random");
  if (aVar1 != ANDROID_LOG_VERBOSE) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("ANDROID_LOG_VERBOSE == filterPriForTag(p_format, \"random\")","logprint.c",0x3c1,
                  "logprint_run_tests");
  }
  iVar2 = android_log_shouldPrintLine(p_format_00,"random",ANDROID_LOG_DEBUG);
  if (iVar2 < 1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("android_log_shouldPrintLine(p_format, tag, ANDROID_LOG_DEBUG) > 0","logprint.c",
                  0x3c2,"logprint_run_tests");
  }
  android_log_addFilterRule(p_format_00,"*:i");
  aVar1 = filterPriForTag(p_format_00,"random");
  if (aVar1 != ANDROID_LOG_INFO) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("ANDROID_LOG_INFO == filterPriForTag(p_format, \"random\")","logprint.c",0x3c4,
                  "logprint_run_tests");
  }
  iVar2 = android_log_shouldPrintLine(p_format_00,"random",ANDROID_LOG_DEBUG);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("android_log_shouldPrintLine(p_format, tag, ANDROID_LOG_DEBUG) == 0","logprint.c",
                  0x3c5,"logprint_run_tests");
  }
  android_log_addFilterRule(p_format_00,"random");
  aVar1 = filterPriForTag(p_format_00,"random");
  if (aVar1 != ANDROID_LOG_VERBOSE) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("ANDROID_LOG_VERBOSE == filterPriForTag(p_format, \"random\")","logprint.c",0x3c8,
                  "logprint_run_tests");
  }
  iVar2 = android_log_shouldPrintLine(p_format_00,"random",ANDROID_LOG_DEBUG);
  if (iVar2 < 1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("android_log_shouldPrintLine(p_format, tag, ANDROID_LOG_DEBUG) > 0","logprint.c",
                  0x3c9,"logprint_run_tests");
  }
  android_log_addFilterRule(p_format_00,"random:v");
  aVar1 = filterPriForTag(p_format_00,"random");
  if (aVar1 != ANDROID_LOG_VERBOSE) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("ANDROID_LOG_VERBOSE == filterPriForTag(p_format, \"random\")","logprint.c",0x3cb,
                  "logprint_run_tests");
  }
  iVar2 = android_log_shouldPrintLine(p_format_00,"random",ANDROID_LOG_DEBUG);
  if (iVar2 < 1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("android_log_shouldPrintLine(p_format, tag, ANDROID_LOG_DEBUG) > 0","logprint.c",
                  0x3cc,"logprint_run_tests");
  }
  android_log_addFilterRule(p_format_00,"random:d");
  aVar1 = filterPriForTag(p_format_00,"random");
  if (aVar1 != ANDROID_LOG_DEBUG) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("ANDROID_LOG_DEBUG == filterPriForTag(p_format, \"random\")","logprint.c",0x3ce,
                  "logprint_run_tests");
  }
  iVar2 = android_log_shouldPrintLine(p_format_00,"random",ANDROID_LOG_DEBUG);
  if (iVar2 < 1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("android_log_shouldPrintLine(p_format, tag, ANDROID_LOG_DEBUG) > 0","logprint.c",
                  0x3cf,"logprint_run_tests");
  }
  android_log_addFilterRule(p_format_00,"random:w");
  aVar1 = filterPriForTag(p_format_00,"random");
  if (aVar1 != ANDROID_LOG_WARN) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("ANDROID_LOG_WARN == filterPriForTag(p_format, \"random\")","logprint.c",0x3d1,
                  "logprint_run_tests");
  }
  iVar2 = android_log_shouldPrintLine(p_format_00,"random",ANDROID_LOG_DEBUG);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("android_log_shouldPrintLine(p_format, tag, ANDROID_LOG_DEBUG) == 0","logprint.c",
                  0x3d2,"logprint_run_tests");
  }
  android_log_addFilterRule(p_format_00,"crap:*");
  aVar1 = filterPriForTag(p_format_00,"crap");
  if (aVar1 != ANDROID_LOG_VERBOSE) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("ANDROID_LOG_VERBOSE== filterPriForTag(p_format, \"crap\")","logprint.c",0x3d5,
                  "logprint_run_tests");
  }
  iVar2 = android_log_shouldPrintLine(p_format_00,"crap",ANDROID_LOG_VERBOSE);
  if (iVar2 < 1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("android_log_shouldPrintLine(p_format, \"crap\", ANDROID_LOG_VERBOSE) > 0",
                  "logprint.c",0x3d6,"logprint_run_tests");
  }
  iVar2 = android_log_addFilterRule(p_format_00,"random:z");
  if (-1 < iVar2) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("err < 0","logprint.c",0x3da,"logprint_run_tests");
  }
  aVar1 = filterPriForTag(p_format_00,"random");
  if (aVar1 != ANDROID_LOG_WARN) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("ANDROID_LOG_WARN == filterPriForTag(p_format, \"random\")","logprint.c",0x3db,
                  "logprint_run_tests");
  }
  iVar2 = android_log_shouldPrintLine(p_format_00,"random",ANDROID_LOG_DEBUG);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("android_log_shouldPrintLine(p_format, tag, ANDROID_LOG_DEBUG) == 0","logprint.c",
                  0x3dc,"logprint_run_tests");
  }
  iVar2 = android_log_addFilterString(p_format_00," ");
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("err == 0","logprint.c",0x3e0,"logprint_run_tests");
  }
  aVar1 = filterPriForTag(p_format_00,"random");
  if (aVar1 != ANDROID_LOG_WARN) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("ANDROID_LOG_WARN == filterPriForTag(p_format, \"random\")","logprint.c",0x3e1,
                  "logprint_run_tests");
  }
  iVar2 = android_log_addFilterString(p_format_00,"*:s random:d ");
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("err == 0","logprint.c",0x3e5,"logprint_run_tests");
  }
  aVar1 = filterPriForTag(p_format_00,"random");
  if (aVar1 != ANDROID_LOG_DEBUG) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("ANDROID_LOG_DEBUG == filterPriForTag(p_format, \"random\")","logprint.c",0x3e6,
                  "logprint_run_tests");
  }
  iVar2 = android_log_addFilterString(p_format_00,"*:s random:z");
  if (-1 < iVar2) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("err < 0","logprint.c",0x3e9,"logprint_run_tests");
  }
  fwrite("tests complete\n",1,0xf,_stderr);
  return;
}

