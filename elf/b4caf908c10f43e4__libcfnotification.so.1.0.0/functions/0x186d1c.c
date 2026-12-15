// 功能：功能未能确认；可见对 shared_ptr、mmi::utils::defaultFutureHolder 的调用。
// rea decompile_all
// name: mmi::notification::NotificationManager2::getMessageCenterNotifications
// address: 0x186d1c
// body: available
// range: 0x186d1c-0x186ea3 inclusive
// range: 0x186f28-0x186f3b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c1325c82dd0ba4d9119f07c2c2d0963b8e7599888ad7766bfd8146ce7923b584
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::notification::NotificationManager2::getMessageCenterNotifications(unsigned long) */

void mmi::notification::NotificationManager2::getMessageCenterNotifications(ulong param_1)

{
  long *plVar1;
  FutureHolder *pFVar2;
  CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *pCVar3;
  undefined4 in_w1;
  code *pcVar4;
  __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_c8 [16];
  __shared_ptr_access<mmi::utils::CFPromise<std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_b8 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_a8 [16];
  __shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_98 [16];
  shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
  asStack_88 [16];
  function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)> afStack_78 [32];
  shared_ptr<mmi::utils::CFPromise<std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>>>
  asStack_58 [16];
  int local_48;
  function<void(mmi::mmi_error_t)> afStack_40 [32];
  shared_ptr<mmi::utils::CFPromise<std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>>>
  asStack_20 [16];
  int local_10;
  int local_4;
  
  std::
  make_shared<mmi::utils::CFPromise<std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>>>
            ();
  plVar1 = (long *)std::
                   __shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(param_1 + 0x18));
  pcVar4 = *(code **)(*plVar1 + 0x18);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
            ((_func_decltype_nullptr *)asStack_a8);
                    /* try { // try from 00186d90 to 00186d93 has its CatchHandler @ 00186ea4 */
  (*pcVar4)(a_Stack_c8,plVar1,0x65,asStack_a8,in_w1);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_a8)
  ;
                    /* try { // try from 00186da4 to 00186da7 has its CatchHandler @ 00186f0c */
  mmi::utils::defaultFutureHolder();
  pFVar2 = (FutureHolder *)
           std::__shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(a_Stack_98);
  std::shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>::
  shared_ptr(asStack_88,a_Stack_c8);
                    /* try { // try from 00186dcc to 00186dcf has its CatchHandler @ 00186eb4 */
  local_4 = utils::FutureHolder::
            cacheFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>(pFVar2,asStack_88)
  ;
  std::shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>::
  ~shared_ptr(asStack_88);
  std::shared_ptr<mmi::utils::FutureHolder>::~shared_ptr
            ((shared_ptr<mmi::utils::FutureHolder> *)a_Stack_98);
  pCVar3 = (CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
           std::
           __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(a_Stack_c8);
  std::
  shared_ptr<mmi::utils::CFPromise<std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>>>
  ::shared_ptr(asStack_58,a_Stack_b8);
  local_48 = local_4;
                    /* try { // try from 00186e0c to 00186e0f has its CatchHandler @ 00186edc */
  FUN_00188094(afStack_78,asStack_58);
                    /* try { // try from 00186e1c to 00186e1f has its CatchHandler @ 00186ecc */
  utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>::onSuccess
            (pCVar3,afStack_78);
  std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>::~function
            (afStack_78);
  FUN_00186c2c(asStack_58);
  pCVar3 = (CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
           std::
           __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(a_Stack_c8);
  std::
  shared_ptr<mmi::utils::CFPromise<std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>>>
  ::shared_ptr(asStack_20,a_Stack_b8);
  local_10 = local_4;
                    /* try { // try from 00186e58 to 00186e5b has its CatchHandler @ 00186efc */
  FUN_00188124(afStack_40,asStack_20);
                    /* try { // try from 00186e68 to 00186e6b has its CatchHandler @ 00186eec */
  utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>::onError
            (pCVar3,afStack_40);
  std::function<void(mmi::mmi_error_t)>::~function(afStack_40);
  FUN_00186cfc(asStack_20);
  std::
  __shared_ptr_access<mmi::utils::CFPromise<std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>>,(__gnu_cxx::_Lock_policy)2,false,false>
  ::operator->(a_Stack_b8);
                    /* try { // try from 00186e88 to 00186e8b has its CatchHandler @ 00186f0c */
  utils::
  CFPromise<std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>>
  ::getFuturePtr();
  std::shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>::
  ~shared_ptr((shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
               *)a_Stack_c8);
  std::
  shared_ptr<mmi::utils::CFPromise<std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>>>
  ::~shared_ptr((shared_ptr<mmi::utils::CFPromise<std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>>>
                 *)a_Stack_b8);
  return;
}

