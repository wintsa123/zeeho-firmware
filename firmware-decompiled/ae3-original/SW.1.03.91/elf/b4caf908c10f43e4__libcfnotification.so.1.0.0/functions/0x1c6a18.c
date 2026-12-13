// 功能：NotificationHandler2：处理 MessageReceived 事件。
// rea decompile_all
// name: mmi::notification::NotificationHandler2::onMessageReceived
// address: 0x1c6a18
// body: available
// range: 0x1c6a18-0x1c6e27 inclusive
// range: 0x1c6f54-0x1c6f63 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c1325c82dd0ba4d9119f07c2c2d0963b8e7599888ad7766bfd8146ce7923b584
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::notification::NotificationHandler2::onMessageReceived(std::shared_ptr<mmi::utils::Message>)
    */

void __thiscall
mmi::notification::NotificationHandler2::onMessageReceived
          (NotificationHandler2 *this,
          __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> *param_2)

{
  bool bVar1;
  int iVar2;
  string *psVar3;
  Message *pMVar4;
  long *plVar5;
  NotificationInfo *extraout_x1;
  code *pcVar6;
  NotificationManagerService2 *pNVar7;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_1a0 [16];
  vector avStack_190 [24];
  undefined8 local_178;
  undefined8 local_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined4 local_148;
  undefined4 local_144;
  string asStack_140 [32];
  string asStack_120 [32];
  allocator aaStack_100 [8];
  string asStack_f8 [32];
  allocator aaStack_d8 [8];
  string asStack_d0 [32];
  allocator aaStack_b0 [8];
  string asStack_a8 [32];
  allocator aaStack_88 [8];
  string asStack_80 [32];
  allocator aaStack_60 [8];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_58 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_48 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_38 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_28 [16];
  NotificationInfoSerializer *local_18;
  vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
  *local_10;
  undefined4 local_4;
  
  std::__cxx11::string::string(asStack_140);
  local_158 = 0;
  uStack_150 = 0;
  psVar3 = (string *)
           std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(param_2);
  std::allocator<char>::allocator();
                    /* try { // try from 001c6a60 to 001c6a63 has its CatchHandler @ 001c6e38 */
  std::__cxx11::string::string(asStack_120,"client",aaStack_100);
                    /* try { // try from 001c6a78 to 001c6a7b has its CatchHandler @ 001c6e28 */
  mmi::utils::Message::findString(psVar3,asStack_120);
  std::__cxx11::string::~string(asStack_120);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_100);
  psVar3 = (string *)
           std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(param_2);
  std::allocator<char>::allocator();
                    /* try { // try from 001c6ab0 to 001c6ab3 has its CatchHandler @ 001c6e58 */
  std::__cxx11::string::string(asStack_f8,"cmd",aaStack_d8);
                    /* try { // try from 001c6ac8 to 001c6acb has its CatchHandler @ 001c6e48 */
  mmi::utils::Message::findInt32(psVar3,(int *)asStack_f8);
  std::__cxx11::string::~string(asStack_f8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_d8);
  psVar3 = (string *)
           std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(param_2);
  std::allocator<char>::allocator();
                    /* try { // try from 001c6b00 to 001c6b03 has its CatchHandler @ 001c6e78 */
  std::__cxx11::string::string(asStack_d0,"seq",aaStack_b0);
                    /* try { // try from 001c6b18 to 001c6b1b has its CatchHandler @ 001c6e68 */
  mmi::utils::Message::findInt32(psVar3,(int *)asStack_d0);
  std::__cxx11::string::~string(asStack_d0);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_b0);
  pMVar4 = (Message *)
           std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(param_2);
  std::allocator<char>::allocator();
                    /* try { // try from 001c6b50 to 001c6b53 has its CatchHandler @ 001c6e98 */
  std::__cxx11::string::string(asStack_a8,"data",aaStack_88);
                    /* try { // try from 001c6b68 to 001c6b6b has its CatchHandler @ 001c6e88 */
  utils::Message::findObject<std::vector<unsigned_char,std::allocator<unsigned_char>>>
            (pMVar4,asStack_a8,(shared_ptr *)&local_158);
  std::__cxx11::string::~string(asStack_a8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_88);
  std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
            (param_2);
                    /* try { // try from 001c6b84 to 001c6b87 has its CatchHandler @ 001c6f38 */
  iVar2 = mmi::utils::Message::what();
  if (iVar2 == 2) {
    local_168 = 0;
    uStack_160 = 0;
    pMVar4 = (Message *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(param_2);
    std::allocator<char>::allocator();
                    /* try { // try from 001c6bcc to 001c6beb has its CatchHandler @ 001c6ea8 */
    std::__cxx11::string::string(asStack_80,"notifications",aaStack_60);
    bVar1 = utils::Message::
            findObject<std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>>
                      (pMVar4,asStack_80,(shared_ptr *)&local_168);
    if ((bVar1) &&
       (bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)&local_168), bVar1)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    std::__cxx11::string::~string(asStack_80);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_60);
    if (bVar1) {
      local_10 = (vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
                  *)std::
                    __shared_ptr_access<std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator*((__shared_ptr_access<std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)&local_168);
      local_170 = std::
                  vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
                  ::begin(local_10);
      local_178 = std::
                  vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
                  ::end(local_10);
      while (bVar1 = __gnu_cxx::operator!=
                               ((__normal_iterator *)&local_170,(__normal_iterator *)&local_178),
            bVar1) {
        local_18 = (NotificationInfoSerializer *)
                   __gnu_cxx::
                   __normal_iterator<mmi::notification::NotificationInfo*,std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>>
                   ::operator*((__normal_iterator<mmi::notification::NotificationInfo*,std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>>
                                *)&local_170);
                    /* try { // try from 001c6cd4 to 001c6ce7 has its CatchHandler @ 001c6ef8 */
        _mmi_vlog(6,PTR_s_Notification2_00209a08,0x5b,
                  "SEND_PENDING_NOTIFICATIONS id: %d, isShow: %d, time: %llu",
                  *(undefined4 *)(local_18 + 0x14),local_18[0x61],*(undefined8 *)local_18);
        NotificationInfoSerializer::serialize(local_18,extraout_x1);
        plVar5 = (long *)std::
                         __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                         ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                       *)(*(long *)(this + 0x20) + 8));
        pcVar6 = *(code **)(*plVar5 + 0x20);
                    /* try { // try from 001c6d14 to 001c6d17 has its CatchHandler @ 001c6ee4 */
        std::
        make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::vector<unsigned_char,std::allocator<unsigned_char>>&>
                  (avStack_190);
                    /* try { // try from 001c6d28 to 001c6d2b has its CatchHandler @ 001c6ed4 */
        (*pcVar6)(plVar5,1,asStack_58);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                  (asStack_58);
        std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector
                  ((vector<unsigned_char,std::allocator<unsigned_char>> *)avStack_190);
        __gnu_cxx::
        __normal_iterator<mmi::notification::NotificationInfo*,std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>>
        ::operator++((__normal_iterator<mmi::notification::NotificationInfo*,std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>>
                      *)&local_170);
      }
    }
    std::
    shared_ptr<std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>>
    ::~shared_ptr((shared_ptr<std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>>
                   *)&local_168);
  }
  else {
                    /* try { // try from 001c6d5c to 001c6d5f has its CatchHandler @ 001c6f38 */
    std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>>();
    pNVar7 = *(NotificationManagerService2 **)(this + 0x20);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_48,(shared_ptr *)&local_158);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_38,asStack_1a0);
                    /* try { // try from 001c6d9c to 001c6d9f has its CatchHandler @ 001c6f08 */
    local_4 = NotificationManagerService2::onRpcRequest(pNVar7,local_148,asStack_48,asStack_38);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_38);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_48);
    plVar5 = (long *)std::
                     __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(*(long *)(this + 0x20) + 8));
    pcVar6 = *(code **)(*plVar5 + 0x38);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_28,asStack_1a0);
                    /* try { // try from 001c6e00 to 001c6e03 has its CatchHandler @ 001c6f20 */
    (*pcVar6)(plVar5,asStack_140,local_144,local_4,asStack_28);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_28);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_1a0);
  }
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
            ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)&local_158);
  std::__cxx11::string::~string(asStack_140);
  return;
}

