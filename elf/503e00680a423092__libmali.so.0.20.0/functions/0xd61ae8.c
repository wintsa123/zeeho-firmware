// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00d61ae8
// address: 0xd61ae8
// body: available
// range: 0xd61ae8-0xd61c2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d61ae8(long *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  ulong uVar2;
  void *__src;
  void *__dest;
  undefined8 *puVar3;
  long lVar4;
  size_t __n;
  ulong uVar5;
  
  puVar3 = (undefined8 *)param_1[1];
  if (puVar3 != (undefined8 *)param_1[2]) {
    lVar4 = 0;
    if (puVar3 != (undefined8 *)0x0) {
      uVar1 = param_2[1];
      *puVar3 = *param_2;
      puVar3[1] = uVar1;
      uVar1 = param_2[3];
      puVar3[2] = param_2[2];
      puVar3[3] = uVar1;
      puVar3[4] = param_2[4];
      lVar4 = param_1[1];
    }
    param_1[1] = lVar4 + 0x28;
    return;
  }
  __src = (void *)*param_1;
  __n = (long)puVar3 - (long)__src;
  lVar4 = (long)__n >> 3;
  if (lVar4 * -0x3333333333333333 == 0) {
    uVar5 = 0x28;
  }
  else {
    uVar2 = lVar4 * -0x6666666666666666;
    uVar5 = 0xfffffffffffffff0;
    if (((ulong)(lVar4 * -0x3333333333333333) <= uVar2) && (uVar2 < 0x666666666666667)) {
      __dest = (void *)0x0;
      uVar5 = lVar4 * 0x10;
      if (uVar2 == 0) goto LAB_00d61b88;
    }
  }
  __dest = operator_new(uVar5);
  __src = (void *)*param_1;
  __n = param_1[1] - (long)__src;
LAB_00d61b88:
  puVar3 = (undefined8 *)((long)__dest + __n);
  if (puVar3 != (undefined8 *)0x0) {
    uVar1 = param_2[1];
    *puVar3 = *param_2;
    puVar3[1] = uVar1;
    uVar1 = param_2[3];
    puVar3[2] = param_2[2];
    puVar3[3] = uVar1;
    puVar3[4] = param_2[4];
    __src = (void *)*param_1;
    __n = param_1[1] - (long)__src;
  }
  if (((long)__n >> 3) * -0x3333333333333333 != 0) {
    memmove(__dest,__src,__n);
    __src = (void *)*param_1;
  }
  if (__src != (void *)0x0) {
    operator_delete(__src);
  }
  *param_1 = (long)__dest;
  param_1[1] = (long)__dest + __n + 0x28;
  param_1[2] = (long)__dest + uVar5;
  return;
}

