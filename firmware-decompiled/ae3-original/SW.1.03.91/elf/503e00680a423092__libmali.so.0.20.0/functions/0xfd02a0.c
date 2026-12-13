// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00fd02a0
// address: 0xfd02a0
// body: available
// range: 0xfd02a0-0xfd0487 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00fd02a0(long param_1,long *param_2,char param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 uVar2;
  undefined8 ****ppppuVar3;
  ulong uVar4;
  uint uVar5;
  ulong uVar6;
  undefined8 ****local_30;
  uint local_28;
  undefined8 ****local_20;
  uint local_18;
  undefined8 ****local_10;
  
  local_28 = *(uint *)(param_2 + 1);
  uVar6 = (ulong)local_28;
  if (local_28 < 0x41) {
    local_30 = (undefined8 ****)*param_2;
    bVar1 = *(byte *)(param_1 + 0x12) & 0xf7;
    *(byte *)(param_1 + 0x12) = bVar1;
    if (param_3 != '\0') {
      uVar5 = local_28 - 1;
      uVar4 = 1L << (uVar5 & 0x3f);
LAB_00fd042c:
      if ((uVar4 & (ulong)local_30) != 0) {
        *(byte *)(param_1 + 0x12) = bVar1 | 8;
        local_20 = local_30;
        local_18 = local_28;
LAB_00fd0468:
        local_20 = (undefined8 ****)
                   (0xffffffffffffffffU >> (~uVar5 & 0x3f) & ((ulong)local_20 ^ 0xffffffffffffffff))
        ;
        goto LAB_00fd03b0;
      }
    }
  }
  else {
    FUN_00fd8bd8(&local_30);
    bVar1 = *(byte *)(param_1 + 0x12) & 0xf7;
    *(byte *)(param_1 + 0x12) = bVar1;
    if (param_3 != '\0') {
      uVar5 = local_28 - 1;
      uVar4 = 1L << (uVar5 & 0x3f);
      if (local_28 < 0x41) goto LAB_00fd042c;
      ppppuVar3 = local_30;
      if ((uVar4 & (ulong)local_30[uVar5 >> 6]) == 0) goto LAB_00fd02f0;
      *(byte *)(param_1 + 0x12) = bVar1 | 8;
      local_18 = local_28;
      FUN_00fd8bd8(&local_20,&local_30);
      if (local_18 < 0x41) {
        uVar5 = local_18 - 1;
        goto LAB_00fd0468;
      }
      FUN_00fd9788(&local_20);
LAB_00fd03b0:
      FUN_00fd8e14(&local_20);
      uVar5 = local_18;
      local_10 = local_20;
      local_18 = 0;
      if ((local_28 < 0x41) || (local_30 == (undefined8 ****)0x0)) {
        local_28 = uVar5;
        local_30 = local_20;
      }
      else {
        operator_delete__(local_30);
        local_28 = uVar5;
        local_30 = local_10;
        if ((0x40 < local_18) && (local_20 != (undefined8 ****)0x0)) {
          operator_delete__(local_20);
        }
      }
    }
    if (0x40 < local_28) {
      ppppuVar3 = local_30;
      goto LAB_00fd02f0;
    }
  }
  ppppuVar3 = &local_30;
LAB_00fd02f0:
  uVar2 = FUN_00fd01b4(param_1,ppppuVar3,uVar6 + 0x3f >> 6,param_4);
  if ((0x40 < local_28) && (local_30 != (undefined8 ****)0x0)) {
    operator_delete__(local_30);
  }
  return uVar2;
}

