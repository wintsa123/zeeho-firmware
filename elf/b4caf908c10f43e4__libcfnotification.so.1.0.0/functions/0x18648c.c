// 功能：构造 NotificationManager2 对象。
// rea decompile_all
// name: mmi::notification::NotificationManager2::NotificationManager2
// address: 0x18648c
// body: available
// range: 0x18648c-0x18664f inclusive
// range: 0x1866c8-0x1866d3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c1325c82dd0ba4d9119f07c2c2d0963b8e7599888ad7766bfd8146ce7923b584
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::notification::NotificationManager2::NotificationManager2() */

void __thiscall
mmi::notification::NotificationManager2::NotificationManager2(NotificationManager2 *this)

{
  char *pcVar1;
  undefined8 *puVar2;
  long *plVar3;
  code *pcVar4;
  shared_ptr<mmi::utils::ICFRpcClient> asStack_40 [16];
  shared_ptr<mmi::notification::NotificationManagerRpcClientListener2> asStack_30 [16];
  NotificationManager2 *local_20;
  shared_ptr<mmi::utils::ICFRpcClientListener> asStack_18 [20];
  undefined4 local_4;
  
  std::enable_shared_from_this<mmi::notification::NotificationManager2>::enable_shared_from_this
            ((enable_shared_from_this<mmi::notification::NotificationManager2> *)(this + 8));
  INotificationManager2::INotificationManager2((INotificationManager2 *)this);
  *(undefined ***)this = &PTR__NotificationManager2_002043b8;
  std::shared_ptr<mmi::utils::ICFRpcClient>::shared_ptr
            ((shared_ptr<mmi::utils::ICFRpcClient> *)(this + 0x18));
  std::__cxx11::string::string((string *)(this + 0x28));
  std::shared_ptr<mmi::utils::ICFRpcClientListener>::shared_ptr
            ((shared_ptr<mmi::utils::ICFRpcClientListener> *)(this + 0x48));
  std::shared_mutex::shared_mutex((shared_mutex *)(this + 0x58));
  std::
  vector<std::weak_ptr<mmi::notification::INotificationListener2>,std::allocator<std::weak_ptr<mmi::notification::INotificationListener2>>>
  ::vector((vector<std::weak_ptr<mmi::notification::INotificationListener2>,std::allocator<std::weak_ptr<mmi::notification::INotificationListener2>>>
            *)(this + 0x90));
  std::
  vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>::
  vector((vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
          *)(this + 0xa8));
  this[0xc0] = (NotificationManager2)0x0;
  std::mutex::mutex((mutex *)(this + 200));
  std::
  unordered_set<mmi::notification::NotificationID2,std::hash<mmi::notification::NotificationID2>,std::equal_to<mmi::notification::NotificationID2>,std::allocator<mmi::notification::NotificationID2>>
  ::unordered_set((unordered_set<mmi::notification::NotificationID2,std::hash<mmi::notification::NotificationID2>,std::equal_to<mmi::notification::NotificationID2>,std::allocator<mmi::notification::NotificationID2>>
                   *)(this + 0xf8));
  std::shared_mutex::shared_mutex((shared_mutex *)(this + 0x130));
                    /* try { // try from 0018653c to 001865e3 has its CatchHandler @ 00186660 */
  pcVar1 = (char *)mmi::mmi_module_name((mmi *)0x16);
  std::__cxx11::string::operator=((string *)(this + 0x28),pcVar1);
  mmi::utils::getDefaultRpcClient((string *)(this + 0x28),true);
  std::shared_ptr<mmi::utils::ICFRpcClient>::operator=
            ((shared_ptr<mmi::utils::ICFRpcClient> *)(this + 0x18),asStack_40);
  std::shared_ptr<mmi::utils::ICFRpcClient>::~shared_ptr(asStack_40);
  puVar2 = (undefined8 *)
           std::__shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->((__shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)(this + 0x18));
  local_4 = (**(code **)*puVar2)(puVar2);
  _mmi_vlog(6,PTR_s_NotificationManager2_002099f8,0x18,"RPC Client start result: %d",local_4);
  local_20 = this;
  std::
  make_shared<mmi::notification::NotificationManagerRpcClientListener2,mmi::notification::NotificationManager2*>
            (&local_20);
  std::shared_ptr<mmi::utils::ICFRpcClientListener>::operator=
            ((shared_ptr<mmi::utils::ICFRpcClientListener> *)(this + 0x48),asStack_30);
  std::shared_ptr<mmi::notification::NotificationManagerRpcClientListener2>::~shared_ptr(asStack_30)
  ;
  plVar3 = (long *)std::
                   __shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(this + 0x18));
  pcVar4 = *(code **)(*plVar3 + 0x20);
  std::shared_ptr<mmi::utils::ICFRpcClientListener>::shared_ptr(asStack_18,this + 0x48);
                    /* try { // try from 00186640 to 00186643 has its CatchHandler @ 00186650 */
  (*pcVar4)(plVar3,asStack_18,rpcCmdArr);
  std::shared_ptr<mmi::utils::ICFRpcClientListener>::~shared_ptr(asStack_18);
  return;
}

