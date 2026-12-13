// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00fdc41c
// address: 0xfdc41c
// body: available
// range: 0xfdc41c-0xfdc7bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fdc41c(ulong *param_1,ulong *param_2,ulong *param_3,ulong *param_4)

{
  uint uVar1;
  ulong uVar2;
  void *local_40;
  uint local_38;
  void *local_30;
  uint local_28;
  void *local_20;
  uint local_18;
  void *local_10;
  uint local_8;
  
  local_18 = (uint)param_1[1];
  if (local_18 < 0x41) {
    uVar2 = *param_1;
  }
  else {
    uVar2 = *(ulong *)(*param_1 + (ulong)(local_18 - 1 >> 6) * 8);
  }
  if ((uVar2 & 1L << (local_18 - 1 & 0x3f)) != 0) {
    uVar1 = (uint)param_2[1] - 1;
    if ((uint)param_2[1] < 0x41) {
      uVar2 = *param_2;
    }
    else {
      uVar2 = *(ulong *)(*param_2 + (ulong)(uVar1 >> 6) * 8);
    }
    if ((uVar2 & 1L << (ulong)(uVar1 & 0x3f)) == 0) {
      if (local_18 < 0x41) {
        local_20 = (void *)*param_1;
      }
      else {
        FUN_00fd8bd8(&local_20,param_1);
      }
      FUN_00868a08(&local_10,&local_20);
      FUN_00fdbdc8(&local_10,param_2,param_3,param_4);
      if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
        operator_delete__(local_10);
      }
      if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
        operator_delete__(local_20);
      }
      if ((uint)param_3[1] < 0x41) {
        *param_3 = ~*param_3;
        FUN_00620e88(param_3);
      }
      else {
        FUN_00fd9788(param_3);
      }
      FUN_00fd8e14(param_3);
    }
    else {
      local_38 = local_18;
      if (local_18 < 0x41) {
        local_40 = (void *)*param_1;
      }
      else {
        FUN_00fd8bd8(&local_40,param_1);
      }
      FUN_00868a08(&local_30,&local_40);
      local_18 = (uint)param_2[1];
      if (local_18 < 0x41) {
        local_20 = (void *)*param_2;
      }
      else {
        FUN_00fd8bd8(&local_20,param_2);
      }
      FUN_00868a08(&local_10,&local_20);
      FUN_00fdbdc8(&local_30,&local_10,param_3,param_4);
      if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
        operator_delete__(local_10);
      }
      if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
        operator_delete__(local_20);
      }
      if ((0x40 < local_28) && (local_30 != (void *)0x0)) {
        operator_delete__(local_30);
      }
      if ((0x40 < local_38) && (local_40 != (void *)0x0)) {
        operator_delete__(local_40);
      }
    }
    if ((uint)param_4[1] < 0x41) {
      *param_4 = ~*param_4;
      FUN_00620e88(param_4);
    }
    else {
      FUN_00fd9788(param_4);
    }
    FUN_00fd8e14(param_4);
    return;
  }
  local_18 = (uint)param_2[1];
  uVar2 = 1L << (local_18 - 1 & 0x3f);
  if (local_18 < 0x41) {
    local_20 = (void *)*param_2;
    if ((uVar2 & (ulong)local_20) == 0) goto LAB_00fdc754;
  }
  else {
    if ((uVar2 & *(ulong *)(*param_2 + (ulong)(local_18 - 1 >> 6) * 8)) == 0) {
LAB_00fdc754:
      FUN_00fdbdc8(param_1,param_2,param_3,param_4);
      return;
    }
    FUN_00fd8bd8(&local_20,param_2);
  }
  FUN_00868a08(&local_10,&local_20);
  FUN_00fdbdc8(param_1,&local_10,param_3,param_4);
  if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
    operator_delete__(local_10);
  }
  if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
    operator_delete__(local_20);
  }
  if ((uint)param_3[1] < 0x41) {
    *param_3 = ~*param_3;
    FUN_00620e88(param_3);
  }
  else {
    FUN_00fd9788(param_3);
  }
  FUN_00fd8e14(param_3);
  return;
}

