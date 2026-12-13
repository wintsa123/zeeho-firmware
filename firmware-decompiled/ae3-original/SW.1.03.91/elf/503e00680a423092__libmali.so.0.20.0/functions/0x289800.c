// 功能：功能未能确认；可见对 memset 的调用。
// rea decompile_all
// name: FUN_00289800
// address: 0x289800
// body: available
// range: 0x289800-0x2898d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00289800(long param_1,long param_2)

{
  uint uVar1;
  size_t __n;
  undefined8 *__s;
  void *__s_00;
  long lVar2;
  
  __s = (undefined8 *)FUN_003a45c0(*(undefined8 *)(param_1 + 8),0x280);
  if (__s != (undefined8 *)0x0) {
    memset(__s,0,0x280);
    *(undefined4 *)(__s + 1) = 1;
    __s[6] = param_2;
    *__s = FUN_00289720;
    lVar2 = *(long *)(*(long *)(param_2 + 0x10) + 1000);
    uVar1 = *(int *)(lVar2 + 0x28) + *(int *)(lVar2 + 0xa8);
    __n = ((ulong)uVar1 & 0x3ffffff) << 6;
    __s_00 = (void *)FUN_003a45c0(*(undefined8 *)(param_1 + 8),__n);
    __s[5] = __s_00;
    if (__s_00 != (void *)0x0) {
      memset(__s_00,0,__n);
      *(uint *)(__s + 4) = uVar1;
      return __s;
    }
    FUN_002b8d80(param_1,6,1);
    FUN_003a4640(__s);
  }
  FUN_002b8dc0(param_1,2);
  return (undefined8 *)0x0;
}

