// 功能：构造 CpUartHandler 对象。
// rea decompile_all
// name: mmi::cp::CpUartHandler::CpUartHandler
// address: 0x22f6a4
// body: available
// range: 0x22f6a4-0x22f79b inclusive
// range: 0x22f7d8-0x22f7e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7466b6348aef2868ee0e61dbf591b0f43c2113b0fc85d573fcc788828194e874
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::cp::CpUartHandler::CpUartHandler(std::__cxx11::string const&, cfcp_adv_channel_t) */

void __thiscall
mmi::cp::CpUartHandler::CpUartHandler(CpUartHandler *this,string *param_1,undefined4 param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  
  AbsCpChannelHandler::AbsCpChannelHandler((AbsCpChannelHandler *)this);
  *(undefined ***)this = &PTR__CpUartHandler_00276aa8;
                    /* try { // try from 0022f6e4 to 0022f6e7 has its CatchHandler @ 0022f7c4 */
  std::__cxx11::string::string((string *)(this + 0xd8),param_1);
  *(undefined4 *)(this + 0xf8) = param_3;
  std::shared_mutex::shared_mutex((shared_mutex *)(this + 0x100));
  *(undefined4 *)(this + 0x138) = 0xffffffff;
  std::mutex::mutex((mutex *)(this + 0x148));
                    /* try { // try from 0022f720 to 0022f723 has its CatchHandler @ 0022f7b0 */
  mmi::utils::Condition::Condition((Condition *)(this + 0x178));
                    /* try { // try from 0022f72c to 0022f76f has its CatchHandler @ 0022f79c */
  std::chrono::
  time_point<std::chrono::_V2::steady_clock,std::chrono::duration<long,std::ratio<1l,1000000000l>>>
  ::time_point((time_point<std::chrono::_V2::steady_clock,std::chrono::duration<long,std::ratio<1l,1000000000l>>>
                *)(this + 0x1b0));
  puVar1 = PTR_s_CpUart_0027f3e0;
  uVar2 = std::__cxx11::string::c_str(param_1);
  _mmi_vlog(6,puVar1,0x70,"CpUartHandler() path=%s, destChannel=%d",uVar2,param_3);
  std::atomic<bool>::operator=((atomic<bool> *)(this + 0x13c),false);
  std::atomic<mmi::cp::CpUartHandler::ReadState>::operator=
            ((atomic<mmi::cp::CpUartHandler::ReadState> *)(this + 0x140),0);
  this[0x1a8] = (CpUartHandler)0x0;
  return;
}

