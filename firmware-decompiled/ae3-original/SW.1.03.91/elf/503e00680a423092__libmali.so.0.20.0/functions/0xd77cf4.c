// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00d77cf4
// address: 0xd77cf4
// body: available
// range: 0xd77cf4-0xd77eb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00d77cf4(undefined8 *param_1,long *param_2,undefined8 *param_3,undefined8 param_4)

{
  char cVar1;
  void *local_10;
  uint local_8;
  
  if (*(byte *)(param_1 + 2) < 4) {
    *param_2 = (long)param_1;
    local_8 = FUN_00e9f634(param_4,*param_1);
    if (local_8 < 0x41) {
      local_10 = (void *)0x0;
    }
    else {
      FUN_00fd8a88(&local_10,0,0);
    }
    if ((0x40 < *(uint *)(param_3 + 1)) && ((void *)*param_3 != (void *)0x0)) {
      operator_delete__((void *)*param_3);
    }
    *(uint *)(param_3 + 1) = local_8;
    *param_3 = local_10;
    return '\x01';
  }
  *param_2 = 0;
  if (*(char *)(param_1 + 2) == '\x05') {
    if ((*(short *)((long)param_1 + 0x12) - 0x2eU & 0xfffd) == 0) {
      cVar1 = FUN_00d77cf4(param_1[((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3]);
      return cVar1;
    }
    if (*(short *)((long)param_1 + 0x12) == 0x21) {
      local_8 = FUN_00e9f634(param_4,*param_1);
      if (local_8 < 0x41) {
        local_10 = (void *)0x0;
      }
      else {
        FUN_00fd8a88(&local_10,0,0);
      }
      cVar1 = FUN_00d77cf4(param_1[((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3],
                           param_2,&local_10,param_4);
      if ((cVar1 == '\0') || (cVar1 = FUN_00eff770(param_1,param_4,&local_10), cVar1 == '\0')) {
        cVar1 = '\0';
      }
      else {
        FUN_007c4338(param_3,&local_10);
      }
      if (local_8 < 0x41) {
        return cVar1;
      }
      if (local_10 == (void *)0x0) {
        return cVar1;
      }
      operator_delete__(local_10);
      return cVar1;
    }
  }
  return '\0';
}

