// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_0067b000
// address: 0x67b000
// body: available
// range: 0x67b000-0x67b0f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0067b000(undefined8 *param_1,long *param_2)

{
  long *plVar1;
  uint uVar2;
  size_t __n;
  long lVar3;
  long lVar4;
  long *__dest;
  long lVar5;
  
  uVar2 = *(uint *)(param_1 + 1);
  __dest = (long *)*param_1;
  plVar1 = __dest + uVar2;
  lVar5 = (long)((ulong)uVar2 * 8) >> 3;
  while (0 < lVar5) {
    lVar3 = lVar5 >> 1;
    lVar4 = lVar3;
    if (*(uint *)(__dest[lVar3] + 0x10) < *(uint *)(*param_2 + 0x10)) {
      lVar4 = lVar5;
    }
    else {
      while( true ) {
        lVar3 = lVar4 >> 1;
        if (lVar4 == 0) goto LAB_0067b064;
        if (*(uint *)(__dest[lVar3] + 0x10) < *(uint *)(*param_2 + 0x10)) break;
        lVar4 = lVar3;
      }
    }
    __dest = __dest + lVar3 + 1;
    lVar5 = (lVar4 - lVar3) + -1;
  }
LAB_0067b064:
  if ((plVar1 == __dest) || (*(int *)(*__dest + 0x10) != *(int *)(*param_2 + 0x10))) {
    return plVar1;
  }
  __n = (long)plVar1 - (long)(__dest + 1);
  if ((long)__n >> 3 == 0) {
    *(uint *)(param_1 + 1) = uVar2 - 1;
  }
  else {
    __dest = memmove(__dest,__dest + 1,__n);
    *(int *)(param_1 + 1) = *(int *)(param_1 + 1) + -1;
  }
  return __dest;
}

