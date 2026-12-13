// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00e0adf0
// address: 0xe0adf0
// body: available
// range: 0xe0adf0-0xe0b00f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00e0adf0(undefined8 param_1,undefined4 *param_2,undefined8 param_3)

{
  char cVar1;
  uint uVar2;
  undefined8 uVar3;
  ulong uVar4;
  void *local_30;
  uint local_28;
  void *local_20;
  uint local_18;
  void *local_10;
  uint local_8;
  
  uVar3 = FUN_00de26a4();
  uVar2 = FUN_00de34b0(param_3,uVar3);
  cVar1 = FUN_00e07034(param_3,param_1);
  if (cVar1 != '\0') {
    *param_2 = 0x28;
    FUN_007c3ff4(&local_30,uVar2);
    FUN_00e00ea8(param_3,param_1);
    FUN_00e873c4(&local_20);
    goto joined_r0x00e0af98;
  }
  cVar1 = FUN_00e0145c(param_3,param_1);
  if (cVar1 == '\0') {
    return 0;
  }
  *param_2 = 0x26;
  local_28 = uVar2;
  if (uVar2 < 0x41) {
    uVar2 = uVar2 - 1 & 0x3f;
    local_30 = (void *)(0xffffffffffffffff >> ((ulong)(0x3f - uVar2) & 0x3f));
    uVar4 = ~(1L << uVar2);
LAB_00e0b000:
    local_30 = (void *)((ulong)local_30 & uVar4);
  }
  else {
    FUN_00fd8a88(&local_30,0xffffffffffffffff,1);
    uVar4 = ~(1L << (ulong)(uVar2 - 1 & 0x3f));
    if (local_28 < 0x41) goto LAB_00e0b000;
    uVar2 = uVar2 - 1 >> 6;
    *(ulong *)((long)local_30 + (ulong)uVar2 * 8) =
         *(ulong *)((long)local_30 + (ulong)uVar2 * 8) & uVar4;
  }
  FUN_00e00ea8(param_3,param_1);
  FUN_00e87570(&local_20);
joined_r0x00e0af98:
  if (local_18 < 0x41) {
    local_20 = (void *)(0xffffffffffffffffU >> (-local_18 & 0x3f) &
                       ((ulong)local_20 ^ 0xffffffffffffffff));
  }
  else {
    FUN_00fd9788(&local_20);
  }
  FUN_00fd8e14(&local_20);
  FUN_00fd8f54(&local_20,&local_30);
  local_8 = local_18;
  local_10 = local_20;
  local_18 = 0;
  uVar3 = FUN_00de9a6c(param_3,&local_10);
  if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
    operator_delete__(local_10);
  }
  if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
    operator_delete__(local_20);
  }
  if ((0x40 < local_28) && (local_30 != (void *)0x0)) {
    operator_delete__(local_30);
  }
  return uVar3;
}

