// 功能：功能未能确认；可见对 DoCommandThread::getThreadStatus、sdk_log_tag_print 的调用。
// rea decompile_all
// name: DebugLevelThread::commandThread
// address: 0x113e00
// body: available
// range: 0x113e00-0x113f8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a726dd7d7d859ab725497a6e22982bc32e7ab494ab2a6d3d9fede1e6aced6cfa
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Struct "DoCommandThread": ignoring multiple overlapping fields */
/* DWARF original prototype: bool commandThread(DebugLevelThread * this) */

bool __thiscall DebugLevelThread::commandThread(DebugLevelThread *this)

{
  ThreadState TVar1;
  DoCommandThread *pDVar2;
  DebugLevelThread *this_local;
  int32_t rev_data;
  sockaddr_un client_address;
  sockaddr_un server_address;
  int32_t client_len;
  int32_t client_sockfd;
  int32_t server_len;
  int32_t server_sockfd;
  
  pDVar2 = android::sp<DebugLevelThread::DoCommandThread>::operator->(&this->mCommandThread);
  TVar1 = DoCommandThread::getThreadStatus(pDVar2);
  if (TVar1 == THREAD_STATE_EXIT) {
    sdk_log_tag_print(5,&DAT_00114b58,"(D) : ","DebugLevelThread exited\n");
    pDVar2 = android::sp<DebugLevelThread::DoCommandThread>::operator->(&this->mCommandThread);
    DoCommandThread::stopThread(pDVar2);
    return false;
  }
  unlink("Loglevel_server");
  server_sockfd = socket(1,1,0);
  server_address.sun_family = 1;
  builtin_strncpy(server_address.sun_path,"Loglevel_server",0x10);
  server_len = 0x6e;
  bind(server_sockfd,(sockaddr *)&server_address,0x6e);
  listen(server_sockfd,5);
  rev_data = 0;
  do {
    sdk_log_tag_print(5,&DAT_00114b58,"(D) : ","Loglevel_server is waiting...\n");
    client_len = 0x6e;
    client_sockfd = accept(server_sockfd,(sockaddr *)&client_address,(socklen_t *)&client_len);
    read(client_sockfd,&rev_data,4);
    sdk_log_tag_print(5,&DAT_00114b58,"(D) : ","server got a data :%d\n",rev_data);
    sdk_log_setlevel(rev_data);
    close(client_sockfd);
  } while( true );
}

