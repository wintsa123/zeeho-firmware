// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00fdb74c
// address: 0xfdb74c
// body: available
// range: 0xfdb74c-0xfdb9d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_00fdb74c(ulong *param_1,ulong *param_2,ulong *param_3)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  ulong uVar4;
  void *pvVar5;
  void *local_30;
  uint local_28;
  void *local_20;
  uint local_18;
  void *local_10;
  uint local_8;
  
  uVar1 = (uint)param_2[1];
  uVar4 = 1L << (uVar1 - 1 & 0x3f);
  if (uVar1 < 0x41) {
    pvVar5 = (void *)*param_2;
    if ((uVar4 & (ulong)pvVar5) != 0) {
      local_10 = pvVar5;
      local_8 = uVar1;
      goto LAB_00fdb9a8;
    }
    local_20 = pvVar5;
    local_18 = uVar1;
  }
  else if ((uVar4 & *(ulong *)(*param_2 + (ulong)(uVar1 - 1 >> 6) * 8)) == 0) {
    local_18 = uVar1;
    FUN_00fd8bd8(&local_20,param_2);
  }
  else {
    local_8 = uVar1;
    FUN_00fd8bd8(&local_10,param_2);
LAB_00fdb9a8:
    FUN_00868a08(&local_20,&local_10);
    if (0x40 < local_8) {
      if (local_10 != (void *)0x0) {
        operator_delete__(local_10);
      }
    }
  }
  FUN_00fdb3c8(&local_30,&local_20,param_3);
  if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
    operator_delete__(local_20);
  }
  uVar1 = local_28;
  if (local_28 < 0x41) {
    bVar2 = local_30 == (void *)0x0;
  }
  else {
    uVar3 = FUN_00fd9f6c(&local_30);
    bVar2 = uVar1 == uVar3;
  }
  if (bVar2) {
    uVar4 = param_2[1];
    *(uint *)(param_1 + 1) = (uint)uVar4;
    if ((uint)uVar4 < 0x41) {
      *param_1 = *param_2;
      local_28 = uVar1;
    }
    else {
      FUN_00fd8bd8(param_1,param_2);
    }
    goto LAB_00fdb80c;
  }
  uVar1 = (uint)param_2[1];
  uVar4 = 1L << (ulong)(uVar1 - 1 & 0x3f);
  if (uVar1 < 0x41) {
    if ((uVar4 & *param_2) == 0) goto LAB_00fdb8a0;
    local_10 = (void *)*param_2;
    local_8 = uVar1;
  }
  else {
    if ((uVar4 & *(ulong *)(*param_2 + (ulong)(uVar1 - 1 >> 6) * 8)) == 0) {
LAB_00fdb8a0:
      local_18 = (uint)param_3[1];
      if (local_18 < 0x41) {
        local_20 = (void *)*param_3;
      }
      else {
        FUN_00fd8bd8(&local_20,param_3);
      }
      FUN_00fd90d4(&local_20,&local_30);
      local_10 = local_20;
      local_8 = local_18;
      local_18 = 0;
      FUN_00fd8f54(&local_10,param_2);
      *(uint *)(param_1 + 1) = local_8;
      *param_1 = (ulong)local_10;
      if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
        operator_delete__(local_20);
      }
      goto LAB_00fdb80c;
    }
    local_8 = uVar1;
    FUN_00fd8bd8(&local_10,param_2);
  }
  FUN_00fd8f54(&local_10,&local_30);
  *(uint *)(param_1 + 1) = local_8;
  *param_1 = (ulong)local_10;
LAB_00fdb80c:
  if ((0x40 < local_28) && (local_30 != (void *)0x0)) {
    operator_delete__(local_30);
  }
  return param_1;
}

