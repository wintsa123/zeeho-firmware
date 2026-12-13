// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_005dbe10
// address: 0x5dbe10
// body: available
// range: 0x5dbe10-0x5dbefb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_005dbe10(undefined8 *param_1,undefined8 *param_2,long *param_3,long *param_4,long *param_5)

{
  bool bVar1;
  void *__dest;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  size_t __n;
  size_t __n_00;
  
  if ((param_2 != param_1) && (plVar3 = param_5, param_4 != param_3)) {
    do {
      plVar2 = (long *)*param_3;
      plVar4 = (long *)*param_1;
      if (*plVar2 == 0) {
        if (((*plVar4 == 0) && (*(uint *)((long)plVar2 + 0xc) != 0)) &&
           (*(uint *)((long)plVar4 + 0xc) != 0)) {
          bVar1 = *(uint *)((long)plVar2 + 0xc) < *(uint *)((long)plVar4 + 0xc);
          goto LAB_005dbe58;
        }
LAB_005dbe5c:
        param_1 = param_1 + 1;
        plVar2 = plVar4;
      }
      else {
        if (*plVar4 != 0) {
          bVar1 = *(uint *)(plVar4 + 1) < *(uint *)(plVar2 + 1);
LAB_005dbe58:
          if (!bVar1) goto LAB_005dbe5c;
        }
        param_3 = param_3 + 1;
      }
      param_5 = plVar3 + 1;
      *plVar3 = (long)plVar2;
    } while ((param_4 != param_3) && (plVar3 = param_5, param_2 != param_1));
  }
  __n = (long)param_2 - (long)param_1;
  if ((long)__n >> 3 != 0) {
    param_5 = memmove(param_5,param_1,__n);
  }
  __n_00 = (long)param_4 - (long)param_3;
  __dest = (void *)((long)param_5 + __n);
  if ((long)__n_00 >> 3 != 0) {
    __dest = memmove(__dest,param_3,__n_00);
  }
  return (long)__dest + __n_00;
}

