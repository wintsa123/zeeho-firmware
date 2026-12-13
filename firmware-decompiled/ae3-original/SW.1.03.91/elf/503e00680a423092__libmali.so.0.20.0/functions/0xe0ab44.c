// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00e0ab44
// address: 0xe0ab44
// body: available
// range: 0xe0ab44-0xe0adef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00e0ab44(undefined8 param_1,undefined8 param_2,undefined8 param_3,char param_4)

{
  void *pvVar1;
  uint uVar2;
  undefined8 uVar3;
  ulong uVar4;
  void *local_50;
  uint local_48;
  void *local_40;
  uint local_38;
  void *local_30;
  uint local_28;
  void *local_20;
  uint local_18;
  void *local_10;
  uint local_8;
  
  uVar3 = FUN_00de26a4(param_2);
  uVar2 = FUN_00de34b0(param_1,uVar3);
  uVar3 = FUN_00de26a4(param_3);
  uVar3 = FUN_00de9ca8(param_1,uVar3,1);
  local_38 = uVar2;
  if (param_4 == '\0') {
    FUN_00e00d34(&local_50,param_1,param_2);
    if (uVar2 < 0x41) {
      local_40 = (void *)(0xffffffffffffffff >> (-uVar2 & 0x3f));
    }
    else {
      FUN_00fd8a88(&local_40,0xffffffffffffffff,1);
    }
    uVar3 = FUN_00e0711c(param_1,param_3,uVar3);
    FUN_00e00d34(&local_30,param_1,uVar3);
    local_18 = local_38;
    local_20 = local_40;
    local_38 = 0;
    FUN_00fd90d4(&local_20,&local_30);
    uVar2 = local_18;
    pvVar1 = local_20;
    local_8 = local_18;
    local_10 = local_20;
    local_18 = 0;
    uVar4 = FUN_00fd9598(&local_10,&local_50);
    goto joined_r0x00e0ad74;
  }
  FUN_00e00ea8(param_1,param_2);
  FUN_00e873c4(&local_50);
  if (uVar2 < 0x41) {
    uVar2 = uVar2 - 1 & 0x3f;
    local_40 = (void *)(0xffffffffffffffff >> ((ulong)(0x3f - uVar2) & 0x3f));
    uVar4 = ~(1L << uVar2);
LAB_00e0ade0:
    local_40 = (void *)((ulong)local_40 & uVar4);
  }
  else {
    FUN_00fd8a88(&local_40,0xffffffffffffffff,1);
    uVar4 = ~(1L << (uVar2 - 1 & 0x3f));
    if (local_38 < 0x41) goto LAB_00e0ade0;
    uVar2 = uVar2 - 1 >> 6;
    *(ulong *)((long)local_40 + (ulong)uVar2 * 8) =
         *(ulong *)((long)local_40 + (ulong)uVar2 * 8) & uVar4;
  }
  uVar3 = FUN_00e0711c(param_1,param_3,uVar3);
  FUN_00e00ea8(param_1,uVar3);
  FUN_00e873c4(&local_30);
  local_18 = local_38;
  local_20 = local_40;
  local_38 = 0;
  FUN_00fd90d4(&local_20,&local_30);
  uVar2 = local_18;
  pvVar1 = local_20;
  local_8 = local_18;
  local_10 = local_20;
  local_18 = 0;
  uVar4 = FUN_00fd9610(&local_10,&local_50);
joined_r0x00e0ad74:
  if ((((0x40 < uVar2) && (pvVar1 != (void *)0x0)) && (operator_delete__(pvVar1), 0x40 < local_18))
     && (local_20 != (void *)0x0)) {
    operator_delete__(local_20);
  }
  if ((0x40 < local_28) && (local_30 != (void *)0x0)) {
    operator_delete__(local_30);
  }
  if ((0x40 < local_38) && (local_40 != (void *)0x0)) {
    operator_delete__(local_40);
  }
  if ((0x40 < local_48) && (local_50 != (void *)0x0)) {
    operator_delete__(local_50);
  }
  return uVar4 >> 0x1f & 1;
}

