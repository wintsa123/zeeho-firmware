// 功能：构造 function 对象。
// rea decompile_all
// name: std::function<void(unsigned_int,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>,cfcp_adv_channel_t)>::function<std::_Bind<void(mmi::cp::AbsCpChannelHandler::*(mmi::cp::AbsCpChannelHandler*,std::_Placeholder<1>,std::_Placeholder<2>,std::_Placeholder<3>))(unsigned_int,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>,cfcp_adv_channel_t)>,void,void>
// address: 0x1eacdc
// body: available
// range: 0x1eacdc-0x1ead47 inclusive
// range: 0x1ead5c-0x1ead6b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7466b6348aef2868ee0e61dbf591b0f43c2113b0fc85d573fcc788828194e874
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::function<void (unsigned int, std::shared_ptr<std::vector<unsigned char,
   std::allocator<unsigned char> > >, cfcp_adv_channel_t)>::function<std::_Bind<void
   (mmi::cp::AbsCpChannelHandler::*(mmi::cp::AbsCpChannelHandler*, std::_Placeholder<1>,
   std::_Placeholder<2>, std::_Placeholder<3>))(unsigned int, std::shared_ptr<std::vector<unsigned
   char, std::allocator<unsigned char> > >, cfcp_adv_channel_t)>, void, void>(std::_Bind<void
   (mmi::cp::AbsCpChannelHandler::*(mmi::cp::AbsCpChannelHandler*, std::_Placeholder<1>,
   std::_Placeholder<2>, std::_Placeholder<3>))(unsigned int, std::shared_ptr<std::vector<unsigned
   char, std::allocator<unsigned char> > >, cfcp_adv_channel_t)>) */

void __thiscall
std::
function<void(unsigned_int,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>,cfcp_adv_channel_t)>
::
function<std::_Bind<void(mmi::cp::AbsCpChannelHandler::*(mmi::cp::AbsCpChannelHandler*,std::_Placeholder<1>,std::_Placeholder<2>,std::_Placeholder<3>))(unsigned_int,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>,cfcp_adv_channel_t)>,void,void>
          (function<void(unsigned_int,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>,cfcp_adv_channel_t)>
           *this,_Bind *param_2)

{
  bool bVar1;
  type *ptVar2;
  
  _Function_base::_Function_base((_Function_base *)this);
  bVar1 = _Function_base::
          _Base_manager<std::_Bind<void(mmi::cp::AbsCpChannelHandler::*(mmi::cp::AbsCpChannelHandler*,std::_Placeholder<1>,std::_Placeholder<2>,std::_Placeholder<3>))(unsigned_int,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>,cfcp_adv_channel_t)>>
          ::
          _M_not_empty_function<std::_Bind<void(mmi::cp::AbsCpChannelHandler::*(mmi::cp::AbsCpChannelHandler*,std::_Placeholder<1>,std::_Placeholder<2>,std::_Placeholder<3>))(unsigned_int,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>,cfcp_adv_channel_t)>>
                    (param_2);
  if (bVar1) {
    ptVar2 = move<std::_Bind<void(mmi::cp::AbsCpChannelHandler::*(mmi::cp::AbsCpChannelHandler*,std::_Placeholder<1>,std::_Placeholder<2>,std::_Placeholder<3>))(unsigned_int,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>,cfcp_adv_channel_t)>&>
                       (param_2);
                    /* try { // try from 001ead20 to 001ead23 has its CatchHandler @ 001ead48 */
    _Function_base::
    _Base_manager<std::_Bind<void(mmi::cp::AbsCpChannelHandler::*(mmi::cp::AbsCpChannelHandler*,std::_Placeholder<1>,std::_Placeholder<2>,std::_Placeholder<3>))(unsigned_int,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>,cfcp_adv_channel_t)>>
    ::_M_init_functor((_Any_data *)this,ptVar2);
    *(code **)(this + 0x18) =
         _Function_handler<void(unsigned_int,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>,cfcp_adv_channel_t),std::_Bind<void(mmi::cp::AbsCpChannelHandler::*(mmi::cp::AbsCpChannelHandler*,std::_Placeholder<1>,std::_Placeholder<2>,std::_Placeholder<3>))(unsigned_int,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>,cfcp_adv_channel_t)>>
         ::_M_invoke;
    *(code **)(this + 0x10) =
         _Function_base::
         _Base_manager<std::_Bind<void(mmi::cp::AbsCpChannelHandler::*(mmi::cp::AbsCpChannelHandler*,std::_Placeholder<1>,std::_Placeholder<2>,std::_Placeholder<3>))(unsigned_int,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>,cfcp_adv_channel_t)>>
         ::_M_manager;
  }
  return;
}

