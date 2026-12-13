// 功能：功能未能确认；可见对 _M_erase、std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_005c5080
// address: 0x5c5080
// body: available
// range: 0x5c5080-0x5c521b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x005c520c) */
/* WARNING: Removing unreachable block (ram,0x005c51fc) */

void FUN_005c5080(undefined8 *param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  allocator *paVar4;
  int *piVar5;
  long *plVar6;
  
  *param_1 = &PTR_FUN_0139d310;
  if ((long *)param_1[0x36] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x36] + 8))();
  }
  plVar6 = (long *)param_1[0x35];
  if (plVar6 != (long *)0x0) {
    if (*(code **)(*plVar6 + 0x10) == (code *)&LAB_005c499c) {
      *plVar6 = (long)&PTR_LAB_01385c20;
      std::
      _Rb_tree<std::pair<unsigned_int,llvm::MVT::SimpleValueType>,std::pair<std::pair<unsigned_int,llvm::MVT::SimpleValueType>const,llvm::MVT::SimpleValueType>,std::_Select1st<std::pair<std::pair<unsigned_int,llvm::MVT::SimpleValueType>const,llvm::MVT::SimpleValueType>>,std::less<std::pair<unsigned_int,llvm::MVT::SimpleValueType>>,std::allocator<std::pair<std::pair<unsigned_int,llvm::MVT::SimpleValueType>const,llvm::MVT::SimpleValueType>>>
      ::_M_erase((_Rb_tree<std::pair<unsigned_int,llvm::MVT::SimpleValueType>,std::pair<std::pair<unsigned_int,llvm::MVT::SimpleValueType>const,llvm::MVT::SimpleValueType>,std::_Select1st<std::pair<std::pair<unsigned_int,llvm::MVT::SimpleValueType>const,llvm::MVT::SimpleValueType>>,std::less<std::pair<unsigned_int,llvm::MVT::SimpleValueType>>,std::allocator<std::pair<std::pair<unsigned_int,llvm::MVT::SimpleValueType>const,llvm::MVT::SimpleValueType>>>
                  *)(plVar6 + 0x2992),(_Rb_tree_node *)plVar6[0x2994]);
      operator_delete((void *)plVar6[3]);
      operator_delete(plVar6);
    }
    else {
      (**(code **)(*plVar6 + 0x10))(plVar6);
    }
  }
  if ((long *)param_1[0x34] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x34] + 8))();
  }
  FUN_0069a888(param_1 + 0x33);
  if ((long *)param_1[0x32] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x32] + 8))();
  }
  paVar4 = (allocator *)(param_1[0x20] + -0x18);
  if (paVar4 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar5 = (int *)(param_1[0x20] + -8);
    do {
      iVar1 = *piVar5;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar3) {
        *piVar5 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy(paVar4);
    }
  }
  paVar4 = (allocator *)(param_1[0x1f] + -0x18);
  if (paVar4 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar5 = (int *)(param_1[0x1f] + -8);
    do {
      iVar1 = *piVar5;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar3) {
        *piVar5 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy(paVar4);
    }
  }
  *param_1 = &PTR_LAB_0139d1a0;
  FUN_00b391f8(param_1);
  operator_delete(param_1);
  return;
}

