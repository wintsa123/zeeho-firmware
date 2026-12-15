// 功能：功能未能确认；可见对 std::__detail::_List_node_base::swap 的调用。
// rea decompile_all
// name: FUN_00a18488
// address: 0xa18488
// body: available
// range: 0xa18488-0xa18683 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a18488(undefined8 *param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  _List_node_base *p_Var3;
  undefined8 uVar4;
  _List_node_base *p_Var5;
  _List_node_base *__ptr;
  _List_node_base *p_Var7;
  _List_node_base *p_Var6;
  undefined4 uVar8;
  
  if (0xffffffff < param_2) {
    FUN_00fec3b8("SmallVector capacity overflow during allocation",1);
  }
  uVar1 = (ulong)*(uint *)((long)param_1 + 0xc) + 2;
  uVar2 = uVar1 | uVar1 >> 1;
  uVar2 = uVar2 | uVar2 >> 2;
  uVar2 = uVar2 | uVar2 >> 4;
  uVar2 = uVar2 | uVar2 >> 8;
  uVar1 = (uVar2 | uVar2 >> 0x10 | uVar1 >> 0x20) + 1;
  if (uVar1 < param_2) {
    uVar1 = param_2;
  }
  if (uVar1 < 0x100000000) {
    uVar8 = (undefined4)uVar1;
    p_Var3 = malloc(uVar1 * 0x30);
    if (p_Var3 != (_List_node_base *)0x0) goto LAB_00a18508;
LAB_00a18634:
    FUN_00fec3b8("Allocation failed",1);
    __ptr = (_List_node_base *)*param_1;
    p_Var7 = __ptr + (ulong)*(uint *)(param_1 + 1) * 0x30;
    if (__ptr == p_Var7) goto LAB_00a185e8;
  }
  else {
    uVar8 = 0xffffffff;
    p_Var3 = malloc(0x2fffffffd0);
    if (p_Var3 == (_List_node_base *)0x0) goto LAB_00a18634;
LAB_00a18508:
    __ptr = (_List_node_base *)*param_1;
    p_Var7 = __ptr + (ulong)*(uint *)(param_1 + 1) * 0x30;
    if (__ptr == p_Var7) goto LAB_00a185e8;
  }
  p_Var6 = p_Var3;
  do {
    if (p_Var6 != (_List_node_base *)0x0) {
      *(_List_node_base **)p_Var6 = p_Var6;
      *(_List_node_base **)(p_Var6 + 8) = p_Var6;
      std::__detail::_List_node_base::swap(p_Var6,__ptr);
      *(undefined8 *)(p_Var6 + 0x20) = 0;
      *(undefined8 *)(p_Var6 + 0x28) = 0;
      *(undefined8 *)(p_Var6 + 0x18) = 0;
      *(undefined8 *)(p_Var6 + 0x10) = *(undefined8 *)p_Var6;
      *(undefined8 *)(p_Var6 + 0x18) = *(undefined8 *)(__ptr + 0x18);
      *(undefined8 *)(__ptr + 0x18) = 0;
      uVar4 = *(undefined8 *)(p_Var6 + 0x20);
      *(undefined8 *)(p_Var6 + 0x20) = *(undefined8 *)(__ptr + 0x20);
      *(undefined8 *)(__ptr + 0x20) = uVar4;
      uVar4 = *(undefined8 *)(p_Var6 + 0x28);
      *(undefined8 *)(p_Var6 + 0x28) = *(undefined8 *)(__ptr + 0x28);
      *(undefined8 *)(__ptr + 0x28) = uVar4;
    }
    __ptr = __ptr + 0x30;
    p_Var6 = p_Var6 + 0x30;
  } while (p_Var7 != __ptr);
  __ptr = (_List_node_base *)*param_1;
  p_Var7 = __ptr + (ulong)*(uint *)(param_1 + 1) * 0x30;
  if (__ptr != __ptr + (ulong)*(uint *)(param_1 + 1) * 0x30) {
    do {
      p_Var6 = p_Var7 + -0x30;
      if (*(void **)(p_Var7 + -0x18) != (void *)0x0) {
        operator_delete(*(void **)(p_Var7 + -0x18));
      }
      p_Var7 = *(_List_node_base **)p_Var6;
      while (p_Var7 != p_Var6) {
        p_Var5 = *(_List_node_base **)p_Var7;
        operator_delete(p_Var7);
        p_Var7 = p_Var5;
      }
      p_Var7 = p_Var6;
    } while (p_Var6 != __ptr);
    __ptr = (_List_node_base *)*param_1;
  }
LAB_00a185e8:
  if (__ptr != (_List_node_base *)(param_1 + 2)) {
    free(__ptr);
  }
  *param_1 = p_Var3;
  *(undefined4 *)((long)param_1 + 0xc) = uVar8;
  return;
}

