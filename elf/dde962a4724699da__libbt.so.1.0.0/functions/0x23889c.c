// 功能：功能未能确认；记录 BtMusicManagerClient 日志“RPC client is not available in music info”。
// rea decompile_all
// name: mmi::bt::ClassicBtMusicManagerClient::getCurrentMusicInfo
// address: 0x23889c
// body: available
// range: 0x23889c-0x238ad7 inclusive
// range: 0x238b7c-0x238b93 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b01990a2a5bffad736acfe060adbad5e68663c8b4625323562a33e751873f7b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::bt::ClassicBtMusicManagerClient::getCurrentMusicInfo() */

void mmi::bt::ClassicBtMusicManagerClient::getCurrentMusicInfo(void)

{
  bool bVar1;
  long in_x0;
  long *plVar2;
  FutureHolder *pFVar3;
  CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *pCVar4;
  CFPromise<mmi::bt::MusicInfo> *pCVar5;
  type *ptVar6;
  code *pcVar7;
  MusicInfo aMStack_1f8 [144];
  __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_168 [16];
  __shared_ptr_access<mmi::utils::CFPromise<mmi::bt::MusicInfo>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_158 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_148 [16];
  shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
  asStack_138 [16];
  function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)> afStack_128 [32];
  weak_ptr<mmi::utils::CFSharedState<mmi::bt::MusicInfo>> awStack_108 [16];
  int local_f8;
  shared_ptr<mmi::utils::CFSharedState<mmi::bt::MusicInfo>> asStack_f0 [16];
  function<void(mmi::mmi_error_t)> afStack_e0 [32];
  weak_ptr<mmi::utils::CFSharedState<mmi::bt::MusicInfo>> awStack_c0 [16];
  int local_b0;
  shared_ptr<mmi::utils::CFSharedState<mmi::bt::MusicInfo>> asStack_a8 [16];
  MusicInfo aMStack_98 [148];
  int local_4;
  
  std::make_shared<mmi::utils::CFPromise<mmi::bt::MusicInfo>>();
  bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)(in_x0 + 0x28));
  if (bVar1) {
    plVar2 = (long *)std::
                     __shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(in_x0 + 0x28));
    pcVar7 = *(code **)(*plVar2 + 0x18);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_148);
                    /* try { // try from 0023891c to 0023891f has its CatchHandler @ 00238ad8 */
    (*pcVar7)(a_Stack_168,plVar2,0x25,asStack_148,1000);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_148);
    pFVar3 = (FutureHolder *)
             std::
             __shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->((__shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)&DAT_00302528);
    std::shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
    ::shared_ptr(asStack_138,a_Stack_168);
                    /* try { // try from 00238950 to 00238953 has its CatchHandler @ 00238ae8 */
    local_4 = utils::FutureHolder::
              cacheFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>
                        (pFVar3,asStack_138);
    std::shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
    ::~shared_ptr(asStack_138);
    pCVar4 = (CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
             std::
             __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(a_Stack_168);
    std::
    __shared_ptr_access<mmi::utils::CFPromise<mmi::bt::MusicInfo>,(__gnu_cxx::_Lock_policy)2,false,false>
    ::operator->(a_Stack_158);
    utils::CFPromise<mmi::bt::MusicInfo>::getSharedState();
    std::weak_ptr<mmi::utils::CFSharedState<mmi::bt::MusicInfo>>::
    weak_ptr<mmi::utils::CFSharedState<mmi::bt::MusicInfo>,void>(awStack_108,asStack_f0);
    local_f8 = local_4;
                    /* try { // try from 002389a4 to 002389a7 has its CatchHandler @ 00238b08 */
    FUN_00239ac4(afStack_128,awStack_108);
                    /* try { // try from 002389b4 to 002389b7 has its CatchHandler @ 00238af8 */
    utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>::onSuccess
              (pCVar4,afStack_128);
    std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>::~function
              (afStack_128);
    FUN_0023879c(awStack_108);
    std::shared_ptr<mmi::utils::CFSharedState<mmi::bt::MusicInfo>>::~shared_ptr(asStack_f0);
    pCVar4 = (CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
             std::
             __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(a_Stack_168);
    std::
    __shared_ptr_access<mmi::utils::CFPromise<mmi::bt::MusicInfo>,(__gnu_cxx::_Lock_policy)2,false,false>
    ::operator->(a_Stack_158);
    utils::CFPromise<mmi::bt::MusicInfo>::getSharedState();
    std::weak_ptr<mmi::utils::CFSharedState<mmi::bt::MusicInfo>>::
    weak_ptr<mmi::utils::CFSharedState<mmi::bt::MusicInfo>,void>(awStack_c0,asStack_a8);
    local_b0 = local_4;
                    /* try { // try from 00238a14 to 00238a17 has its CatchHandler @ 00238b30 */
    FUN_00239b54(afStack_e0,awStack_c0);
                    /* try { // try from 00238a24 to 00238a27 has its CatchHandler @ 00238b20 */
    utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>::onError
              (pCVar4,afStack_e0);
    std::function<void(mmi::mmi_error_t)>::~function(afStack_e0);
    FUN_0023887c(awStack_c0);
    std::shared_ptr<mmi::utils::CFSharedState<mmi::bt::MusicInfo>>::~shared_ptr(asStack_a8);
    std::shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
    ::~shared_ptr((shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                   *)a_Stack_168);
  }
  else {
                    /* try { // try from 00238a6c to 00238a6f has its CatchHandler @ 00238b68 */
    _mmi_vlog(3,"BtMusicManagerClient",0x183,"RPC client is not available in music info");
    MusicInfo::MusicInfo(aMStack_1f8);
    pCVar5 = (CFPromise<mmi::bt::MusicInfo> *)
             std::
             __shared_ptr_access<mmi::utils::CFPromise<mmi::bt::MusicInfo>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(a_Stack_158);
    ptVar6 = std::move<mmi::bt::MusicInfo&>(aMStack_1f8);
    MusicInfo::MusicInfo(aMStack_98,(MusicInfo *)ptVar6);
                    /* try { // try from 00238aa4 to 00238aa7 has its CatchHandler @ 00238b50 */
    utils::CFPromise<mmi::bt::MusicInfo>::setValue(pCVar5,aMStack_98);
    MusicInfo::~MusicInfo(aMStack_98);
    MusicInfo::~MusicInfo(aMStack_1f8);
  }
  std::
  __shared_ptr_access<mmi::utils::CFPromise<mmi::bt::MusicInfo>,(__gnu_cxx::_Lock_policy)2,false,false>
  ::operator->(a_Stack_158);
                    /* try { // try from 00238ac4 to 00238ac7 has its CatchHandler @ 00238b68 */
  utils::CFPromise<mmi::bt::MusicInfo>::getFuturePtr();
  std::shared_ptr<mmi::utils::CFPromise<mmi::bt::MusicInfo>>::~shared_ptr
            ((shared_ptr<mmi::utils::CFPromise<mmi::bt::MusicInfo>> *)a_Stack_158);
  return;
}

