// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00343360
// address: 0x343360
// body: available
// range: 0x343360-0x343423 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00343360(long param_1,char param_2,ulong *param_3)

{
  undefined8 uVar1;
  void *pvVar2;
  
  if (param_2 == '\0') {
    uVar1 = FUN_003a5fa0(*(long *)(param_1 + 8) + 8,param_3,0x80,6);
    if ((int)uVar1 != 0) {
      return uVar1;
    }
    memcpy((void *)*param_3,(void *)(param_1 + 0x138),0x80);
  }
  else {
    uVar1 = FUN_003a5fa0(*(long *)(param_1 + 8) + 8,param_3,0xc0,6);
    if ((int)uVar1 != 0) {
      return uVar1;
    }
    pvVar2 = memcpy((void *)*param_3,(void *)(param_1 + 0x138),0x80);
    uVar1 = *(undefined8 *)(param_1 + 0x1c0);
    *(undefined8 *)((long)pvVar2 + 0x80) = *(undefined8 *)(param_1 + 0x1b8);
    *(undefined8 *)((long)pvVar2 + 0x88) = uVar1;
    uVar1 = *(undefined8 *)(param_1 + 0x1d0);
    *(undefined8 *)((long)pvVar2 + 0x90) = *(undefined8 *)(param_1 + 0x1c8);
    *(undefined8 *)((long)pvVar2 + 0x98) = uVar1;
    uVar1 = *(undefined8 *)(param_1 + 0x1e0);
    *(undefined8 *)((long)pvVar2 + 0xa0) = *(undefined8 *)(param_1 + 0x1d8);
    *(undefined8 *)((long)pvVar2 + 0xa8) = uVar1;
    uVar1 = *(undefined8 *)(param_1 + 0x1f0);
    *(undefined8 *)((long)pvVar2 + 0xb0) = *(undefined8 *)(param_1 + 0x1e8);
    *(undefined8 *)((long)pvVar2 + 0xb8) = uVar1;
  }
  param_3[2] = *param_3 & 0xffffffffffffffc0 | 1;
  return 0;
}

