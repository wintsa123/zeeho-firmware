// 功能：EasyConnectManagerClient：处理 RpcNotify 事件。
// rea decompile_all
// name: mmi::easy::EasyConnectManagerClient::onRpcNotify
// address: 0x123d78
// body: available
// range: 0x123d78-0x12406b inclusive
// range: 0x1240b8-0x1240c3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9fff6a0048b1fffe991e80ce57774bceae84e66efb41b3b19cb834a49dc5c9cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::easy::EasyConnectManagerClient::onRpcNotify(unsigned int,
   std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >) */

void __thiscall
mmi::easy::EasyConnectManagerClient::onRpcNotify
          (EasyConnectManagerClient *this,int param_1,
          __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
          *param_3)

{
  bool bVar1;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar2;
  ulong uVar3;
  undefined4 *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  void *__src;
  long *plVar7;
  string asStack_1a8 [32];
  RpcWifiLinkContent aRStack_188 [256];
  __shared_ptr a_Stack_88 [16];
  undefined8 local_78;
  undefined8 local_70;
  __shared_ptr a_Stack_68 [16];
  undefined8 local_58;
  undefined8 local_50;
  undefined4 local_48 [2];
  shared_lock<std::shared_mutex> asStack_40 [16];
  allocator aaStack_30 [8];
  undefined8 local_28;
  vector<std::weak_ptr<mmi::easy::IEasyConnectObserver>,std::allocator<std::weak_ptr<mmi::easy::IEasyConnectObserver>>>
  *local_20;
  undefined4 local_14;
  undefined8 local_10;
  vector<std::weak_ptr<mmi::easy::IEasyConnectObserver>,std::allocator<std::weak_ptr<mmi::easy::IEasyConnectObserver>>>
  *local_8;
  
  std::shared_lock<std::shared_mutex>::shared_lock(asStack_40,(shared_mutex *)(this + 0x28));
  if (param_1 == 1) {
    pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_3);
    uVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar2);
    if (uVar3 < 4) {
      pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_3);
      uVar6 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar2);
                    /* try { // try from 00123ec4 to 00123ec7 has its CatchHandler @ 001240a4 */
      _mmi_vlog(3,"EasyConnectManagerClient",0x108,"EASY_CONNECT_STATE but size incomplete: %d",
                uVar6);
    }
    else {
      RpcEasyConnectState::RpcEasyConnectState((RpcEasyConnectState *)local_48);
      pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_3);
      puVar4 = (undefined4 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar2);
      local_48[0] = *puVar4;
      local_20 = (vector<std::weak_ptr<mmi::easy::IEasyConnectObserver>,std::allocator<std::weak_ptr<mmi::easy::IEasyConnectObserver>>>
                  *)(this + 0x60);
      local_14 = local_48[0];
      local_50 = std::
                 vector<std::weak_ptr<mmi::easy::IEasyConnectObserver>,std::allocator<std::weak_ptr<mmi::easy::IEasyConnectObserver>>>
                 ::begin(local_20);
      local_58 = std::
                 vector<std::weak_ptr<mmi::easy::IEasyConnectObserver>,std::allocator<std::weak_ptr<mmi::easy::IEasyConnectObserver>>>
                 ::end(local_20);
      while (bVar1 = __gnu_cxx::operator!=
                               ((__normal_iterator *)&local_50,(__normal_iterator *)&local_58),
            bVar1) {
        local_28 = __gnu_cxx::
                   __normal_iterator<std::weak_ptr<mmi::easy::IEasyConnectObserver>*,std::vector<std::weak_ptr<mmi::easy::IEasyConnectObserver>,std::allocator<std::weak_ptr<mmi::easy::IEasyConnectObserver>>>>
                   ::operator*((__normal_iterator<std::weak_ptr<mmi::easy::IEasyConnectObserver>*,std::vector<std::weak_ptr<mmi::easy::IEasyConnectObserver>,std::allocator<std::weak_ptr<mmi::easy::IEasyConnectObserver>>>>
                                *)&local_50);
        std::weak_ptr<mmi::easy::IEasyConnectObserver>::lock();
        bVar1 = std::__shared_ptr::operator_cast_to_bool(a_Stack_68);
        if (bVar1) {
          puVar5 = (undefined8 *)
                   std::
                   __shared_ptr_access<mmi::easy::IEasyConnectObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::easy::IEasyConnectObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)a_Stack_68);
                    /* try { // try from 00123e78 to 00123e7b has its CatchHandler @ 0012406c */
          (**(code **)*puVar5)(puVar5,local_14);
        }
        std::shared_ptr<mmi::easy::IEasyConnectObserver>::~shared_ptr
                  ((shared_ptr<mmi::easy::IEasyConnectObserver> *)a_Stack_68);
        __gnu_cxx::
        __normal_iterator<std::weak_ptr<mmi::easy::IEasyConnectObserver>*,std::vector<std::weak_ptr<mmi::easy::IEasyConnectObserver>,std::allocator<std::weak_ptr<mmi::easy::IEasyConnectObserver>>>>
        ::operator++((__normal_iterator<std::weak_ptr<mmi::easy::IEasyConnectObserver>*,std::vector<std::weak_ptr<mmi::easy::IEasyConnectObserver>,std::allocator<std::weak_ptr<mmi::easy::IEasyConnectObserver>>>>
                      *)&local_50);
      }
    }
  }
  else if (param_1 == 2) {
    pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_3);
    uVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar2);
    if (uVar3 < 0x100) {
      pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_3);
      uVar6 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar2);
                    /* try { // try from 00124030 to 0012405f has its CatchHandler @ 001240a4 */
      _mmi_vlog(3,"EasyConnectManagerClient",0x116,"WIFI_LINK_CONTENT but size incomplete: %d",uVar6
               );
    }
    else {
      RpcWifiLinkContent::RpcWifiLinkContent(aRStack_188);
      pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_3);
      __src = (void *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar2);
      memcpy(aRStack_188,__src,0x100);
      std::allocator<char>::allocator();
                    /* try { // try from 00123f3c to 00123f3f has its CatchHandler @ 0012407c */
      std::__cxx11::string::string(asStack_1a8,(char *)aRStack_188,aaStack_30);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
      local_8 = (vector<std::weak_ptr<mmi::easy::IEasyConnectObserver>,std::allocator<std::weak_ptr<mmi::easy::IEasyConnectObserver>>>
                 *)(this + 0x60);
      local_70 = std::
                 vector<std::weak_ptr<mmi::easy::IEasyConnectObserver>,std::allocator<std::weak_ptr<mmi::easy::IEasyConnectObserver>>>
                 ::begin(local_8);
      local_78 = std::
                 vector<std::weak_ptr<mmi::easy::IEasyConnectObserver>,std::allocator<std::weak_ptr<mmi::easy::IEasyConnectObserver>>>
                 ::end(local_8);
      while (bVar1 = __gnu_cxx::operator!=
                               ((__normal_iterator *)&local_70,(__normal_iterator *)&local_78),
            bVar1) {
        local_10 = __gnu_cxx::
                   __normal_iterator<std::weak_ptr<mmi::easy::IEasyConnectObserver>*,std::vector<std::weak_ptr<mmi::easy::IEasyConnectObserver>,std::allocator<std::weak_ptr<mmi::easy::IEasyConnectObserver>>>>
                   ::operator*((__normal_iterator<std::weak_ptr<mmi::easy::IEasyConnectObserver>*,std::vector<std::weak_ptr<mmi::easy::IEasyConnectObserver>,std::allocator<std::weak_ptr<mmi::easy::IEasyConnectObserver>>>>
                                *)&local_70);
        std::weak_ptr<mmi::easy::IEasyConnectObserver>::lock();
        bVar1 = std::__shared_ptr::operator_cast_to_bool(a_Stack_88);
        if (bVar1) {
          plVar7 = (long *)std::
                           __shared_ptr_access<mmi::easy::IEasyConnectObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                           ::operator->((__shared_ptr_access<mmi::easy::IEasyConnectObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                                         *)a_Stack_88);
                    /* try { // try from 00123fd8 to 00123fdb has its CatchHandler @ 0012408c */
          (**(code **)(*plVar7 + 8))(plVar7,asStack_1a8);
        }
        std::shared_ptr<mmi::easy::IEasyConnectObserver>::~shared_ptr
                  ((shared_ptr<mmi::easy::IEasyConnectObserver> *)a_Stack_88);
        __gnu_cxx::
        __normal_iterator<std::weak_ptr<mmi::easy::IEasyConnectObserver>*,std::vector<std::weak_ptr<mmi::easy::IEasyConnectObserver>,std::allocator<std::weak_ptr<mmi::easy::IEasyConnectObserver>>>>
        ::operator++((__normal_iterator<std::weak_ptr<mmi::easy::IEasyConnectObserver>*,std::vector<std::weak_ptr<mmi::easy::IEasyConnectObserver>,std::allocator<std::weak_ptr<mmi::easy::IEasyConnectObserver>>>>
                      *)&local_70);
      }
      std::__cxx11::string::~string(asStack_1a8);
    }
  }
  else {
    _mmi_vlog(3,"EasyConnectManagerClient",0x119,"unknown cmd: %d",param_1);
  }
  std::shared_lock<std::shared_mutex>::~shared_lock(asStack_40);
  return;
}

