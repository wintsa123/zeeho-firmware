// 功能：CpManagerService：处理 RpcRequest 事件。
// rea decompile_all
// name: mmi::cp::CpManagerService::onRpcRequest
// address: 0x1f334c
// body: available
// range: 0x1f334c-0x1f4d37 inclusive
// range: 0x1f4f34-0x1f4f47 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7466b6348aef2868ee0e61dbf591b0f43c2113b0fc85d573fcc788828194e874
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::cp::CpManagerService::onRpcRequest(std::__cxx11::string const&, unsigned int, unsigned int,
   std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >,
   std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >, bool&) */

undefined4 __thiscall
mmi::cp::CpManagerService::onRpcRequest
          (CpManagerService *this,string *param_1,undefined4 param_2,uint param_3,
          __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
          *param_5,__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                   *param_6,undefined1 *param_7)

{
  undefined *puVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  string *psVar7;
  Message *pMVar8;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar9;
  ulong uVar10;
  uint *puVar11;
  long lVar12;
  vector<unsigned_int,std::allocator<unsigned_int>> *pvVar13;
  undefined8 uVar14;
  type *ptVar15;
  type *ptVar16;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar17;
  vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>> *this_00;
  undefined4 *puVar18;
  undefined8 uVar19;
  undefined4 unaff_w19;
  CpWaitItem aCStack_480 [32];
  undefined4 local_460;
  long local_458;
  undefined8 local_450;
  undefined8 local_448;
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_440 [16];
  __shared_ptr_access<std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_430 [16];
  undefined4 local_420;
  uint local_41c;
  vector<unsigned_int,std::allocator<unsigned_int>> avStack_418 [24];
  undefined8 local_400;
  uint local_3f4;
  vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>> avStack_3f0 [24];
  undefined8 local_3d8;
  shared_ptr<mmi::cp::AbsCpChannelHandler> asStack_3d0 [16];
  undefined8 local_3c0;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_3b8 [16];
  uint local_3a8;
  int local_3a4;
  shared_ptr<mmi::cp::AbsCpChannelHandler> asStack_3a0 [16];
  undefined8 local_390;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_388 [16];
  int local_378;
  int local_374;
  undefined8 local_370;
  undefined8 local_368;
  undefined8 local_360;
  undefined8 local_358;
  uint local_34c;
  __shared_ptr_access<std::vector<unsigned_int,std::allocator<unsigned_int>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_348 [16];
  undefined8 local_338;
  undefined8 local_330;
  undefined8 local_328;
  uint local_31c;
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_318 [16];
  __shared_ptr_access<std::vector<unsigned_int,std::allocator<unsigned_int>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_308 [16];
  undefined8 local_2f8;
  pair apStack_2f0 [32];
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> avStack_2d0 [24];
  undefined8 local_2b8;
  undefined8 local_2b0;
  string asStack_2a8 [32];
  allocator aaStack_288 [8];
  string asStack_280 [32];
  allocator aaStack_260 [8];
  shared_ptr<std::vector<unsigned_int,std::allocator<unsigned_int>>> asStack_258 [16];
  shared_ptr<mmi::utils::Handler> asStack_248 [16];
  undefined8 local_238;
  undefined8 local_230;
  undefined8 local_228;
  undefined8 local_220;
  undefined8 local_218;
  undefined8 local_210;
  undefined8 local_208;
  undefined8 local_200;
  undefined8 local_1f8;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_1f0 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_1e0 [16];
  undefined8 local_1d0;
  undefined8 local_1c8;
  undefined8 local_1c0;
  undefined8 local_1b8;
  undefined8 local_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  pair apStack_198 [32];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_178 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_168 [16];
  undefined8 local_158;
  function<bool(std::shared_ptr<mmi::utils::Message>)> afStack_150 [32];
  string asStack_130 [32];
  allocator aaStack_110 [8];
  shared_ptr<std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>> asStack_108 [16];
  shared_ptr<mmi::utils::Handler> asStack_f8 [16];
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *local_e8;
  uint *local_e0;
  vector<unsigned_int,std::allocator<unsigned_int>> *local_d8;
  uint local_cc;
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *local_c8;
  uint *local_c0;
  vector<unsigned_int,std::allocator<unsigned_int>> *local_b8;
  uint local_ac;
  ulong local_a8;
  int local_9c;
  int *local_98;
  ulong local_90;
  uint local_88;
  int local_84;
  int *local_80;
  uint local_78;
  undefined4 local_74;
  long local_70;
  undefined1 local_5d;
  undefined4 local_5c;
  long local_58;
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  *local_50;
  undefined4 local_44;
  undefined4 *local_40;
  cfcp_adv_channel_t *local_38;
  vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>> *local_30;
  uint local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 local_15;
  uint local_14;
  ulong local_10;
  ulong local_8;
  
  if (param_3 == 7) {
    pvVar9 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_6);
    std::vector<unsigned_char,std::allocator<unsigned_char>>::resize(pvVar9,4);
    local_420 = std::atomic<mmi::cp::EmergencyMode>::load(this + 0x198,5);
    pvVar9 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_6);
    puVar18 = (undefined4 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar9);
    *puVar18 = local_420;
    return 0;
  }
  if (7 < param_3) {
    if (param_3 == 0xb) {
      _mmi_vlog(6,PTR_s_CpService_0027f3c0,0x2b6,
                "Handling RPC_CMD_ID_SEND_BOOT_DONE request from client");
      std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>::clear
                ((vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>> *)(this + 0x70));
      std::make_shared<std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>>();
      local_30 = (vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>> *)(this + 0x58);
      local_448 = std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>::begin
                            (local_30);
      local_450 = std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>::end(local_30);
      while (bVar2 = __gnu_cxx::operator!=
                               ((__normal_iterator *)&local_448,(__normal_iterator *)&local_450),
            bVar2) {
        local_38 = (cfcp_adv_channel_t *)
                   __gnu_cxx::
                   __normal_iterator<cfcp_adv_channel_t*,std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>>
                   ::operator*((__normal_iterator<cfcp_adv_channel_t*,std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>>
                                *)&local_448);
        this_00 = (vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>> *)
                  std::
                  __shared_ptr_access<std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->(a_Stack_430);
                    /* try { // try from 001f499c to 001f499f has its CatchHandler @ 001f4f20 */
        std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>::push_back
                  (this_00,local_38);
        __gnu_cxx::
        __normal_iterator<cfcp_adv_channel_t*,std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>>
        ::operator++((__normal_iterator<cfcp_adv_channel_t*,std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>>
                      *)&local_448);
      }
      uVar19 = std::__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>::
               operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)(this + 0x20));
      std::function<bool(std::shared_ptr<mmi::utils::Message>)>::function
                ((_func_decltype_nullptr *)afStack_150);
                    /* try { // try from 001f49d8 to 001f49db has its CatchHandler @ 001f4ec8 */
      mmi::utils::Looper::removeMessages(uVar19,1,afStack_150);
      std::function<bool(std::shared_ptr<mmi::utils::Message>)>::~function(afStack_150);
                    /* try { // try from 001f49ec to 001f49ef has its CatchHandler @ 001f4f20 */
      std::make_shared<mmi::utils::Message>();
      uVar4 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
              operator->(a_Stack_440);
                    /* try { // try from 001f49fc to 001f49ff has its CatchHandler @ 001f4f10 */
      mmi::utils::Message::setWhat(uVar4);
      pMVar8 = (Message *)
               std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(a_Stack_440);
      std::allocator<char>::allocator();
                    /* try { // try from 001f4a24 to 001f4a27 has its CatchHandler @ 001f4ef0 */
      std::__cxx11::string::string(asStack_130,"channels",aaStack_110);
      std::shared_ptr<std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>>::
      shared_ptr(asStack_108,a_Stack_430);
                    /* try { // try from 001f4a48 to 001f4a4b has its CatchHandler @ 001f4ed8 */
      utils::Message::setObject<std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>>
                (pMVar8,asStack_130,asStack_108);
      std::shared_ptr<std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>>::
      ~shared_ptr(asStack_108);
      std::__cxx11::string::~string(asStack_130);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_110);
      uVar19 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(a_Stack_440);
      std::shared_ptr<mmi::utils::Handler>::shared_ptr(asStack_f8,this + 0x30);
                    /* try { // try from 001f4a8c to 001f4a8f has its CatchHandler @ 001f4f00 */
      mmi::utils::Message::setTarget(uVar19,asStack_f8);
      std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_f8);
      lVar12 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(a_Stack_440);
                    /* try { // try from 001f4aa4 to 001f4aa7 has its CatchHandler @ 001f4f10 */
      mmi::utils::Message::post(lVar12);
      std::shared_ptr<mmi::utils::Message>::~shared_ptr
                ((shared_ptr<mmi::utils::Message> *)a_Stack_440);
      std::shared_ptr<std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>>::
      ~shared_ptr((shared_ptr<std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>> *)
                  a_Stack_430);
      return 0;
    }
    if (0xb < param_3) {
      if (param_3 != 0xd) {
        if (0xc < param_3) {
          if (param_3 != 0xe) {
            return 0xffffffea;
          }
          bVar2 = std::operator==(param_5,(_func_decltype_nullptr *)0x0);
          if (!bVar2) {
            pvVar9 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                     std::
                     __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->(param_5);
            lVar12 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar9);
            if (lVar12 != 0) {
              bVar2 = false;
              goto LAB_001f4c98;
            }
          }
          bVar2 = true;
LAB_001f4c98:
          puVar1 = PTR_s_CpService_0027f3c0;
          if (!bVar2) {
            pvVar9 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                     std::
                     __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->(param_5);
            uVar19 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar9);
            local_15 = *(undefined1 *)uVar19;
            uVar6 = setSocWakeupState(this,(bool)local_15);
            return uVar6;
          }
          bVar2 = std::operator==(param_5,(_func_decltype_nullptr *)0x0);
          if (bVar2) {
            uVar19 = 0;
          }
          else {
            pvVar9 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                     std::
                     __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->(param_5);
            uVar19 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar9);
          }
          _mmi_vlog(3,puVar1,0x2e2,"Invalid data size for RPC_CMD_ID_SET_SOC_WAKEUP_STATE: %zu",
                    uVar19);
          return 0xffffffea;
        }
        bVar2 = std::operator==(param_5,(_func_decltype_nullptr *)0x0);
        if (!bVar2) {
          pvVar9 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                   std::
                   __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->(param_5);
          uVar10 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar9);
          if (3 < uVar10) {
            bVar2 = false;
            goto LAB_001f4af8;
          }
        }
        bVar2 = true;
