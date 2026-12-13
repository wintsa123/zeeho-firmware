// 功能：NotificationManager2：发送 NotificationInfo。
// rea decompile_all
// name: mmi::notification::NotificationManager2::sendNotificationInfo
// address: 0x187014
// body: available
// range: 0x187014-0x18716f inclusive
// range: 0x1871e4-0x1871ef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c1325c82dd0ba4d9119f07c2c2d0963b8e7599888ad7766bfd8146ce7923b584
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::notification::NotificationManager2::sendNotificationInfo(std::shared_ptr<mmi::notification::NotificationInfo>)
    */

undefined8 __thiscall
mmi::notification::NotificationManager2::sendNotificationInfo
          (NotificationManager2 *this,
          __shared_ptr_access<mmi::notification::NotificationInfo,(__gnu_cxx::_Lock_policy)2,false,false>
          *param_2)

{
  NotificationInfoSerializer *this_00;
  long *plVar1;
  FutureHolder *pFVar2;
  CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *pCVar3;
  code *pcVar4;
  __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_b0 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_a0 [16];
  vector avStack_90 [24];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_78 [16];
  __shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_68 [16];
  shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
  asStack_58 [16];
  function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)> afStack_48 [32];
  function<void(mmi::mmi_error_t)> afStack_28 [36];
  int local_4;
  
  this_00 = (NotificationInfoSerializer *)
            std::
            __shared_ptr_access<mmi::notification::NotificationInfo,(__gnu_cxx::_Lock_policy)2,false,false>
            ::operator*(param_2);
  NotificationInfoSerializer::serialize(this_00,(NotificationInfo *)this_00);
                    /* try { // try from 00187050 to 00187053 has its CatchHandler @ 001871d0 */
  std::
  make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::vector<unsigned_char,std::allocator<unsigned_char>>&>
            (avStack_90);
  plVar1 = (long *)std::
                   __shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(this + 0x18));
  pcVar4 = *(code **)(*plVar1 + 0x18);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
            (asStack_78,asStack_a0);
                    /* try { // try from 00187098 to 0018709b has its CatchHandler @ 00187170 */
  (*pcVar4)(a_Stack_b0,plVar1,1,asStack_78,1000);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_78)
  ;
                    /* try { // try from 001870ac to 001870af has its CatchHandler @ 001871b8 */
  mmi::utils::defaultFutureHolder();
  pFVar2 = (FutureHolder *)
           std::__shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(a_Stack_68);
  std::shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>::
  shared_ptr(asStack_58,a_Stack_b0);
                    /* try { // try from 001870d4 to 001870d7 has its CatchHandler @ 00187180 */
  local_4 = utils::FutureHolder::
            cacheFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>(pFVar2,asStack_58)
  ;
  std::shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>::
  ~shared_ptr(asStack_58);
  std::shared_ptr<mmi::utils::FutureHolder>::~shared_ptr
            ((shared_ptr<mmi::utils::FutureHolder> *)a_Stack_68);
  pCVar3 = (CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
           std::
           __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(a_Stack_b0);
                    /* try { // try from 00187100 to 00187103 has its CatchHandler @ 001871b8 */
  FUN_001881b4(afStack_48,local_4);
                    /* try { // try from 00187110 to 00187113 has its CatchHandler @ 00187198 */
  utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>::onSuccess
            (pCVar3,afStack_48);
  std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>::~function
            (afStack_48);
  pCVar3 = (CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
           std::
           __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(a_Stack_b0);
                    /* try { // try from 00187130 to 00187133 has its CatchHandler @ 001871b8 */
  FUN_00188244(afStack_28,local_4);
                    /* try { // try from 00187140 to 00187143 has its CatchHandler @ 001871a8 */
  utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>::onError
            (pCVar3,afStack_28);
  std::function<void(mmi::mmi_error_t)>::~function(afStack_28);
  std::shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>::
  ~shared_ptr((shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
               *)a_Stack_b0);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_a0)
  ;
  std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)avStack_90);
  return 0;
}

