// 功能：SocketListener：停止 Listener。
// rea decompile_all
// name: SocketListener::stopListener
// address: 0x10732c
// body: available
// range: 0x10732c-0x107587 inclusive
// range: 0x1075ac-0x1075b7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7ab42c4977f0bb36af57b81f78330c20d6136efd48cf078124511749f03b235
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: int stopListener(SocketListener * this) */

int __thiscall SocketListener::stopListener(SocketListener *this)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  _Type *ppSVar5;
  int __in_chrg;
  int __in_chrg_00;
  int __in_chrg_01;
  int __in_chrg_02;
  int __in_chrg_03;
  List<SocketClient*> *this_00;
  SocketListener *this_local;
  iterator it;
  void *ret;
  char c;
  _ListIterator<SocketClient*,_android::sysutils::List<SocketClient*>::NON_CONST_ITERATOR> local_30;
  _Iter _Stack_28;
  _ListIterator<SocketClient*,_android::sysutils::List<SocketClient*>::NON_CONST_ITERATOR> local_20;
  _ListIterator<SocketClient*,_android::sysutils::List<SocketClient*>::NON_CONST_ITERATOR> _Stack_18
  ;
  int rc;
  long __result;
  
  c = '\0';
  do {
    __result = write(this->mCtrlPipe[1],&c,1);
    if (__result != -1) break;
    piVar3 = __errno_location();
  } while (*piVar3 == 4);
  rc = (int)__result;
  if (rc == 1) {
    iVar2 = pthread_join(this->mThread,&ret);
    if (iVar2 == 0) {
      close(this->mCtrlPipe[0]);
      close(this->mCtrlPipe[1]);
      this->mCtrlPipe[0] = -1;
      this->mCtrlPipe[1] = -1;
      if ((this->mSocketName != (char *)0x0) && (-1 < this->mSock)) {
        close(this->mSock);
        this->mSock = -1;
      }
      android::sysutils::List<SocketClient*>::
      _ListIterator<SocketClient*,_android::sysutils::List<SocketClient*>::NON_CONST_ITERATOR>::
      _ListIterator(&it);
                    /* try { // try from 001074c0 to 0010750f has its CatchHandler @ 00107598 */
      android::sysutils::List<SocketClient*>::begin(this->mClients);
      it.mpNode = local_30.mpNode;
      android::sysutils::List<SocketClient*>::
      _ListIterator<SocketClient*,_android::sysutils::List<SocketClient*>::NON_CONST_ITERATOR>::
      ~_ListIterator(&local_30,__in_chrg);
      while( true ) {
        android::sysutils::List<SocketClient*>::end(this->mClients);
        bVar1 = android::sysutils::List<SocketClient*>::
                _ListIterator<SocketClient*,_android::sysutils::List<SocketClient*>::NON_CONST_ITERATOR>
                ::operator!=(&it,&_Stack_28);
        android::sysutils::List<SocketClient*>::
        _ListIterator<SocketClient*,_android::sysutils::List<SocketClient*>::NON_CONST_ITERATOR>::
        ~_ListIterator(&_Stack_28,__in_chrg_00);
        if (!bVar1) break;
        ppSVar5 = android::sysutils::List<SocketClient*>::
                  _ListIterator<SocketClient*,_android::sysutils::List<SocketClient*>::NON_CONST_ITERATOR>
                  ::operator*(&it);
        if (*ppSVar5 != (_Type)0x0) {
          (*(*ppSVar5)->_vptr_SocketClient[1])();
        }
        this_00 = this->mClients;
        android::sysutils::List<SocketClient*>::
        _ListIterator<SocketClient*,_android::sysutils::List<SocketClient*>::NON_CONST_ITERATOR>::
        _ListIterator(&_Stack_18,&it);
                    /* try { // try from 00107554 to 00107557 has its CatchHandler @ 00107588 */
        android::sysutils::List<SocketClient*>::erase(this_00,(_NodePtr)&_Stack_18);
        it.mpNode = local_20.mpNode;
        android::sysutils::List<SocketClient*>::
        _ListIterator<SocketClient*,_android::sysutils::List<SocketClient*>::NON_CONST_ITERATOR>::
        ~_ListIterator(&local_20,__in_chrg_02);
        android::sysutils::List<SocketClient*>::
        _ListIterator<SocketClient*,_android::sysutils::List<SocketClient*>::NON_CONST_ITERATOR>::
        ~_ListIterator(&_Stack_18,__in_chrg_03);
      }
      iVar2 = 0;
      android::sysutils::List<SocketClient*>::
      _ListIterator<SocketClient*,_android::sysutils::List<SocketClient*>::NON_CONST_ITERATOR>::
      ~_ListIterator(&it,__in_chrg_01);
    }
    else {
      piVar3 = __errno_location();
      pcVar4 = strerror(*piVar3);
      sdk_log_tag_print(1,"SocketListener","(E) : ","Error joining to listener thread (%s)",pcVar4);
      iVar2 = -1;
    }
  }
  else {
    piVar3 = __errno_location();
    pcVar4 = strerror(*piVar3);
    sdk_log_tag_print(1,"SocketListener","(E) : ","Error writing to control pipe (%s)",pcVar4);
    iVar2 = -1;
  }
  return iVar2;
}

