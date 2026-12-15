// 功能：功能未能确认；可见复制指定字节数的内存、向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: FUN_00512c00
// address: 0x512c00
// body: available
// range: 0x512c00-0x512c67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


size_t FUN_00512c00(long param_1,void *param_2,ulong param_3)

{
  size_t __n;
  void *pvVar1;
  
  __n = param_3 - 1;
  if (*(ulong *)(param_1 + 0x10) < param_3) {
    __n = *(ulong *)(param_1 + 0x10);
  }
  pvVar1 = memcpy(param_2,*(void **)(param_1 + 8),__n);
  *(undefined1 *)((long)pvVar1 + __n) = 0;
  if (*(int *)(param_1 + 0x2c) != 0) {
    snprintf((char *)((long)pvVar1 + __n),param_3 - __n,"0:1: %s: Out of memory.\n","F0001");
  }
  return __n;
}

