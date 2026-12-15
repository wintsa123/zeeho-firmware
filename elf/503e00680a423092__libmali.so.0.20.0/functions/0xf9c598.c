// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00f9c598
// address: 0xf9c598
// body: available
// range: 0xf9c598-0xf9c637 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00f9c598(long *param_1,long *param_2)

{
  size_t __n;
  uint uVar1;
  undefined8 *puVar2;
  ulong *puVar3;
  ulong *__s1;
  ulong uVar4;
  ulong uVar5;
  
  puVar2 = (undefined8 *)*param_2;
  if (((uint)*(undefined8 *)*param_1 >> 2 & 1) == 0) {
    uVar4 = 0;
    __s1 = (ulong *)0x0;
    if (((uint)*puVar2 >> 2 & 1) == 0) {
      return 0;
    }
  }
  else {
    puVar3 = (ulong *)((undefined8 *)*param_1)[-1];
    __s1 = puVar3 + 2;
    uVar4 = *puVar3;
    if (((uint)*puVar2 >> 2 & 1) == 0) {
      return 0;
    }
  }
  uVar5 = *(ulong *)puVar2[-1];
  __n = uVar4;
  if (uVar5 < uVar4) {
    __n = uVar5;
  }
  if ((__n != 0) && (uVar1 = memcmp(__s1,(ulong *)puVar2[-1] + 2,__n), uVar1 != 0)) {
    return uVar1 >> 0x1f;
  }
  uVar1 = (uint)(uVar4 < uVar5);
  if (uVar5 == uVar4) {
    uVar1 = 0;
  }
  return uVar1;
}

