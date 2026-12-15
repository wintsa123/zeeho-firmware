// 功能：功能未能确认；可见对 List、_ListIterator 的调用。
// rea decompile_all
// name: SocketListener::runListener
// address: 0x1075dc
// body: available
// range: 0x1075dc-0x107e4b inclusive
// range: 0x107eb0-0x107ebb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7ab42c4977f0bb36af57b81f78330c20d6136efd48cf078124511749f03b235
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: void runListener(SocketListener * this) */

void __thiscall SocketListener::runListener(SocketListener *this)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  List<SocketClient*> *pLVar7;
  _Type *ppSVar8;
  int *piVar9;
  char *pcVar10;
  SocketClient *this_00;
  int __in_chrg;
  int __in_chrg_00;
  int __in_chrg_01;
  int __in_chrg_02;
  int __in_chrg_03;
  int __in_chrg_04;
  int __in_chrg_05;
  int __in_chrg_06;
  int __in_chrg_07;
  int __in_chrg_08;
  int __in_chrg_09;
  ulong extraout_x1;
  ulong extraout_x1_00;
  ulong extraout_x1_01;
  ulong uVar11;
  ulong extraout_x1_02;
  ulong extraout_x1_03;
  SocketListener *this_local;
  fd_set read_fds;
  int fd_1;
  socklen_t alen;
  sockaddr addr;
  int fd;
  fd_set *__arr;
  iterator it;
  _ListIterator<SocketClient*,_android::sysutils::List<SocketClient*>::NON_CONST_ITERATOR> local_80;
  _Iter _Stack_78;
  SocketClient *local_70;
  _ListIterator<SocketClient*,_android::sysutils::List<SocketClient*>::NON_CONST_ITERATOR> local_68;
  _Iter _Stack_60;
  _ListIterator<SocketClient*,_android::sysutils::List<SocketClient*>::NON_CONST_ITERATOR> local_58;
  _ListIterator<SocketClient*,_android::sysutils::List<SocketClient*>::NON_CONST_ITERATOR> _Stack_50
  ;
  _ListIterator<SocketClient*,_android::sysutils::List<SocketClient*>::NON_CONST_ITERATOR> _Stack_48
  ;
  _ListIterator<SocketClient*,_android::sysutils::List<SocketClient*>::NON_CONST_ITERATOR> local_40;
  _Iter _Stack_38;
  _ListIterator<SocketClient*,_android::sysutils::List<SocketClient*>::NON_CONST_ITERATOR> _Stack_30
  ;
  _ListIterator<SocketClient*,_android::sysutils::List<SocketClient*>::NON_CONST_ITERATOR> _Stack_28
  ;
  SocketClient *c_1;
  int c;
  int rc;
  SocketClientCollection *pendingList;
  uint __i;
  int max;
  
  pLVar7 = operator_new(0x10);
                    /* try { // try from 001075fc to 001075ff has its CatchHandler @ 00107e4c */
  android::sysutils::List<SocketClient*>::List(pLVar7);
  pendingList = pLVar7;
  do {
    android::sysutils::List<SocketClient*>::
    _ListIterator<SocketClient*,_android::sysutils::List<SocketClient*>::NON_CONST_ITERATOR>::
    _ListIterator(&it);
    rc = 0;
    max = -1;
    for (__i = 0; __i < 0x10; __i = __i + 1) {
      read_fds.fds_bits[__i] = 0;
    }
    if (this->mListen != false) {
      max = this->mSock;
      iVar2 = this->mSock;
      iVar6 = iVar2 + 0x3f;
      if (-1 < iVar2) {
        iVar6 = iVar2;
      }
      uVar4 = -this->mSock;
      uVar5 = this->mSock & 0x3f;
      if (-1 < (int)uVar4) {
        uVar5 = -(uVar4 & 0x3f);
      }
      read_fds.fds_bits[iVar6 >> 6] = read_fds.fds_bits[iVar6 >> 6] | 1L << ((ulong)uVar5 & 0x3f);
    }
    iVar2 = this->mCtrlPipe[0];
    iVar6 = iVar2 + 0x3f;
    if (-1 < iVar2) {
      iVar6 = iVar2;
    }
    uVar4 = -this->mCtrlPipe[0];
    uVar5 = this->mCtrlPipe[0] & 0x3f;
    if (-1 < (int)uVar4) {
      uVar5 = -(uVar4 & 0x3f);
    }
    read_fds.fds_bits[iVar6 >> 6] = read_fds.fds_bits[iVar6 >> 6] | 1L << ((ulong)uVar5 & 0x3f);
    if (max < this->mCtrlPipe[0]) {
      max = this->mCtrlPipe[0];
    }
    pthread_mutex_lock((pthread_mutex_t *)&this->mClientsLock);
                    /* try { // try from 00107764 to 00107abf has its CatchHandler @ 00107e9c */
    android::sysutils::List<SocketClient*>::begin(this->mClients);
    it.mpNode = local_80.mpNode;
    android::sysutils::List<SocketClient*>::
    _ListIterator<SocketClient*,_android::sysutils::List<SocketClient*>::NON_CONST_ITERATOR>::
    ~_ListIterator(&local_80,__in_chrg);
    while( true ) {
      android::sysutils::List<SocketClient*>::end(this->mClients);
      bVar3 = android::sysutils::List<SocketClient*>::
              _ListIterator<SocketClient*,_android::sysutils::List<SocketClient*>::NON_CONST_ITERATOR>
              ::operator!=(&it,&_Stack_78);
      android::sysutils::List<SocketClient*>::
      _ListIterator<SocketClient*,_android::sysutils::List<SocketClient*>::NON_CONST_ITERATOR>::
      ~_ListIterator(&_Stack_78,__in_chrg_00);
      if (!bVar3) break;
      ppSVar8 = android::sysutils::List<SocketClient*>::
                _ListIterator<SocketClient*,_android::sysutils::List<SocketClient*>::NON_CONST_ITERATOR>
                ::operator*(&it);
      uVar4 = SocketClient::getSocket(*ppSVar8);
      uVar5 = uVar4 + 0x3f;
      if (-1 < (int)uVar4) {
        uVar5 = uVar4;
      }
      uVar1 = uVar4 & 0x3f;
      if (-1 < (int)-uVar4) {
        uVar1 = -(-uVar4 & 0x3f);
      }
      read_fds.fds_bits[(int)uVar5 >> 6] =
           read_fds.fds_bits[(int)uVar5 >> 6] | 1L << ((ulong)uVar1 & 0x3f);
      if (max < (int)uVar4) {
        max = uVar4;
      }
      android::sysutils::List<SocketClient*>::
      _ListIterator<SocketClient*,_android::sysutils::List<SocketClient*>::NON_CONST_ITERATOR>::
      operator++(&it);
    }
    pthread_mutex_unlock((pthread_mutex_t *)&this->mClientsLock);
    rc = select(max + 1,(fd_set *)&read_fds,(fd_set *)0x0,(fd_set *)0x0,(timeval *)0x0);
    if (rc < 0) {
      piVar9 = __errno_location();
      if (*piVar9 == 4) {
        iVar6 = 0;
        uVar11 = extraout_x1_00;
      }
      else {
        piVar9 = __errno_location();
        pcVar10 = strerror(*piVar9);
        sdk_log_tag_print(1,"SocketListener","(E) : ","select failed (%s) mListen=%d, max=%d",
                          pcVar10,this->mListen,max);
        sleep(1);
        iVar6 = 0;
        uVar11 = extraout_x1_01;
      }
    }
    else if (rc == 0) {
      iVar6 = 0;
      uVar11 = extraout_x1;
    }
    else {
      iVar2 = this->mCtrlPipe[0];
      iVar6 = iVar2 + 0x3f;
      if (-1 < iVar2) {
        iVar6 = iVar2;
      }
      uVar11 = read_fds.fds_bits[iVar6 >> 6];
      uVar4 = -this->mCtrlPipe[0];
      uVar5 = this->mCtrlPipe[0] & 0x3f;
      if (-1 < (int)uVar4) {
        uVar5 = -(uVar4 & 0x3f);
      }
      if ((uVar11 & 1L << ((ulong)uVar5 & 0x3f)) == 0) {
        if (this->mListen != false) {
          iVar2 = this->mSock;
          iVar6 = iVar2 + 0x3f;
          if (-1 < iVar2) {
            iVar6 = iVar2;
          }
          uVar4 = -this->mSock;
          uVar5 = this->mSock & 0x3f;
          if (-1 < (int)uVar4) {
            uVar5 = -(uVar4 & 0x3f);
          }
          if ((read_fds.fds_bits[iVar6 >> 6] & 1L << ((ulong)uVar5 & 0x3f)) != 0) {
            do {
              alen = 0x10;
              c = accept(this->mSock,(sockaddr *)&addr,&alen);
              sdk_log_tag_print(4,"SocketListener","(V) : ","%s got %d from accept",
                                this->mSocketName,c);
              if (-1 < c) break;
              piVar9 = __errno_location();
            } while (*piVar9 == 4);
            if (c < 0) {
              piVar9 = __errno_location();
              pcVar10 = strerror(*piVar9);
              sdk_log_tag_print(1,"SocketListener","(E) : ","accept failed (%s)",pcVar10);
              sleep(1);
              iVar6 = 0;
              uVar11 = extraout_x1_02;
              goto LAB_00107e00;
            }
            pthread_mutex_lock((pthread_mutex_t *)&this->mClientsLock);
            pLVar7 = this->mClients;
            this_00 = operator_new(0x90);
                    /* try { // try from 00107adc to 00107adf has its CatchHandler @ 00107e64 */
            SocketClient::SocketClient(this_00,c,true,this->mUseCmdNum);
            local_70 = this_00;
                    /* try { // try from 00107af0 to 00107c3b has its CatchHandler @ 00107e9c */
            android::sysutils::List<SocketClient*>::push_back(pLVar7,&local_70);
            pthread_mutex_unlock((pthread_mutex_t *)&this->mClientsLock);
          }
        }
        android::sysutils::List<SocketClient*>::clear(pendingList);
        pthread_mutex_lock((pthread_mutex_t *)&this->mClientsLock);
        android::sysutils::List<SocketClient*>::begin(this->mClients);
        it.mpNode = local_68.mpNode;
        android::sysutils::List<SocketClient*>::
        _ListIterator<SocketClient*,_android::sysutils::List<SocketClient*>::NON_CONST_ITERATOR>::
        ~_ListIterator(&local_68,__in_chrg_01);
        while( true ) {
          android::sysutils::List<SocketClient*>::end(this->mClients);
          bVar3 = android::sysutils::List<SocketClient*>::
                  _ListIterator<SocketClient*,_android::sysutils::List<SocketClient*>::NON_CONST_ITERATOR>
                  ::operator!=(&it,&_Stack_60);
          android::sysutils::List<SocketClient*>::
          _ListIterator<SocketClient*,_android::sysutils::List<SocketClient*>::NON_CONST_ITERATOR>::
          ~_ListIterator(&_Stack_60,__in_chrg_02);
          if (!bVar3) break;
          ppSVar8 = android::sysutils::List<SocketClient*>::
                    _ListIterator<SocketClient*,_android::sysutils::List<SocketClient*>::NON_CONST_ITERATOR>
                    ::operator*(&it);
          uVar4 = SocketClient::getSocket(*ppSVar8);
          uVar5 = uVar4 + 0x3f;
          if (-1 < (int)uVar4) {
            uVar5 = uVar4;
          }
          uVar1 = uVar4 & 0x3f;
          if (-1 < (int)-uVar4) {
            uVar1 = -(-uVar4 & 0x3f);
          }
          if ((read_fds.fds_bits[(int)uVar5 >> 6] & 1L << ((ulong)uVar1 & 0x3f)) != 0) {
            ppSVar8 = android::sysutils::List<SocketClient*>::
                      _ListIterator<SocketClient*,_android::sysutils::List<SocketClient*>::NON_CONST_ITERATOR>
                      ::operator*(&it);
            android::sysutils::List<SocketClient*>::push_back(pendingList,ppSVar8);
          }
          android::sysutils::List<SocketClient*>::
          _ListIterator<SocketClient*,_android::sysutils::List<SocketClient*>::NON_CONST_ITERATOR>::
          operator++(&it);
        }
        pthread_mutex_unlock((pthread_mutex_t *)&this->mClientsLock);
        while (bVar3 = android::sysutils::List<SocketClient*>::empty(pendingList), !bVar3) {
          android::sysutils::List<SocketClient*>::begin(pendingList);
          it.mpNode = local_58.mpNode;
          android::sysutils::List<SocketClient*>::
          _ListIterator<SocketClient*,_android::sysutils::List<SocketClient*>::NON_CONST_ITERATOR>::
          ~_ListIterator(&local_58,__in_chrg_03);
          ppSVar8 = android::sysutils::List<SocketClient*>::
                    _ListIterator<SocketClient*,_android::sysutils::List<SocketClient*>::NON_CONST_ITERATOR>
                    ::operator*(&it);
          c_1 = *ppSVar8;
          android::sysutils::List<SocketClient*>::
          _ListIterator<SocketClient*,_android::sysutils::List<SocketClient*>::NON_CONST_ITERATOR>::
          _ListIterator(&_Stack_48,&it);
                    /* try { // try from 00107c64 to 00107c67 has its CatchHandler @ 00107e7c */
          android::sysutils::List<SocketClient*>::erase(pendingList,(_NodePtr)&_Stack_48);
          android::sysutils::List<SocketClient*>::
          _ListIterator<SocketClient*,_android::sysutils::List<SocketClient*>::NON_CONST_ITERATOR>::
          ~_ListIterator(&_Stack_50,__in_chrg_04);
          android::sysutils::List<SocketClient*>::
          _ListIterator<SocketClient*,_android::sysutils::List<SocketClient*>::NON_CONST_ITERATOR>::
          ~_ListIterator(&_Stack_48,__in_chrg_05);
                    /* try { // try from 00107c90 to 00107d7b has its CatchHandler @ 00107e9c */
          uVar5 = (*this->_vptr_SocketListener[2])(this,c_1);
          if (((uVar5 & 0xff) == 1) || (this->mListen == false)) {
            bVar3 = false;
          }
          else {
            bVar3 = true;
          }
          if (bVar3) {
            iVar6 = SocketClient::getSocket(c_1);
            sdk_log_tag_print(4,"SocketListener","(V) : ","going to zap %d for %s",iVar6,
                              this->mSocketName);
            pthread_mutex_lock((pthread_mutex_t *)&this->mClientsLock);
            android::sysutils::List<SocketClient*>::begin(this->mClients);
            it.mpNode = local_40.mpNode;
            android::sysutils::List<SocketClient*>::
            _ListIterator<SocketClient*,_android::sysutils::List<SocketClient*>::NON_CONST_ITERATOR>
            ::~_ListIterator(&local_40,__in_chrg_06);
            while( true ) {
              android::sysutils::List<SocketClient*>::end(this->mClients);
              bVar3 = android::sysutils::List<SocketClient*>::
                      _ListIterator<SocketClient*,_android::sysutils::List<SocketClient*>::NON_CONST_ITERATOR>
                      ::operator!=(&it,&_Stack_38);
              android::sysutils::List<SocketClient*>::
              _ListIterator<SocketClient*,_android::sysutils::List<SocketClient*>::NON_CONST_ITERATOR>
              ::~_ListIterator(&_Stack_38,__in_chrg_07);
              if (!bVar3) break;
              ppSVar8 = android::sysutils::List<SocketClient*>::
                        _ListIterator<SocketClient*,_android::sysutils::List<SocketClient*>::NON_CONST_ITERATOR>
                        ::operator*(&it);
              if (c_1 == *ppSVar8) {
                pLVar7 = this->mClients;
                android::sysutils::List<SocketClient*>::
                _ListIterator<SocketClient*,_android::sysutils::List<SocketClient*>::NON_CONST_ITERATOR>
                ::_ListIterator(&_Stack_28,&it);
                    /* try { // try from 00107dc0 to 00107dc3 has its CatchHandler @ 00107e8c */
                android::sysutils::List<SocketClient*>::erase(pLVar7,(_NodePtr)&_Stack_28);
                android::sysutils::List<SocketClient*>::
                _ListIterator<SocketClient*,_android::sysutils::List<SocketClient*>::NON_CONST_ITERATOR>
                ::~_ListIterator(&_Stack_30,__in_chrg_08);
                android::sysutils::List<SocketClient*>::
                _ListIterator<SocketClient*,_android::sysutils::List<SocketClient*>::NON_CONST_ITERATOR>
                ::~_ListIterator(&_Stack_28,__in_chrg_09);
                break;
              }
                    /* try { // try from 00107ddc to 00107df7 has its CatchHandler @ 00107e9c */
              android::sysutils::List<SocketClient*>::
              _ListIterator<SocketClient*,_android::sysutils::List<SocketClient*>::NON_CONST_ITERATOR>
              ::operator++(&it);
            }
            pthread_mutex_unlock((pthread_mutex_t *)&this->mClientsLock);
            SocketClient::decRef(c_1);
          }
        }
        iVar6 = 2;
        uVar11 = extraout_x1_03;
      }
      else {
        iVar6 = 1;
      }
    }
LAB_00107e00:
    android::sysutils::List<SocketClient*>::
    _ListIterator<SocketClient*,_android::sysutils::List<SocketClient*>::NON_CONST_ITERATOR>::
    ~_ListIterator(&it,(int)uVar11);
    if ((iVar6 != 0) && (iVar6 != 2)) {
      if (pendingList != (SocketClientCollection *)0x0) {
        (*pendingList->_vptr_List[1])(pendingList);
      }
      return;
    }
  } while( true );
}

