// 功能：NetlinkListener：处理 DataAvailable 事件。
// rea decompile_all
// name: NetlinkListener::onDataAvailable
// address: 0x1086a4
// body: available
// range: 0x1086a4-0x108837 inclusive
// range: 0x108850-0x10885b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7ab42c4977f0bb36af57b81f78330c20d6136efd48cf078124511749f03b235
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Struct "NetlinkListener": ignoring overlapping field "mBuffer" */
/* DWARF original prototype: bool onDataAvailable(NetlinkListener * this, SocketClient * cli) */

bool __thiscall NetlinkListener::onDataAvailable(NetlinkListener *this,SocketClient *cli)

{
  bool bVar1;
  int *piVar2;
  char *pcVar3;
  NetlinkEvent *this_00;
  SocketClient *cli_local;
  NetlinkListener *this_local;
  uid_t uid;
  NetlinkEvent *evt;
  ssize_t count;
  ssize_t _rc;
  int socket;
  
  socket = SocketClient::getSocket(cli);
  uid = 0xffffffff;
  do {
    _rc = uevent_kernel_multicast_uid_recv
                    (socket,&(this->super_SocketListener).field_0x69,0x10000,&uid);
    if (_rc != -1) break;
    piVar2 = __errno_location();
  } while (*piVar2 == 4);
  count = _rc;
  if (_rc < 0) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    sdk_log_tag_print(1,"NetlinkListener","(E) : ","recvmsg failed (%s)",pcVar3);
    bVar1 = false;
  }
  else {
    this_00 = operator_new(0x128);
                    /* try { // try from 0010877c to 0010877f has its CatchHandler @ 00108838 */
    NetlinkEvent::NetlinkEvent(this_00);
    evt = this_00;
    bVar1 = NetlinkEvent::decode
                      (this_00,&(this->super_SocketListener).field_0x69,(int)count,this->mFormat);
    if (bVar1) {
      (*(this->super_SocketListener)._vptr_SocketListener[3])(this,evt);
    }
    else {
      sdk_log_tag_print(1,"NetlinkListener","(E) : ","Error decoding NetlinkEvent");
    }
    if (evt != (NetlinkEvent *)0x0) {
      (*evt->_vptr_NetlinkEvent[1])(evt);
    }
    bVar1 = true;
  }
  return bVar1;
}

