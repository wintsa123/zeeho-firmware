// 功能：功能未能确认；可见对 mmi::mmi_strerror、mmi::utils::Message::setWhat 的调用。
// rea decompile_all
// name: FUN_00199960
// address: 0x199960
// body: available
// range: 0x199960-0x199cd3 inclusive
// range: 0x199dd8-0x199de3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8564f01c505da5023cdd66762f029939e99e39da9f8aa91058c997e171a93b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00199960(undefined8 *param_1,mmi *param_2)

{
  undefined *puVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  Message *pMVar5;
  string *psVar6;
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_138 [16];
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_128 [16];
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_118 [16];
  string asStack_108 [32];
  allocator aaStack_e8 [8];
  shared_ptr<mmi::weather::LocationInfo> asStack_e0 [16];
  string asStack_d0 [32];
  allocator aaStack_b0 [8];
  shared_ptr<mmi::utils::Message> asStack_a8 [16];
  string asStack_98 [32];
  allocator aaStack_78 [8];
  string asStack_70 [32];
  allocator aaStack_50 [8];
  shared_ptr<mmi::weather::LocationInfo> asStack_48 [16];
  shared_ptr<mmi::utils::Message> asStack_38 [16];
  shared_ptr<mmi::utils::Message> asStack_28 [16];
  __shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_18 [20];
  int local_4;
  
  puVar1 = PTR_s_Weather_001fcdb8;
  uVar4 = mmi::mmi_strerror(param_2._0_4_);
  _mmi_vlog(4,puVar1,0x1a8,"Get weather error: %s, left retries=%d",uVar4,
            *(undefined4 *)((long)param_1 + 0xc));
  std::make_shared<mmi::utils::Message>();
  uVar2 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_118);
                    /* try { // try from 001999d0 to 001999d3 has its CatchHandler @ 00199dc4 */
  mmi::utils::Message::setWhat(uVar2);
  pMVar5 = (Message *)
           std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(a_Stack_118);
  std::allocator<char>::allocator();
                    /* try { // try from 001999f8 to 001999fb has its CatchHandler @ 00199cec */
  std::__cxx11::string::string(asStack_108,"location",aaStack_e8);
  std::shared_ptr<mmi::weather::LocationInfo>::shared_ptr(asStack_e0,(shared_ptr *)(param_1 + 2));
                    /* try { // try from 00199a20 to 00199a23 has its CatchHandler @ 00199cd4 */
  mmi::utils::Message::setObject<mmi::weather::LocationInfo>(pMVar5,asStack_108,asStack_e0);
  std::shared_ptr<mmi::weather::LocationInfo>::~shared_ptr(asStack_e0);
  std::__cxx11::string::~string(asStack_108);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_e8);
  puVar1 = PTR_s_Weather_001fcdb8;
  local_4 = *(int *)((long)param_1 + 0xc) + -1;
  if (local_4 < 1) {
                    /* try { // try from 00199b00 to 00199b37 has its CatchHandler @ 00199dc4 */
    uVar4 = mmi::mmi_strerror(param_2._0_4_);
    _mmi_vlog(3,puVar1,0x1b4,"getWeatherViaHttps error %d: %s",(undefined4)param_2._0_4_,uVar4);
    std::make_shared<mmi::utils::Message>();
    uVar2 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_128);
                    /* try { // try from 00199b44 to 00199b47 has its CatchHandler @ 00199da4 */
    mmi::utils::Message::setWhat(uVar2);
    psVar6 = (string *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(a_Stack_128);
    std::allocator<char>::allocator();
                    /* try { // try from 00199b6c to 00199b6f has its CatchHandler @ 00199d3c */
    std::__cxx11::string::string(asStack_98,"retryTimes",aaStack_78);
                    /* try { // try from 00199b80 to 00199b83 has its CatchHandler @ 00199d2c */
    mmi::utils::Message::setInt32(psVar6,(int)asStack_98);
    std::__cxx11::string::~string(asStack_98);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_78);
    pMVar5 = (Message *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(a_Stack_128);
    std::allocator<char>::allocator();
                    /* try { // try from 00199bb8 to 00199bbb has its CatchHandler @ 00199d64 */
    std::__cxx11::string::string(asStack_70,"location",aaStack_50);
    std::shared_ptr<mmi::weather::LocationInfo>::shared_ptr(asStack_48,(shared_ptr *)(param_1 + 2));
                    /* try { // try from 00199be0 to 00199be3 has its CatchHandler @ 00199d4c */
    mmi::utils::Message::setObject<mmi::weather::LocationInfo>(pMVar5,asStack_70,asStack_48);
    std::shared_ptr<mmi::weather::LocationInfo>::~shared_ptr(asStack_48);
    std::__cxx11::string::~string(asStack_70);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_50);
    uVar4 = *param_1;
    std::shared_ptr<mmi::utils::Message>::shared_ptr(asStack_38,a_Stack_128);
                    /* try { // try from 00199c28 to 00199c2b has its CatchHandler @ 00199d74 */
    mmi::utils::BaseService::postMsg(uVar4,asStack_38,3600000);
    std::shared_ptr<mmi::utils::Message>::~shared_ptr(asStack_38);
                    /* try { // try from 00199c3c to 00199c3f has its CatchHandler @ 00199da4 */
    std::make_shared<mmi::utils::Message>();
    uVar2 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_138);
                    /* try { // try from 00199c4c to 00199c4f has its CatchHandler @ 00199d94 */
    mmi::utils::Message::setWhat(uVar2);
    uVar4 = *param_1;
    std::shared_ptr<mmi::utils::Message>::shared_ptr(asStack_28,a_Stack_138);
                    /* try { // try from 00199c78 to 00199c7b has its CatchHandler @ 00199d84 */
    mmi::utils::BaseService::postMsg(uVar4,asStack_28,0);
    std::shared_ptr<mmi::utils::Message>::~shared_ptr(asStack_28);
    std::shared_ptr<mmi::utils::Message>::~shared_ptr
              ((shared_ptr<mmi::utils::Message> *)a_Stack_138);
    std::shared_ptr<mmi::utils::Message>::~shared_ptr
              ((shared_ptr<mmi::utils::Message> *)a_Stack_128);
  }
  else {
    psVar6 = (string *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(a_Stack_118);
    std::allocator<char>::allocator();
                    /* try { // try from 00199a90 to 00199a93 has its CatchHandler @ 00199d0c */
    std::__cxx11::string::string(asStack_d0,"retryTimes",aaStack_b0);
                    /* try { // try from 00199aa4 to 00199aa7 has its CatchHandler @ 00199cfc */
    mmi::utils::Message::setInt32(psVar6,(int)asStack_d0);
    std::__cxx11::string::~string(asStack_d0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_b0);
    uVar4 = *param_1;
    std::shared_ptr<mmi::utils::Message>::shared_ptr(asStack_a8,a_Stack_118);
                    /* try { // try from 00199ae0 to 00199ae3 has its CatchHandler @ 00199d1c */
    mmi::utils::BaseService::postMsg(uVar4,asStack_a8,5000);
    std::shared_ptr<mmi::utils::Message>::~shared_ptr(asStack_a8);
  }
                    /* try { // try from 00199c9c to 00199c9f has its CatchHandler @ 00199dc4 */
  mmi::utils::defaultFutureHolder();
  iVar3 = std::__shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
          ::operator->(a_Stack_18);
                    /* try { // try from 00199cbc to 00199cbf has its CatchHandler @ 00199db4 */
  mmi::utils::FutureHolder::removeFuture(iVar3);
  std::shared_ptr<mmi::utils::FutureHolder>::~shared_ptr
            ((shared_ptr<mmi::utils::FutureHolder> *)a_Stack_18);
  std::shared_ptr<mmi::utils::Message>::~shared_ptr((shared_ptr<mmi::utils::Message> *)a_Stack_118);
  return;
}

