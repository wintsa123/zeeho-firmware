// 功能：功能未能确认。
// rea decompile_all
// name: std::_Bind<void(mmi::cp::AbsCpChannelHandler::*(mmi::cp::AbsCpChannelHandler*,std::_Placeholder<1>,std::_Placeholder<2>,std::_Placeholder<3>))(unsigned_int,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>,cfcp_adv_channel_t)>::__call<void,unsigned_int&&,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>&&,cfcp_adv_channel_t&&,0ul,1ul,2ul,3ul>
// address: 0x1ed57c
// body: available
// range: 0x1ed57c-0x1ed643 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7466b6348aef2868ee0e61dbf591b0f43c2113b0fc85d573fcc788828194e874
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void std::_Bind<void (mmi::cp::AbsCpChannelHandler::*(mmi::cp::AbsCpChannelHandler*,
   std::_Placeholder<1>, std::_Placeholder<2>, std::_Placeholder<3>))(unsigned int,
   std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >,
   cfcp_adv_channel_t)>::__call<void, unsigned int&&, std::shared_ptr<std::vector<unsigned char,
   std::allocator<unsigned char> > >&&, cfcp_adv_channel_t&&, 0ul, 1ul, 2ul,
   3ul>(std::tuple<unsigned int&&, std::shared_ptr<std::vector<unsigned char,
   std::allocator<unsigned char> > >&&, cfcp_adv_channel_t&&>&&, std::_Index_tuple<0ul, 1ul, 2ul,
   3ul>) */

void std::
     _Bind<void(mmi::cp::AbsCpChannelHandler::*(mmi::cp::AbsCpChannelHandler*,std::_Placeholder<1>,std::_Placeholder<2>,std::_Placeholder<3>))(unsigned_int,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>,cfcp_adv_channel_t)>
     ::
     __call<void,unsigned_int&&,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>&&,cfcp_adv_channel_t&&,0ul,1ul,2ul,3ul>
               (_func_void_uint_shared_ptr_cfcp_adv_channel_t *param_1,tuple *param_2)

{
  type *ptVar1;
  AbsCpChannelHandler **ppAVar2;
  type *ptVar3;
  uint *puVar4;
  type *ptVar5;
  shared_ptr *psVar6;
  type *ptVar7;
  cfcp_adv_channel_t *pcVar8;
  AbsCpChannelHandler *pAStack_20;
  _Placeholder<1>_false_true> a_Stack_18 [8];
  _Placeholder<2>_false_true> a_Stack_10 [8];
  _Placeholder<3>_false_true> a_Stack_8 [8];
  
  ptVar1 = get<0ul,mmi::cp::AbsCpChannelHandler*,std::_Placeholder<1>,std::_Placeholder<2>,std::_Placeholder<3>>
                     ((tuple *)(param_1 + 0x10));
  ppAVar2 = _Mu<mmi::cp::AbsCpChannelHandler*,false,false>::operator()(&pAStack_20,(tuple *)ptVar1);
  ptVar3 = get<1ul,mmi::cp::AbsCpChannelHandler*,std::_Placeholder<1>,std::_Placeholder<2>,std::_Placeholder<3>>
                     ((tuple *)(param_1 + 0x10));
  puVar4 = (uint *)enable_if<(0ul)<std::tuple_size<std::tuple<unsigned_int&&,std::shared_ptr<std::
                   vector<unsigned_char,std::allocator<unsigned_char>>>&&,cfcp_adv_channel_t&&>>::
                   value,std::tuple_element<0ul,std::tuple<unsigned_int&&,std::shared_ptr<std::
                   vector<unsigned_char,std::allocator<unsigned_char>>>&&,cfcp_adv_channel_t&&>>>::
                   type::type&&std::_Mu<std::_Placeholder<1>,false,true>::operator()
                             (a_Stack_18,(_Placeholder *)ptVar3,param_2);
  ptVar5 = get<2ul,mmi::cp::AbsCpChannelHandler*,std::_Placeholder<1>,std::_Placeholder<2>,std::_Placeholder<3>>
                     ((tuple *)(param_1 + 0x10));
  psVar6 = (shared_ptr *)
           enable_if<(1ul)<std::tuple_size<std::tuple<unsigned_int&&,std::shared_ptr<std::
           vector<unsigned_char,std::allocator<unsigned_char>>>&&,cfcp_adv_channel_t&&>>::value,std
           ::tuple_element<1ul,std::tuple<unsigned_int&&,std::shared_ptr<std::
           vector<unsigned_char,std::allocator<unsigned_char>>>&&,cfcp_adv_channel_t&&>>>::type::
           type&&std::_Mu<std::_Placeholder<2>,false,true>::operator()
                     (a_Stack_10,(_Placeholder *)ptVar5,param_2);
  ptVar7 = get<3ul,mmi::cp::AbsCpChannelHandler*,std::_Placeholder<1>,std::_Placeholder<2>,std::_Placeholder<3>>
                     ((tuple *)(param_1 + 0x10));
  pcVar8 = (cfcp_adv_channel_t *)
           enable_if<(2ul)<std::tuple_size<std::tuple<unsigned_int&&,std::shared_ptr<std::
           vector<unsigned_char,std::allocator<unsigned_char>>>&&,cfcp_adv_channel_t&&>>::value,std
           ::tuple_element<2ul,std::tuple<unsigned_int&&,std::shared_ptr<std::
           vector<unsigned_char,std::allocator<unsigned_char>>>&&,cfcp_adv_channel_t&&>>>::type::
           type&&std::_Mu<std::_Placeholder<3>,false,true>::operator()
                     (a_Stack_8,(_Placeholder *)ptVar7,param_2);
  __invoke<void(mmi::cp::AbsCpChannelHandler::*&)(unsigned_int,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>,cfcp_adv_channel_t),mmi::cp::AbsCpChannelHandler*&,unsigned_int,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>,cfcp_adv_channel_t>
            (param_1,ppAVar2,puVar4,psVar6,pcVar8);
  return;
}

