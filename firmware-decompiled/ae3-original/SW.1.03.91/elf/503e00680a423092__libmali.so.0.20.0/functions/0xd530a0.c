// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00d530a0
// address: 0xd530a0
// body: available
// range: 0xd530a0-0xd532ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00d530a0(undefined8 *param_1,long param_2,undefined8 param_3,uint *param_4)

{
  uint uVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined1 auVar5 [12];
  undefined8 *local_60;
  uint local_58;
  void *local_50;
  uint local_48;
  void *local_40;
  uint local_38;
  void *local_30;
  uint local_28;
  void *local_20;
  uint local_18;
  undefined8 *local_10;
  uint local_8;
  
  if (*param_4 == 0xffffffff) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(undefined8 *)(*(long *)(param_2 + 8) + (ulong)*param_4 * 0x18 + 0x10);
  }
  auVar5 = FUN_00ec7cfc(param_3);
  if (auVar5._8_4_ == 0) {
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
  local_58 = 0x80;
  FUN_00fd8a88(&local_60,auVar5._0_8_,0);
  local_48 = 0x80;
  FUN_00fd8a88(&local_50,uVar4,0);
  local_38 = 0x80;
  FUN_00fd8a88(&local_40,*(undefined8 *)(*(long *)(param_2 + 8) + 0x10),0);
  FUN_00fdd970(&local_60,&local_50);
  local_28 = local_38;
  if (local_38 < 0x41) {
    local_30 = local_40;
  }
  else {
    FUN_00fd8bd8(&local_30,&local_40);
    if (0x40 < local_28) {
      FUN_00fdefb0(&local_30,1);
      goto LAB_00d5318c;
    }
  }
  if (local_28 == 1) {
    local_30 = (void *)0x0;
  }
  else {
    local_30 = (void *)((ulong)local_30 >> 1);
  }
LAB_00d5318c:
  FUN_00fd8f54(&local_30,&local_60);
  local_18 = local_28;
  local_20 = local_30;
  local_28 = 0;
  FUN_00fdad98(&local_10,&local_20,&local_40);
  if ((0x40 < local_58) && (local_60 != (undefined8 *)0x0)) {
    operator_delete__(local_60);
  }
  local_60 = local_10;
  local_58 = local_8;
  if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
    operator_delete__(local_20);
  }
  if ((0x40 < local_28) && (local_30 != (void *)0x0)) {
    operator_delete__(local_30);
  }
  uVar1 = local_58;
  if (local_58 < 0x41) {
    puVar3 = local_60;
  }
  else {
    iVar2 = FUN_00fd9f6c(&local_60);
    puVar3 = (undefined8 *)0xffffffffffffffff;
    if (uVar1 - iVar2 < 0x41) {
      puVar3 = (undefined8 *)*local_60;
    }
  }
  *param_1 = puVar3;
  *(undefined1 *)(param_1 + 1) = 1;
  if ((0x40 < local_38) && (local_40 != (void *)0x0)) {
    operator_delete__(local_40);
  }
  if ((0x40 < local_48) && (local_50 != (void *)0x0)) {
    operator_delete__(local_50);
  }
  if ((local_58 < 0x41) || (local_60 == (undefined8 *)0x0)) {
    return param_1;
  }
  operator_delete__(local_60);
  return param_1;
}

