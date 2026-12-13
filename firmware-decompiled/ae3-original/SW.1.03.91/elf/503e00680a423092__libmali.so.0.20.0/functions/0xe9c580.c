// 功能：功能未能确认；可见将 0 写入 param_1 偏移 5 处的操作。
// rea decompile_all
// name: FUN_00e9c580
// address: 0xe9c580
// body: available
// range: 0xe9c580-0xe9c6d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00e9c580(long *param_1,long param_2,long param_3,long param_4)

{
  long *plVar1;
  long local_8;
  
  plVar1 = (long *)(*(ulong *)(param_2 + 0x10) & 0xfffffffffffffff8);
  if (((uint)*(ulong *)(param_2 + 0x10) >> 2 & 1) != 0) {
    plVar1 = (long *)*plVar1;
  }
  *param_1 = 0;
  param_1[2] = 0;
  param_1[3] = (long)plVar1;
  param_1[4] = 0;
  *(undefined4 *)(param_1 + 5) = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[1] = 0;
  if (param_4 == 0) {
    if (param_3 != 0) {
      param_1[1] = param_3;
      param_1[2] = param_3 + 0x28;
    }
    FUN_00eb167c(&local_8,param_2);
    goto joined_r0x00e9c690;
  }
  param_1[1] = *(long *)(param_4 + 0x28);
  param_1[2] = param_4 + 0x18;
  local_8 = *(long *)(param_4 + 0x30);
  if (local_8 == 0) {
    if (param_1 != &local_8) goto LAB_00e9c608;
  }
  else {
    FUN_00ef4498(&local_8,local_8,2);
    if (param_1 == &local_8) {
      if (local_8 != 0) {
        FUN_00ef1b74(param_1);
      }
    }
    else {
      if (*param_1 != 0) {
        FUN_00ef1b74(param_1);
      }
LAB_00e9c608:
      *param_1 = local_8;
      if (local_8 != 0) {
        FUN_00ef4ba0(&local_8,local_8,param_1);
      }
    }
  }
  FUN_00eb167c(&local_8,param_2);
joined_r0x00e9c690:
  if (param_1 == &local_8) {
    if (local_8 != 0) {
      FUN_00ef1b74(param_1);
      return param_1;
    }
  }
  else {
    if (*param_1 != 0) {
      FUN_00ef1b74(param_1);
    }
    *param_1 = local_8;
    if (local_8 != 0) {
      FUN_00ef4ba0(&local_8,local_8,param_1);
    }
  }
  return param_1;
}