LAB_001f4af8:
        puVar1 = PTR_s_CpService_0027f3c0;
        if (!bVar2) {
          pvVar9 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                   std::
                   __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->(param_5);
          puVar11 = (uint *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar9);
          local_24 = *puVar11;
          clearCachedProperty(this,local_24);
          return 0;
        }
        bVar2 = std::operator==(param_5,(_func_decltype_nullptr *)0x0);
        if (bVar2) {
          uVar19 = 0;
        }
        else {
          pvVar9 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                   std::
                   __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->(param_5);
          uVar19 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar9);
        }
        _mmi_vlog(3,puVar1,0x2cb,"Invalid data size for RPC_CMD_ID_CLEAR_CACHE: %zu",uVar19);
        return 0xffffffea;
      }
      bVar2 = std::operator==(param_5,(_func_decltype_nullptr *)0x0);
      if (!bVar2) {
        pvVar9 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->(param_5);
        uVar10 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar9);
        if (3 < uVar10) {
          bVar2 = false;
          goto LAB_001f4bc4;
        }
      }
      bVar2 = true;
LAB_001f4bc4:
      puVar1 = PTR_s_CpService_0027f3c0;
      if (!bVar2) {
        pvVar9 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->(param_5);
        puVar18 = (undefined4 *)
                  std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar9);
        local_20 = *puVar18;
        local_1c = local_20;
        uVar6 = setPowerState(this,local_20);
        return uVar6;
      }
      bVar2 = std::operator==(param_5,(_func_decltype_nullptr *)0x0);
      if (bVar2) {
        uVar19 = 0;
      }
      else {
        pvVar9 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->(param_5);
        uVar19 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar9);
      }
      _mmi_vlog(3,puVar1,0x2d6,"Invalid data size for RPC_CMD_ID_SET_POWER_STATE: %zu",uVar19);
      return 0xffffffea;
    }
    if (param_3 != 8) {
      if (param_3 != 9) {
        return 0xffffffea;
      }
      bVar2 = std::operator==(param_5,(_func_decltype_nullptr *)0x0);
      if (!bVar2) {
        pvVar9 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->(param_5);
        uVar10 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar9);
        if (0x13 < uVar10) {
          bVar2 = false;
          goto LAB_001f4440;
        }
      }
      bVar2 = true;
