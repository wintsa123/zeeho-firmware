// 功能：SocketListener：启动 Listener。
// rea decompile_all
// name: SocketListener::startListener
// address: 0x106fe8
// body: available
// range: 0x106fe8-0x107307 inclusive
// range: 0x107320-0x10732b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7ab42c4977f0bb36af57b81f78330c20d6136efd48cf078124511749f03b235
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: int startListener(SocketListener * this) */

int __thiscall SocketListener::startListener(SocketListener *this)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  SocketClient *this_00;
  char *pcVar5;
  List<SocketClient*> *this_01;
  SocketListener *this_local;
  SocketClient *local_8;
  
  if ((this->mSocketName == (char *)0x0) && (this->mSock == -1)) {
    sdk_log_tag_print(1,"SocketListener","(E) : ","Failed to start unbound listener");
    piVar3 = __errno_location();
    *piVar3 = 0x16;
    iVar2 = -1;
  }
  else {
    if (this->mSocketName != (char *)0x0) {
      iVar2 = android_get_control_socket(this->mSocketName);
      this->mSock = iVar2;
      if (this->mSock < 0) {
        pcVar5 = this->mSocketName;
        piVar3 = __errno_location();
        pcVar4 = strerror(*piVar3);
        sdk_log_tag_print(1,"SocketListener","(E) : ",
                          "Obtaining file descriptor socket \'%s\' failed: %s",pcVar5,pcVar4);
        return -1;
      }
      sdk_log_tag_print(4,"SocketListener","(V) : ","got mSock = %d for %s",this->mSock,
                        this->mSocketName);
    }
    if ((this->mListen == false) || (iVar2 = listen(this->mSock,4), -1 < iVar2)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      piVar3 = __errno_location();
      pcVar4 = strerror(*piVar3);
      sdk_log_tag_print(1,"SocketListener","(E) : ","Unable to listen on socket (%s)",pcVar4);
      iVar2 = -1;
    }
    else {
      if (this->mListen != true) {
        this_01 = this->mClients;
        this_00 = operator_new(0x90);
                    /* try { // try from 00107200 to 00107203 has its CatchHandler @ 00107308 */
        SocketClient::SocketClient(this_00,this->mSock,false,this->mUseCmdNum);
        local_8 = this_00;
        android::sysutils::List<SocketClient*>::push_back(this_01,&local_8);
      }
      iVar2 = pipe(this->mCtrlPipe);
      if (iVar2 == 0) {
        iVar2 = pthread_create(&this->mThread,(pthread_attr_t *)0x0,threadStart,this);
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          piVar3 = __errno_location();
          pcVar4 = strerror(*piVar3);
          sdk_log_tag_print(1,"SocketListener","(E) : ","pthread_create (%s)",pcVar4);
          iVar2 = -1;
        }
      }
      else {
        piVar3 = __errno_location();
        pcVar4 = strerror(*piVar3);
        sdk_log_tag_print(1,"SocketListener","(E) : ","pipe failed (%s)",pcVar4);
        iVar2 = -1;
      }
    }
  }
  return iVar2;
}

