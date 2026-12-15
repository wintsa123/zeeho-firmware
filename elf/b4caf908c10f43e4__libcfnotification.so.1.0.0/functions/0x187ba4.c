// 功能：NotificationManager2：处理 RpcNotify 事件。
// rea decompile_all
// name: mmi::notification::NotificationManager2::onRpcNotify
// address: 0x187ba4
// body: available
// range: 0x187ba4-0x187ed7 inclusive
// range: 0x187f3c-0x187f47 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c1325c82dd0ba4d9119f07c2c2d0963b8e7599888ad7766bfd8146ce7923b584
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::notification::NotificationManager2::onRpcNotify(unsigned int,
   std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >) */

void __thiscall
mmi::notification::NotificationManager2::onRpcNotify
          (NotificationManager2 *this,int param_1,__shared_ptr *param_3)

{
  bool bVar1;
  NotificationInfoSerializer *this_00;
  long lVar2;
  type *ptVar3;
  weak_ptr *pwVar4;
  undefined8 *puVar5;
  NotificationInfo aNStack_e0 [20];
  undefined4 local_cc [19];
  char local_80;
  char local_7f;
  __shared_ptr a_Stack_78 [16];
  undefined8 local_68;
  undefined8 local_60;
  weak_ptr<mmi::notification::INotificationListener2> awStack_58 [16];
  lock_guard<std::mutex> alStack_48 [8];
  unique_lock<std::shared_mutex> auStack_40 [16];
  shared_lock<std::shared_mutex> asStack_30 [16];
  shared_ptr<mmi::utils::Message> asStack_20 [16];
  vector<std::weak_ptr<mmi::notification::INotificationListener2>,std::allocator<std::weak_ptr<mmi::notification::INotificationListener2>>>
  *local_10;
  char local_1;
  
  bVar1 = std::__shared_ptr::operator_cast_to_bool(param_3);
  if (bVar1) {
    std::make_shared<mmi::utils::Message>();
    if (param_1 == 1) {
      this_00 = (NotificationInfoSerializer *)
                std::
                __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator*((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                             *)param_3);
                    /* try { // try from 00187c30 to 00187c33 has its CatchHandler @ 00187f28 */
      NotificationInfoSerializer::deserialize(this_00,(vector *)this_00);
      if (local_7f != '\0') {
                    /* try { // try from 00187c44 to 00187c7f has its CatchHandler @ 00187f18 */
        NotificationInfo::initNotifivationInfo(aNStack_e0);
      }
      local_1 = '\x01';
      if ((local_7f != '\0') && (local_80 != '\x01')) {
        std::unique_lock<std::shared_mutex>::unique_lock(auStack_40,(shared_mutex *)(this + 0x130));
                    /* try { // try from 00187c98 to 00187d03 has its CatchHandler @ 00187ed8 */
        lVar2 = std::
                unordered_set<mmi::notification::NotificationID2,std::hash<mmi::notification::NotificationID2>,std::equal_to<mmi::notification::NotificationID2>,std::allocator<mmi::notification::NotificationID2>>
                ::count((unordered_set<mmi::notification::NotificationID2,std::hash<mmi::notification::NotificationID2>,std::equal_to<mmi::notification::NotificationID2>,std::allocator<mmi::notification::NotificationID2>>
                         *)(this + 0xf8),(NotificationID2 *)local_cc);
        if (lVar2 == 0) {
          std::
          unordered_set<mmi::notification::NotificationID2,std::hash<mmi::notification::NotificationID2>,std::equal_to<mmi::notification::NotificationID2>,std::allocator<mmi::notification::NotificationID2>>
          ::insert((unordered_set<mmi::notification::NotificationID2,std::hash<mmi::notification::NotificationID2>,std::equal_to<mmi::notification::NotificationID2>,std::allocator<mmi::notification::NotificationID2>>
                    *)(this + 0xf8),(NotificationID2 *)local_cc);
        }
        else {
          _mmi_vlog(6,PTR_s_NotificationManager2_002099f8,0xf3,
                    "Duplicate notification (id=%llu) ignored",local_cc[0]);
          local_1 = '\0';
        }
        std::unique_lock<std::shared_mutex>::~unique_lock(auStack_40);
      }
      if (local_1 == '\x01') {
        if (this[0xc0] == (NotificationManager2)0x1) {
                    /* try { // try from 00187db8 to 00187dbb has its CatchHandler @ 00187f18 */
          std::shared_lock<std::shared_mutex>::shared_lock(asStack_30,(shared_mutex *)(this + 0x58))
          ;
          local_10 = (vector<std::weak_ptr<mmi::notification::INotificationListener2>,std::allocator<std::weak_ptr<mmi::notification::INotificationListener2>>>
                      *)(this + 0x90);
          local_60 = std::
                     vector<std::weak_ptr<mmi::notification::INotificationListener2>,std::allocator<std::weak_ptr<mmi::notification::INotificationListener2>>>
                     ::begin(local_10);
          local_68 = std::
                     vector<std::weak_ptr<mmi::notification::INotificationListener2>,std::allocator<std::weak_ptr<mmi::notification::INotificationListener2>>>
                     ::end(local_10);
          while (bVar1 = __gnu_cxx::operator!=
                                   ((__normal_iterator *)&local_60,(__normal_iterator *)&local_68),
                bVar1) {
            pwVar4 = (weak_ptr *)
                     __gnu_cxx::
                     __normal_iterator<std::weak_ptr<mmi::notification::INotificationListener2>*,std::vector<std::weak_ptr<mmi::notification::INotificationListener2>,std::allocator<std::weak_ptr<mmi::notification::INotificationListener2>>>>
                     ::operator*((__normal_iterator<std::weak_ptr<mmi::notification::INotificationListener2>*,std::vector<std::weak_ptr<mmi::notification::INotificationListener2>,std::allocator<std::weak_ptr<mmi::notification::INotificationListener2>>>>
                                  *)&local_60);
            std::weak_ptr<mmi::notification::INotificationListener2>::weak_ptr(awStack_58,pwVar4);
            std::weak_ptr<mmi::notification::INotificationListener2>::lock();
            bVar1 = std::__shared_ptr::operator_cast_to_bool(a_Stack_78);
            if (bVar1) {
              puVar5 = (undefined8 *)
                       std::
                       __shared_ptr_access<mmi::notification::INotificationListener2,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->((__shared_ptr_access<mmi::notification::INotificationListener2,(__gnu_cxx::_Lock_policy)2,false,false>
                                     *)a_Stack_78);
                    /* try { // try from 00187e50 to 00187e53 has its CatchHandler @ 00187ef8 */
              (**(code **)*puVar5)(puVar5,aNStack_e0);
            }
            std::shared_ptr<mmi::notification::INotificationListener2>::~shared_ptr
                      ((shared_ptr<mmi::notification::INotificationListener2> *)a_Stack_78);
            std::weak_ptr<mmi::notification::INotificationListener2>::~weak_ptr(awStack_58);
            __gnu_cxx::
            __normal_iterator<std::weak_ptr<mmi::notification::INotificationListener2>*,std::vector<std::weak_ptr<mmi::notification::INotificationListener2>,std::allocator<std::weak_ptr<mmi::notification::INotificationListener2>>>>
            ::operator++((__normal_iterator<std::weak_ptr<mmi::notification::INotificationListener2>*,std::vector<std::weak_ptr<mmi::notification::INotificationListener2>,std::allocator<std::weak_ptr<mmi::notification::INotificationListener2>>>>
                          *)&local_60);
          }
          std::shared_lock<std::shared_mutex>::~shared_lock(asStack_30);
        }
        else {
                    /* try { // try from 00187d4c to 00187d4f has its CatchHandler @ 00187f18 */
          std::lock_guard<std::mutex>::lock_guard(alStack_48,(mutex *)(this + 200));
          ptVar3 = std::move<mmi::notification::NotificationInfo&>(aNStack_e0);
                    /* try { // try from 00187d68 to 00187d97 has its CatchHandler @ 00187ee8 */
          std::
          vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
          ::push_back((vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
                       *)(this + 0xa8),(NotificationInfo *)ptVar3);
          _mmi_vlog(6,PTR_s_NotificationManager2_002099f8,0x102,"Cached notification (id=%d)",
                    local_cc[0]);
          std::lock_guard<std::mutex>::~lock_guard(alStack_48);
        }
      }
      NotificationInfo::~NotificationInfo(aNStack_e0);
    }
    else {
                    /* try { // try from 00187ebc to 00187ebf has its CatchHandler @ 00187f28 */
      _mmi_vlog(4,PTR_s_NotificationManager2_002099f8,0x111,"Unknown command: %d",param_1);
    }
    std::shared_ptr<mmi::utils::Message>::~shared_ptr(asStack_20);
  }
  else {
    _mmi_vlog(3,PTR_s_NotificationManager2_002099f8,0xe3,"data is NULL");
  }
  return;
}

