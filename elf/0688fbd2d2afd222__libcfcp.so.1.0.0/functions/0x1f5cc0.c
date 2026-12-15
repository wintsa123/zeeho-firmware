// 功能：CpManagerService：更新 ChannelConnectionStatus。
// rea decompile_all
// name: mmi::cp::CpManagerService::updateChannelConnectionStatus
// address: 0x1f5cc0
// body: available
// range: 0x1f5cc0-0x1f5f3f inclusive
// range: 0x1f5f9c-0x1f5fab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7466b6348aef2868ee0e61dbf591b0f43c2113b0fc85d573fcc788828194e874
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::cp::CpManagerService::updateChannelConnectionStatus(cfcp_adv_channel_t, bool) */

void __thiscall
mmi::cp::CpManagerService::updateChannelConnectionStatus
          (CpManagerService *this,undefined4 param_2,char param_3)

{
  bool bVar1;
  uint uVar2;
  long lVar3;
  char *pcVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>> *this_00;
  Message *pMVar7;
  undefined4 local_9c;
  CpManagerService *local_98;
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_90 [16];
  __shared_ptr_access<std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_80 [16];
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  string asStack_50 [32];
  allocator aaStack_30 [8];
  shared_ptr<std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>> asStack_28 [16];
  shared_ptr<mmi::utils::Handler> asStack_18 [22];
  char local_2;
  char local_1;
  
  local_9c = param_2;
  local_98 = this;
  local_68 = std::
             unordered_map<cfcp_adv_channel_t,bool,std::hash<cfcp_adv_channel_t>,std::equal_to<cfcp_adv_channel_t>,std::allocator<std::pair<cfcp_adv_channel_t_const,bool>>>
             ::find((unordered_map<cfcp_adv_channel_t,bool,std::hash<cfcp_adv_channel_t>,std::equal_to<cfcp_adv_channel_t>,std::allocator<std::pair<cfcp_adv_channel_t_const,bool>>>
                     *)(this + 0x200),(cfcp_adv_channel_t *)&local_9c);
  local_2 = '\0';
  local_1 = '\x01';
  local_60 = std::
             unordered_map<cfcp_adv_channel_t,bool,std::hash<cfcp_adv_channel_t>,std::equal_to<cfcp_adv_channel_t>,std::allocator<std::pair<cfcp_adv_channel_t_const,bool>>>
             ::end();
  bVar1 = std::__detail::operator!=
                    ((_Node_iterator_base *)&local_68,(_Node_iterator_base *)&local_60);
  if (bVar1) {
    lVar3 = std::__detail::_Node_iterator<std::pair<cfcp_adv_channel_t_const,bool>,false,false>::
            operator->((_Node_iterator<std::pair<cfcp_adv_channel_t_const,bool>,false,false> *)
                       &local_68);
    local_2 = *(char *)(lVar3 + 4);
    local_1 = local_2 != param_3;
  }
  if (local_1 != '\0') {
    if (param_3 == '\0') {
      pcVar4 = "disconnected";
    }
    else {
      pcVar4 = "connected";
    }
    _mmi_vlog(6,PTR_s_CpService_0027f3c0,0x3b3,"Channel %d status changed: %s",local_9c,pcVar4);
    pcVar4 = (char *)std::
                     unordered_map<cfcp_adv_channel_t,bool,std::hash<cfcp_adv_channel_t>,std::equal_to<cfcp_adv_channel_t>,std::allocator<std::pair<cfcp_adv_channel_t_const,bool>>>
                     ::operator[]((unordered_map<cfcp_adv_channel_t,bool,std::hash<cfcp_adv_channel_t>,std::equal_to<cfcp_adv_channel_t>,std::allocator<std::pair<cfcp_adv_channel_t_const,bool>>>
                                   *)(local_98 + 0x200),(cfcp_adv_channel_t *)&local_9c);
    *pcVar4 = param_3;
    if (param_3 != '\0') {
      uVar5 = std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>::begin
                        ((vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>> *)
                         (local_98 + 0x70));
      uVar6 = std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>::end
                        ((vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>> *)
                         (local_98 + 0x70));
      local_70 = std::
                 find<__gnu_cxx::__normal_iterator<cfcp_adv_channel_t*,std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>>,cfcp_adv_channel_t>
                           (uVar5,uVar6,&local_9c);
      local_58 = std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>::end
                           ((vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>> *)
                            (local_98 + 0x70));
      bVar1 = __gnu_cxx::operator==((__normal_iterator *)&local_70,(__normal_iterator *)&local_58);
      if (bVar1) {
        std::make_shared<std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>>();
        this_00 = (vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>> *)
                  std::
                  __shared_ptr_access<std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->(a_Stack_80);
                    /* try { // try from 001f5e50 to 001f5e5f has its CatchHandler @ 001f5f88 */
        std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>::push_back
                  (this_00,(cfcp_adv_channel_t *)&local_9c);
        std::make_shared<mmi::utils::Message>();
        uVar2 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->(a_Stack_90);
                    /* try { // try from 001f5e6c to 001f5e6f has its CatchHandler @ 001f5f78 */
        mmi::utils::Message::setWhat(uVar2);
        pMVar7 = (Message *)
                 std::
                 __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
                 operator->(a_Stack_90);
        std::allocator<char>::allocator();
                    /* try { // try from 001f5e94 to 001f5e97 has its CatchHandler @ 001f5f58 */
        std::__cxx11::string::string(asStack_50,"channels",aaStack_30);
        std::shared_ptr<std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>>::
        shared_ptr(asStack_28,a_Stack_80);
                    /* try { // try from 001f5eb8 to 001f5ebb has its CatchHandler @ 001f5f40 */
        utils::Message::
        setObject<std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>>
                  (pMVar7,asStack_50,asStack_28);
        std::shared_ptr<std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>>::
        ~shared_ptr(asStack_28);
        std::__cxx11::string::~string(asStack_50);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
        uVar5 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->(a_Stack_90);
        std::shared_ptr<mmi::utils::Handler>::shared_ptr(asStack_18,local_98 + 0x30);
                    /* try { // try from 001f5efc to 001f5eff has its CatchHandler @ 001f5f68 */
        mmi::utils::Message::setTarget(uVar5,asStack_18);
        std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_18);
        lVar3 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->(a_Stack_90);
                    /* try { // try from 001f5f14 to 001f5f17 has its CatchHandler @ 001f5f78 */
        mmi::utils::Message::post(lVar3);
        std::shared_ptr<mmi::utils::Message>::~shared_ptr
                  ((shared_ptr<mmi::utils::Message> *)a_Stack_90);
        std::shared_ptr<std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>>::
        ~shared_ptr((shared_ptr<std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>>
                     *)a_Stack_80);
      }
    }
    notifyChannelStatusChange(local_98,local_9c,param_3);
  }
  return;
}

