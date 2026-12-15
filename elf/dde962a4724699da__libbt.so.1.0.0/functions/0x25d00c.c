// 功能：ClassicBtPhoneManagerClient：处理 RpcNotify 事件。
// rea decompile_all
// name: mmi::bt::ClassicBtPhoneManagerClient::onRpcNotify
// address: 0x25d00c
// body: available
// range: 0x25d00c-0x25d64f inclusive
// range: 0x25d714-0x25d723 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b01990a2a5bffad736acfe060adbad5e68663c8b4625323562a33e751873f7b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::bt::ClassicBtPhoneManagerClient::onRpcNotify(unsigned int,
   std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >) */

void __thiscall
mmi::bt::ClassicBtPhoneManagerClient::onRpcNotify
          (ClassicBtPhoneManagerClient *this,int param_1,
          __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
          *param_3)

{
  bool bVar1;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar2;
  void *pvVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  weak_ptr *pwVar6;
  long *plVar7;
  ulong uVar8;
  uint *puVar9;
  long lVar10;
  uint local_2d0 [2];
  string asStack_2c8 [24];
  string asStack_2b0 [8];
  string asStack_2a8 [32];
  undefined8 local_288;
  byte local_280;
  byte local_27f;
  char acStack_27e [254];
  char cStack_180;
  char acStack_17f [31];
  char acStack_160 [40];
  __shared_ptr a_Stack_138 [16];
  undefined8 local_128;
  undefined8 local_120;
  weak_ptr<mmi::bt::IClassicBtPhoneObserver> awStack_118 [16];
  shared_lock<std::shared_mutex> asStack_108 [16];
  __shared_ptr a_Stack_f8 [16];
  undefined8 local_e8;
  undefined8 local_e0;
  weak_ptr<mmi::bt::IClassicBtPhoneObserver> awStack_d8 [16];
  shared_lock<std::shared_mutex> asStack_c8 [16];
  vector<mmi::bt::CallRecord,std::allocator<mmi::bt::CallRecord>> avStack_b8 [28];
  uint local_9c;
  __shared_ptr a_Stack_98 [16];
  undefined8 local_88;
  undefined8 local_80;
  weak_ptr<mmi::bt::IClassicBtPhoneObserver> awStack_78 [16];
  shared_lock<std::shared_mutex> asStack_68 [16];
  string asStack_58 [32];
  allocator aaStack_38 [8];
  vector<std::weak_ptr<mmi::bt::IClassicBtPhoneObserver>,std::allocator<std::weak_ptr<mmi::bt::IClassicBtPhoneObserver>>>
  *local_30;
  uint local_24;
  vector<std::weak_ptr<mmi::bt::IClassicBtPhoneObserver>,std::allocator<std::weak_ptr<mmi::bt::IClassicBtPhoneObserver>>>
  *local_20;
  uint local_14;
  vector<std::weak_ptr<mmi::bt::IClassicBtPhoneObserver>,std::allocator<std::weak_ptr<mmi::bt::IClassicBtPhoneObserver>>>
  *local_10;
  int local_4;
  
  if (param_1 == 9) {
    memset(&local_280,0,0x121);
    pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_3);
    pvVar3 = (void *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar2);
    memcpy(&local_280,pvVar3,0x121);
    Contact::Contact((Contact *)local_2d0);
                    /* try { // try from 0025d080 to 0025d103 has its CatchHandler @ 0025d670 */
    std::__cxx11::string::operator=((string *)local_2d0,acStack_27e);
    std::__cxx11::string::operator=(asStack_2b0,acStack_17f);
    local_24 = (uint)local_27f;
    uVar4 = std::__cxx11::string::c_str((string *)local_2d0);
    uVar5 = std::__cxx11::string::c_str(asStack_2b0);
    _mmi_vlog(6,"BtPhoneClient",0x1d8,
              "onRpcNotify(RPC_EVENT_BT_CALL_STATE_CHANGED): Call state(%d) changed: %s, %s",
              local_27f,uVar4,uVar5);
    std::shared_lock<std::shared_mutex>::shared_lock(asStack_68,(shared_mutex *)(this + 0x78));
    local_30 = (vector<std::weak_ptr<mmi::bt::IClassicBtPhoneObserver>,std::allocator<std::weak_ptr<mmi::bt::IClassicBtPhoneObserver>>>
                *)(this + 0x60);
    local_80 = std::
               vector<std::weak_ptr<mmi::bt::IClassicBtPhoneObserver>,std::allocator<std::weak_ptr<mmi::bt::IClassicBtPhoneObserver>>>
               ::begin(local_30);
    local_88 = std::
               vector<std::weak_ptr<mmi::bt::IClassicBtPhoneObserver>,std::allocator<std::weak_ptr<mmi::bt::IClassicBtPhoneObserver>>>
               ::end(local_30);
    while (bVar1 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_80,(__normal_iterator *)&local_88), bVar1)
    {
      pwVar6 = (weak_ptr *)
               __gnu_cxx::
               __normal_iterator<std::weak_ptr<mmi::bt::IClassicBtPhoneObserver>*,std::vector<std::weak_ptr<mmi::bt::IClassicBtPhoneObserver>,std::allocator<std::weak_ptr<mmi::bt::IClassicBtPhoneObserver>>>>
               ::operator*((__normal_iterator<std::weak_ptr<mmi::bt::IClassicBtPhoneObserver>*,std::vector<std::weak_ptr<mmi::bt::IClassicBtPhoneObserver>,std::allocator<std::weak_ptr<mmi::bt::IClassicBtPhoneObserver>>>>
                            *)&local_80);
      std::weak_ptr<mmi::bt::IClassicBtPhoneObserver>::weak_ptr(awStack_78,pwVar6);
      std::weak_ptr<mmi::bt::IClassicBtPhoneObserver>::lock();
      bVar1 = std::__shared_ptr::operator_cast_to_bool(a_Stack_98);
      if (bVar1) {
        plVar7 = (long *)std::
                         __shared_ptr_access<mmi::bt::IClassicBtPhoneObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                         ::operator->((__shared_ptr_access<mmi::bt::IClassicBtPhoneObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                                       *)a_Stack_98);
                    /* try { // try from 0025d1a0 to 0025d1a3 has its CatchHandler @ 0025d650 */
        (**(code **)(*plVar7 + 0x10))(plVar7,local_2d0,local_24);
      }
      std::shared_ptr<mmi::bt::IClassicBtPhoneObserver>::~shared_ptr
                ((shared_ptr<mmi::bt::IClassicBtPhoneObserver> *)a_Stack_98);
      std::weak_ptr<mmi::bt::IClassicBtPhoneObserver>::~weak_ptr(awStack_78);
      __gnu_cxx::
      __normal_iterator<std::weak_ptr<mmi::bt::IClassicBtPhoneObserver>*,std::vector<std::weak_ptr<mmi::bt::IClassicBtPhoneObserver>,std::allocator<std::weak_ptr<mmi::bt::IClassicBtPhoneObserver>>>>
      ::operator++((__normal_iterator<std::weak_ptr<mmi::bt::IClassicBtPhoneObserver>*,std::vector<std::weak_ptr<mmi::bt::IClassicBtPhoneObserver>,std::allocator<std::weak_ptr<mmi::bt::IClassicBtPhoneObserver>>>>
                    *)&local_80);
    }
    std::shared_lock<std::shared_mutex>::~shared_lock(asStack_68);
    Contact::~Contact((Contact *)local_2d0);
    return;
  }
  if (param_1 != 0xc) {
    if (param_1 != 0xd) {
      _mmi_vlog(4,"BtPhoneClient",0x211,"onRpcNotify, don\'t support cmd: %d",param_1);
      return;
    }
    memset(&local_280,0,0x121);
    pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_3);
    pvVar3 = (void *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar2);
    memcpy(&local_280,pvVar3,0x121);
    _mmi_vlog(6,"BtPhoneClient",0x204,
              "onRpcNotify(RPC_EVENT_BT_CUR_CALLS_PBAP_DOWNLOAD_COMPLETE): name:%s, number:%s, callState:%d"
              ,acStack_27e,acStack_17f,local_27f);
    std::shared_lock<std::shared_mutex>::shared_lock(asStack_108,(shared_mutex *)(this + 0x78));
    local_10 = (vector<std::weak_ptr<mmi::bt::IClassicBtPhoneObserver>,std::allocator<std::weak_ptr<mmi::bt::IClassicBtPhoneObserver>>>
                *)(this + 0x60);
    local_120 = std::
                vector<std::weak_ptr<mmi::bt::IClassicBtPhoneObserver>,std::allocator<std::weak_ptr<mmi::bt::IClassicBtPhoneObserver>>>
                ::begin(local_10);
    local_128 = std::
                vector<std::weak_ptr<mmi::bt::IClassicBtPhoneObserver>,std::allocator<std::weak_ptr<mmi::bt::IClassicBtPhoneObserver>>>
                ::end(local_10);
    while (bVar1 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_120,(__normal_iterator *)&local_128),
          bVar1) {
      pwVar6 = (weak_ptr *)
               __gnu_cxx::
               __normal_iterator<std::weak_ptr<mmi::bt::IClassicBtPhoneObserver>*,std::vector<std::weak_ptr<mmi::bt::IClassicBtPhoneObserver>,std::allocator<std::weak_ptr<mmi::bt::IClassicBtPhoneObserver>>>>
               ::operator*((__normal_iterator<std::weak_ptr<mmi::bt::IClassicBtPhoneObserver>*,std::vector<std::weak_ptr<mmi::bt::IClassicBtPhoneObserver>,std::allocator<std::weak_ptr<mmi::bt::IClassicBtPhoneObserver>>>>
                            *)&local_120);
      std::weak_ptr<mmi::bt::IClassicBtPhoneObserver>::weak_ptr(awStack_118,pwVar6);
      std::weak_ptr<mmi::bt::IClassicBtPhoneObserver>::lock();
      bVar1 = std::__shared_ptr::operator_cast_to_bool(a_Stack_138);
      if (bVar1) {
        Contact::Contact((Contact *)local_2d0);
                    /* try { // try from 0025d5a8 to 0025d5f3 has its CatchHandler @ 0025d6e8 */
        std::__cxx11::string::operator=((string *)local_2d0,acStack_27e);
        std::__cxx11::string::operator=(asStack_2b0,acStack_17f);
        plVar7 = (long *)std::
                         __shared_ptr_access<mmi::bt::IClassicBtPhoneObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                         ::operator->((__shared_ptr_access<mmi::bt::IClassicBtPhoneObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                                       *)a_Stack_138);
        (**(code **)(*plVar7 + 0x10))(plVar7,local_2d0,local_27f);
        Contact::~Contact((Contact *)local_2d0);
      }
      std::shared_ptr<mmi::bt::IClassicBtPhoneObserver>::~shared_ptr
                ((shared_ptr<mmi::bt::IClassicBtPhoneObserver> *)a_Stack_138);
      std::weak_ptr<mmi::bt::IClassicBtPhoneObserver>::~weak_ptr(awStack_118);
      __gnu_cxx::
      __normal_iterator<std::weak_ptr<mmi::bt::IClassicBtPhoneObserver>*,std::vector<std::weak_ptr<mmi::bt::IClassicBtPhoneObserver>,std::allocator<std::weak_ptr<mmi::bt::IClassicBtPhoneObserver>>>>
      ::operator++((__normal_iterator<std::weak_ptr<mmi::bt::IClassicBtPhoneObserver>*,std::vector<std::weak_ptr<mmi::bt::IClassicBtPhoneObserver>,std::allocator<std::weak_ptr<mmi::bt::IClassicBtPhoneObserver>>>>
                    *)&local_120);
    }
    std::shared_lock<std::shared_mutex>::~shared_lock(asStack_108);
    return;
  }
  bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)param_3);
  if (bVar1) {
    pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_3);
    uVar8 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar2);
    if (3 < uVar8) {
      bVar1 = false;
      goto LAB_0025d21c;
    }
  }
  bVar1 = true;