LAB_001f4440:
      puVar1 = PTR_s_CpService_0027f3c0;
      if (bVar2) {
        bVar2 = std::operator==(param_5,(_func_decltype_nullptr *)0x0);
        if (bVar2) {
          uVar19 = 0;
        }
        else {
          pvVar9 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                   std::
                   __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->(param_5);
          uVar19 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar9);
        }
        _mmi_vlog(3,puVar1,0x264,"Invalid data size for RPC_CMD_ID_REQUEST_CACHED_PROPERTY: %zu",
                  uVar19);
        return 0xffffffea;
      }
      pvVar9 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_5);
      local_40 = (undefined4 *)
                 std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar9);
      local_44 = *local_40;
      local_3f4 = local_40[1];
      local_400 = std::
                  unordered_map<unsigned_int,std::pair<cfcp_adv_channel_t,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::pair<cfcp_adv_channel_t,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>>>>>
                  ::find((unordered_map<unsigned_int,std::pair<cfcp_adv_channel_t,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::pair<cfcp_adv_channel_t,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>>>>>
                          *)(this + 0x160),&local_3f4);
      local_158 = std::
                  unordered_map<unsigned_int,std::pair<cfcp_adv_channel_t,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::pair<cfcp_adv_channel_t,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>>>>>
                  ::end();
      bVar2 = std::__detail::operator!=
                        ((_Node_iterator_base *)&local_400,(_Node_iterator_base *)&local_158);
      if (!bVar2) {
        _mmi_vlog(4,PTR_s_CpService_0027f3c0,0x279,"No cached value for PID %d, returning error",
                  local_3f4);
        return 0xfffffff5;
      }
      lVar12 = std::__detail::
               _Node_iterator<std::pair<unsigned_int_const,std::pair<cfcp_adv_channel_t,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>>>,false,false>
               ::operator->((_Node_iterator<std::pair<unsigned_int_const,std::pair<cfcp_adv_channel_t,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>>>,false,false>
                             *)&local_400);
      local_50 = (__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                  *)(lVar12 + 0x10);
      bVar2 = std::operator!=(local_50,(_func_decltype_nullptr *)0x0);
      if (bVar2) {
        pvVar9 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->(param_6);
        pvVar17 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                  std::
                  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->(local_50);
        uVar19 = std::vector<unsigned_char,std::allocator<unsigned_char>>::begin(pvVar17);
        pvVar17 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                  std::
                  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->(local_50);
        uVar14 = std::vector<unsigned_char,std::allocator<unsigned_char>>::end(pvVar17);
        std::vector<unsigned_char,std::allocator<unsigned_char>>::
        assign<__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>,void>
                  (pvVar9,uVar19,uVar14);
      }
      else {
        pvVar9 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->(param_6);
        std::vector<unsigned_char,std::allocator<unsigned_char>>::clear(pvVar9);
      }
      return 0;
    }
    bVar2 = std::operator==(param_5,(_func_decltype_nullptr *)0x0);
    if (!bVar2) {
      pvVar9 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_5);
      uVar10 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar9);
      if (4 < uVar10) {
        bVar2 = false;
        goto LAB_001f4834;
      }
    }
    bVar2 = true;
