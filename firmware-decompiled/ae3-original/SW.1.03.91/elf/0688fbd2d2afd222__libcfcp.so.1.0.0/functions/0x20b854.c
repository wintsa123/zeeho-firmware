// 功能：new_allocator：在指定位置构造对象。
// rea decompile_all
// name: __gnu_cxx::new_allocator<std::pair<cfcp_adv_channel_t_const,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>>>::construct<std::pair<cfcp_adv_channel_t_const,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>>,std::piecewise_construct_t_const&,std::tuple<cfcp_adv_channel_t_const&>,std::tuple<>>
// address: 0x20b854
// body: available
// range: 0x20b854-0x20b8cb inclusive
// range: 0x20b8e4-0x20b8f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7466b6348aef2868ee0e61dbf591b0f43c2113b0fc85d573fcc788828194e874
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void __gnu_cxx::new_allocator<std::pair<cfcp_adv_channel_t const,
   std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,
   std::shared_ptr<mmi::cp::ICpChannelMessageHandler> > > >::construct<std::pair<cfcp_adv_channel_t
   const, std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,
   std::shared_ptr<mmi::cp::ICpChannelMessageHandler> > >, std::piecewise_construct_t const&,
   std::tuple<cfcp_adv_channel_t const&>, std::tuple<> >(std::pair<cfcp_adv_channel_t const,
   std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,
   std::shared_ptr<mmi::cp::ICpChannelMessageHandler> > >*, std::piecewise_construct_t const&,
   std::tuple<cfcp_adv_channel_t const&>&&, std::tuple<>&&) */

void __thiscall
__gnu_cxx::
new_allocator<std::pair<cfcp_adv_channel_t_const,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>>>
::
construct<std::pair<cfcp_adv_channel_t_const,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>>,std::piecewise_construct_t_const&,std::tuple<cfcp_adv_channel_t_const&>,std::tuple<>>
          (new_allocator<std::pair<cfcp_adv_channel_t_const,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>>>
           *this,pair *param_1,piecewise_construct_t *param_2,tuple *param_3,tuple *param_4)

{
  tuple *ptVar1;
  void *pvVar2;
  undefined1 local_18;
  tuple<cfcp_adv_channel_t_const&> atStack_10 [8];
  undefined1 local_8;
  
  std::forward<std::piecewise_construct_t_const&>((type *)param_2);
  ptVar1 = std::forward<std::tuple<cfcp_adv_channel_t_const&>>((type *)param_3);
  std::tuple<cfcp_adv_channel_t_const&>::tuple(atStack_10,ptVar1);
  std::forward<std::tuple<>>((type *)param_4);
  pvVar2 = operator_new(0x28,param_1);
                    /* try { // try from 0020b8c4 to 0020b8c7 has its CatchHandler @ 0020b8cc */
  std::
  pair<cfcp_adv_channel_t_const,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>>
  ::pair<cfcp_adv_channel_t_const&>(pvVar2,local_18,atStack_10,local_8);
  return;
}

