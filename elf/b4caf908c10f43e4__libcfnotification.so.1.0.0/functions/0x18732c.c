// 功能：功能未能确认；可见对 allocator、vector 的调用。
// rea decompile_all
// name: mmi::notification::NotificationManager2::markNotificationHandled
// address: 0x18732c
// body: available
// range: 0x18732c-0x1874d3 inclusive
// range: 0x18755c-0x18756f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c1325c82dd0ba4d9119f07c2c2d0963b8e7599888ad7766bfd8146ce7923b584
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::notification::NotificationManager2::markNotificationHandled(unsigned long) */

undefined8 __thiscall
mmi::notification::NotificationManager2::markNotificationHandled
          (NotificationManager2 *this,ulong param_1)

{
  ulong *puVar1;
  long *plVar2;
  FutureHolder *pFVar3;
  CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *pCVar4;
  ulong unaff_x19;
  ulong unaff_x21;
  code *pcVar5;
  __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_b8 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_a8 [16];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_98 [24];
  allocator aaStack_80 [8];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_78 [16];
  __shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_68 [16];
  shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
  asStack_58 [16];
  function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)> afStack_48 [32];
  function<void(mmi::mmi_error_t)> afStack_28 [36];
  uint local_4;
  
  std::allocator<unsigned_char>::allocator();
                    /* try { // try from 00187360 to 00187363 has its CatchHandler @ 001874d4 */
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_98,8,aaStack_80);
  std::allocator<unsigned_char>::~allocator((allocator<unsigned_char> *)aaStack_80);
  puVar1 = (ulong *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(avStack_98);
  *puVar1 = param_1;
                    /* try { // try from 0018738c to 0018738f has its CatchHandler @ 00187548 */
  std::
  make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::vector<unsigned_char,std::allocator<unsigned_char>>&>
            ((vector *)avStack_98);
  plVar2 = (long *)std::
                   __shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(this + 0x18));
  pcVar5 = *(code **)(*plVar2 + 0x18);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
            (asStack_78,asStack_a8);
                    /* try { // try from 001873d4 to 001873d7 has its CatchHandler @ 001874e8 */
  (*pcVar5)(a_Stack_b8,plVar2,0x66,asStack_78,1000);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_78)
  ;
                    /* try { // try from 001873e8 to 001873eb has its CatchHandler @ 00187530 */
  mmi::utils::defaultFutureHolder();
  pFVar3 = (FutureHolder *)
           std::__shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(a_Stack_68);
  std::shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>::
  shared_ptr(asStack_58,a_Stack_b8);
                    /* try { // try from 00187410 to 00187413 has its CatchHandler @ 001874f8 */
  local_4 = utils::FutureHolder::
            cacheFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>(pFVar3,asStack_58)
  ;
  std::shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>::
  ~shared_ptr(asStack_58);
  std::shared_ptr<mmi::utils::FutureHolder>::~shared_ptr
            ((shared_ptr<mmi::utils::FutureHolder> *)a_Stack_68);
  pCVar4 = (CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
           std::
           __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(a_Stack_b8);
                    /* try { // try from 00187450 to 00187453 has its CatchHandler @ 00187530 */
  FUN_001882d4(afStack_48,unaff_x21 & 0xffffffff00000000 | (ulong)local_4,param_1);
                    /* try { // try from 00187460 to 00187463 has its CatchHandler @ 00187510 */
  utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>::onSuccess
            (pCVar4,afStack_48);
  std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>::~function
            (afStack_48);
  pCVar4 = (CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
           std::
           __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(a_Stack_b8);
                    /* try { // try from 00187494 to 00187497 has its CatchHandler @ 00187530 */
  FUN_00188364(afStack_28,unaff_x19 & 0xffffffff00000000 | (ulong)local_4,param_1);
                    /* try { // try from 001874a4 to 001874a7 has its CatchHandler @ 00187520 */
  utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>::onError
            (pCVar4,afStack_28);
  std::function<void(mmi::mmi_error_t)>::~function(afStack_28);
  std::shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>::
  ~shared_ptr((shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
               *)a_Stack_b8);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_a8)
  ;
  std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_98);
  return 0;
}

