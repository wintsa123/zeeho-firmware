// 功能：功能未能确认；可见对 _M_add_ref_copy、_M_release 的调用。
// rea decompile_all
// name: FUN_007151b4
// address: 0x7151b4
// body: available
// range: 0x7151b4-0x715483 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_007151b4(long param_1,long *param_2,long param_3)

{
  void *pvVar1;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var2;
  undefined8 uVar3;
  void *local_e0;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_d8;
  code *local_d0;
  undefined8 local_c8;
  void *local_c0;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_b8;
  code *local_b0;
  undefined8 local_a8;
  
  (**(code **)(*param_2 + 0x28))(&local_e0,param_2);
  uVar3 = local_c8;
  p_Var2 = local_d8;
  pvVar1 = local_e0;
  local_b0 = local_d0;
  local_e0 = local_c0;
  local_d8 = local_b8;
  local_c0 = pvVar1;
  local_b8 = p_Var2;
  local_c8 = local_a8;
  local_a8 = uVar3;
  local_d0 = (code *)0x0;
  pvVar1 = operator_new(0x58);
  FUN_00e3baf4(pvVar1,&local_c0);
  if (local_b0 != (code *)0x0) {
    (*local_b0)(&local_c0,&local_c0,3);
  }
  p_Var2 = operator_new(0x18);
  *(undefined4 *)(p_Var2 + 8) = 1;
  *(undefined4 *)(p_Var2 + 0xc) = 1;
  *(undefined ***)p_Var2 = &PTR_LAB_01384320;
  *(void **)(p_Var2 + 0x10) = pvVar1;
  uVar3 = FUN_00f01c30();
  uVar3 = FUN_00f01d80(uVar3,*(undefined8 *)((long)pvVar1 + 0x10));
  local_c0 = pvVar1;
  local_b8 = p_Var2;
  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_add_ref_copy(p_Var2);
  local_b0 = (code *)uVar3;
  FUN_007150dc(*(undefined8 *)(param_1 + 8),&local_c0);
  if (local_b8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_b8);
  }
  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var2);
  if (local_d0 != (code *)0x0) {
    (*local_d0)(&local_e0,&local_e0,3);
  }
  if (param_3 == 0) {
    FUN_00e38b40(&local_c0,param_2 + 0x38);
  }
  else {
    FUN_00e34d80(&local_c0,param_3);
  }
  pvVar1 = operator_new(0xf0);
  FUN_00e34ed0(pvVar1,&local_c0);
  p_Var2 = operator_new(0x18);
  *(undefined4 *)(p_Var2 + 8) = 1;
  *(undefined4 *)(p_Var2 + 0xc) = 1;
  *(undefined ***)p_Var2 = &PTR_LAB_01384360;
  *(void **)(p_Var2 + 0x10) = pvVar1;
  uVar3 = FUN_00f01c30();
  uVar3 = FUN_00f01d80(uVar3,*(undefined8 *)((long)pvVar1 + 0x10));
  local_e0 = pvVar1;
  local_d8 = p_Var2;
  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_add_ref_copy(p_Var2);
  local_d0 = (code *)uVar3;
  FUN_007150dc(*(undefined8 *)(param_1 + 8),&local_e0);
  if (local_d8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_d8);
  }
  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var2);
  FUN_007126bc(&local_c0);
  pvVar1 = (void *)(**(code **)(*param_2 + 0x80))(param_2,param_1);
  local_b8 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  local_c0 = pvVar1;
  local_b8 = operator_new(0x18);
  *(void **)(local_b8 + 0x10) = pvVar1;
  *(undefined4 *)(local_b8 + 8) = 1;
  *(undefined4 *)(local_b8 + 0xc) = 1;
  *(undefined ***)local_b8 = &PTR_LAB_01362bd0;
  uVar3 = FUN_00f01c30();
  local_b0 = (code *)FUN_00f01d80(uVar3,*(undefined8 *)((long)pvVar1 + 0x10));
  FUN_007150dc(*(undefined8 *)(param_1 + 8),&local_c0);
  if (local_b8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_b8);
  }
  pvVar1 = operator_new(0x6f8);
  FUN_00a7394c(pvVar1,param_2);
  p_Var2 = operator_new(0x18);
  *(undefined4 *)(p_Var2 + 8) = 1;
  *(undefined4 *)(p_Var2 + 0xc) = 1;
  *(undefined ***)p_Var2 = &PTR_LAB_013843a0;
  *(void **)(p_Var2 + 0x10) = pvVar1;
  uVar3 = FUN_00f01c30();
  uVar3 = FUN_00f01d80(uVar3,*(undefined8 *)((long)pvVar1 + 0x10));
  local_c0 = pvVar1;
  local_b8 = p_Var2;
  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_add_ref_copy(p_Var2);
  local_b0 = (code *)uVar3;
  FUN_007150dc(*(undefined8 *)(param_1 + 8),&local_c0);
  if (local_b8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_b8);
  }
  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var2);
  return (long)pvVar1 + 0x30;
}