LAB_001f4834:
    puVar1 = PTR_s_CpService_0027f3c0;
    if (!bVar2) {
      local_58 = 0;
      pvVar9 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_5);
      lVar12 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar9);
      local_5c = *(undefined4 *)(lVar12 + local_58);
      local_58 = local_58 + 4;
      pvVar9 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_5);
      lVar12 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar9);
      local_5d = *(undefined1 *)(lVar12 + local_58);
      uVar6 = enableChannel(this,local_5c,local_5d);
      return uVar6;
    }
    bVar2 = std::operator==(param_5,(_func_decltype_nullptr *)0x0);
    if (bVar2) {
      uVar19 = 0;
    }
    else {
      pvVar9 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_5);
      uVar19 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar9);
    }
    _mmi_vlog(3,puVar1,0x2a7,"Invalid data size for RPC_CMD_ID_ENABLE_CHANNEL: %zu",uVar19);
    return 0xffffffea;
  }
  if (param_3 != 4) {
    if (param_3 < 5) {
      if (param_3 != 1) {
        if (param_3 != 2) {
          return 0xffffffea;
        }
        bVar2 = std::operator==(param_5,(_func_decltype_nullptr *)0x0);
        if (!bVar2) {
          pvVar9 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                   std::
                   __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->(param_5);
          uVar10 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar9);
          if (3 < uVar10) {
            bVar2 = false;
            goto LAB_001f38a4;
          }
        }
        bVar2 = true;
LAB_001f38a4:
        puVar1 = PTR_s_CpService_0027f3c0;
        if (bVar2) {
          bVar2 = std::operator==(param_5,(_func_decltype_nullptr *)0x0);
          if (bVar2) {
            uVar19 = 0;
          }
          else {
            pvVar9 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                     std::
                     __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->(param_5);
            uVar19 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar9);
          }
          _mmi_vlog(3,puVar1,0x1dd,"Invalid data size: %zu",uVar19);
          return 0xffffffea;
        }
        pvVar9 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->(param_5);
        puVar11 = (uint *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar9);
        local_ac = *puVar11;
        pvVar9 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->(param_5);
        uVar10 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar9);
        puVar1 = PTR_s_CpService_0027f3c0;
        if (uVar10 < ((ulong)local_ac + 1) * 4) {
          pvVar9 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                   std::
                   __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->(param_5);
          uVar19 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar9);
          _mmi_vlog(3,puVar1,0x1e3,"Invalid data size: %zu",uVar19);
          return 0xffffffea;
        }
        std::make_shared<std::vector<unsigned_int,std::allocator<unsigned_int>>>();
        for (local_10 = 0; local_10 < local_ac; local_10 = local_10 + 1) {
          pvVar9 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                   std::
                   __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->(param_5);
          lVar12 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar9);
          local_34c = *(uint *)(lVar12 + (local_10 + 1) * 4);
          pvVar13 = (vector<unsigned_int,std::allocator<unsigned_int>> *)
                    std::
                    __shared_ptr_access<std::vector<unsigned_int,std::allocator<unsigned_int>>,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->(a_Stack_348);
                    /* try { // try from 001f39f8 to 001f39fb has its CatchHandler @ 001f4de8 */
          std::vector<unsigned_int,std::allocator<unsigned_int>>::push_back(pvVar13,&local_34c);
        }
        local_b8 = (vector<unsigned_int,std::allocator<unsigned_int>> *)
                   std::
                   __shared_ptr_access<std::vector<unsigned_int,std::allocator<unsigned_int>>,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator*(a_Stack_348);
        local_358 = std::vector<unsigned_int,std::allocator<unsigned_int>>::begin(local_b8);
        local_360 = std::vector<unsigned_int,std::allocator<unsigned_int>>::end(local_b8);
        while (bVar2 = __gnu_cxx::operator!=
                                 ((__normal_iterator *)&local_358,(__normal_iterator *)&local_360),
              bVar2) {
          local_c0 = (uint *)__gnu_cxx::
                             __normal_iterator<unsigned_int*,std::vector<unsigned_int,std::allocator<unsigned_int>>>
                             ::operator*((__normal_iterator<unsigned_int*,std::vector<unsigned_int,std::allocator<unsigned_int>>>
                                          *)&local_358);
                    /* try { // try from 001f3a60 to 001f3bb7 has its CatchHandler @ 001f4de0 */
          local_368 = std::
                      unordered_map<unsigned_int,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>>
                      ::find((unordered_map<unsigned_int,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>>
                              *)(this + 0xf0),local_c0);
          local_238 = std::
                      unordered_map<unsigned_int,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>>
                      ::end();
          bVar2 = std::__detail::operator!=
                            ((_Node_iterator_base *)&local_368,(_Node_iterator_base *)&local_238);
          if (bVar2) {
            local_c8 = (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                       std::
                       unordered_map<unsigned_int,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>>
                       ::operator[]((unordered_map<unsigned_int,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>>
                                     *)(this + 0xf0),local_c0);
            uVar19 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::begin
                               (local_c8);
            uVar14 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::end
                               (local_c8);
            local_370 = std::
                        find<__gnu_cxx::__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,std::__cxx11::string>
                                  (uVar19,uVar14,param_1);
            local_230 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::end
                                  (local_c8);
            bVar2 = __gnu_cxx::operator!=
                              ((__normal_iterator *)&local_370,(__normal_iterator *)&local_230);
            puVar1 = PTR_s_CpService_0027f3c0;
            if (bVar2) {
              __gnu_cxx::
              __normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
              ::__normal_iterator<std::__cxx11::string*>
                        ((__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                          *)&local_228,(__normal_iterator *)&local_370);
              std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::erase
                        (local_c8,local_228);
              puVar1 = PTR_s_CpService_0027f3c0;
              uVar19 = std::__cxx11::string::c_str(param_1);
              _mmi_vlog(7,puVar1,0x1f6,"Removed client %s from pid %d",uVar19,*local_c0);
            }
            else {
              uVar19 = std::__cxx11::string::c_str(param_1);
              _mmi_vlog(4,puVar1,0x1f8,"Client %s not found in listeners for pid %d",uVar19,
                        *local_c0);
            }
            cVar3 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::empty
                              (local_c8);
            if (cVar3 != '\0') {
              std::
              unordered_map<unsigned_int,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>>
              ::erase((unordered_map<unsigned_int,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>>
                       *)(this + 0xf0),local_368);
            }
          }
          __gnu_cxx::
          __normal_iterator<unsigned_int*,std::vector<unsigned_int,std::allocator<unsigned_int>>>::
          operator++((__normal_iterator<unsigned_int*,std::vector<unsigned_int,std::allocator<unsigned_int>>>
                      *)&local_358);
        }
        std::shared_ptr<std::vector<unsigned_int,std::allocator<unsigned_int>>>::~shared_ptr
                  ((shared_ptr<std::vector<unsigned_int,std::allocator<unsigned_int>>> *)a_Stack_348
                  );
        return 0;
      }
      bVar2 = std::operator==(param_5,(_func_decltype_nullptr *)0x0);
      if (!bVar2) {
        pvVar9 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->(param_5);
        uVar10 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar9);
        if (3 < uVar10) {
          bVar2 = false;
          goto LAB_001f3440;
        }
      }
      bVar2 = true;
