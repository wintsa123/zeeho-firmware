// 功能：构造 function 对象。
// rea decompile_all
// name: std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>::function<mmi::ate::AteHandler::onMessageReceived(std::shared_ptr<mmi::utils::Message>)::{lambda(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)#1},void,void>
// address: 0x16df7c
// body: available
// range: 0x16df7c-0x16dfe7 inclusive
// range: 0x16dffc-0x16e00b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 510b0926db0e2067c4cc7ed2563f874097ba53f52d1f58efbbd5f97b551a28b2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::function<void (std::vector<unsigned char, std::allocator<unsigned char> >
   const&)>::function<mmi::ate::AteHandler::onMessageReceived(std::shared_ptr<mmi::utils::Message>)::{lambda(std::vector<unsigned
   char, std::allocator<unsigned char> > const&)#1}, void,
   void>(mmi::ate::AteHandler::onMessageReceived(std::shared_ptr<mmi::utils::Message>)::{lambda(std::vector<unsigned
   char, std::allocator<unsigned char> > const&)#1}) */

void __thiscall
std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>::
function<mmi::ate::AteHandler::onMessageReceived(std::shared_ptr<mmi::utils::Message>)::_lambda(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)_1_,void,void>
          (function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)> *this,
          undefined4 param_2)

{
  function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)> *pfVar1;
  bool bVar2;
  type *ptVar3;
  undefined4 local_10 [2];
  function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)> *local_8;
  
  local_10[0] = param_2;
  local_8 = this;
  _Function_base::_Function_base((_Function_base *)this);
  bVar2 = _Function_base::
          _Base_manager<mmi::ate::AteHandler::onMessageReceived(std::shared_ptr<mmi::utils::Message>)::{lambda(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)#1}>
          ::
          _M_not_empty_function<mmi::ate::AteHandler::onMessageReceived(std::shared_ptr<mmi::utils::Message>)::_lambda(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)_1_>
                    ((_lambda_std__vector<unsigned_char,std::allocator<unsigned_char>_>_const___1_ *
                     )local_10);
  pfVar1 = local_8;
  if (bVar2) {
    ptVar3 = move<mmi::ate::AteHandler::onMessageReceived(std::shared_ptr<mmi::utils::Message>)::_lambda(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)_1_&>
                       ((_lambda_std__vector<unsigned_char,std::allocator<unsigned_char>_>_const___1_
                         *)local_10);
                    /* try { // try from 0016dfc0 to 0016dfc3 has its CatchHandler @ 0016dfe8 */
    _Function_base::
    _Base_manager<mmi::ate::AteHandler::onMessageReceived(std::shared_ptr<mmi::utils::Message>)::{lambda(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)#1}>
    ::_M_init_functor((_Any_data *)pfVar1,ptVar3);
    *(code **)(local_8 + 0x18) =
         _Function_handler<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&),mmi::ate::AteHandler::onMessageReceived(std::shared_ptr<mmi::utils::Message>)::{lambda(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)#1}>
         ::_M_invoke;
    *(code **)(local_8 + 0x10) =
         _Function_base::
         _Base_manager<mmi::ate::AteHandler::onMessageReceived(std::shared_ptr<mmi::utils::Message>)::{lambda(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)#1}>
         ::_M_manager;
  }
  return;
}

