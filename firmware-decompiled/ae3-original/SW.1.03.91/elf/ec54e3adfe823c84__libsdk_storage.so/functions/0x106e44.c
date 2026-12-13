// 功能：析构 SocketListener 对象。
// rea decompile_all
// name: SocketListener::~SocketListener
// address: 0x106e44
// body: available
// range: 0x106e44-0x106fbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7ab42c4977f0bb36af57b81f78330c20d6136efd48cf078124511749f03b235
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: void ~SocketListener(SocketListener * this, int __in_chrg) */

void __thiscall SocketListener::~SocketListener(SocketListener *this,int __in_chrg)

{
  bool bVar1;
  _Type *ppSVar2;
  int __in_chrg_00;
  int __in_chrg_01;
  int extraout_w1;
  int __in_chrg_02;
  int __in_chrg_03;
  int extraout_w1_00;
  int __in_chrg_04;
  List<SocketClient*> *this_00;
  SocketListener *this_local;
  iterator it;
  _ListIterator<SocketClient*,_android::sysutils::List<SocketClient*>::NON_CONST_ITERATOR> local_20;
  _Iter _Stack_18;
  _ListIterator<SocketClient*,_android::sysutils::List<SocketClient*>::NON_CONST_ITERATOR> local_10;
  _ListIterator<SocketClient*,_android::sysutils::List<SocketClient*>::NON_CONST_ITERATOR> _Stack_8;
  
  this->_vptr_SocketListener = (_func_int_varargs **)&DAT_0011bca0;
  if ((this->mSocketName != (char *)0x0) && (-1 < this->mSock)) {
    close(this->mSock);
  }
  if (this->mCtrlPipe[0] != -1) {
    close(this->mCtrlPipe[0]);
    close(this->mCtrlPipe[1]);
  }
  android::sysutils::List<SocketClient*>::
  _ListIterator<SocketClient*,_android::sysutils::List<SocketClient*>::NON_CONST_ITERATOR>::
  _ListIterator(&it);
  android::sysutils::List<SocketClient*>::begin(this->mClients);
  it.mpNode = local_20.mpNode;
  android::sysutils::List<SocketClient*>::
  _ListIterator<SocketClient*,_android::sysutils::List<SocketClient*>::NON_CONST_ITERATOR>::
  ~_ListIterator(&local_20,__in_chrg_00);
  while( true ) {
    android::sysutils::List<SocketClient*>::end(this->mClients);
    bVar1 = android::sysutils::List<SocketClient*>::
            _ListIterator<SocketClient*,_android::sysutils::List<SocketClient*>::NON_CONST_ITERATOR>
            ::operator!=(&it,&_Stack_18);
    android::sysutils::List<SocketClient*>::
    _ListIterator<SocketClient*,_android::sysutils::List<SocketClient*>::NON_CONST_ITERATOR>::
    ~_ListIterator(&_Stack_18,__in_chrg_01);
    if (!bVar1) break;
    ppSVar2 = android::sysutils::List<SocketClient*>::
              _ListIterator<SocketClient*,_android::sysutils::List<SocketClient*>::NON_CONST_ITERATOR>
              ::operator*(&it);
    SocketClient::decRef(*ppSVar2);
    this_00 = this->mClients;
    android::sysutils::List<SocketClient*>::
    _ListIterator<SocketClient*,_android::sysutils::List<SocketClient*>::NON_CONST_ITERATOR>::
    _ListIterator(&_Stack_8,&it);
    android::sysutils::List<SocketClient*>::erase(this_00,(_NodePtr)&_Stack_8);
    it.mpNode = local_10.mpNode;
    android::sysutils::List<SocketClient*>::
    _ListIterator<SocketClient*,_android::sysutils::List<SocketClient*>::NON_CONST_ITERATOR>::
    ~_ListIterator(&local_10,__in_chrg_02);
    android::sysutils::List<SocketClient*>::
    _ListIterator<SocketClient*,_android::sysutils::List<SocketClient*>::NON_CONST_ITERATOR>::
    ~_ListIterator(&_Stack_8,__in_chrg_03);
  }
  __in_chrg_04 = extraout_w1;
  if (this->mClients != (SocketClientCollection *)0x0) {
    (*this->mClients->_vptr_List[1])(this->mClients);
    __in_chrg_04 = extraout_w1_00;
  }
  android::sysutils::List<SocketClient*>::
  _ListIterator<SocketClient*,_android::sysutils::List<SocketClient*>::NON_CONST_ITERATOR>::
  ~_ListIterator(&it,__in_chrg_04);
  return;
}