LAB_001f3440:
      puVar1 = PTR_s_CpService_0027f3c0;
      if (bVar2) {
        bVar2 = std::operator==(param_5,(_func_decltype_nullptr *)0x0);
        if (bVar2) {
          uVar19 = 0;
        }
        else {
          pvVar9 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                   std::
                   __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->(param_5);
          uVar19 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar9);
        }
        _mmi_vlog(3,puVar1,0x1b0,"Invalid data size: %zu",uVar19);
        return 0xffffffea;
      }
      pvVar9 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_5);
      puVar11 = (uint *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar9);
      local_cc = *puVar11;
      pvVar9 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_5);
      uVar10 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar9);
      puVar1 = PTR_s_CpService_0027f3c0;
      if (uVar10 < ((ulong)local_cc + 1) * 4) {
        pvVar9 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->(param_5);
        uVar19 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar9);
        _mmi_vlog(3,puVar1,0x1b7,"Invalid data size: %zu, expected at least: %zu",uVar19,
                  ((ulong)local_cc + 1) * 4);
        return 0xffffffea;
      }
      std::make_shared<std::vector<unsigned_int,std::allocator<unsigned_int>>>();
      for (local_8 = 0; local_8 < local_cc; local_8 = local_8 + 1) {
        pvVar9 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->(param_5);
        lVar12 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar9);
        local_31c = *(uint *)(lVar12 + (local_8 + 1) * 4);
        pvVar13 = (vector<unsigned_int,std::allocator<unsigned_int>> *)
                  std::
                  __shared_ptr_access<std::vector<unsigned_int,std::allocator<unsigned_int>>,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->(a_Stack_308);
                    /* try { // try from 001f35a4 to 001f35a7 has its CatchHandler @ 001f4dcc */
        std::vector<unsigned_int,std::allocator<unsigned_int>>::push_back(pvVar13,&local_31c);
      }
      local_d8 = (vector<unsigned_int,std::allocator<unsigned_int>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_int,std::allocator<unsigned_int>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator*(a_Stack_308);
      local_328 = std::vector<unsigned_int,std::allocator<unsigned_int>>::begin(local_d8);
      local_330 = std::vector<unsigned_int,std::allocator<unsigned_int>>::end(local_d8);
      while (bVar2 = __gnu_cxx::operator!=
                               ((__normal_iterator *)&local_328,(__normal_iterator *)&local_330),
            bVar2) {
        local_e0 = (uint *)__gnu_cxx::
                           __normal_iterator<unsigned_int*,std::vector<unsigned_int,std::allocator<unsigned_int>>>
                           ::operator*((__normal_iterator<unsigned_int*,std::vector<unsigned_int,std::allocator<unsigned_int>>>
                                        *)&local_328);
                    /* try { // try from 001f360c to 001f360f has its CatchHandler @ 001f4d5c */
        local_338 = std::
                    unordered_map<unsigned_int,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>>
                    ::find((unordered_map<unsigned_int,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>>
                            *)(this + 0xf0),local_e0);
        local_2f8 = std::
                    unordered_map<unsigned_int,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>>
                    ::end();
        bVar2 = std::__detail::operator==
                          ((_Node_iterator_base *)&local_338,(_Node_iterator_base *)&local_2f8);
        if (bVar2) {
          std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::vector
                    (avStack_2d0);
                    /* try { // try from 001f3660 to 001f3663 has its CatchHandler @ 001f4d48 */
          std::
          make_pair<unsigned_int&,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                    (local_e0,(vector *)avStack_2d0);
                    /* try { // try from 001f3670 to 001f3673 has its CatchHandler @ 001f4d38 */
          std::
          unordered_map<unsigned_int,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>>
          ::
          insert<std::pair<unsigned_int,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>
                    ((unordered_map<unsigned_int,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>>
                      *)(this + 0xf0),apStack_2f0);
          std::
          pair<unsigned_int,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
          ::~pair((pair<unsigned_int,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                   *)apStack_2f0);
          std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector
                    (avStack_2d0);
        }
                    /* try { // try from 001f3690 to 001f3737 has its CatchHandler @ 001f4d5c */
        local_e8 = (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                   std::
                   unordered_map<unsigned_int,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>>
                   ::operator[]((unordered_map<unsigned_int,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>>
                                 *)(this + 0xf0),local_e0);
        uVar19 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::begin
                           (local_e8);
        uVar14 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::end
                           (local_e8);
        local_2b8 = std::
                    find<__gnu_cxx::__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,std::__cxx11::string>
                              (uVar19,uVar14,param_1);
        local_2b0 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::end
                              (local_e8);
        bVar2 = __gnu_cxx::operator!=
                          ((__normal_iterator *)&local_2b8,(__normal_iterator *)&local_2b0);
        puVar1 = PTR_s_CpService_0027f3c0;
        if (bVar2) {
          uVar19 = std::__cxx11::string::c_str(param_1);
          _mmi_vlog(4,puVar1,0x1ca,"Client %s already registered for pid %d",uVar19,*local_e0);
        }
        else {
          std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::push_back
                    (local_e8,param_1);
        }
        __gnu_cxx::
        __normal_iterator<unsigned_int*,std::vector<unsigned_int,std::allocator<unsigned_int>>>::
        operator++((__normal_iterator<unsigned_int*,std::vector<unsigned_int,std::allocator<unsigned_int>>>
                    *)&local_328);
      }
                    /* try { // try from 001f374c to 001f374f has its CatchHandler @ 001f4dcc */
      std::make_shared<mmi::utils::Message>();
      uVar4 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
              operator->(a_Stack_318);
                    /* try { // try from 001f375c to 001f375f has its CatchHandler @ 001f4dbc */
      mmi::utils::Message::setWhat(uVar4);
      psVar7 = (string *)
               std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(a_Stack_318);
      std::allocator<char>::allocator();
                    /* try { // try from 001f3784 to 001f3787 has its CatchHandler @ 001f4d74 */
      std::__cxx11::string::string(asStack_2a8,"client",aaStack_288);
                    /* try { // try from 001f3798 to 001f379b has its CatchHandler @ 001f4d64 */
      mmi::utils::Message::setString(psVar7,asStack_2a8);
      std::__cxx11::string::~string(asStack_2a8);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_288);
      pMVar8 = (Message *)
               std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(a_Stack_318);
      std::allocator<char>::allocator();
                    /* try { // try from 001f37d0 to 001f37d3 has its CatchHandler @ 001f4d9c */
      std::__cxx11::string::string(asStack_280,"propertyIds",aaStack_260);
      std::shared_ptr<std::vector<unsigned_int,std::allocator<unsigned_int>>>::shared_ptr
                (asStack_258,a_Stack_308);
                    /* try { // try from 001f37f4 to 001f37f7 has its CatchHandler @ 001f4d84 */
      utils::Message::setObject<std::vector<unsigned_int,std::allocator<unsigned_int>>>
                (pMVar8,asStack_280,asStack_258);
      std::shared_ptr<std::vector<unsigned_int,std::allocator<unsigned_int>>>::~shared_ptr
                (asStack_258);
      std::__cxx11::string::~string(asStack_280);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_260);
      uVar19 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(a_Stack_318);
      std::shared_ptr<mmi::utils::Handler>::shared_ptr(asStack_248,this + 0x30);
                    /* try { // try from 001f3838 to 001f383b has its CatchHandler @ 001f4dac */
      mmi::utils::Message::setTarget(uVar19,asStack_248);
      std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_248);
      lVar12 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(a_Stack_318);
                    /* try { // try from 001f3850 to 001f3853 has its CatchHandler @ 001f4dbc */
      mmi::utils::Message::post(lVar12);
      std::shared_ptr<mmi::utils::Message>::~shared_ptr
                ((shared_ptr<mmi::utils::Message> *)a_Stack_318);
      std::shared_ptr<std::vector<unsigned_int,std::allocator<unsigned_int>>>::~shared_ptr
                ((shared_ptr<std::vector<unsigned_int,std::allocator<unsigned_int>>> *)a_Stack_308);
      return 0;
    }
    if (param_3 != 5) {
      if (param_3 != 6) {
        return 0xffffffea;
      }
      bVar2 = std::operator==(param_5,(_func_decltype_nullptr *)0x0);
      if (bVar2) {
LAB_001f45e8:
        bVar2 = true;
      }
      else {
        pvVar9 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->(param_5);
        uVar10 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar9);
        if (uVar10 < 4) goto LAB_001f45e8;
        bVar2 = false;
      }
      puVar1 = PTR_s_CpService_0027f3c0;
      if (bVar2) {
        bVar2 = std::operator==(param_5,(_func_decltype_nullptr *)0x0);
        if (bVar2) {
          uVar19 = 0;
        }
        else {
          pvVar9 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                   std::
                   __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->(param_5);
          uVar19 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar9);
        }
        _mmi_vlog(3,puVar1,0x280,"Invalid data size for RPC_CMD_ID_SET_EMERGENCY_MODE: %zu",uVar19);
        return 0xffffffea;
      }
      local_70 = 0;
      pvVar9 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_5);
      lVar12 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar9);
      local_74 = *(undefined4 *)(lVar12 + local_70);
      local_70 = local_70 + 4;
      pvVar9 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_5);
      lVar12 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar9);
      local_78 = *(uint *)(lVar12 + local_70);
      local_70 = local_70 + 4;
      std::vector<unsigned_int,std::allocator<unsigned_int>>::vector(avStack_418);
      if (local_78 != 0) {
        pvVar9 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->(param_5);
        uVar10 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar9);
        if (uVar10 < (ulong)local_78 * 4 + local_70) {
                    /* try { // try from 001f4724 to 001f479f has its CatchHandler @ 001f4eb4 */
          _mmi_vlog(3,PTR_s_CpService_0027f3c0,0x28e,"Invalid data size for PID list");
          uVar6 = 0xffffffea;
          goto LAB_001f47ac;
        }
        for (local_14 = 0; local_14 < local_78; local_14 = local_14 + 1) {
          pvVar9 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                   std::
                   __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->(param_5);
          lVar12 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar9);
          local_41c = *(uint *)(lVar12 + (ulong)local_14 * 4 + local_70);
          std::vector<unsigned_int,std::allocator<unsigned_int>>::push_back(avStack_418,&local_41c);
        }
      }
      setEmergencyMode(this,local_74,avStack_418);
      *param_7 = 0;
      uVar6 = 0;
