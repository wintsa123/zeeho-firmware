// 功能：功能未能确认；可见对 mmi::utils::Message::setWhat、allocator 的调用。
// rea decompile_all
// name: FUN_00199084
// address: 0x199084
// body: available
// range: 0x199084-0x19924b inclusive
// range: 0x1992f8-0x199303 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8564f01c505da5023cdd66762f029939e99e39da9f8aa91058c997e171a93b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00199084(undefined8 *param_1,LocationInfo *param_2)

{
  uint uVar1;
  int iVar2;
  Message *pMVar3;
  undefined8 uVar4;
  string *psVar5;
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_c0 [16];
  shared_ptr<mmi::weather::LocationInfo> asStack_b0 [16];
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_a0 [16];
  string asStack_90 [32];
  allocator aaStack_70 [8];
  shared_ptr<mmi::weather::LocationInfo> asStack_68 [16];
  shared_ptr<mmi::utils::Message> asStack_58 [16];
  string asStack_48 [32];
  allocator aaStack_28 [8];
  shared_ptr<mmi::utils::Message> asStack_20 [16];
  __shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_10 [16];
  
  std::make_shared<mmi::utils::Message>();
  uVar1 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_a0);
                    /* try { // try from 001990b0 to 001990c3 has its CatchHandler @ 001992e4 */
  mmi::utils::Message::setWhat(uVar1);
  std::make_shared<mmi::weather::LocationInfo,mmi::weather::LocationInfo_const&>(param_2);
  pMVar3 = (Message *)
           std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(a_Stack_a0);
  std::allocator<char>::allocator();
                    /* try { // try from 001990e8 to 001990eb has its CatchHandler @ 00199264 */
  std::__cxx11::string::string(asStack_90,"location",aaStack_70);
  std::shared_ptr<mmi::weather::LocationInfo>::shared_ptr(asStack_68,asStack_b0);
                    /* try { // try from 0019910c to 0019910f has its CatchHandler @ 0019924c */
  mmi::utils::Message::setObject<mmi::weather::LocationInfo>(pMVar3,asStack_90,asStack_68);
  std::shared_ptr<mmi::weather::LocationInfo>::~shared_ptr(asStack_68);
  std::__cxx11::string::~string(asStack_90);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_70);
  uVar4 = *param_1;
  std::shared_ptr<mmi::utils::Message>::shared_ptr(asStack_58,a_Stack_a0);
                    /* try { // try from 00199150 to 00199153 has its CatchHandler @ 00199274 */
  mmi::utils::BaseService::postMsg(uVar4,asStack_58,0);
  std::shared_ptr<mmi::utils::Message>::~shared_ptr(asStack_58);
                    /* try { // try from 00199164 to 00199167 has its CatchHandler @ 001992d4 */
  std::make_shared<mmi::utils::Message>();
  uVar1 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_c0);
                    /* try { // try from 00199174 to 00199177 has its CatchHandler @ 001992c4 */
  mmi::utils::Message::setWhat(uVar1);
  psVar5 = (string *)
           std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(a_Stack_c0);
  std::allocator<char>::allocator();
                    /* try { // try from 0019919c to 0019919f has its CatchHandler @ 00199294 */
  std::__cxx11::string::string(asStack_48,"retryTimes",aaStack_28);
                    /* try { // try from 001991b0 to 001991b3 has its CatchHandler @ 00199284 */
  mmi::utils::Message::setInt32(psVar5,(int)asStack_48);
  std::__cxx11::string::~string(asStack_48);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
  uVar4 = *param_1;
  std::shared_ptr<mmi::utils::Message>::shared_ptr(asStack_20,a_Stack_c0);
                    /* try { // try from 001991f0 to 001991f3 has its CatchHandler @ 001992a4 */
  mmi::utils::BaseService::postMsg(uVar4,asStack_20,3600000);
  std::shared_ptr<mmi::utils::Message>::~shared_ptr(asStack_20);
                    /* try { // try from 00199204 to 00199207 has its CatchHandler @ 001992c4 */
  mmi::utils::defaultFutureHolder();
  iVar2 = std::__shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
          ::operator->(a_Stack_10);
                    /* try { // try from 00199224 to 00199227 has its CatchHandler @ 001992b4 */
  mmi::utils::FutureHolder::removeFuture(iVar2);
  std::shared_ptr<mmi::utils::FutureHolder>::~shared_ptr
            ((shared_ptr<mmi::utils::FutureHolder> *)a_Stack_10);
  std::shared_ptr<mmi::utils::Message>::~shared_ptr((shared_ptr<mmi::utils::Message> *)a_Stack_c0);
  std::shared_ptr<mmi::weather::LocationInfo>::~shared_ptr(asStack_b0);
  std::shared_ptr<mmi::utils::Message>::~shared_ptr((shared_ptr<mmi::utils::Message> *)a_Stack_a0);
  return;
}

