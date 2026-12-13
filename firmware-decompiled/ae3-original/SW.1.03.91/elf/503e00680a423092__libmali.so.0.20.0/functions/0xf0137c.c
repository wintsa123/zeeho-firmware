// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00f0137c
// address: 0xf0137c
// body: available
// range: 0xf0137c-0xf013f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f0137c(long param_1)

{
  undefined8 uVar1;
  long lVar2;
  void *__src;
  void *extraout_x1;
  void *__dest;
  ulong __n;
  
  uVar1 = FUN_010210a8();
  lVar2 = FUN_005debd0(uVar1,"Two passes with the same argument (-");
  __dest = *(void **)(lVar2 + 0x18);
  __n = *(ulong *)(param_1 + 0x20);
  __src = *(void **)(param_1 + 0x18);
  if ((ulong)(*(long *)(lVar2 + 0x10) - (long)__dest) < __n) {
    lVar2 = FUN_0101f278(lVar2,__src,__n);
  }
  else if (__n != 0) goto LAB_00f013cc;
  do {
    FUN_005debd0(lVar2,") attempted to be registered!\n");
    __src = extraout_x1;
LAB_00f013cc:
    memcpy(__dest,__src,__n);
    __n = *(long *)(lVar2 + 0x18) + __n;
    *(ulong *)(lVar2 + 0x18) = __n;
  } while( true );
}