LAB_001f47ac:
      std::vector<unsigned_int,std::allocator<unsigned_int>>::~vector(avStack_418);
      return uVar6;
    }
    *param_7 = 0;
    bVar2 = std::operator==(param_5,(_func_decltype_nullptr *)0x0);
    if (bVar2) {
LAB_001f3f94:
      bVar2 = true;
    }
    else {
      pvVar9 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_5);
      uVar10 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar9);
      if (uVar10 < 0x14) goto LAB_001f3f94;
      bVar2 = false;
    }
    puVar1 = PTR_s_CpService_0027f3c0;
    if (bVar2) {
      bVar2 = std::operator==(param_5,(_func_decltype_nullptr *)0x0);
      if (bVar2) {
        uVar19 = 0;
      }
      else {
        pvVar9 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->(param_5);
        uVar19 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar9);
      }
      _mmi_vlog(3,puVar1,0x22e,"Invalid data size: %zu",uVar19);
      return 0xffffffea;
    }
    pvVar9 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_5);
    local_80 = (int *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar9);
    local_3a4 = *local_80;
    local_3a8 = local_80[1];
    local_84 = local_80[3];
    local_88 = local_80[2];
    local_90 = (ulong)(uint)local_80[4];
    iVar5 = std::atomic::operator_cast_to_EmergencyMode((atomic *)(this + 0x198));
    if (iVar5 == 0) {
LAB_001f40d4:
      bVar2 = false;
    }
    else {
      uVar19 = std::vector<unsigned_int,std::allocator<unsigned_int>>::begin
                         ((vector<unsigned_int,std::allocator<unsigned_int>> *)(this + 0x1a0));
      uVar14 = std::vector<unsigned_int,std::allocator<unsigned_int>>::end
                         ((vector<unsigned_int,std::allocator<unsigned_int>> *)(this + 0x1a0));
      local_1d0 = std::
                  find<__gnu_cxx::__normal_iterator<unsigned_int*,std::vector<unsigned_int,std::allocator<unsigned_int>>>,unsigned_int>
                            (uVar19,uVar14,&local_3a8);
      local_1c8 = std::vector<unsigned_int,std::allocator<unsigned_int>>::end
                            ((vector<unsigned_int,std::allocator<unsigned_int>> *)(this + 0x1a0));
      bVar2 = __gnu_cxx::operator==((__normal_iterator *)&local_1d0,(__normal_iterator *)&local_1c8)
      ;
      if (!bVar2) goto LAB_001f40d4;
      bVar2 = true;
    }
    if (bVar2) {
      _mmi_vlog(7,PTR_s_CpService_0027f3c0,0x23a,
                "In emergency mode, PID %d is not allowed, ignoring repuest property ",local_3a8);
      return 0xffffffea;
    }
    pvVar9 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_5);
    uVar10 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar9);
    puVar1 = PTR_s_CpService_0027f3c0;
    if (uVar10 < local_90 + 0x14) {
      pvVar9 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_5);
      uVar19 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar9);
      _mmi_vlog(3,puVar1,0x23e,"Invalid data size: %zu",uVar19);
      return 0xffffffea;
    }
    pvVar9 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_5);
    local_1b8 = std::vector<unsigned_char,std::allocator<unsigned_char>>::begin(pvVar9);
    local_1c0 = __gnu_cxx::
                __normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                ::operator+((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                             *)&local_1b8,0x14);
    pvVar9 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_5);
    local_1b0 = std::vector<unsigned_char,std::allocator<unsigned_char>>::end(pvVar9);
    std::
    make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>,__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>>
              ((__normal_iterator *)&local_1c0,(__normal_iterator *)&local_1b0);
                    /* try { // try from 001f41d4 to 001f41d7 has its CatchHandler @ 001f4ea0 */
    local_3c0 = std::
                unordered_map<cfcp_adv_channel_t,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>,std::hash<cfcp_adv_channel_t>,std::equal_to<cfcp_adv_channel_t>,std::allocator<std::pair<cfcp_adv_channel_t_const,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>>>>
                ::find((unordered_map<cfcp_adv_channel_t,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>,std::hash<cfcp_adv_channel_t>,std::equal_to<cfcp_adv_channel_t>,std::allocator<std::pair<cfcp_adv_channel_t_const,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>>>>
                        *)(this + 0x88),(cfcp_adv_channel_t *)&local_3a4);
    local_1a8 = std::
                unordered_map<cfcp_adv_channel_t,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>,std::hash<cfcp_adv_channel_t>,std::equal_to<cfcp_adv_channel_t>,std::allocator<std::pair<cfcp_adv_channel_t_const,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>>>>
                ::end();
    bVar2 = std::__detail::operator!=
                      ((_Node_iterator_base *)&local_3c0,(_Node_iterator_base *)&local_1a8);
    if (bVar2) {
      lVar12 = std::__detail::
               _Node_iterator<std::pair<cfcp_adv_channel_t_const,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>>,false,false>
               ::operator->((_Node_iterator<std::pair<cfcp_adv_channel_t_const,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>>,false,false>
                             *)&local_3c0);
      std::shared_ptr<mmi::cp::AbsCpChannelHandler>::shared_ptr
                (asStack_3d0,(shared_ptr *)(lVar12 + 8));
      bVar2 = std::operator==(asStack_3d0,(_func_decltype_nullptr *)0x0);
      if (bVar2) {
                    /* try { // try from 001f4250 to 001f426f has its CatchHandler @ 001f4e90 */
        _mmi_vlog(3,PTR_s_CpService_0027f3c0,0x247,"handler is null");
        unaff_w19 = 0xffffffea;
        bVar2 = false;
      }
      else {
        local_3d8 = std::
                    unordered_map<unsigned_int,std::vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>>>>>
                    ::find((unordered_map<unsigned_int,std::vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>>>>>
                            *)(this + 0x128),&local_3a8);
        local_1a0 = std::
                    unordered_map<unsigned_int,std::vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>>>>>
                    ::end();
        bVar2 = std::__detail::operator==
                          ((_Node_iterator_base *)&local_3d8,(_Node_iterator_base *)&local_1a0);
        if (bVar2) {
          std::vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>>::vector(avStack_3f0);
          ptVar15 = std::move<std::vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>>&>
                              ((vector *)avStack_3f0);
                    /* try { // try from 001f42c8 to 001f42cb has its CatchHandler @ 001f4e50 */
          std::
          make_pair<unsigned_int&,std::vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>>>
                    (&local_3a8,(vector *)ptVar15);
                    /* try { // try from 001f42d8 to 001f42db has its CatchHandler @ 001f4e40 */
          std::
          unordered_map<unsigned_int,std::vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>>>>>
          ::
          insert<std::pair<unsigned_int,std::vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>>>>
                    ((unordered_map<unsigned_int,std::vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>>>>>
                      *)(this + 0x128),apStack_198);
          std::
          pair<unsigned_int,std::vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>>>::
          ~pair((pair<unsigned_int,std::vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>>>
                 *)apStack_198);
                    /* try { // try from 001f42f0 to 001f42f3 has its CatchHandler @ 001f4e50 */
          local_3d8 = std::
                      unordered_map<unsigned_int,std::vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>>>>>
                      ::find((unordered_map<unsigned_int,std::vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>>>>>
                              *)(this + 0x128),&local_3a8);
          std::vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>>::~vector(avStack_3f0)
          ;
        }
        CpWaitItem::CpWaitItem(aCStack_480);
                    /* try { // try from 001f4308 to 001f434f has its CatchHandler @ 001f4e60 */
        local_458 = mmi::GetSystemUptimeMs();
        local_458 = local_458 + (ulong)local_88;
        std::__cxx11::string::operator=((string *)aCStack_480,param_1);
        local_460 = param_2;
        lVar12 = std::__detail::
                 _Node_iterator<std::pair<unsigned_int_const,std::vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>>>,false,false>
                 ::operator->((_Node_iterator<std::pair<unsigned_int_const,std::vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>>>,false,false>
                               *)&local_3d8);
        ptVar16 = std::move<mmi::cp::CpWaitItem&>(aCStack_480);
        std::vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>>::
        emplace_back<mmi::cp::CpWaitItem>
                  ((vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>> *)(lVar12 + 8),
                   (CpWaitItem *)ptVar16);
        CpWaitItem::~CpWaitItem(aCStack_480);
        if (local_3a4 == 4) {
          uVar19 = std::
                   __shared_ptr_access<mmi::cp::AbsCpChannelHandler,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::cp::AbsCpChannelHandler,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)asStack_3d0);
          uVar4 = local_3a8;
          std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                    (asStack_178,asStack_3b8);
                    /* try { // try from 001f4394 to 001f4397 has its CatchHandler @ 001f4e70 */
          AbsCpChannelHandler::setProperty(uVar19,uVar4,asStack_178,3);
          std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                    (asStack_178);
        }
        else {
          uVar19 = std::
                   __shared_ptr_access<mmi::cp::AbsCpChannelHandler,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::cp::AbsCpChannelHandler,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)asStack_3d0);
          uVar4 = local_3a8;
          std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                    (asStack_168,asStack_3b8);
                    /* try { // try from 001f43d4 to 001f43d7 has its CatchHandler @ 001f4e80 */
          AbsCpChannelHandler::setProperty(uVar19,uVar4,asStack_168,local_84);
          std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                    (asStack_168);
        }
        bVar2 = true;
      }
      std::shared_ptr<mmi::cp::AbsCpChannelHandler>::~shared_ptr(asStack_3d0);
      if (!bVar2) goto LAB_001f43fc;
    }
    unaff_w19 = 0;
