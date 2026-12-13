// 功能：功能未能确认；可见对 shared_ptr 的调用。
// rea decompile_all
// name: std::__invoke_impl<void,void(mmi::cp::AbsCpChannelHandler::*&)(unsigned_int,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>,cfcp_adv_channel_t),mmi::cp::AbsCpChannelHandler*&,unsigned_int,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>,cfcp_adv_channel_t>
// address: 0x1efc44
// body: available
// range: 0x1efc44-0x1efd1b inclusive
// range: 0x1efd30-0x1efd3f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7466b6348aef2868ee0e61dbf591b0f43c2113b0fc85d573fcc788828194e874
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__invoke_impl<void, void (mmi::cp::AbsCpChannelHandler::*&)(unsigned int,
   std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >,
   cfcp_adv_channel_t), mmi::cp::AbsCpChannelHandler*&, unsigned int,
   std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >,
   cfcp_adv_channel_t>(std::__invoke_memfun_deref, void (mmi::cp::AbsCpChannelHandler::*&)(unsigned
   int, std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >,
   cfcp_adv_channel_t), mmi::cp::AbsCpChannelHandler*&, unsigned int&&,
   std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >&&,
   cfcp_adv_channel_t&&) */

void std::
     __invoke_impl<void,void(mmi::cp::AbsCpChannelHandler::*&)(unsigned_int,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>,cfcp_adv_channel_t),mmi::cp::AbsCpChannelHandler*&,unsigned_int,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>,cfcp_adv_channel_t>
               (undefined8 param_1,long *param_2,type *param_3,type *param_4,type *param_5,
               type *param_6)

{
  uint uVar1;
  AbsCpChannelHandler **ppAVar2;
  AbsCpChannelHandler *pAVar3;
  uint *puVar4;
  shared_ptr *psVar5;
  undefined4 *puVar6;
  long lVar7;
  code *pcVar8;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_10 [16];
  
  ppAVar2 = forward<mmi::cp::AbsCpChannelHandler*&>(param_3);
  pAVar3 = *ppAVar2;
  lVar7 = param_2[1];
  if ((param_2[1] & 1U) == 0) {
    pcVar8 = (code *)*param_2;
  }
  else {
    pcVar8 = *(code **)(*(long *)(pAVar3 + (param_2[1] >> 1)) + *param_2);
  }
  puVar4 = forward<unsigned_int>(param_4);
  uVar1 = *puVar4;
  psVar5 = forward<std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                     (param_5);
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
            (asStack_10,psVar5);
  puVar6 = (undefined4 *)forward<cfcp_adv_channel_t>(param_6);
                    /* try { // try from 001efd0c to 001efd0f has its CatchHandler @ 001efd1c */
  (*pcVar8)(pAVar3 + (lVar7 >> 1),uVar1,asStack_10,*puVar6);
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_10);
  return;
}

