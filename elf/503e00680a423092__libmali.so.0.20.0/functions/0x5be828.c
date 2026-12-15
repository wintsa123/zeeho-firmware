// 功能：功能未能确认；可见对 _M_erase 的调用。
// rea decompile_all
// name: FUN_005be828
// address: 0x5be828
// body: available
// range: 0x5be828-0x5be873 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x5be870 to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005be828(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_01363020;
  std::
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  ::_M_erase((_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
              *)(param_1 + 0x13),(_Rb_tree_node *)param_1[0x15]);
  std::
  _Rb_tree<llvm::Bifrost::SpecialPurposeRegs,llvm::Bifrost::SpecialPurposeRegs,std::_Identity<llvm::Bifrost::SpecialPurposeRegs>,std::less<llvm::Bifrost::SpecialPurposeRegs>,std::allocator<llvm::Bifrost::SpecialPurposeRegs>>
  ::_M_erase((_Rb_tree<llvm::Bifrost::SpecialPurposeRegs,llvm::Bifrost::SpecialPurposeRegs,std::_Identity<llvm::Bifrost::SpecialPurposeRegs>,std::less<llvm::Bifrost::SpecialPurposeRegs>,std::allocator<llvm::Bifrost::SpecialPurposeRegs>>
              *)(param_1 + 0xd),(_Rb_tree_node *)param_1[0xf]);
  *param_1 = &PTR_LAB_01362fc0;
  FUN_00a4ed7c(param_1);
  operator_delete(param_1);
  return;
}

