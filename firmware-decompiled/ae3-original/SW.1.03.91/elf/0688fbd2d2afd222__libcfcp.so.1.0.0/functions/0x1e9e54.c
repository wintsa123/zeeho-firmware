// 功能：ChannelReadHandler：处理 MessageReceived 事件。
// rea decompile_all
// name: mmi::cp::ChannelReadHandler::onMessageReceived
// address: 0x1e9e54
// body: available
// range: 0x1e9e54-0x1ea01f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7466b6348aef2868ee0e61dbf591b0f43c2113b0fc85d573fcc788828194e874
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::cp::ChannelReadHandler::onMessageReceived(std::shared_ptr<mmi::utils::Message>) */

void __thiscall
mmi::cp::ChannelReadHandler::onMessageReceived
          (ChannelReadHandler *this,
          __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> *param_2)

{
  undefined *puVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  long lVar5;
  mmi *pmVar7;
  undefined8 uVar6;
  
  puVar1 = PTR_s_AbsCp_0027f308;
  std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
            (param_2);
  uVar3 = mmi::utils::Message::what();
  _mmi_vlog(6,puVar1,0x4b,"onMessageReceived msg->what=%u",uVar3);
  std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
            (param_2);
  iVar4 = mmi::utils::Message::what();
  puVar1 = PTR_s_AbsCp_0027f308;
  if (iVar4 == 1) {
    cVar2 = (**(code **)(**(long **)(this + 0x20) + 0x40))(*(undefined8 *)(this + 0x20));
    if ((cVar2 == '\x01') ||
       (iVar4 = (**(code **)(**(long **)(this + 0x20) + 0x30))(*(undefined8 *)(this + 0x20)),
       iVar4 == 0)) {
      pmVar7._0_4_ = (mmi *)AbsCpChannelHandler::doStartRead(*(AbsCpChannelHandler **)(this + 0x20))
      ;
      puVar1 = PTR_s_AbsCp_0027f308;
      if (pmVar7._0_4_ != (mmi *)0x0) {
        uVar6 = mmi::mmi_strerror(pmVar7._0_4_);
        _mmi_vlog(3,puVar1,0x59,"Failed to start read message, error code %d %s",
                  (undefined4)pmVar7._0_4_,uVar6);
        lVar5 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->(param_2);
        mmi::utils::Message::post(lVar5);
      }
    }
    else {
      _mmi_vlog(3,PTR_s_AbsCp_0027f308,0x50,"Failed to open device, try again later");
      lVar5 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
              operator->(param_2);
      mmi::utils::Message::post(lVar5);
    }
  }
  else {
    std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
              (param_2);
    uVar3 = mmi::utils::Message::what();
    _mmi_vlog(4,puVar1,0x5f,"Invalid message type %u",uVar3);
  }
  return;
}

