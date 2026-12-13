// 功能：功能未能确认；可见对 shared_ptr、unique_lock 的调用。
// rea decompile_all
// name: mmi::cp::CpManager::syncPropertiesToServer
// address: 0x217750
// body: available
// range: 0x217750-0x2179a7 inclusive
// range: 0x217a34-0x217a3f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7466b6348aef2868ee0e61dbf591b0f43c2113b0fc85d573fcc788828194e874
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::cp::CpManager::syncPropertiesToServer() */

void __thiscall mmi::cp::CpManager::syncPropertiesToServer(CpManager *this)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  long lVar4;
  vector<unsigned_char,std::allocator<unsigned_char>> *this_00;
  undefined4 *puVar5;
  Message *pMVar6;
  string *psVar7;
  undefined8 uVar8;
  undefined8 local_d8;
  unique_lock<std::shared_mutex> auStack_d0 [16];
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_c0 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_b0 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_a0 [16];
  ulong local_90;
  undefined8 local_88;
  string asStack_80 [32];
  allocator aaStack_60 [8];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_58 [16];
  string asStack_48 [32];
  allocator aaStack_28 [8];
  shared_ptr<mmi::utils::Handler> asStack_20 [16];
  undefined4 *local_10;
  int local_4;
  
  _mmi_vlog(6,PTR_s_CpManager_0027f3c8,0x100,"syncPropertiesToServer");
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
            ((_func_decltype_nullptr *)asStack_b0);
                    /* try { // try from 0021779c to 0021779f has its CatchHandler @ 00217a20 */
  std::unique_lock<std::shared_mutex>::unique_lock(auStack_d0,(shared_mutex *)(this + 0x80));
  lVar4 = std::
          unordered_map<unsigned_int,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>>>>
          ::size((unordered_map<unsigned_int,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>>>>
                  *)(this + 0xb8));
  local_90 = (lVar4 + 1) * 4;
                    /* try { // try from 002177c4 to 002177c7 has its CatchHandler @ 002179a8 */
  std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long>
            (&local_90);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::operator=
            (asStack_b0,asStack_a0);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_a0)
  ;
  this_00 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
            std::
            __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
            ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                          *)asStack_b0);
  local_10 = (undefined4 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(this_00);
  uVar2 = std::
          unordered_map<unsigned_int,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>>>>
          ::size((unordered_map<unsigned_int,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>>>>
                  *)(this + 0xb8));
  *local_10 = uVar2;
  local_4 = 0;
  local_d8 = std::
             unordered_map<unsigned_int,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>>>>
             ::begin((unordered_map<unsigned_int,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>>>>
                      *)(this + 0xb8));
  while( true ) {
    local_88 = std::
               unordered_map<unsigned_int,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>>>>
               ::end();
    bVar1 = std::__detail::operator!=
                      ((_Node_iterator_base *)&local_d8,(_Node_iterator_base *)&local_88);
    if (!bVar1) break;
    puVar5 = (undefined4 *)
             std::__detail::
             _Node_iterator<std::pair<unsigned_int_const,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>>,false,false>
             ::operator->((_Node_iterator<std::pair<unsigned_int_const,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>>,false,false>
                           *)&local_d8);
    local_10[(long)local_4 + 1] = *puVar5;
    local_4 = local_4 + 1;
    std::__detail::
    _Node_iterator<std::pair<unsigned_int_const,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>>,false,false>
    ::operator++((_Node_iterator<std::pair<unsigned_int_const,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>>,false,false>
                  *)&local_d8,0);
  }
  std::unique_lock<std::shared_mutex>::~unique_lock(auStack_d0);
                    /* try { // try from 0021788c to 0021788f has its CatchHandler @ 00217a20 */
  std::make_shared<mmi::utils::Message>();
  uVar3 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_c0);
                    /* try { // try from 0021789c to 0021789f has its CatchHandler @ 00217a10 */
  mmi::utils::Message::setWhat(uVar3);
  pMVar6 = (Message *)
           std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(a_Stack_c0);
  std::allocator<char>::allocator();
                    /* try { // try from 002178c4 to 002178c7 has its CatchHandler @ 002179d0 */
  std::__cxx11::string::string(asStack_80,"data",aaStack_60);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
            (asStack_58,asStack_b0);
                    /* try { // try from 002178e8 to 002178eb has its CatchHandler @ 002179b8 */
  utils::Message::setObject<std::vector<unsigned_char,std::allocator<unsigned_char>>>
            (pMVar6,asStack_80,asStack_58);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_58)
  ;
  std::__cxx11::string::~string(asStack_80);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_60);
  psVar7 = (string *)
           std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(a_Stack_c0);
  std::allocator<char>::allocator();
                    /* try { // try from 00217928 to 0021792b has its CatchHandler @ 002179f0 */
  std::__cxx11::string::string(asStack_48,"retries",aaStack_28);
                    /* try { // try from 0021793c to 0021793f has its CatchHandler @ 002179e0 */
  mmi::utils::Message::setInt32(psVar7,(int)asStack_48);
  std::__cxx11::string::~string(asStack_48);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
  uVar8 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_c0);
  std::shared_ptr<mmi::utils::Handler>::shared_ptr(asStack_20,this + 0x58);
                    /* try { // try from 00217978 to 0021797b has its CatchHandler @ 00217a00 */
  mmi::utils::Message::setTarget(uVar8,asStack_20);
  std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_20);
  lVar4 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_c0);
                    /* try { // try from 00217990 to 00217993 has its CatchHandler @ 00217a10 */
  mmi::utils::Message::post(lVar4);
  std::shared_ptr<mmi::utils::Message>::~shared_ptr((shared_ptr<mmi::utils::Message> *)a_Stack_c0);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_b0)
  ;
  return;
}

