// 功能：功能未能确认；可见对 __type___ 的调用。
// rea decompile_all
// name: std::__invoke<void(mmi::cp::AbsCpChannelHandler::*&)(unsigned_int,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>,cfcp_adv_channel_t),mmi::cp::AbsCpChannelHandler*&,unsigned_int,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>,cfcp_adv_channel_t>
// address: 0x1eea28
// body: available
// range: 0x1eea28-0x1eeabb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7466b6348aef2868ee0e61dbf591b0f43c2113b0fc85d573fcc788828194e874
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__invoke_result<void (mmi::cp::AbsCpChannelHandler::*&)(unsigned int,
   std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >,
   cfcp_adv_channel_t), mmi::cp::AbsCpChannelHandler*&, unsigned int,
   std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >,
   cfcp_adv_channel_t>::type std::__invoke<void (mmi::cp::AbsCpChannelHandler::*&)(unsigned int,
   std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >,
   cfcp_adv_channel_t), mmi::cp::AbsCpChannelHandler*&, unsigned int,
   std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >,
   cfcp_adv_channel_t>(void (mmi::cp::AbsCpChannelHandler::*&)(unsigned int,
   std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >,
   cfcp_adv_channel_t), mmi::cp::AbsCpChannelHandler*&, unsigned int&&,
   std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >&&,
   cfcp_adv_channel_t&&) */

void std::
     __invoke<void(mmi::cp::AbsCpChannelHandler::*&)(unsigned_int,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>,cfcp_adv_channel_t),mmi::cp::AbsCpChannelHandler*&,unsigned_int,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>,cfcp_adv_channel_t>
               (_func_void_uint_shared_ptr_cfcp_adv_channel_t *param_1,AbsCpChannelHandler **param_2
               ,uint *param_3,shared_ptr *param_4,cfcp_adv_channel_t *param_5)

{
  undefined8 extraout_x0;
  AbsCpChannelHandler **ppAVar1;
  uint *puVar2;
  shared_ptr *psVar3;
  cfcp_adv_channel_t *pcVar4;
  undefined4 unaff_w23;
  
  _mmi__cp__AbsCpChannelHandler____std__forward<void(mmi::cp::AbsCpChannelHandler::*&)(unsigned_int,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>,cfcp_adv_channel_t)>_std__remove_reference<void(mmi::cp::AbsCpChannelHandler::*&)(unsigned_int,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>,cfcp_adv_channel_t)>__type___
            (param_1);
  ppAVar1 = forward<mmi::cp::AbsCpChannelHandler*&>((type *)param_2);
  puVar2 = forward<unsigned_int>((type *)param_3);
  psVar3 = forward<std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                     ((type *)param_4);
  pcVar4 = forward<cfcp_adv_channel_t>((type *)param_5);
  __invoke_impl<void,void(mmi::cp::AbsCpChannelHandler::*&)(unsigned_int,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>,cfcp_adv_channel_t),mmi::cp::AbsCpChannelHandler*&,unsigned_int,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>,cfcp_adv_channel_t>
            (unaff_w23,extraout_x0,ppAVar1,puVar2,psVar3,pcVar4);
  return;
}

