// 功能：功能未能确认；可见比较两个字符串的操作。
// rea decompile_all
// name: android_log_formatFromString
// address: 0x405c6c
// body: available
// range: 0x405c6c-0x405e17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 535dad71f4d6e6b8fae27d41a22a701ad1fd267f5f94170a293e6e09122f6985
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


AndroidLogPrintFormat_conflict android_log_formatFromString(char *formatString)

{
  int iVar1;
  char *formatString_local;
  
  iVar1 = strcmp(formatString,"brief");
  if (iVar1 == 0) {
    android_log_formatFromString::format = FORMAT_BRIEF;
  }
  else {
    iVar1 = strcmp(formatString,"process");
    if (iVar1 == 0) {
      android_log_formatFromString::format = FORMAT_PROCESS;
    }
    else {
      iVar1 = strcmp(formatString,"tag");
      if (iVar1 == 0) {
        android_log_formatFromString::format = FORMAT_TAG;
      }
      else {
        iVar1 = strcmp(formatString,"thread");
        if (iVar1 == 0) {
          android_log_formatFromString::format = FORMAT_THREAD;
        }
        else {
          iVar1 = strcmp(formatString,"raw");
          if (iVar1 == 0) {
            android_log_formatFromString::format = FORMAT_RAW;
          }
          else {
            iVar1 = strcmp(formatString,"time");
            if (iVar1 == 0) {
              android_log_formatFromString::format = FORMAT_TIME;
            }
            else {
              iVar1 = strcmp(formatString,"threadtime");
              if (iVar1 == 0) {
                android_log_formatFromString::format = FORMAT_THREADTIME;
              }
              else {
                iVar1 = strcmp(formatString,"long");
                if (iVar1 == 0) {
                  android_log_formatFromString::format = FORMAT_LONG;
                }
                else {
                  android_log_formatFromString::format = FORMAT_OFF;
                }
              }
            }
          }
        }
      }
    }
  }
  return android_log_formatFromString::format;
}

