// 功能：功能未能确认；可见对 std::__cxx11::string::c_str、mmi::utils::Message::setWhat 的调用。
// rea decompile_all
// name: FUN_001995f0
// address: 0x1995f0
// body: available
// range: 0x1995f0-0x19985b inclusive
// range: 0x199930-0x19993b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8564f01c505da5023cdd66762f029939e99e39da9f8aa91058c997e171a93b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001995f0(undefined8 *param_1,WeatherInfo *param_2)

{
  undefined *puVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  Message *pMVar5;
  string *psVar6;
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_f8 [16];
  shared_ptr<mmi::weather::WeatherInfo> asStack_e8 [16];
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_d8 [16];
  string asStack_c8 [32];
  allocator aaStack_a8 [8];
  shared_ptr<mmi::weather::WeatherInfo> asStack_a0 [16];
  shared_ptr<mmi::utils::Message> asStack_90 [16];
  string asStack_80 [32];
  allocator aaStack_60 [8];
  string asStack_58 [32];
  allocator aaStack_38 [8];
  shared_ptr<mmi::weather::LocationInfo> asStack_30 [16];
  shared_ptr<mmi::utils::Message> asStack_20 [16];
  __shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_10 [16];
  
  puVar1 = PTR_s_Weather_001fcdb8;
  uVar4 = std::__cxx11::string::c_str((string *)(param_2 + 0x28));
  _mmi_vlog(6,puVar1,0x195,"Got weather: %s",uVar4);
  std::make_shared<mmi::utils::Message>();
  uVar2 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_d8);
                    /* try { // try from 00199658 to 0019966b has its CatchHandler @ 0019991c */
  mmi::utils::Message::setWhat(uVar2);
  std::make_shared<mmi::weather::WeatherInfo,mmi::weather::WeatherInfo_const&>(param_2);
  pMVar5 = (Message *)
           std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(a_Stack_d8);
  std::allocator<char>::allocator();
                    /* try { // try from 00199690 to 00199693 has its CatchHandler @ 00199874 */
  std::__cxx11::string::string(asStack_c8,"weather",aaStack_a8);
  std::shared_ptr<mmi::weather::WeatherInfo>::shared_ptr(asStack_a0,asStack_e8);
                    /* try { // try from 001996b4 to 001996b7 has its CatchHandler @ 0019985c */
  mmi::utils::Message::setObject<mmi::weather::WeatherInfo>(pMVar5,asStack_c8,asStack_a0);
  std::shared_ptr<mmi::weather::WeatherInfo>::~shared_ptr(asStack_a0);
  std::__cxx11::string::~string(asStack_c8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_a8);
  uVar4 = *param_1;
  std::shared_ptr<mmi::utils::Message>::shared_ptr(asStack_90,a_Stack_d8);
                    /* try { // try from 001996f8 to 001996fb has its CatchHandler @ 00199884 */
  mmi::utils::BaseService::postMsg(uVar4,asStack_90,0);
  std::shared_ptr<mmi::utils::Message>::~shared_ptr(asStack_90);
                    /* try { // try from 0019970c to 0019970f has its CatchHandler @ 0019990c */
  std::make_shared<mmi::utils::Message>();
  uVar2 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_f8);
                    /* try { // try from 0019971c to 0019971f has its CatchHandler @ 001998fc */
  mmi::utils::Message::setWhat(uVar2);
  psVar6 = (string *)
           std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(a_Stack_f8);
  std::allocator<char>::allocator();
                    /* try { // try from 00199744 to 00199747 has its CatchHandler @ 001998a4 */
  std::__cxx11::string::string(asStack_80,"retryTimes",aaStack_60);
                    /* try { // try from 00199758 to 0019975b has its CatchHandler @ 00199894 */
  mmi::utils::Message::setInt32(psVar6,(int)asStack_80);
  std::__cxx11::string::~string(asStack_80);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_60);
  pMVar5 = (Message *)
           std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(a_Stack_f8);
  std::allocator<char>::allocator();
                    /* try { // try from 00199790 to 00199793 has its CatchHandler @ 001998cc */
  std::__cxx11::string::string(asStack_58,"location",aaStack_38);
  std::shared_ptr<mmi::weather::LocationInfo>::shared_ptr(asStack_30,(shared_ptr *)(param_1 + 2));
                    /* try { // try from 001997b8 to 001997bb has its CatchHandler @ 001998b4 */
  mmi::utils::Message::setObject<mmi::weather::LocationInfo>(pMVar5,asStack_58,asStack_30);
  std::shared_ptr<mmi::weather::LocationInfo>::~shared_ptr(asStack_30);
  std::__cxx11::string::~string(asStack_58);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_38);
  uVar4 = *param_1;
  std::shared_ptr<mmi::utils::Message>::shared_ptr(asStack_20,a_Stack_f8);
                    /* try { // try from 00199800 to 00199803 has its CatchHandler @ 001998dc */
  mmi::utils::BaseService::postMsg(uVar4,asStack_20,3600000);
  std::shared_ptr<mmi::utils::Message>::~shared_ptr(asStack_20);
                    /* try { // try from 00199814 to 00199817 has its CatchHandler @ 001998fc */
  mmi::utils::defaultFutureHolder();
  iVar3 = std::__shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
          ::operator->(a_Stack_10);
                    /* try { // try from 00199834 to 00199837 has its CatchHandler @ 001998ec */
  mmi::utils::FutureHolder::removeFuture(iVar3);
  std::shared_ptr<mmi::utils::FutureHolder>::~shared_ptr
            ((shared_ptr<mmi::utils::FutureHolder> *)a_Stack_10);
  std::shared_ptr<mmi::utils::Message>::~shared_ptr((shared_ptr<mmi::utils::Message> *)a_Stack_f8);
  std::shared_ptr<mmi::weather::WeatherInfo>::~shared_ptr(asStack_e8);
  std::shared_ptr<mmi::utils::Message>::~shared_ptr((shared_ptr<mmi::utils::Message> *)a_Stack_d8);
  return;
}

