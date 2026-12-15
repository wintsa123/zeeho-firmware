// 功能：功能未能确认；可见对 shared_ptr、mmi::utils::Looper::registerHandler 的调用。
// rea decompile_all
// name: mmi::cp::CpManagerService::start
// address: 0x1f2850
// body: available
// range: 0x1f2850-0x1f2c7b inclusive
// range: 0x1f2d5c-0x1f2d6b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7466b6348aef2868ee0e61dbf591b0f43c2113b0fc85d573fcc788828194e874
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::cp::CpManagerService::start() */

undefined4 __thiscall mmi::cp::CpManagerService::start(CpManagerService *this)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined8 uVar5;
  int *piVar6;
  ostream *poVar7;
  long *plVar8;
  vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>> *this_00;
  long lVar9;
  Message *pMVar10;
  undefined8 local_2b0;
  undefined8 local_2a8;
  lock_guard<std::mutex> alStack_2a0 [8];
  undefined8 local_298;
  undefined8 local_290;
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_288 [16];
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_278 [16];
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_268 [16];
  __shared_ptr_access<std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_258 [16];
  stringstream asStack_248 [16];
  ostream aoStack_238 [376];
  shared_ptr<mmi::utils::Handler> asStack_c0 [16];
  string asStack_b0 [32];
  shared_ptr<mmi::utils::Handler> asStack_90 [16];
  string asStack_80 [32];
  allocator aaStack_60 [8];
  shared_ptr<std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>> asStack_58 [16];
  shared_ptr<mmi::utils::Handler> asStack_48 [16];
  shared_ptr<mmi::utils::Handler> asStack_38 [20];
  int local_24;
  undefined4 *local_20;
  unordered_map<cfcp_adv_channel_t,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>,std::hash<cfcp_adv_channel_t>,std::equal_to<cfcp_adv_channel_t>,std::allocator<std::pair<cfcp_adv_channel_t_const,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>>>>
  *local_18;
  vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>> *local_10;
  undefined4 local_4;
  
  local_4 = 0;
  uVar5 = std::__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                      *)(this + 0x20));
  std::shared_ptr<mmi::utils::Handler>::shared_ptr(asStack_c0,this + 0x30);
                    /* try { // try from 001f2894 to 001f2897 has its CatchHandler @ 001f2c7c */
  uVar3 = mmi::utils::Looper::registerHandler(uVar5,asStack_c0);
  *(undefined4 *)(this + 0x40) = uVar3;
  std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_c0);
  bVar2 = (bool)std::__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                              *)(this + 0x20));
  mmi::utils::Looper::start(bVar2,0);
  uVar3 = std::operator|(0x10,8);
  std::__cxx11::stringstream::stringstream(asStack_248,uVar3);
  local_10 = (vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>> *)(this + 0x58);
  local_290 = std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>::begin(local_10);
  local_298 = std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>::end(local_10);
  while (bVar2 = __gnu_cxx::operator!=
                           ((__normal_iterator *)&local_290,(__normal_iterator *)&local_298),
        puVar1 = PTR_s_CpService_0027f3c0, bVar2) {
    piVar6 = (int *)__gnu_cxx::
                    __normal_iterator<cfcp_adv_channel_t*,std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>>
                    ::operator*((__normal_iterator<cfcp_adv_channel_t*,std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>>
                                 *)&local_290);
    local_24 = *piVar6;
                    /* try { // try from 001f2934 to 001f2977 has its CatchHandler @ 001f2d48 */
    poVar7 = (ostream *)std::ostream::operator<<(aoStack_238,local_24);
    std::operator<<(poVar7," ");
    __gnu_cxx::
    __normal_iterator<cfcp_adv_channel_t*,std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>>
    ::operator++((__normal_iterator<cfcp_adv_channel_t*,std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>>
                  *)&local_290);
  }
  std::__cxx11::stringstream::str();
  uVar5 = std::__cxx11::string::c_str(asStack_b0);
                    /* try { // try from 001f29a0 to 001f29a3 has its CatchHandler @ 001f2c90 */
  _mmi_vlog(6,puVar1,0x142,"start() enabledChannels=%s",uVar5);
  std::__cxx11::string::~string(asStack_b0);
                    /* try { // try from 001f29b4 to 001f29b7 has its CatchHandler @ 001f2d48 */
  std::make_shared<std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>>();
                    /* try { // try from 001f29c4 to 001f29c7 has its CatchHandler @ 001f2d38 */
  std::lock_guard<std::mutex>::lock_guard(alStack_2a0,(mutex *)(this + 0xc0));
  local_18 = (unordered_map<cfcp_adv_channel_t,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>,std::hash<cfcp_adv_channel_t>,std::equal_to<cfcp_adv_channel_t>,std::allocator<std::pair<cfcp_adv_channel_t_const,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>>>>
              *)(this + 0x88);
  local_2a8 = std::
              unordered_map<cfcp_adv_channel_t,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>,std::hash<cfcp_adv_channel_t>,std::equal_to<cfcp_adv_channel_t>,std::allocator<std::pair<cfcp_adv_channel_t_const,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>>>>
              ::begin(local_18);
  local_2b0 = std::
              unordered_map<cfcp_adv_channel_t,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>,std::hash<cfcp_adv_channel_t>,std::equal_to<cfcp_adv_channel_t>,std::allocator<std::pair<cfcp_adv_channel_t_const,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>>>>
              ::end();
  while (bVar2 = std::__detail::operator!=
                           ((_Node_iterator_base *)&local_2a8,(_Node_iterator_base *)&local_2b0),
        bVar2) {
    local_20 = (undefined4 *)
               std::__detail::
               _Node_iterator<std::pair<cfcp_adv_channel_t_const,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>>,false,false>
               ::operator*((_Node_iterator<std::pair<cfcp_adv_channel_t_const,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>>,false,false>
                            *)&local_2a8);
    bVar2 = std::operator==((shared_ptr *)(local_20 + 2),(_func_decltype_nullptr *)0x0);
    if (bVar2) {
                    /* try { // try from 001f2a5c to 001f2aa3 has its CatchHandler @ 001f2ca0 */
      _mmi_vlog(3,PTR_s_CpService_0027f3c0,0x14c,"Channel handler is null for channel: %d",*local_20
               );
    }
    else {
      plVar8 = (long *)std::
                       __shared_ptr_access<mmi::cp::AbsCpChannelHandler,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->((__shared_ptr_access<mmi::cp::AbsCpChannelHandler,(__gnu_cxx::_Lock_policy)2,false,false>
                                     *)(local_20 + 2));
      (**(code **)(*plVar8 + 0x10))(plVar8);
      this_00 = (vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>> *)
                std::
                __shared_ptr_access<std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->(a_Stack_258);
      std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>::push_back
                (this_00,(cfcp_adv_channel_t *)local_20);
    }
    std::__detail::
    _Node_iterator<std::pair<cfcp_adv_channel_t_const,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>>,false,false>
    ::operator++((_Node_iterator<std::pair<cfcp_adv_channel_t_const,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>>,false,false>
                  *)&local_2a8);
  }
  std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>::clear
            ((vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>> *)(this + 0x70));
  std::lock_guard<std::mutex>::~lock_guard(alStack_2a0);
                    /* try { // try from 001f2acc to 001f2acf has its CatchHandler @ 001f2d38 */
  std::make_shared<mmi::utils::Message>();
  uVar4 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_268);
                    /* try { // try from 001f2adc to 001f2adf has its CatchHandler @ 001f2d28 */
  mmi::utils::Message::setWhat(uVar4);
  uVar5 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_268);
  std::shared_ptr<mmi::utils::Handler>::shared_ptr(asStack_90,this + 0x30);
                    /* try { // try from 001f2b08 to 001f2b0b has its CatchHandler @ 001f2cb0 */
  mmi::utils::Message::setTarget(uVar5,asStack_90);
  std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_90);
  lVar9 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_268);
                    /* try { // try from 001f2b20 to 001f2b2f has its CatchHandler @ 001f2d28 */
  mmi::utils::Message::post(lVar9);
  std::make_shared<mmi::utils::Message>();
  uVar4 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_278);
                    /* try { // try from 001f2b3c to 001f2b3f has its CatchHandler @ 001f2d18 */
  mmi::utils::Message::setWhat(uVar4);
  pMVar10 = (Message *)
            std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_278);
  std::allocator<char>::allocator();
                    /* try { // try from 001f2b64 to 001f2b67 has its CatchHandler @ 001f2cd8 */
  std::__cxx11::string::string(asStack_80,"channels",aaStack_60);
  std::shared_ptr<std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>>::shared_ptr
            (asStack_58,a_Stack_258);
                    /* try { // try from 001f2b88 to 001f2b8b has its CatchHandler @ 001f2cc0 */
  utils::Message::setObject<std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>>
            (pMVar10,asStack_80,asStack_58);
  std::shared_ptr<std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>>::~shared_ptr
            (asStack_58);
  std::__cxx11::string::~string(asStack_80);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_60);
  uVar5 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_278);
  std::shared_ptr<mmi::utils::Handler>::shared_ptr(asStack_48,this + 0x30);
                    /* try { // try from 001f2bcc to 001f2bcf has its CatchHandler @ 001f2ce8 */
  mmi::utils::Message::setTarget(uVar5,asStack_48);
  std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_48);
  lVar9 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_278);
                    /* try { // try from 001f2be4 to 001f2bf3 has its CatchHandler @ 001f2d18 */
  mmi::utils::Message::post(lVar9);
  std::make_shared<mmi::utils::Message>();
  uVar4 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_288);
                    /* try { // try from 001f2c00 to 001f2c03 has its CatchHandler @ 001f2d08 */
  mmi::utils::Message::setWhat(uVar4);
  uVar5 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_288);
  std::shared_ptr<mmi::utils::Handler>::shared_ptr(asStack_38,this + 0x30);
                    /* try { // try from 001f2c2c to 001f2c2f has its CatchHandler @ 001f2cf8 */
  mmi::utils::Message::setTarget(uVar5,asStack_38);
  std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_38);
  lVar9 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_288);
                    /* try { // try from 001f2c44 to 001f2c47 has its CatchHandler @ 001f2d08 */
  mmi::utils::Message::post(lVar9);
  uVar3 = local_4;
  std::shared_ptr<mmi::utils::Message>::~shared_ptr((shared_ptr<mmi::utils::Message> *)a_Stack_288);
  std::shared_ptr<mmi::utils::Message>::~shared_ptr((shared_ptr<mmi::utils::Message> *)a_Stack_278);
  std::shared_ptr<mmi::utils::Message>::~shared_ptr((shared_ptr<mmi::utils::Message> *)a_Stack_268);
  std::shared_ptr<std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>>::~shared_ptr
            ((shared_ptr<std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>> *)
             a_Stack_258);
  std::__cxx11::stringstream::~stringstream(asStack_248);
  return uVar3;
}