LAB_0025d21c:
  if (bVar1) {
    _mmi_vlog(3,"BtPhoneClient",0x1e3,
              "onRpcNotify(RPC_EVENT_BT_CALL_RECORD_RECEIVED): Invalid data size");
  }
  else {
    pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_3);
    puVar9 = (uint *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar2);
    local_9c = *puVar9;
    local_14 = local_9c / 0x148;
    _mmi_vlog(6,"BtPhoneClient",0x1e9,
              "onRpcNotify(RPC_EVENT_BT_CALL_RECORD_RECEIVED): records count: %d",local_14);
    std::vector<mmi::bt::CallRecord,std::allocator<mmi::bt::CallRecord>>::vector(avStack_b8);
    for (local_4 = 0; local_4 < (int)local_14; local_4 = local_4 + 1) {
      pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_3);
      lVar10 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar2);
      memcpy(&local_280,(void *)(lVar10 + (long)local_4 * 0x148 + 4),0x148);
                    /* try { // try from 0025d310 to 0025d313 has its CatchHandler @ 0025d6d4 */
      CallRecord::CallRecord((CallRecord *)local_2d0);
                    /* try { // try from 0025d324 to 0025d33b has its CatchHandler @ 0025d6a4 */
      std::__cxx11::string::operator=(asStack_2c8,(char *)&local_27f);
      std::__cxx11::string::operator=(asStack_2a8,&cStack_180);
      local_2d0[0] = (uint)local_280;
      std::allocator<char>::allocator();
                    /* try { // try from 0025d35c to 0025d35f has its CatchHandler @ 0025d694 */
      std::__cxx11::string::string(asStack_58,acStack_160,aaStack_38);
                    /* try { // try from 0025d36c to 0025d36f has its CatchHandler @ 0025d684 */
      local_288 = stringToTimePoint(this,asStack_58);
      std::__cxx11::string::~string(asStack_58);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_38);
                    /* try { // try from 0025d38c to 0025d38f has its CatchHandler @ 0025d6a4 */
      std::vector<mmi::bt::CallRecord,std::allocator<mmi::bt::CallRecord>>::push_back
                (avStack_b8,(CallRecord *)local_2d0);
      CallRecord::~CallRecord((CallRecord *)local_2d0);
    }
                    /* try { // try from 0025d3b4 to 0025d3b7 has its CatchHandler @ 0025d6d4 */
    std::shared_lock<std::shared_mutex>::shared_lock(asStack_c8,(shared_mutex *)(this + 0x78));
    local_20 = (vector<std::weak_ptr<mmi::bt::IClassicBtPhoneObserver>,std::allocator<std::weak_ptr<mmi::bt::IClassicBtPhoneObserver>>>
                *)(this + 0x60);
    local_e0 = std::
               vector<std::weak_ptr<mmi::bt::IClassicBtPhoneObserver>,std::allocator<std::weak_ptr<mmi::bt::IClassicBtPhoneObserver>>>
               ::begin(local_20);
    local_e8 = std::
               vector<std::weak_ptr<mmi::bt::IClassicBtPhoneObserver>,std::allocator<std::weak_ptr<mmi::bt::IClassicBtPhoneObserver>>>
               ::end(local_20);
    while (bVar1 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_e0,(__normal_iterator *)&local_e8), bVar1)
    {
      pwVar6 = (weak_ptr *)
               __gnu_cxx::
               __normal_iterator<std::weak_ptr<mmi::bt::IClassicBtPhoneObserver>*,std::vector<std::weak_ptr<mmi::bt::IClassicBtPhoneObserver>,std::allocator<std::weak_ptr<mmi::bt::IClassicBtPhoneObserver>>>>
               ::operator*((__normal_iterator<std::weak_ptr<mmi::bt::IClassicBtPhoneObserver>*,std::vector<std::weak_ptr<mmi::bt::IClassicBtPhoneObserver>,std::allocator<std::weak_ptr<mmi::bt::IClassicBtPhoneObserver>>>>
                            *)&local_e0);
      std::weak_ptr<mmi::bt::IClassicBtPhoneObserver>::weak_ptr(awStack_d8,pwVar6);
      std::weak_ptr<mmi::bt::IClassicBtPhoneObserver>::lock();
      bVar1 = std::__shared_ptr::operator_cast_to_bool(a_Stack_f8);
      if (bVar1) {
        plVar7 = (long *)std::
                         __shared_ptr_access<mmi::bt::IClassicBtPhoneObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                         ::operator->((__shared_ptr_access<mmi::bt::IClassicBtPhoneObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                                       *)a_Stack_f8);
                    /* try { // try from 0025d450 to 0025d453 has its CatchHandler @ 0025d6b4 */
        (**(code **)(*plVar7 + 0x18))(plVar7,avStack_b8);
      }
      std::shared_ptr<mmi::bt::IClassicBtPhoneObserver>::~shared_ptr
                ((shared_ptr<mmi::bt::IClassicBtPhoneObserver> *)a_Stack_f8);
      std::weak_ptr<mmi::bt::IClassicBtPhoneObserver>::~weak_ptr(awStack_d8);
      __gnu_cxx::
      __normal_iterator<std::weak_ptr<mmi::bt::IClassicBtPhoneObserver>*,std::vector<std::weak_ptr<mmi::bt::IClassicBtPhoneObserver>,std::allocator<std::weak_ptr<mmi::bt::IClassicBtPhoneObserver>>>>
      ::operator++((__normal_iterator<std::weak_ptr<mmi::bt::IClassicBtPhoneObserver>*,std::vector<std::weak_ptr<mmi::bt::IClassicBtPhoneObserver>,std::allocator<std::weak_ptr<mmi::bt::IClassicBtPhoneObserver>>>>
                    *)&local_e0);
    }
    std::shared_lock<std::shared_mutex>::~shared_lock(asStack_c8);
    std::vector<mmi::bt::CallRecord,std::allocator<mmi::bt::CallRecord>>::~vector(avStack_b8);
  }
  return;
}

