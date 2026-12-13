// 功能：构造 AbsCpChannelHandler 对象。
// rea decompile_all
// name: mmi::cp::AbsCpChannelHandler::AbsCpChannelHandler
// address: 0x1e846c
// body: available
// range: 0x1e846c-0x1e8667 inclusive
// range: 0x1e86d0-0x1e86db inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7466b6348aef2868ee0e61dbf591b0f43c2113b0fc85d573fcc788828194e874
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::cp::AbsCpChannelHandler::AbsCpChannelHandler() */

void __thiscall mmi::cp::AbsCpChannelHandler::AbsCpChannelHandler(AbsCpChannelHandler *this)

{
  undefined4 uVar1;
  undefined8 uVar2;
  lock_guard<std::mutex> alStack_78 [8];
  shared_ptr<mmi::utils::Looper> asStack_70 [16];
  shared_ptr<mmi::cp::ChannelWriteHandler> asStack_60 [16];
  AbsCpChannelHandler *local_50;
  shared_ptr<mmi::utils::Handler> asStack_48 [16];
  shared_ptr<mmi::utils::Looper> asStack_38 [16];
  shared_ptr<mmi::cp::ChannelReadHandler> asStack_28 [16];
  AbsCpChannelHandler *local_18;
  shared_ptr<mmi::utils::Handler> asStack_10 [16];
  
  *(undefined **)this = &DAT_00275d20;
  std::shared_ptr<mmi::utils::Looper>::shared_ptr((shared_ptr<mmi::utils::Looper> *)(this + 8));
  std::shared_ptr<mmi::utils::Handler>::shared_ptr((shared_ptr<mmi::utils::Handler> *)(this + 0x18))
  ;
  std::shared_ptr<mmi::utils::Looper>::shared_ptr((shared_ptr<mmi::utils::Looper> *)(this + 0x30));
  std::shared_ptr<mmi::utils::Handler>::shared_ptr((shared_ptr<mmi::utils::Handler> *)(this + 0x40))
  ;
  std::shared_mutex::shared_mutex((shared_mutex *)(this + 0x58));
  std::weak_ptr<mmi::cp::ICpChannelMessageHandler>::weak_ptr
            ((weak_ptr<mmi::cp::ICpChannelMessageHandler> *)(this + 0x90));
  std::mutex::mutex((mutex *)(this + 0xa0));
  this[0xd1] = (AbsCpChannelHandler)0x1;
                    /* try { // try from 001e8510 to 001e854f has its CatchHandler @ 001e8688 */
  _mmi_vlog(6,PTR_s_AbsCp_0027f308,0x69,"AbsCpChannelHandler::AbsCpChannelHandler()");
  std::make_shared<mmi::utils::Looper>();
  std::shared_ptr<mmi::utils::Looper>::operator=
            ((shared_ptr<mmi::utils::Looper> *)(this + 8),asStack_70);
  std::shared_ptr<mmi::utils::Looper>::~shared_ptr(asStack_70);
  local_50 = this;
  std::make_shared<mmi::cp::ChannelWriteHandler,mmi::cp::AbsCpChannelHandler*>(&local_50);
  std::shared_ptr<mmi::utils::Handler>::operator=
            ((shared_ptr<mmi::utils::Handler> *)(this + 0x18),asStack_60);
  std::shared_ptr<mmi::cp::ChannelWriteHandler>::~shared_ptr(asStack_60);
  uVar2 = std::__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                      *)(this + 8));
  std::shared_ptr<mmi::utils::Handler>::shared_ptr(asStack_48,this + 0x18);
                    /* try { // try from 001e8594 to 001e8597 has its CatchHandler @ 001e8668 */
  uVar1 = mmi::utils::Looper::registerHandler(uVar2,asStack_48);
  *(undefined4 *)(this + 0x28) = uVar1;
  std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_48);
                    /* try { // try from 001e85b4 to 001e85e7 has its CatchHandler @ 001e8688 */
  std::make_shared<mmi::utils::Looper>();
  std::shared_ptr<mmi::utils::Looper>::operator=
            ((shared_ptr<mmi::utils::Looper> *)(this + 0x30),asStack_38);
  std::shared_ptr<mmi::utils::Looper>::~shared_ptr(asStack_38);
  local_18 = this;
  std::make_shared<mmi::cp::ChannelReadHandler,mmi::cp::AbsCpChannelHandler*>(&local_18);
  std::shared_ptr<mmi::utils::Handler>::operator=
            ((shared_ptr<mmi::utils::Handler> *)(this + 0x40),asStack_28);
  std::shared_ptr<mmi::cp::ChannelReadHandler>::~shared_ptr(asStack_28);
  uVar2 = std::__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                      *)(this + 0x30));
  std::shared_ptr<mmi::utils::Handler>::shared_ptr(asStack_10,this + 0x40);
                    /* try { // try from 001e862c to 001e862f has its CatchHandler @ 001e8678 */
  uVar1 = mmi::utils::Looper::registerHandler(uVar2,asStack_10);
  *(undefined4 *)(this + 0x50) = uVar1;
  std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_10);
                    /* try { // try from 001e8650 to 001e8653 has its CatchHandler @ 001e8688 */
  std::lock_guard<std::mutex>::lock_guard(alStack_78,(mutex *)(this + 0xa0));
  this[0xd0] = (AbsCpChannelHandler)0x0;
  std::lock_guard<std::mutex>::~lock_guard(alStack_78);
  return;
}

