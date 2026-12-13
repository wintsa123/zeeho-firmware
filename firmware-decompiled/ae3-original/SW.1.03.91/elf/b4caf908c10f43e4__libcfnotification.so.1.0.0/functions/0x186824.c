// 功能：功能未能确认；可见对 size、vector 的调用。
// rea decompile_all
// name: FUN_00186824
// address: 0x186824
// body: available
// range: 0x186824-0x186bab inclusive
// range: 0x186c20-0x186c2b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c1325c82dd0ba4d9119f07c2c2d0963b8e7599888ad7766bfd8146ce7923b584
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00186824(__shared_ptr_access<mmi::utils::CFPromise<std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>>,(__gnu_cxx::_Lock_policy)2,false,false>
                  *param_1,vector<unsigned_char,std::allocator<unsigned_char>> *param_2)

{
  undefined4 uVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 uVar4;
  ulong uVar5;
  CFPromise<std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>>
  *pCVar6;
  long lVar7;
  ulong uVar8;
  undefined8 uVar9;
  type *ptVar10;
  type *ptVar11;
  vector avStack_108 [104];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_a0 [24];
  vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
  avStack_88 [24];
  __shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_70 [16];
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  allocator<unsigned_char> aaStack_48 [8];
  vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
  avStack_40 [24];
  __shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_28 [20];
  uint local_14;
  uint local_10;
  uint local_c;
  ulong local_8;
  
  puVar2 = PTR_s_NotificationManager2_002099f8;
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  uVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(param_2);
  _mmi_vlog(6,puVar2,0x2a,"getMessageCenterNotifications onSuccess index=%d, data.size=%zu",uVar1,
            uVar4);
  std::
  vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>::
  vector(avStack_88);
  local_8 = 0;
  uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(param_2);
  if (uVar5 < 4) {
                    /* try { // try from 001868cc to 001868eb has its CatchHandler @ 00186c0c */
    _mmi_vlog(3,PTR_s_NotificationManager2_002099f8,0x30,"Invalid data size for vector size");
    pCVar6 = (CFPromise<std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>>
              *)std::
                __shared_ptr_access<mmi::utils::CFPromise<std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>>,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->(param_1);
    mmi::utils::
    CFPromise<std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>>
    ::setError(pCVar6,0xffffffea);
    mmi::utils::defaultFutureHolder();
    iVar3 = std::
            __shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_70);
                    /* try { // try from 00186908 to 0018690b has its CatchHandler @ 00186bac */
    mmi::utils::FutureHolder::removeFuture(iVar3);
    std::shared_ptr<mmi::utils::FutureHolder>::~shared_ptr
              ((shared_ptr<mmi::utils::FutureHolder> *)a_Stack_70);
  }
  else {
    lVar7 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(param_2);
    local_10 = *(uint *)(lVar7 + local_8);
    local_8 = local_8 + 4;
                    /* try { // try from 0018694c to 001869cf has its CatchHandler @ 00186c0c */
    std::
    vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
    ::reserve(avStack_88,(ulong)local_10);
    local_c = 0;
    while( true ) {
      if ((local_10 <= local_c) ||
         (uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(param_2),
         uVar5 <= local_8)) goto LAB_00186af4;
      uVar5 = local_8 + 4;
      uVar8 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(param_2);
      if (uVar8 < uVar5) break;
      lVar7 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(param_2);
      local_14 = *(uint *)(lVar7 + local_8);
      local_8 = local_8 + 4;
      uVar5 = local_14 + local_8;
      uVar8 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(param_2);
      if (uVar8 < uVar5) goto LAB_00186af4;
      local_60 = std::vector<unsigned_char,std::allocator<unsigned_char>>::begin(param_2);
      uVar4 = __gnu_cxx::
              __normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
              ::operator+((__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                           *)&local_60,local_8);
      local_50 = std::vector<unsigned_char,std::allocator<unsigned_char>>::begin(param_2);
      local_58 = __gnu_cxx::
                 __normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                 ::operator+((__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                              *)&local_50,local_8);
      uVar9 = __gnu_cxx::
              __normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
              ::operator+((__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                           *)&local_58,(ulong)local_14);
      std::allocator<unsigned_char>::allocator();
                    /* try { // try from 00186a88 to 00186a8b has its CatchHandler @ 00186bbc */
      std::vector<unsigned_char,std::allocator<unsigned_char>>::
      vector<__gnu_cxx::__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>,void>
                (avStack_a0,uVar4,uVar9,aaStack_48);
      std::allocator<unsigned_char>::~allocator(aaStack_48);
                    /* try { // try from 00186aa0 to 00186aa3 has its CatchHandler @ 00186bdc */
      mmi::notification::NotificationInfoSerializer::deserialize
                ((NotificationInfoSerializer *)avStack_a0,avStack_108);
      ptVar10 = std::move<mmi::notification::NotificationInfo&>((NotificationInfo *)avStack_108);
                    /* try { // try from 00186ab4 to 00186ab7 has its CatchHandler @ 00186bcc */
      std::
      vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
      ::push_back(avStack_88,(NotificationInfo *)ptVar10);
      local_8 = local_8 + local_14;
      mmi::notification::NotificationInfo::~NotificationInfo((NotificationInfo *)avStack_108);
      std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_a0);
      local_c = local_c + 1;
    }
    _mmi_vlog(3,PTR_s_NotificationManager2_002099f8,0x42,
              "Invalid data size for NotificationInfo size");
LAB_00186af4:
    puVar2 = PTR_s_NotificationManager2_002099f8;
    uVar4 = std::
            vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
            ::size(avStack_88);
                    /* try { // try from 00186b28 to 00186b2b has its CatchHandler @ 00186c0c */
    _mmi_vlog(6,puVar2,0x54,"notificationList size=%d",uVar4);
    pCVar6 = (CFPromise<std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>>
              *)std::
                __shared_ptr_access<mmi::utils::CFPromise<std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>>,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->(param_1);
    ptVar11 = std::
              move<std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>&>
                        ((vector *)avStack_88);
    std::
    vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
    ::vector(avStack_40,(vector *)ptVar11);
                    /* try { // try from 00186b58 to 00186b5b has its CatchHandler @ 00186bec */
    mmi::utils::
    CFPromise<std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>>
    ::setValue(pCVar6,avStack_40);
    std::
    vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
    ::~vector(avStack_40);
                    /* try { // try from 00186b6c to 00186b6f has its CatchHandler @ 00186c0c */
    mmi::utils::defaultFutureHolder();
    iVar3 = std::
            __shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_28);
                    /* try { // try from 00186b8c to 00186b8f has its CatchHandler @ 00186bfc */
    mmi::utils::FutureHolder::removeFuture(iVar3);
    std::shared_ptr<mmi::utils::FutureHolder>::~shared_ptr
              ((shared_ptr<mmi::utils::FutureHolder> *)a_Stack_28);
  }
  std::
  vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>::
  ~vector(avStack_88);
  return;
}

