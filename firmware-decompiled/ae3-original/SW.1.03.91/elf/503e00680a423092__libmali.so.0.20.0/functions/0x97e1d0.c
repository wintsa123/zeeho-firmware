// 功能：功能未能确认；可见对 malloc 的调用。
// rea decompile_all
// name: FUN_0097e1d0
// address: 0x97e1d0
// body: available
// range: 0x97e1d0-0x97e2e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0097e1d0(long *param_1)

{
  void *pvVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  size_t __size;
  uint uVar5;
  
  lVar4 = *param_1;
  lVar2 = (lVar4 + 0xfU & 0xfffffffffffffff0) - lVar4;
  param_1[10] = param_1[10] + 0x10;
  if (lVar2 + 0x10U <= (ulong)(param_1[1] - lVar4)) {
    uVar3 = lVar4 + lVar2;
    *param_1 = uVar3 + 0x10;
    return uVar3;
  }
  uVar5 = *(uint *)(param_1 + 3);
  __size = 0x40000000000;
  if (uVar5 >> 7 < 0x1e) {
    __size = 0x1000L << ((ulong)(uVar5 >> 7) & 0x3f);
  }
  pvVar1 = malloc(__size);
  if (pvVar1 == (void *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
    uVar5 = *(uint *)(param_1 + 3);
  }
  if (*(uint *)((long)param_1 + 0x1c) <= uVar5) {
    FUN_00ffe354(param_1 + 2,param_1 + 4,0,8);
    uVar5 = *(uint *)(param_1 + 3);
  }
  uVar3 = (long)pvVar1 + 0xfU & 0xfffffffffffffff0;
  *(void **)(param_1[2] + (ulong)uVar5 * 8) = pvVar1;
  *param_1 = uVar3 + 0x10;
  param_1[1] = (long)pvVar1 + __size;
  *(int *)(param_1 + 3) = (int)param_1[3] + 1;
  return uVar3;
}

