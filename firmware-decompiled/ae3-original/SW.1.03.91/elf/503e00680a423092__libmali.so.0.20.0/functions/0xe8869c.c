// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00e8869c
// address: 0xe8869c
// body: available
// range: 0xe8869c-0xe8881b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00e8869c(long *param_1,long *param_2,undefined8 param_3)

{
  long *plVar1;
  uint uVar2;
  char cVar3;
  void *local_40;
  uint local_38;
  void *local_30;
  uint local_28;
  long local_20;
  uint local_18;
  long local_10;
  
  plVar1 = param_2 + 2;
  uVar2 = *(uint *)(param_2 + 1);
  if (uVar2 < 0x41) {
    local_40 = (void *)*param_2;
    if (local_40 == (void *)param_2[2]) {
      *(uint *)(param_1 + 1) = uVar2;
      *param_1 = *param_2;
LAB_00e887c8:
      uVar2 = *(uint *)(param_2 + 3);
      *(uint *)(param_1 + 3) = uVar2;
      if (uVar2 < 0x41) {
        param_1[2] = param_2[2];
        return param_1;
      }
      FUN_00fd8bd8(param_1 + 2,plVar1);
      return param_1;
    }
    local_38 = uVar2;
  }
  else {
    cVar3 = FUN_00fd9568(param_2,plVar1);
    if (cVar3 != '\0') {
      *(uint *)(param_1 + 1) = uVar2;
      FUN_00fd8bd8(param_1,param_2);
      goto LAB_00e887c8;
    }
    local_38 = uVar2;
    FUN_00fd8bd8(&local_40,param_2);
  }
  FUN_00fd90d4(&local_40,param_3);
  uVar2 = local_38;
  local_18 = *(uint *)(param_2 + 3);
  local_28 = local_38;
  local_30 = local_40;
  local_38 = 0;
  if (local_18 < 0x41) {
    local_20 = param_2[2];
  }
  else {
    FUN_00fd8bd8(&local_20,plVar1);
  }
  FUN_00fd90d4(&local_20,param_3);
  *(uint *)(param_1 + 1) = uVar2;
  *param_1 = (long)local_30;
  *(uint *)(param_1 + 3) = local_18;
  local_10 = local_20;
  param_1[2] = local_20;
  if ((0x40 < local_38) && (local_40 != (void *)0x0)) {
    operator_delete__(local_40);
  }
  return param_1;
}

