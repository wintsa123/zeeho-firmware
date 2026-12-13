// 功能：SocketListener：发送 Broadcast。
// rea decompile_all
// name: SocketListener::sendBroadcast
// address: 0x107ebc
// body: available
// range: 0x107ebc-0x107fdb inclusive
// range: 0x107ff0-0x107ffb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7ab42c4977f0bb36af57b81f78330c20d6136efd48cf078124511749f03b235
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: void sendBroadcast(SocketListener * this, int code, char * msg, bool
   addErrno) */

void __thiscall SocketListener::sendBroadcast(SocketListener *this,int code,char *msg,bool addErrno)

{
  bool bVar1;
  int iVar2;
  _Type *ppSVar3;
  int *piVar4;
  char *pcVar5;
  int __in_chrg;
  int __in_chrg_00;
  int __in_chrg_01;
  char *msg_local;
  bool addErrno_local;
  int code_local;
  SocketListener *this_local;
  iterator i;
  _ListIterator<SocketClient*,_android::sysutils::List<SocketClient*>::NON_CONST_ITERATOR> local_10;
  _Iter _Stack_8;
  
  pthread_mutex_lock((pthread_mutex_t *)&this->mClientsLock);
  android::sysutils::List<SocketClient*>::
  _ListIterator<SocketClient*,_android::sysutils::List<SocketClient*>::NON_CONST_ITERATOR>::
  _ListIterator(&i);
                    /* try { // try from 00107efc to 00107fbf has its CatchHandler @ 00107fdc */
  android::sysutils::List<SocketClient*>::begin(this->mClients);
  i.mpNode = local_10.mpNode;
  android::sysutils::List<SocketClient*>::
  _ListIterator<SocketClient*,_android::sysutils::List<SocketClient*>::NON_CONST_ITERATOR>::
  ~_ListIterator(&local_10,__in_chrg);
  while( true ) {
    android::sysutils::List<SocketClient*>::end(this->mClients);
    bVar1 = android::sysutils::List<SocketClient*>::
            _ListIterator<SocketClient*,_android::sysutils::List<SocketClient*>::NON_CONST_ITERATOR>
            ::operator!=(&i,&_Stack_8);
    android::sysutils::List<SocketClient*>::
    _ListIterator<SocketClient*,_android::sysutils::List<SocketClient*>::NON_CONST_ITERATOR>::
    ~_ListIterator(&_Stack_8,__in_chrg_00);
    if (!bVar1) break;
    ppSVar3 = android::sysutils::List<SocketClient*>::
              _ListIterator<SocketClient*,_android::sysutils::List<SocketClient*>::NON_CONST_ITERATOR>
              ::operator*(&i);
    iVar2 = SocketClient::sendMsg(*ppSVar3,code,msg,addErrno,false);
    if (iVar2 != 0) {
      piVar4 = __errno_location();
      pcVar5 = strerror(*piVar4);
      sdk_log_tag_print(2,"SocketListener","(W) : ","Error sending broadcast (%s)",pcVar5);
    }
    android::sysutils::List<SocketClient*>::
    _ListIterator<SocketClient*,_android::sysutils::List<SocketClient*>::NON_CONST_ITERATOR>::
    operator++(&i);
  }
  pthread_mutex_unlock((pthread_mutex_t *)&this->mClientsLock);
  android::sysutils::List<SocketClient*>::
  _ListIterator<SocketClient*,_android::sysutils::List<SocketClient*>::NON_CONST_ITERATOR>::
  ~_ListIterator(&i,__in_chrg_01);
  return;
}

