// 功能：功能未能确认；可见对 _M_erase 的调用。
// rea decompile_all
// name: FUN_005ce7b4
// address: 0x5ce7b4
// body: available
// range: 0x5ce7b4-0x5ce90f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x5ce8d4 to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005ce7b4(undefined8 *param_1)

{
  code *pcVar1;
  long *plVar2;
  
  plVar2 = (long *)param_1[0xd4];
  *param_1 = &PTR_FUN_0139d520;
  if (plVar2 != (long *)0x0) {
    if (*(code **)(*plVar2 + 8) == FUN_005c575c) {
      *plVar2 = (long)&PTR_LAB_013a8f50;
      FUN_00baa058(plVar2);
      operator_delete(plVar2);
    }
    else {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  FUN_0069a888(param_1 + 0xd2);
  if ((long *)param_1[0xd1] == (long *)0x0) {
    plVar2 = (long *)param_1[0xd0];
    if (plVar2 == (long *)0x0) goto LAB_005ce878;
    pcVar1 = *(code **)(*plVar2 + 0x10);
  }
  else {
    (**(code **)(*(long *)param_1[0xd1] + 8))();
    plVar2 = (long *)param_1[0xd0];
    if (plVar2 == (long *)0x0) goto LAB_005ce878;
    pcVar1 = *(code **)(*plVar2 + 0x10);
  }
  if (pcVar1 == (code *)&LAB_005c499c) {
    *plVar2 = (long)&PTR_LAB_01385c20;
    std::
    _Rb_tree<std::pair<unsigned_int,llvm::MVT::SimpleValueType>,std::pair<std::pair<unsigned_int,llvm::MVT::SimpleValueType>const,llvm::MVT::SimpleValueType>,std::_Select1st<std::pair<std::pair<unsigned_int,llvm::MVT::SimpleValueType>const,llvm::MVT::SimpleValueType>>,std::less<std::pair<unsigned_int,llvm::MVT::SimpleValueType>>,std::allocator<std::pair<std::pair<unsigned_int,llvm::MVT::SimpleValueType>const,llvm::MVT::SimpleValueType>>>
    ::_M_erase((_Rb_tree<std::pair<unsigned_int,llvm::MVT::SimpleValueType>,std::pair<std::pair<unsigned_int,llvm::MVT::SimpleValueType>const,llvm::MVT::SimpleValueType>,std::_Select1st<std::pair<std::pair<unsigned_int,llvm::MVT::SimpleValueType>const,llvm::MVT::SimpleValueType>>,std::less<std::pair<unsigned_int,llvm::MVT::SimpleValueType>>,std::allocator<std::pair<std::pair<unsigned_int,llvm::MVT::SimpleValueType>const,llvm::MVT::SimpleValueType>>>
                *)(plVar2 + 0x2992),(_Rb_tree_node *)plVar2[0x2994]);
    operator_delete((void *)plVar2[3]);
    operator_delete(plVar2);
  }
  else {
    (*pcVar1)(plVar2);
  }
LAB_005ce878:
  if ((long *)param_1[0xcf] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xcf] + 8))();
  }
  if ((long *)param_1[0xce] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xce] + 8))();
  }
  FUN_00e9f174(param_1 + 0x98);
  FUN_005c4eec(param_1 + 0x61);
  *param_1 = &PTR_LAB_013a6140;
  FUN_00baa908(param_1);
  operator_delete(param_1);
  return;
}

