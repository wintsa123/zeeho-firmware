// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_005f5b10
// address: 0x5f5b10
// body: available
// range: 0x5f5b10-0x5f5c53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_005f5b10(long *param_1,long *param_2)

{
  void *__dest;
  uint uVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  ulong uVar5;
  
  if (param_1 == param_2) {
    return param_1;
  }
  lVar2 = param_1[1];
  uVar1 = *(uint *)(param_2 + 2);
  *(uint *)(param_1 + 2) = uVar1;
  uVar5 = (ulong)(uVar1 + 0x3f >> 6);
  if ((ulong)(lVar2 << 6) < (ulong)uVar1) {
    __dest = malloc(uVar5 << 3);
    if (__dest == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
    }
    memcpy(__dest,(void *)*param_2,uVar5 << 3);
    free((void *)*param_1);
    *param_1 = (long)__dest;
    param_1[1] = uVar5;
    return param_1;
  }
  if (uVar1 == 0) {
    if (lVar2 == 0) {
      return param_1;
    }
    uVar1 = 0;
    lVar3 = *param_1;
    uVar4 = 0;
    uVar5 = 0;
  }
  else {
    memcpy((void *)*param_1,(void *)*param_2,uVar5 << 3);
    uVar1 = *(uint *)(param_1 + 2);
    uVar4 = uVar1 + 0x3f >> 6;
    uVar5 = (ulong)uVar4;
    if ((ulong)param_1[1] <= uVar5) goto LAB_005f5b6c;
    lVar2 = param_1[1] - uVar5;
    lVar3 = *param_1;
  }
  if (lVar2 != 0) {
    memset((void *)(lVar3 + uVar5 * 8),0,lVar2 << 3);
    uVar1 = *(uint *)(param_1 + 2);
  }
LAB_005f5b6c:
  if ((uVar1 & 0x3f) != 0) {
    *(ulong *)(*param_1 + (ulong)(uVar4 - 1) * 8) =
         *(ulong *)(*param_1 + (ulong)(uVar4 - 1) * 8) &
         (-1L << (uVar1 & 0x3f) ^ 0xffffffffffffffffU);
  }
  return param_1;
}