LAB_001f43fc:
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_3b8);
    return unaff_w19;
  }
  *param_7 = 0;
  bVar2 = std::operator==(param_5,(_func_decltype_nullptr *)0x0);
  if (bVar2) {
LAB_001f3c08:
    bVar2 = true;
  }
  else {
    pvVar9 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_5);
    uVar10 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar9);
    if (uVar10 < 0x10) goto LAB_001f3c08;
    bVar2 = false;
  }
  puVar1 = PTR_s_CpService_0027f3c0;
  if (bVar2) {
    bVar2 = std::operator==(param_5,(_func_decltype_nullptr *)0x0);
    if (bVar2) {
      uVar19 = 0;
    }
    else {
      pvVar9 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_5);
      uVar19 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar9);
    }
    _mmi_vlog(3,puVar1,0x206,"Invalid data size: %zu",uVar19);
    return 0xffffffea;
  }
  pvVar9 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
           std::
           __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(param_5);
  local_98 = (int *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar9);
  local_374 = *local_98;
  local_378 = local_98[1];
  local_9c = local_98[2];
  local_a8 = (ulong)(uint)local_98[3];
  iVar5 = std::atomic::operator_cast_to_EmergencyMode((atomic *)(this + 0x198));
  if (iVar5 != 0) {
    uVar19 = std::vector<unsigned_int,std::allocator<unsigned_int>>::begin
                       ((vector<unsigned_int,std::allocator<unsigned_int>> *)(this + 0x1a0));
    uVar14 = std::vector<unsigned_int,std::allocator<unsigned_int>>::end
                       ((vector<unsigned_int,std::allocator<unsigned_int>> *)(this + 0x1a0));
    local_220 = std::
                find<__gnu_cxx::__normal_iterator<unsigned_int*,std::vector<unsigned_int,std::allocator<unsigned_int>>>,unsigned_int>
                          (uVar19,uVar14,&local_378);
    local_218 = std::vector<unsigned_int,std::allocator<unsigned_int>>::end
                          ((vector<unsigned_int,std::allocator<unsigned_int>> *)(this + 0x1a0));
    bVar2 = __gnu_cxx::operator==((__normal_iterator *)&local_220,(__normal_iterator *)&local_218);
    if (bVar2) {
      bVar2 = true;
      goto LAB_001f3d40;
    }
  }
  bVar2 = false;
