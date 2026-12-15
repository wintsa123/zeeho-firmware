// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00de1b80
// address: 0xde1b80
// body: available
// range: 0xde1b80-0xde206b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00de1b80(undefined4 *param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  void *local_b8;
  uint local_b0;
  void *local_a8;
  uint local_a0;
  void *local_98;
  uint local_90;
  void *local_88;
  uint local_80;
  void *local_78;
  uint local_70;
  void *local_68;
  uint local_60;
  void *local_58;
  uint local_50;
  void *local_48;
  void *local_40;
  uint local_38;
  void *local_30;
  uint local_28;
  void *local_20;
  uint local_18;
  void *local_10;
  uint local_8;
  
  plVar4 = *(long **)(param_2 + 0x20);
  lVar3 = *plVar4;
  lVar5 = plVar4[1];
  if (*(short *)(lVar3 + 0x18) != 0) {
    lVar3 = 0;
  }
  if (((*(short *)(lVar5 + 0x18) != 0) || (lVar6 = plVar4[2], *(short *)(lVar6 + 0x18) != 0)) ||
     (lVar3 == 0)) {
    *(undefined1 *)(param_1 + 0x12) = 0;
    return param_1;
  }
  local_b0 = *(uint *)(*(long *)(lVar3 + 0x20) + 0x20);
  if (local_b0 < 0x41) {
    local_b8 = *(void **)(*(long *)(lVar3 + 0x20) + 0x18);
    lVar5 = *(long *)(lVar5 + 0x20);
    local_a0 = *(uint *)(lVar5 + 0x20);
    if (0x40 < local_a0) goto LAB_00de2000;
LAB_00de1c24:
    local_a8 = *(void **)(lVar5 + 0x18);
    lVar5 = *(long *)(lVar6 + 0x20);
    local_90 = *(uint *)(lVar5 + 0x20);
    if (0x40 < local_90) goto LAB_00de2024;
LAB_00de1c48:
    local_98 = *(void **)(lVar5 + 0x18);
  }
  else {
    FUN_00fd8bd8(&local_b8);
    lVar5 = *(long *)(lVar5 + 0x20);
    local_a0 = *(uint *)(lVar5 + 0x20);
    if (local_a0 < 0x41) goto LAB_00de1c24;
LAB_00de2000:
    FUN_00fd8bd8(&local_a8);
    lVar5 = *(long *)(lVar6 + 0x20);
    local_90 = *(uint *)(lVar5 + 0x20);
    if (local_90 < 0x41) goto LAB_00de1c48;
LAB_00de2024:
    FUN_00fd8bd8(&local_98);
  }
  uVar2 = *(uint *)(*(long *)(lVar3 + 0x20) + 0x20);
  uVar1 = uVar2 + 1;
  FUN_00fda408(&local_48,&local_98,uVar1);
  FUN_007c43d0(&local_98,&local_48);
  if ((0x40 < (uint)local_40) && (local_48 != (void *)0x0)) {
    operator_delete__(local_48);
  }
  FUN_00fda408(&local_48,&local_a8,uVar1);
  FUN_007c43d0(&local_a8,&local_48);
  if ((0x40 < (uint)local_40) && (local_48 != (void *)0x0)) {
    operator_delete__(local_48);
  }
  FUN_00fda408(&local_48,&local_b8,uVar1);
  FUN_007c43d0(&local_b8,&local_48);
  if ((0x40 < (uint)local_40) && (local_48 != (void *)0x0)) {
    operator_delete__(local_48);
  }
  local_80 = local_90;
  if (local_90 < 0x41) {
    local_88 = local_98;
  }
  else {
    FUN_00fd8bd8(&local_88,&local_98);
  }
  local_50 = local_a0;
  if (local_a0 < 0x41) {
    local_58 = local_a8;
  }
  else {
    FUN_00fd8bd8(&local_58,&local_a8);
  }
  FUN_00fdd724(&local_58,2);
  local_48 = local_58;
  local_40 = (void *)CONCAT44(local_40._4_4_,local_50);
  local_50 = 0;
  FUN_00fd90d4(&local_48,&local_88);
  local_70 = (uint)local_40;
  local_78 = local_48;
  if ((0x40 < local_50) && (local_58 != (void *)0x0)) {
    operator_delete__(local_58);
  }
  local_40 = (void *)CONCAT44(local_40._4_4_,local_b0);
  if (local_b0 < 0x41) {
    local_48 = local_b8;
  }
  else {
    FUN_00fd8bd8(&local_48,&local_b8);
  }
  FUN_00fdd724(&local_48,2);
  local_60 = (uint)local_40;
  local_68 = local_48;
  local_50 = uVar1;
  if (uVar1 < 0x41) {
    local_48 = (void *)CONCAT44(local_48._4_4_,uVar2);
    local_58 = (void *)(0xffffffffffffffffU >> (~uVar2 & 0x3f) & 2);
  }
  else {
    FUN_00fd8a88(&local_58,2,0);
    local_48 = (void *)CONCAT44(local_48._4_4_,uVar2);
    local_38 = local_50;
    if (0x40 < local_50) {
      FUN_00fd8bd8(&local_40,&local_58);
      goto LAB_00de1df8;
    }
  }
  local_40 = local_58;
  local_38 = local_50;
LAB_00de1df8:
  local_28 = local_60;
  if (local_60 < 0x41) {
    local_30 = local_68;
  }
  else {
    FUN_00fd8bd8(&local_30,&local_68);
  }
  local_18 = local_70;
  if (local_70 < 0x41) {
    local_20 = local_78;
  }
  else {
    FUN_00fd8bd8(&local_20,&local_78);
  }
  local_8 = local_80;
  if (local_80 < 0x41) {
    local_10 = local_88;
  }
  else {
    FUN_00fd8bd8(&local_10,&local_88);
  }
  *(undefined1 *)(param_1 + 0x12) = 1;
  *param_1 = local_48._0_4_;
  param_1[4] = local_38;
  *(void **)(param_1 + 2) = local_40;
  local_38 = 0;
  param_1[8] = local_28;
  *(void **)(param_1 + 6) = local_30;
  local_28 = 0;
  param_1[0xc] = local_18;
  *(void **)(param_1 + 10) = local_20;
  param_1[0x10] = local_8;
  *(void **)(param_1 + 0xe) = local_10;
  if ((0x40 < local_50) && (local_58 != (void *)0x0)) {
    operator_delete__(local_58);
  }
  if ((0x40 < local_60) && (local_68 != (void *)0x0)) {
    operator_delete__(local_68);
  }
  if ((0x40 < local_70) && (local_78 != (void *)0x0)) {
    operator_delete__(local_78);
  }
  if ((0x40 < local_80) && (local_88 != (void *)0x0)) {
    operator_delete__(local_88);
  }
  if ((0x40 < local_90) && (local_98 != (void *)0x0)) {
    operator_delete__(local_98);
  }
  if ((0x40 < local_a0) && (local_a8 != (void *)0x0)) {
    operator_delete__(local_a8);
  }
  if ((local_b0 < 0x41) || (local_b8 == (void *)0x0)) {
    return param_1;
  }
  operator_delete__(local_b8);
  return param_1;
}

