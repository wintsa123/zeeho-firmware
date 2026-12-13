// 功能：功能未能确认；可见对 _M_erase 的调用。
// rea decompile_all
// name: FUN_00a66510
// address: 0xa66510
// body: available
// range: 0xa66510-0xa66697 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xa6668c to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a66510(undefined8 *param_1)

{
  int *piVar1;
  undefined8 *puVar3;
  undefined8 *puVar2;
  int *piVar4;
  undefined8 *__ptr;
  
  *param_1 = &PTR_FUN_013a7080;
  if (*(uint *)(param_1 + 0xcf) != 0) {
    piVar1 = (int *)param_1[0xcd];
    piVar4 = piVar1 + (ulong)*(uint *)(param_1 + 0xcf) * 8;
    if (piVar1 == piVar4) goto LAB_00a66578;
    do {
      if ((1 < *piVar1 + 2U) && (*(void **)(piVar1 + 2) != (void *)0x0)) {
        operator_delete(*(void **)(piVar1 + 2));
      }
      piVar1 = piVar1 + 8;
    } while (piVar4 != piVar1);
  }
  piVar4 = (int *)param_1[0xcd];
LAB_00a66578:
  operator_delete(piVar4);
  __ptr = (undefined8 *)param_1[0x6b];
  puVar2 = __ptr + (ulong)*(uint *)(param_1 + 0x6c) * 6;
  if (__ptr != __ptr + (ulong)*(uint *)(param_1 + 0x6c) * 6) {
    do {
      puVar3 = puVar2 + -6;
      if ((undefined8 *)*puVar3 != puVar2 + -4) {
        free((undefined8 *)*puVar3);
      }
      puVar2 = puVar3;
    } while (__ptr != puVar3);
    __ptr = (undefined8 *)param_1[0x6b];
  }
  if (__ptr != param_1 + 0x6d) {
    free(__ptr);
  }
  if ((undefined8 *)param_1[0x65] != param_1 + 0x67) {
    free((undefined8 *)param_1[0x65]);
  }
  if ((undefined8 *)param_1[0x5f] != param_1 + 0x61) {
    free((undefined8 *)param_1[0x5f]);
  }
  std::
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  ::_M_erase((_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
              *)(param_1 + 0x59),(_Rb_tree_node *)param_1[0x5b]);
  if ((undefined8 *)param_1[0x47] != param_1 + 0x49) {
    free((undefined8 *)param_1[0x47]);
  }
  if ((undefined8 *)param_1[0x3d] != param_1 + 0x3f) {
    free((undefined8 *)param_1[0x3d]);
  }
  if ((undefined8 *)param_1[0x2b] != param_1 + 0x2d) {
    free((undefined8 *)param_1[0x2b]);
  }
  *param_1 = &DAT_013a6e40;
  free((void *)param_1[0xb]);
  free((void *)param_1[8]);
  free((void *)param_1[5]);
  *param_1 = &DAT_013adb60;
  FUN_00f013f8(param_1);
  operator_delete(param_1);
  return;
}

