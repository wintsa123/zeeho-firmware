// 功能：功能未能确认；可见对 function 的调用。
// rea decompile_all
// name: mmi::cp::AbsCpChannelHandler::doStartRead
// address: 0x1e8de0
// body: available
// range: 0x1e8de0-0x1e8e97 inclusive
// range: 0x1e8eb0-0x1e8ebb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7466b6348aef2868ee0e61dbf591b0f43c2113b0fc85d573fcc788828194e874
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::cp::AbsCpChannelHandler::doStartRead() */

undefined4 __thiscall mmi::cp::AbsCpChannelHandler::doStartRead(AbsCpChannelHandler *this)

{
  undefined4 uVar1;
  code *pcVar2;
  function<void(unsigned_int,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>,cfcp_adv_channel_t)>
  afStack_50 [32];
  undefined1 auStack_30 [24];
  code *local_18;
  undefined8 local_10;
  AbsCpChannelHandler *local_8;
  
  _mmi_vlog(6,PTR_s_AbsCp_0027f308,0xc1,"doStartRead");
  pcVar2 = *(code **)(*(long *)this + 0x50);
  local_18 = doHandleCfcp;
  local_10 = 0;
  local_8 = this;
                    /* try { // try from 001e8e64 to 001e8e73 has its CatchHandler @ 001e8eac */
  std::
  bind<void(mmi::cp::AbsCpChannelHandler::*)(unsigned_int,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>,cfcp_adv_channel_t),mmi::cp::AbsCpChannelHandler*,std::_Placeholder<1>const&,std::_Placeholder<2>const&,std::_Placeholder<3>const&>
            ((_func_void_uint_shared_ptr_cfcp_adv_channel_t *)&local_18,&local_8,
             (_Placeholder *)&std::placeholders::_1,(_Placeholder *)&std::placeholders::_2,
             (_Placeholder *)&std::placeholders::_3);
  std::
  function<void(unsigned_int,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>,cfcp_adv_channel_t)>
  ::
  function<std::_Bind<void(mmi::cp::AbsCpChannelHandler::*(mmi::cp::AbsCpChannelHandler*,std::_Placeholder<1>,std::_Placeholder<2>,std::_Placeholder<3>))(unsigned_int,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>,cfcp_adv_channel_t)>,void,void>
            (afStack_50,auStack_30);
                    /* try { // try from 001e8e80 to 001e8e83 has its CatchHandler @ 001e8e98 */
  uVar1 = (*pcVar2)(this,afStack_50);
  std::
  function<void(unsigned_int,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>,cfcp_adv_channel_t)>
  ::~function(afStack_50);
  return uVar1;
}

