// 功能：功能未能确认；可见对 _M_erase 的调用。
// rea decompile_all
// name: FUN_009aaca4
// address: 0x9aaca4
// body: available
// range: 0x9aaca4-0x9aadeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1
FUN_009aaca4(long param_1,long param_2,undefined8 param_3,undefined8 param_4,undefined1 *param_5)

{
  undefined1 uVar1;
  undefined1 local_c1;
  ulong local_c0;
  _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
  a_Stack_b8 [16];
  _Rb_tree_node *local_a8;
  ulong local_60;
  _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
  a_Stack_58 [16];
  _Rb_tree_node *local_48;
  
  if (param_5 == (undefined1 *)0x0) {
    param_5 = &local_c1;
  }
  *param_5 = 1;
  FUN_00e7a494(&local_c0,*(undefined8 *)(param_1 + 0x70),0);
  FUN_00e7a494(&local_60,*(undefined8 *)(param_2 + 0x38),0);
  FUN_00e78d30(&local_c0,0x14);
  FUN_00e78d30(&local_60,0x14);
  FUN_00e78d30(&local_c0,0x20);
  FUN_00e78d30(&local_60,0x20);
  if ((local_c0 >> 0x3b & 1) == 0) {
    if ((local_c0 >> 0x28 & 1) != 0) {
      uVar1 = 0;
      if ((local_60 >> 0x28 & 1) == 0) goto LAB_009aad30;
      *param_5 = 0;
      FUN_00e78d30(&local_c0,0x28);
      FUN_00e78d30(&local_60,0x28);
    }
  }
  else {
    uVar1 = 0;
    if ((local_60 >> 0x3b & 1) == 0) goto LAB_009aad30;
    *param_5 = 0;
    FUN_00e78d30(&local_c0,0x3b);
    FUN_00e78d30(&local_60,0x3b);
  }
  if (*(long *)(param_2 + 8) == 0) {
    FUN_00e78d30(&local_60,0x28);
    FUN_00e78d30(&local_60,0x3b);
  }
  uVar1 = FUN_00e79340(&local_c0,&local_60);
LAB_009aad30:
  std::
  _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
  ::_M_erase(a_Stack_58,local_48);
  std::
  _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
  ::_M_erase(a_Stack_b8,local_a8);
  return uVar1;
}

