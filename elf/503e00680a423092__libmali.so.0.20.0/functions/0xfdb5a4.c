// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00fdb5a4
// address: 0xfdb5a4
// body: available
// range: 0xfdb5a4-0xfdb74b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00fdb5a4(uint param_1,undefined8 *param_2)

{
  uint uVar1;
  int iVar2;
  ulong *puVar3;
  ulong *local_30;
  uint local_28;
  void *local_20;
  uint local_18;
  ulong *local_10;
  uint local_8;
  
  uVar1 = *(uint *)(param_2 + 1);
  local_28 = uVar1;
  if (uVar1 < 0x41) {
    local_30 = (ulong *)*param_2;
  }
  else {
    FUN_00fd8bd8(&local_30);
  }
  if (uVar1 < param_1) {
    FUN_00fda5a0(&local_10,param_2,param_1);
    FUN_007c43d0(&local_30,&local_10);
    if ((local_8 < 0x41) || (local_10 == (ulong *)0x0)) goto LAB_00fdb5e0;
    operator_delete__(local_10);
    if (local_28 < 0x41) goto LAB_00fdb710;
LAB_00fdb5f4:
    local_18 = local_28;
    FUN_00fd8a88(&local_20,param_1,0);
  }
  else {
LAB_00fdb5e0:
    if (0x40 < local_28) goto LAB_00fdb5f4;
LAB_00fdb710:
    local_20 = (void *)(0xffffffffffffffffU >> (-local_28 & 0x3f) & (ulong)param_1);
    local_18 = local_28;
  }
  FUN_00fdb3c8(&local_10,&local_30,&local_20);
  if ((0x40 < local_28) && (local_30 != (ulong *)0x0)) {
    operator_delete__(local_30);
  }
  local_28 = local_8;
  local_30 = local_10;
  if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
    operator_delete__(local_20);
  }
  uVar1 = local_28;
  if (local_28 < 0x41) {
    if (local_30 <= (ulong *)(ulong)param_1) {
      param_1 = (uint)local_30;
    }
    puVar3 = (ulong *)(ulong)param_1;
    goto LAB_00fdb6b4;
  }
  iVar2 = FUN_00fd9f6c(&local_30);
  if (uVar1 - iVar2 < 0x41) {
    puVar3 = (ulong *)*local_30;
    if ((ulong *)(ulong)param_1 < puVar3) goto LAB_00fdb740;
  }
  else {
LAB_00fdb740:
    puVar3 = (ulong *)(ulong)param_1;
  }
  if (local_30 != (ulong *)0x0) {
    operator_delete__(local_30);
    return (ulong)puVar3 & 0xffffffff;
  }
LAB_00fdb6b4:
  return (ulong)puVar3 & 0xffffffff;
}

