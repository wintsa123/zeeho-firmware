// 功能：ChannelWriteHandler：处理 MessageReceived 事件。
// rea decompile_all
// name: mmi::cp::ChannelWriteHandler::onMessageReceived
// address: 0x1e9a18
// body: available
// range: 0x1e9a18-0x1e9d6f inclusive
// range: 0x1e9e04-0x1e9e0f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7466b6348aef2868ee0e61dbf591b0f43c2113b0fc85d573fcc788828194e874
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::cp::ChannelWriteHandler::onMessageReceived(std::shared_ptr<mmi::utils::Message>) */

void __thiscall
mmi::cp::ChannelWriteHandler::onMessageReceived
          (ChannelWriteHandler *this,
          __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> *param_2)

{
  undefined *puVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  string *psVar5;
  Message *this_00;
  undefined8 uVar6;
  AbsCpChannelHandler *pAVar7;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined4 local_a8;
  undefined4 local_a4;
  string asStack_a0 [32];
  allocator aaStack_80 [8];
  string asStack_78 [32];
  allocator aaStack_58 [8];
  string asStack_50 [32];
  allocator aaStack_30 [8];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_28 [16];
  shared_ptr<mmi::utils::Message> asStack_18 [16];
  int local_8;
  int local_4;
  
  std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
            (param_2);
  iVar3 = mmi::utils::Message::what();
  puVar1 = PTR_s_AbsCp_0027f308;
  if (iVar3 == 1) {
    cVar2 = (**(code **)(**(long **)(this + 0x20) + 0x40))(*(undefined8 *)(this + 0x20));
    if ((cVar2 == '\x01') ||
       (iVar3 = (**(code **)(**(long **)(this + 0x20) + 0x30))(*(undefined8 *)(this + 0x20)),
       iVar3 == 0)) {
      local_b8 = 0;
      uStack_b0 = 0;
      psVar5 = (string *)
               std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_2);
      std::allocator<char>::allocator();
                    /* try { // try from 001e9b00 to 001e9b03 has its CatchHandler @ 001e9d80 */
      std::__cxx11::string::string(asStack_a0,"pid",aaStack_80);
                    /* try { // try from 001e9b18 to 001e9b1b has its CatchHandler @ 001e9d70 */
      mmi::utils::Message::findInt32(psVar5,(int *)asStack_a0);
      std::__cxx11::string::~string(asStack_a0);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_80);
      psVar5 = (string *)
               std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_2);
      std::allocator<char>::allocator();
                    /* try { // try from 001e9b50 to 001e9b53 has its CatchHandler @ 001e9da0 */
      std::__cxx11::string::string(asStack_78,"flag",aaStack_58);
                    /* try { // try from 001e9b68 to 001e9b6b has its CatchHandler @ 001e9d90 */
      mmi::utils::Message::findInt32(psVar5,(int *)asStack_78);
      std::__cxx11::string::~string(asStack_78);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_58);
      this_00 = (Message *)
                std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->(param_2);
      std::allocator<char>::allocator();
                    /* try { // try from 001e9ba0 to 001e9ba3 has its CatchHandler @ 001e9dc0 */
      std::__cxx11::string::string(asStack_50,"data",aaStack_30);
                    /* try { // try from 001e9bb8 to 001e9bbb has its CatchHandler @ 001e9db0 */
      utils::Message::findObject<std::vector<unsigned_char,std::allocator<unsigned_char>>>
                (this_00,asStack_50,(shared_ptr *)&local_b8);
      std::__cxx11::string::~string(asStack_50);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
      uVar4 = local_a4;
      pAVar7 = *(AbsCpChannelHandler **)(this + 0x20);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                (asStack_28,(shared_ptr *)&local_b8);
                    /* try { // try from 001e9bfc to 001e9bff has its CatchHandler @ 001e9dd0 */
      local_4 = AbsCpChannelHandler::doWriteCfcp(pAVar7,uVar4,asStack_28,local_a8);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                (asStack_28);
      if (local_4 != 0) {
        *(int *)(this + 0x28) = *(int *)(this + 0x28) + 1;
        if (2 < *(int *)(this + 0x28)) {
                    /* try { // try from 001e9c68 to 001e9ccf has its CatchHandler @ 001e9df0 */
          _mmi_vlog(3,PTR_s_AbsCp_0027f308,0x30,"Failed to write message error over %d times",
                    *(undefined4 *)(this + 0x28));
          *(undefined4 *)(this + 0x28) = 0;
          (**(code **)(**(long **)(this + 0x20) + 0x38))(*(undefined8 *)(this + 0x20));
          uVar6 = std::
                  __shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>::
                  operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                              *)(*(long *)(this + 0x20) + 0x30));
          local_8 = 1;
          std::make_shared<mmi::utils::Message,int,std::shared_ptr<mmi::utils::Handler>&>
                    (&local_8,(shared_ptr *)(*(long *)(this + 0x20) + 0x40));
                    /* try { // try from 001e9ce0 to 001e9ce3 has its CatchHandler @ 001e9de0 */
          mmi::utils::Looper::post(uVar6,asStack_18,0);
          std::shared_ptr<mmi::utils::Message>::~shared_ptr(asStack_18);
        }
                    /* try { // try from 001e9d18 to 001e9d1b has its CatchHandler @ 001e9df0 */
        _mmi_vlog(3,PTR_s_AbsCp_0027f308,0x36,"Failed to write pid: 0x%8x, error code %d",local_a4,
                  local_4);
      }
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)&local_b8);
    }
    else {
      _mmi_vlog(3,PTR_s_AbsCp_0027f308,0x23,"Failed to open device, try again later");
    }
  }
  else {
    std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
              (param_2);
    uVar4 = mmi::utils::Message::what();
    _mmi_vlog(4,puVar1,0x3b,"Invalid message type %u",uVar4);
  }
  return;
}

