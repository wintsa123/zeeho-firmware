// 功能：功能未能确认；可见对 mmi::utils::BaseService::start、mmi::utils::BaseService::registerProperty 的调用。
// rea decompile_all
// name: mmi::weather::WeatherManagerService::start
// address: 0x197f4c
// body: available
// range: 0x197f4c-0x1981db inclusive
// range: 0x1982a0-0x1982ab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8564f01c505da5023cdd66762f029939e99e39da9f8aa91058c997e171a93b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::weather::WeatherManagerService::start() */

undefined8 __thiscall mmi::weather::WeatherManagerService::start(WeatherManagerService *this)

{
  uint uVar1;
  string *psVar2;
  Message *pMVar3;
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_e8 [16];
  shared_ptr<mmi::weather::LocationInfo> asStack_d8 [16];
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_c8 [16];
  shared_lock<std::shared_mutex> asStack_b8 [16];
  string asStack_a8 [32];
  allocator aaStack_88 [8];
  string asStack_80 [32];
  allocator aaStack_60 [8];
  shared_ptr<mmi::weather::LocationInfo> asStack_58 [16];
  shared_ptr<mmi::utils::Message> asStack_48 [16];
  string asStack_38 [32];
  allocator aaStack_18 [8];
  shared_ptr<mmi::utils::Message> asStack_10 [16];
  
  _mmi_vlog(6,PTR_s_Weather_001fcdb8,0x51,"start");
  mmi::utils::BaseService::start();
  mmi::utils::BaseService::registerProperty((vector *)this);
  loadLocationFromStorage(this);
  std::shared_lock<std::shared_mutex>::shared_lock(asStack_b8,(shared_mutex *)(this + 200));
  if (this[0x1c4] == (WeatherManagerService)0x0) {
                    /* try { // try from 0019812c to 0019813b has its CatchHandler @ 0019828c */
    _mmi_vlog(6,PTR_s_Weather_001fcdb8,99,"No cached location, fetch location after delay");
    std::make_shared<mmi::utils::Message>();
    uVar1 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_e8);
                    /* try { // try from 00198148 to 0019814b has its CatchHandler @ 0019827c */
    mmi::utils::Message::setWhat(uVar1);
    psVar2 = (string *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(a_Stack_e8);
    std::allocator<char>::allocator();
                    /* try { // try from 00198170 to 00198173 has its CatchHandler @ 0019825c */
    std::__cxx11::string::string(asStack_38,"retryTimes",aaStack_18);
                    /* try { // try from 00198184 to 00198187 has its CatchHandler @ 0019824c */
    mmi::utils::Message::setInt32(psVar2,(int)asStack_38);
    std::__cxx11::string::~string(asStack_38);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
    std::shared_ptr<mmi::utils::Message>::shared_ptr(asStack_10,a_Stack_e8);
                    /* try { // try from 001981b8 to 001981bb has its CatchHandler @ 0019826c */
    mmi::utils::BaseService::postMsg(this,asStack_10,10000);
    std::shared_ptr<mmi::utils::Message>::~shared_ptr(asStack_10);
    std::shared_ptr<mmi::utils::Message>::~shared_ptr((shared_ptr<mmi::utils::Message> *)a_Stack_e8)
    ;
  }
  else {
                    /* try { // try from 00197fe8 to 00197ff7 has its CatchHandler @ 0019828c */
    _mmi_vlog(6,PTR_s_Weather_001fcdb8,0x5a,"Has valid cached location, fetch weather after delay");
    std::make_shared<mmi::utils::Message>();
    uVar1 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_c8);
                    /* try { // try from 00198004 to 00198007 has its CatchHandler @ 0019823c */
    mmi::utils::Message::setWhat(uVar1);
    psVar2 = (string *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(a_Stack_c8);
    std::allocator<char>::allocator();
                    /* try { // try from 0019802c to 0019802f has its CatchHandler @ 001981ec */
    std::__cxx11::string::string(asStack_a8,"retryTimes",aaStack_88);
                    /* try { // try from 00198040 to 00198043 has its CatchHandler @ 001981dc */
    mmi::utils::Message::setInt32(psVar2,(int)asStack_a8);
    std::__cxx11::string::~string(asStack_a8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_88);
                    /* try { // try from 00198064 to 00198067 has its CatchHandler @ 0019823c */
    std::make_shared<mmi::weather::LocationInfo,mmi::weather::LocationInfo&>
              ((LocationInfo *)(this + 0x1b0));
    pMVar3 = (Message *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(a_Stack_c8);
    std::allocator<char>::allocator();
                    /* try { // try from 0019808c to 0019808f has its CatchHandler @ 00198214 */
    std::__cxx11::string::string(asStack_80,"location",aaStack_60);
    std::shared_ptr<mmi::weather::LocationInfo>::shared_ptr(asStack_58,asStack_d8);
                    /* try { // try from 001980b0 to 001980b3 has its CatchHandler @ 001981fc */
    utils::Message::setObject<mmi::weather::LocationInfo>(pMVar3,asStack_80,asStack_58);
    std::shared_ptr<mmi::weather::LocationInfo>::~shared_ptr(asStack_58);
    std::__cxx11::string::~string(asStack_80);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_60);
    std::shared_ptr<mmi::utils::Message>::shared_ptr(asStack_48,a_Stack_c8);
                    /* try { // try from 001980ec to 001980ef has its CatchHandler @ 00198224 */
    mmi::utils::BaseService::postMsg(this,asStack_48,10000);
    std::shared_ptr<mmi::utils::Message>::~shared_ptr(asStack_48);
    std::shared_ptr<mmi::weather::LocationInfo>::~shared_ptr(asStack_d8);
    std::shared_ptr<mmi::utils::Message>::~shared_ptr((shared_ptr<mmi::utils::Message> *)a_Stack_c8)
    ;
  }
  std::shared_lock<std::shared_mutex>::~shared_lock(asStack_b8);
  return 0;
}

