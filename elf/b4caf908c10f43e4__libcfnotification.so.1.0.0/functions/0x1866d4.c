// 功能：析构 NotificationManager2 对象。
// rea decompile_all
// name: mmi::notification::NotificationManager2::~NotificationManager2
// address: 0x1866d4
// body: available
// range: 0x1866d4-0x1867fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c1325c82dd0ba4d9119f07c2c2d0963b8e7599888ad7766bfd8146ce7923b584
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::notification::NotificationManager2::~NotificationManager2() */

void __thiscall
mmi::notification::NotificationManager2::~NotificationManager2(NotificationManager2 *this)

{
  long *plVar1;
  code *pcVar2;
  shared_ptr<mmi::utils::ICFRpcClientListener> asStack_10 [16];
  
  *(undefined ***)this = &PTR__NotificationManager2_002043b8;
  _mmi_vlog(4,PTR_s_NotificationManager2_002099f8,0x1f,"NotificationManager2 destructor");
  plVar1 = (long *)std::
                   __shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(this + 0x18));
  pcVar2 = *(code **)(*plVar1 + 0x28);
  std::shared_ptr<mmi::utils::ICFRpcClientListener>::shared_ptr(asStack_10,this + 0x48);
  (*pcVar2)(plVar1,asStack_10,rpcCmdArr);
  std::shared_ptr<mmi::utils::ICFRpcClientListener>::~shared_ptr(asStack_10);
  plVar1 = (long *)std::
                   __shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(this + 0x18));
  (**(code **)(*plVar1 + 8))(plVar1);
  std::
  unordered_set<mmi::notification::NotificationID2,std::hash<mmi::notification::NotificationID2>,std::equal_to<mmi::notification::NotificationID2>,std::allocator<mmi::notification::NotificationID2>>
  ::~unordered_set((unordered_set<mmi::notification::NotificationID2,std::hash<mmi::notification::NotificationID2>,std::equal_to<mmi::notification::NotificationID2>,std::allocator<mmi::notification::NotificationID2>>
                    *)(this + 0xf8));
  std::
  vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>::
  ~vector((vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
           *)(this + 0xa8));
  std::
  vector<std::weak_ptr<mmi::notification::INotificationListener2>,std::allocator<std::weak_ptr<mmi::notification::INotificationListener2>>>
  ::~vector((vector<std::weak_ptr<mmi::notification::INotificationListener2>,std::allocator<std::weak_ptr<mmi::notification::INotificationListener2>>>
             *)(this + 0x90));
  std::shared_ptr<mmi::utils::ICFRpcClientListener>::~shared_ptr
            ((shared_ptr<mmi::utils::ICFRpcClientListener> *)(this + 0x48));
  std::__cxx11::string::~string((string *)(this + 0x28));
  std::shared_ptr<mmi::utils::ICFRpcClient>::~shared_ptr
            ((shared_ptr<mmi::utils::ICFRpcClient> *)(this + 0x18));
  INotificationManager2::~INotificationManager2((INotificationManager2 *)this);
  std::enable_shared_from_this<mmi::notification::NotificationManager2>::~enable_shared_from_this
            ((enable_shared_from_this<mmi::notification::NotificationManager2> *)(this + 8));
  return;
}

