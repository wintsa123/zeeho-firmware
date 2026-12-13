// 功能：功能未能确认；可见对 malloc 的调用。
// rea decompile_all
// name: FUN_00de9784
// address: 0xde9784
// body: available
// range: 0xde9784-0xde9977 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00de9784(ulong param_1,long *param_2)

{
  ulong __size;
  void *pvVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  size_t __size_00;
  ulong uVar5;
  uint uVar6;
  
  uVar4 = param_1 | param_1 >> 1;
  uVar4 = uVar4 | uVar4 >> 2;
  uVar4 = uVar4 | uVar4 >> 4;
  uVar4 = uVar4 | uVar4 >> 8;
  lVar3 = *param_2;
  uVar4 = uVar4 | uVar4 >> 0x10;
  uVar4 = (uVar4 | uVar4 >> 0x20) + 1;
  param_2[10] = param_2[10] + param_1;
  if (0x10 < uVar4) {
    uVar4 = 0x10;
  }
  uVar5 = -uVar4;
  lVar2 = (uVar5 & lVar3 + -1 + uVar4) - lVar3;
  if (lVar2 + param_1 <= (ulong)(param_2[1] - lVar3)) {
    uVar4 = lVar3 + lVar2;
    *param_2 = uVar4 + param_1;
    return uVar4;
  }
  __size = (param_1 - 1) + uVar4;
  if (0x1000 < __size) {
    pvVar1 = malloc(__size);
    if (pvVar1 == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
    }
    uVar6 = *(uint *)(param_2 + 9);
    if (*(uint *)((long)param_2 + 0x4c) <= uVar6) {
      FUN_005bea4c(param_2 + 8,0);
      uVar6 = *(uint *)(param_2 + 9);
    }
    lVar3 = param_2[8] + (ulong)uVar6 * 0x10;
    if (lVar3 != 0) {
      *(void **)(param_2[8] + (ulong)uVar6 * 0x10) = pvVar1;
      *(ulong *)(lVar3 + 8) = __size;
      uVar6 = *(uint *)(param_2 + 9);
    }
    *(uint *)(param_2 + 9) = uVar6 + 1;
    return (long)pvVar1 + (uVar4 - 1) & uVar5;
  }
  uVar6 = *(uint *)(param_2 + 3);
  __size_00 = 0x40000000000;
  if (uVar6 >> 7 < 0x1e) {
    __size_00 = 0x1000L << ((ulong)(uVar6 >> 7) & 0x3f);
  }
  pvVar1 = malloc(__size_00);
  if (pvVar1 == (void *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
    uVar6 = *(uint *)(param_2 + 3);
  }
  if (*(uint *)((long)param_2 + 0x1c) <= uVar6) {
    FUN_00ffe354(param_2 + 2,param_2 + 4,0,8);
    uVar6 = *(uint *)(param_2 + 3);
  }
  uVar5 = (long)pvVar1 + (uVar4 - 1) & uVar5;
  *(void **)(param_2[2] + (ulong)uVar6 * 8) = pvVar1;
  param_2[1] = (long)pvVar1 + __size_00;
  *param_2 = uVar5 + param_1;
  *(int *)(param_2 + 3) = (int)param_2[3] + 1;
  return uVar5;
}

