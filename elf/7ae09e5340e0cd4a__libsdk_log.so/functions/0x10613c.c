// 功能：功能未能确认；可见向文件流写入数据的操作。
// rea decompile_all
// name: android_log_processLogBuffer
// address: 0x10613c
// body: available
// range: 0x10613c-0x106317 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8c5354416eba908675a175c7a4f39b8400447502ac87ec64eb2d64f2d6e8d58f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int32_t android_log_processLogBuffer(logger_entry *buf,AndroidLogEntry *entry)

{
  int32_t iVar1;
  AndroidLogEntry *entry_local;
  logger_entry *buf_local;
  int32_t i;
  int32_t msgEnd;
  int32_t msgStart;
  
  entry->tv_sec = (long)buf->sec;
  entry->tv_nsec = (long)buf->nsec;
  entry->pid = buf->pid;
  entry->tid = buf->tid;
  if (buf->len < 3) {
    fwrite("+++ LOG: entry too small\n",1,0x19,_stderr);
    iVar1 = -1;
  }
  else {
    msgStart = -1;
    msgEnd = -1;
    for (i = 1; i < (int)(uint)buf->len; i = i + 1) {
      if (*(char *)((long)&buf[1].len + (long)i) == '\0') {
        if (msgStart != -1) {
          msgEnd = i;
          break;
        }
        msgStart = i + 1;
      }
    }
    if (msgStart == -1) {
      fwrite("+++ LOG: malformed log message\n",1,0x1f,_stderr);
      iVar1 = -1;
    }
    else {
      if (msgEnd == -1) {
        msgEnd = buf->len - 1;
        *(undefined1 *)((long)&buf[1].len + (long)msgEnd) = 0;
      }
      entry->priority = (uint)(byte)buf[1].len;
      entry->tag = (char *)((long)&buf[1].len + 1);
      entry->message = (char *)((long)&buf[1].len + (long)msgStart);
      entry->messageLen = (long)(msgEnd - msgStart);
      iVar1 = 0;
    }
  }
  return iVar1;
}