LAB_001f3d40:
  if (bVar2) {
    _mmi_vlog(7,PTR_s_CpService_0027f3c0,0x211,
              "In emergency mode, PID 0x%x is not allowed, ignoring repuest property ",local_378);
    uVar6 = 0xffffffea;
  }
  else {
    pvVar9 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_5);
    uVar10 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar9);
    puVar1 = PTR_s_CpService_0027f3c0;
    if (uVar10 < local_a8 + 0x10) {
      pvVar9 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_5);
      uVar19 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar9);
      _mmi_vlog(3,puVar1,0x216,"Invalid data size: %zu",uVar19);
      uVar6 = 0xffffffea;
    }
    else {
      pvVar9 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_5);
      local_208 = std::vector<unsigned_char,std::allocator<unsigned_char>>::begin(pvVar9);
      local_210 = __gnu_cxx::
                  __normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                  ::operator+((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                               *)&local_208,0x10);
      pvVar9 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_5);
      local_200 = std::vector<unsigned_char,std::allocator<unsigned_char>>::end(pvVar9);
      std::
      make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>,__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                ((__normal_iterator *)&local_210,(__normal_iterator *)&local_200);
                    /* try { // try from 001f3e3c to 001f3e3f has its CatchHandler @ 001f4e2c */
      local_390 = std::
                  unordered_map<cfcp_adv_channel_t,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>,std::hash<cfcp_adv_channel_t>,std::equal_to<cfcp_adv_channel_t>,std::allocator<std::pair<cfcp_adv_channel_t_const,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>>>>
                  ::find((unordered_map<cfcp_adv_channel_t,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>,std::hash<cfcp_adv_channel_t>,std::equal_to<cfcp_adv_channel_t>,std::allocator<std::pair<cfcp_adv_channel_t_const,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>>>>
                          *)(this + 0x88),(cfcp_adv_channel_t *)&local_374);
      local_1f8 = std::
                  unordered_map<cfcp_adv_channel_t,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>,std::hash<cfcp_adv_channel_t>,std::equal_to<cfcp_adv_channel_t>,std::allocator<std::pair<cfcp_adv_channel_t_const,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>>>>
                  ::end();
      bVar2 = std::__detail::operator!=
                        ((_Node_iterator_base *)&local_390,(_Node_iterator_base *)&local_1f8);
      if (bVar2) {
        lVar12 = std::__detail::
                 _Node_iterator<std::pair<cfcp_adv_channel_t_const,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>>,false,false>
                 ::operator->((_Node_iterator<std::pair<cfcp_adv_channel_t_const,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>>,false,false>
                               *)&local_390);
        std::shared_ptr<mmi::cp::AbsCpChannelHandler>::shared_ptr
                  (asStack_3a0,(shared_ptr *)(lVar12 + 8));
        bVar2 = std::operator!=(asStack_3a0,(_func_decltype_nullptr *)0x0);
        if (bVar2) {
          if (local_374 == 4) {
            uVar19 = std::
                     __shared_ptr_access<mmi::cp::AbsCpChannelHandler,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::cp::AbsCpChannelHandler,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)asStack_3a0);
            iVar5 = local_378;
            std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                      (asStack_1f0,asStack_388);
                    /* try { // try from 001f3ed4 to 001f3ed7 has its CatchHandler @ 001f4dfc */
            AbsCpChannelHandler::setProperty(uVar19,iVar5,asStack_1f0,3);
            std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                      (asStack_1f0);
          }
          else {
            uVar19 = std::
                     __shared_ptr_access<mmi::cp::AbsCpChannelHandler,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::cp::AbsCpChannelHandler,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)asStack_3a0);
            iVar5 = local_378;
            std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                      (asStack_1e0,asStack_388);
                    /* try { // try from 001f3f14 to 001f3f17 has its CatchHandler @ 001f4e0c */
            AbsCpChannelHandler::setProperty(uVar19,iVar5,asStack_1e0,local_9c);
            std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                      (asStack_1e0);
          }
        }
        else {
                    /* try { // try from 001f3f44 to 001f3f47 has its CatchHandler @ 001f4e1c */
          _mmi_vlog(4,PTR_s_CpService_0027f3c0,0x225,"handler is null");
        }
        std::shared_ptr<mmi::cp::AbsCpChannelHandler>::~shared_ptr(asStack_3a0);
      }
      uVar6 = 0;
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                (asStack_388);
    }
  }
  return uVar6;
}

