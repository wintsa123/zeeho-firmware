// 功能：CpManagerService：处理 ChannelProperty 事件。
// rea decompile_all
// name: mmi::cp::CpManagerService::onChannelProperty
// address: 0x1f51a0
// body: available
// range: 0x1f51a0-0x1f59df inclusive
// range: 0x1f5a90-0x1f5aa3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7466b6348aef2868ee0e61dbf591b0f43c2113b0fc85d573fcc788828194e874
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::cp::CpManagerService::onChannelProperty(cfcp_adv_channel_t, unsigned int,
   std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >) */

void __thiscall
mmi::cp::CpManagerService::onChannelProperty
          (CpManagerService *this,int param_2,uint param_3,
          __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
          *param_4)

{
  int *__dest;
  undefined4 uVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  undefined8 *puVar5;
  shared_ptr *psVar6;
  pair<cfcp_adv_channel_t,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
  *this_00;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long *plVar11;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar12;
  void *__src;
  code *pcVar13;
  undefined4 unaff_w21;
  uint local_1c0;
  int local_1bc;
  CpManagerService *local_1b8;
  undefined8 local_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined8 local_180;
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_178 [16];
  undefined8 local_168;
  shared_ptr<mmi::cp::AbsCpChannelHandler> asStack_160 [16];
  undefined8 local_150;
  shared_ptr<mmi::cp::AbsCpChannelHandler> asStack_148 [16];
  lock_guard<std::mutex> alStack_138 [8];
  vector<std::pair<std::__cxx11::string,unsigned_int>,std::allocator<std::pair<std::__cxx11::string,unsigned_int>>>
  avStack_130 [28];
  uint local_114;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_110 [16];
  undefined8 local_100;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_f8 [16];
  pair apStack_e8 [24];
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  pair apStack_a8 [40];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_80 [16];
  undefined8 local_70;
  ulong local_68;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_60 [16];
  undefined8 local_50;
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *local_48;
  int *local_40;
  size_t local_38;
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *local_30;
  long local_28;
  vector<std::pair<std::__cxx11::string,unsigned_int>,std::allocator<std::pair<std::__cxx11::string,unsigned_int>>>
  *local_20;
  string *local_18;
  vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>> *local_10;
  byte local_1;
  
  local_1c0 = param_3;
  local_1bc = param_2;
  local_1b8 = this;
  if (param_3 != 0x7fffffff) {
    if (param_3 == 0xa1417310) {
      _mmi_vlog(6,PTR_s_CpService_0027f3c0,0x32f,"Received BOOT_DONE_RESULT from channel: %d",
                param_2);
      updateChannelConnectionStatus(local_1b8,local_1bc,1);
      uVar9 = std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>::begin
                        ((vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>> *)
                         (local_1b8 + 0x70));
      uVar10 = std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>::end
                         ((vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>> *)
                          (local_1b8 + 0x70));
      local_150 = std::
                  find<__gnu_cxx::__normal_iterator<cfcp_adv_channel_t*,std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>>,cfcp_adv_channel_t>
                            (uVar9,uVar10,&local_1bc);
      local_100 = std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>::end
                            ((vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>> *)
                             (local_1b8 + 0x70));
      bVar3 = __gnu_cxx::operator==((__normal_iterator *)&local_150,(__normal_iterator *)&local_100)
      ;
      if (bVar3) {
        std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>::push_back
                  ((vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>> *)
                   (local_1b8 + 0x70),(cfcp_adv_channel_t *)&local_1bc);
        _mmi_vlog(6,PTR_s_CpService_0027f3c0,0x336,"Channel %d added to BootDoneChannels",local_1bc)
        ;
      }
      psVar6 = (shared_ptr *)
               std::
               unordered_map<cfcp_adv_channel_t,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>,std::hash<cfcp_adv_channel_t>,std::equal_to<cfcp_adv_channel_t>,std::allocator<std::pair<cfcp_adv_channel_t_const,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>>>>
               ::operator[]((unordered_map<cfcp_adv_channel_t,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>,std::hash<cfcp_adv_channel_t>,std::equal_to<cfcp_adv_channel_t>,std::allocator<std::pair<cfcp_adv_channel_t_const,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>>>>
                             *)(local_1b8 + 0x88),(cfcp_adv_channel_t *)&local_1bc);
      std::shared_ptr<mmi::cp::AbsCpChannelHandler>::shared_ptr(asStack_160,psVar6);
      bVar3 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)asStack_160);
      if (bVar3) {
        uVar9 = std::
                __shared_ptr_access<mmi::cp::AbsCpChannelHandler,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->((__shared_ptr_access<mmi::cp::AbsCpChannelHandler,(__gnu_cxx::_Lock_policy)2,false,false>
                              *)asStack_160);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                  ((_func_decltype_nullptr *)asStack_f8);
                    /* try { // try from 001f54a8 to 001f54ab has its CatchHandler @ 001f5a0c */
        AbsCpChannelHandler::setProperty(uVar9,0x21417311,asStack_f8,0);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                  (asStack_f8);
      }
      std::shared_ptr<mmi::cp::AbsCpChannelHandler>::~shared_ptr(asStack_160);
      return;
    }
    if (param_3 == 0x21417310) {
      updateChannelConnectionStatus(this,param_2,1);
      std::lock_guard<std::mutex>::lock_guard(alStack_138,(mutex *)(local_1b8 + 0xc0));
                    /* try { // try from 001f52f4 to 001f52f7 has its CatchHandler @ 001f59f8 */
      psVar6 = (shared_ptr *)
               std::
               unordered_map<cfcp_adv_channel_t,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>,std::hash<cfcp_adv_channel_t>,std::equal_to<cfcp_adv_channel_t>,std::allocator<std::pair<cfcp_adv_channel_t_const,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>>>>
               ::operator[]((unordered_map<cfcp_adv_channel_t,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>,std::hash<cfcp_adv_channel_t>,std::equal_to<cfcp_adv_channel_t>,std::allocator<std::pair<cfcp_adv_channel_t_const,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>>>>
                             *)(local_1b8 + 0x88),(cfcp_adv_channel_t *)&local_1bc);
      std::shared_ptr<mmi::cp::AbsCpChannelHandler>::shared_ptr(asStack_148,psVar6);
      bVar3 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)asStack_148);
      if (bVar3) {
        uVar9 = std::
                __shared_ptr_access<mmi::cp::AbsCpChannelHandler,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->((__shared_ptr_access<mmi::cp::AbsCpChannelHandler,(__gnu_cxx::_Lock_policy)2,false,false>
                              *)asStack_148);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                  ((_func_decltype_nullptr *)asStack_110);
                    /* try { // try from 001f5348 to 001f534b has its CatchHandler @ 001f59e0 */
        AbsCpChannelHandler::setProperty(uVar9,0xa1417310,asStack_110,0);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                  (asStack_110);
      }
      std::shared_ptr<mmi::cp::AbsCpChannelHandler>::~shared_ptr(asStack_148);
      std::lock_guard<std::mutex>::~lock_guard(alStack_138);
      return;
    }
    _mmi_vlog(7,PTR_s_CpService_0027f3c0,0x342," onChannelProperty 0x%x ",param_3);
    cVar2 = canPidCached(local_1c0);
    if (cVar2 != '\0') {
      std::
      make_pair<cfcp_adv_channel_t&,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>&>
                ((cfcp_adv_channel_t *)&local_1bc,param_4);
                    /* try { // try from 001f5524 to 001f5527 has its CatchHandler @ 001f5a28 */
      this_00 = (pair<cfcp_adv_channel_t,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                 *)std::
                   unordered_map<unsigned_int,std::pair<cfcp_adv_channel_t,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::pair<cfcp_adv_channel_t,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>>>>>
                   ::operator[]((unordered_map<unsigned_int,std::pair<cfcp_adv_channel_t,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::pair<cfcp_adv_channel_t,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>>>>>
                                 *)(local_1b8 + 0x160),&local_1c0);
      std::
      pair<cfcp_adv_channel_t,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
      ::operator=(this_00,apStack_e8);
      std::
      pair<cfcp_adv_channel_t,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
      ::~pair((pair<cfcp_adv_channel_t,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
               *)apStack_e8);
    }
    local_114 = local_1c0;
    if ((int)local_1c0 < 0) {
      local_114 = local_1c0 + 0x80000000;
    }
    local_1 = 0;
    std::
    vector<std::pair<std::__cxx11::string,unsigned_int>,std::allocator<std::pair<std::__cxx11::string,unsigned_int>>>
    ::vector(avStack_130);
                    /* try { // try from 001f5580 to 001f569b has its CatchHandler @ 001f5a7c */
    local_180 = std::
                unordered_map<unsigned_int,std::vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>>>>>
                ::find((unordered_map<unsigned_int,std::vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>>>>>
                        *)(local_1b8 + 0x128),&local_114);
    local_d0 = std::
               unordered_map<unsigned_int,std::vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>>>>>
               ::end();
    bVar3 = std::__detail::operator!=
                      ((_Node_iterator_base *)&local_180,(_Node_iterator_base *)&local_d0);
    if (bVar3) {
      lVar7 = std::__detail::
              _Node_iterator<std::pair<unsigned_int_const,std::vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>>>,false,false>
              ::operator->((_Node_iterator<std::pair<unsigned_int_const,std::vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>>>,false,false>
                            *)&local_180);
      lVar8 = std::__detail::
              _Node_iterator<std::pair<unsigned_int_const,std::vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>>>,false,false>
              ::operator->((_Node_iterator<std::pair<unsigned_int_const,std::vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>>>,false,false>
                            *)&local_180);
      uVar9 = std::vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>>::begin
                        ((vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>> *)
                         (lVar8 + 8));
      lVar8 = std::__detail::
              _Node_iterator<std::pair<unsigned_int_const,std::vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>>>,false,false>
              ::operator->((_Node_iterator<std::pair<unsigned_int_const,std::vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>>>,false,false>
                            *)&local_180);
      uVar10 = std::vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>>::end
                         ((vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>> *)
                          (lVar8 + 8));
      local_c0 = FUN_001f6d78(uVar9,uVar10,unaff_w21);
      __gnu_cxx::
      __normal_iterator<mmi::cp::CpWaitItem_const*,std::vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>>>
      ::__normal_iterator<mmi::cp::CpWaitItem*>
                ((__normal_iterator<mmi::cp::CpWaitItem_const*,std::vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>>>
                  *)&local_c8,(__normal_iterator *)&local_c0);
      lVar8 = std::__detail::
              _Node_iterator<std::pair<unsigned_int_const,std::vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>>>,false,false>
              ::operator->((_Node_iterator<std::pair<unsigned_int_const,std::vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>>>,false,false>
                            *)&local_180);
      local_b0 = std::vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>>::end
                           ((vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>> *)
                            (lVar8 + 8));
      __gnu_cxx::
      __normal_iterator<mmi::cp::CpWaitItem_const*,std::vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>>>
      ::__normal_iterator<mmi::cp::CpWaitItem*>
                ((__normal_iterator<mmi::cp::CpWaitItem_const*,std::vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>>>
                  *)&local_b8,(__normal_iterator *)&local_b0);
      std::vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>>::erase
                ((vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>> *)(lVar7 + 8),
                 local_c8,local_b8);
      lVar7 = std::__detail::
              _Node_iterator<std::pair<unsigned_int_const,std::vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>>>,false,false>
              ::operator->((_Node_iterator<std::pair<unsigned_int_const,std::vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>>>,false,false>
                            *)&local_180);
      local_10 = (vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>> *)(lVar7 + 8);
      local_188 = std::vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>>::begin
                            (local_10);
      local_190 = std::vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>>::end
                            (local_10);
      while (bVar3 = __gnu_cxx::operator!=
                               ((__normal_iterator *)&local_188,(__normal_iterator *)&local_190),
            bVar3) {
        local_18 = (string *)
                   __gnu_cxx::
                   __normal_iterator<mmi::cp::CpWaitItem*,std::vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>>>
                   ::operator*((__normal_iterator<mmi::cp::CpWaitItem*,std::vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>>>
                                *)&local_188);
        std::make_pair<std::__cxx11::string&,unsigned_int&>(local_18,(uint *)(local_18 + 0x20));
                    /* try { // try from 001f56a4 to 001f56a7 has its CatchHandler @ 001f5a3c */
        std::
        vector<std::pair<std::__cxx11::string,unsigned_int>,std::allocator<std::pair<std::__cxx11::string,unsigned_int>>>
        ::emplace_back<std::pair<std::__cxx11::string,unsigned_int>>(avStack_130,apStack_a8);
        std::pair<std::__cxx11::string,unsigned_int>::~pair
                  ((pair<std::__cxx11::string,unsigned_int> *)apStack_a8);
        __gnu_cxx::
        __normal_iterator<mmi::cp::CpWaitItem*,std::vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>>>
        ::operator++((__normal_iterator<mmi::cp::CpWaitItem*,std::vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>>>
                      *)&local_188);
      }
      local_1 = std::
                vector<std::pair<std::__cxx11::string,unsigned_int>,std::allocator<std::pair<std::__cxx11::string,unsigned_int>>>
                ::empty(avStack_130);
      local_1 = local_1 ^ 1;
      lVar7 = std::__detail::
              _Node_iterator<std::pair<unsigned_int_const,std::vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>>>,false,false>
              ::operator->((_Node_iterator<std::pair<unsigned_int_const,std::vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>>>,false,false>
                            *)&local_180);
      cVar2 = std::vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>>::empty
                        ((vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>> *)
                         (lVar7 + 8));
      if (cVar2 != '\0') {
                    /* try { // try from 001f56f8 to 001f56fb has its CatchHandler @ 001f5a7c */
        std::
        unordered_map<unsigned_int,std::vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>>>>>
        ::erase((unordered_map<unsigned_int,std::vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>>>>>
                 *)(local_1b8 + 0x128),local_180);
      }
    }
    if (local_1 != 0) {
      local_20 = avStack_130;
      local_198 = std::
                  vector<std::pair<std::__cxx11::string,unsigned_int>,std::allocator<std::pair<std::__cxx11::string,unsigned_int>>>
                  ::begin(local_20);
      local_1a0 = std::
                  vector<std::pair<std::__cxx11::string,unsigned_int>,std::allocator<std::pair<std::__cxx11::string,unsigned_int>>>
                  ::end(local_20);
      while (bVar3 = __gnu_cxx::operator!=
                               ((__normal_iterator *)&local_198,(__normal_iterator *)&local_1a0),
            bVar3) {
        local_28 = __gnu_cxx::
                   __normal_iterator<std::pair<std::__cxx11::string,unsigned_int>*,std::vector<std::pair<std::__cxx11::string,unsigned_int>,std::allocator<std::pair<std::__cxx11::string,unsigned_int>>>>
                   ::operator*((__normal_iterator<std::pair<std::__cxx11::string,unsigned_int>*,std::vector<std::pair<std::__cxx11::string,unsigned_int>,std::allocator<std::pair<std::__cxx11::string,unsigned_int>>>>
                                *)&local_198);
        plVar11 = (long *)std::
                          __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                          ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                        *)(local_1b8 + 0x10));
        lVar7 = local_28;
        pcVar13 = *(code **)(*plVar11 + 0x38);
        uVar1 = *(undefined4 *)(local_28 + 0x20);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                  (asStack_80,param_4);
                    /* try { // try from 001f5798 to 001f579b has its CatchHandler @ 001f5a4c */
        (*pcVar13)(plVar11,lVar7,uVar1,0,asStack_80);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                  (asStack_80);
        __gnu_cxx::
        __normal_iterator<std::pair<std::__cxx11::string,unsigned_int>*,std::vector<std::pair<std::__cxx11::string,unsigned_int>,std::allocator<std::pair<std::__cxx11::string,unsigned_int>>>>
        ::operator++((__normal_iterator<std::pair<std::__cxx11::string,unsigned_int>*,std::vector<std::pair<std::__cxx11::string,unsigned_int>,std::allocator<std::pair<std::__cxx11::string,unsigned_int>>>>
                      *)&local_198);
      }
    }
                    /* try { // try from 001f57bc to 001f5897 has its CatchHandler @ 001f5a7c */
    local_168 = std::
                unordered_map<unsigned_int,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>>
                ::find((unordered_map<unsigned_int,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>>
                        *)(local_1b8 + 0xf0),&local_1c0);
    local_70 = std::
               unordered_map<unsigned_int,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>>
               ::end();
    bVar3 = std::__detail::operator==
                      ((_Node_iterator_base *)&local_168,(_Node_iterator_base *)&local_70);
    if (bVar3) {
      _mmi_vlog(7,PTR_s_CpService_0027f3c0,0x379," no listeners 0x%x ",local_1c0);
    }
    else {
      lVar7 = std::__detail::
              _Node_iterator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,false,false>
              ::operator->((_Node_iterator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,false,false>
                            *)&local_168);
      local_30 = (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(lVar7 + 8);
      cVar2 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::empty
                        (local_30);
      if (cVar2 == '\0') {
        bVar3 = std::operator!=(param_4,(_func_decltype_nullptr *)0x0);
        if (bVar3) {
          pvVar12 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                    std::
                    __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->(param_4);
          local_38 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar12);
        }
        else {
          local_38 = 0;
        }
        local_68 = local_38 + 0xc;
        std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long>
                  (&local_68);
        pvVar12 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                  std::
                  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->(a_Stack_178);
        local_40 = (int *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar12);
        local_40[1] = local_1c0;
        *local_40 = local_1bc;
        local_40[2] = (int)local_38;
        if (local_38 != 0) {
          __dest = local_40 + 3;
          pvVar12 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                    std::
                    __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->(param_4);
          __src = (void *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar12);
          memcpy(__dest,__src,local_38);
        }
        local_48 = local_30;
        local_1a8 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::begin
                              (local_30);
        local_1b0 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::end
                              (local_48);
        while (bVar3 = __gnu_cxx::operator!=
                                 ((__normal_iterator *)&local_1a8,(__normal_iterator *)&local_1b0),
              bVar3) {
          local_50 = __gnu_cxx::
                     __normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                     ::operator*((__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                                  *)&local_1a8);
                    /* try { // try from 001f596c to 001f596f has its CatchHandler @ 001f5a6c */
          _mmi_vlog(7,PTR_s_CpService_0027f3c0,0x38d," notifyClient 0x%x ",local_1c0);
          plVar11 = (long *)std::
                            __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                            ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                          *)(local_1b8 + 0x10));
          pcVar13 = *(code **)(*plVar11 + 0x28);
          std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                    (asStack_60,a_Stack_178);
                    /* try { // try from 001f59ac to 001f59af has its CatchHandler @ 001f5a5c */
          (*pcVar13)(plVar11,local_50,3,asStack_60);
          std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                    (asStack_60);
          __gnu_cxx::
          __normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
          ::operator++((__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                        *)&local_1a8);
        }
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                  ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
                   a_Stack_178);
      }
    }
    std::
    vector<std::pair<std::__cxx11::string,unsigned_int>,std::allocator<std::pair<std::__cxx11::string,unsigned_int>>>
    ::~vector(avStack_130);
    return;
  }
  iVar4 = std::atomic::operator_cast_to_EmergencyMode((atomic *)(this + 0x198));
  if (iVar4 != 0) {
    std::atomic::operator_cast_to_EmergencyMode((atomic *)(local_1b8 + 0x198));
    iVar4 = emergencyModeToChannel();
    if (iVar4 == local_1bc) {
      bVar3 = true;
      goto LAB_001f5238;
    }
  }
  bVar3 = false;
LAB_001f5238:
  if (bVar3) {
    _mmi_vlog(7,PTR_s_CpService_0027f3c0,0x31b,"Ignoring heartbeat from blocked channel: %d",
              local_1bc);
  }
  else {
    _mmi_vlog(7,PTR_s_CpService_0027f3c0,0x31e,"Received heartbeat from channel: %d",local_1bc);
    uVar9 = mmi::GetSystemUptimeMs();
    puVar5 = (undefined8 *)
             std::
             unordered_map<cfcp_adv_channel_t,unsigned_long,std::hash<cfcp_adv_channel_t>,std::equal_to<cfcp_adv_channel_t>,std::allocator<std::pair<cfcp_adv_channel_t_const,unsigned_long>>>
             ::operator[]((unordered_map<cfcp_adv_channel_t,unsigned_long,std::hash<cfcp_adv_channel_t>,std::equal_to<cfcp_adv_channel_t>,std::allocator<std::pair<cfcp_adv_channel_t_const,unsigned_long>>>
                           *)(local_1b8 + 0x1c0),(cfcp_adv_channel_t *)&local_1bc);
    *puVar5 = uVar9;
  }
  return;
}

