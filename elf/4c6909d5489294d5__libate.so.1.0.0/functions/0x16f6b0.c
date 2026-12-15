// 功能：功能未能确认；可见对 lambda、_M_manager 的调用。
// rea decompile_all
// name: std::_Function_base::_Base_manager<mmi::ate::AteHandler::onMessageReceived(std::shared_ptr<mmi::utils::Message>)::{lambda(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)#1}>::_M_manager
// address: 0x16f6b0
// body: available
// range: 0x16f6b0-0x16f767 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 510b0926db0e2067c4cc7ed2563f874097ba53f52d1f58efbbd5f97b551a28b2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::_Function_base::_Base_manager<mmi::ate::AteHandler::onMessageReceived(std::shared_ptr<mmi::utils::Message>)::{lambda(std::vector<unsigned
   char, std::allocator<unsigned char> > const&)#1}>::_M_manager(std::_Any_data&, std::_Any_data
   const&, std::_Manager_operation) */

undefined8
std::_Function_base::
_Base_manager<mmi::ate::AteHandler::onMessageReceived(std::shared_ptr<mmi::utils::Message>)::{lambda(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)#1}>
::_M_manager(_Any_data *param_1,_Any_data *param_2,int param_3,undefined4 param_4,undefined4 param_5
            )

{
  type_info **pptVar1;
  _lambda_std__vector<unsigned_char,std::allocator<unsigned_char>>const___1_ *p_Var2;
  _lambda_std__vector<unsigned_char,std::allocator<unsigned_char>>const___1_ **pp_Var3;
  
  if (param_3 == 1) {
    p_Var2 = (_lambda_std__vector<unsigned_char,std::allocator<unsigned_char>>const___1_ *)
             _M_get_pointer(param_2);
    pp_Var3 = _Any_data::
              _M_access<mmi::ate::AteHandler::onMessageReceived(std::shared_ptr<mmi::utils::Message>)::_lambda(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)_1_*>
                        (param_1);
    *pp_Var3 = p_Var2;
  }
  else if (param_3 < 2) {
    if (param_3 == 0) {
      pptVar1 = _Any_data::_M_access<std::type_info_const*>(param_1);
      *pptVar1 = (type_info *)
                 &mmi::ate::AteHandler::onMessageReceived(std::shared_ptr<mmi::utils::Message>)::
                  {lambda(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)#1}::
                  typeinfo;
    }
  }
  else if (param_3 == 2) {
    _M_clone(param_1,param_2,param_5);
  }
  else if (param_3 == 3) {
    _M_destroy(param_1,param_4);
  }
  return 0;
}

