// 功能：SocketClient：发送 BinaryMsg。
// rea decompile_all
// name: SocketClient::sendBinaryMsg
// address: 0x105858
// body: available
// range: 0x105858-0x10590f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7ab42c4977f0bb36af57b81f78330c20d6136efd48cf078124511749f03b235
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: int sendBinaryMsg(SocketClient * this, int code, void * data, int len)
    */

int __thiscall SocketClient::sendBinaryMsg(SocketClient *this,int code,void *data,int len)

{
  void *data_local;
  int len_local;
  int code_local;
  SocketClient *this_local;
  uint32_t tmp;
  char buf [8];
  int result;
  
  snprintf(buf,4,"%.3d",(ulong)(uint)code);
  buf._4_4_ = htonl(len);
  pthread_mutex_lock((pthread_mutex_t *)&this->mWriteMutex);
  result = sendDataLocked(this,buf,8);
  if ((result == 0) && (0 < len)) {
    result = sendDataLocked(this,data,len);
  }
  pthread_mutex_unlock((pthread_mutex_t *)&this->mWriteMutex);
  return result;
}

