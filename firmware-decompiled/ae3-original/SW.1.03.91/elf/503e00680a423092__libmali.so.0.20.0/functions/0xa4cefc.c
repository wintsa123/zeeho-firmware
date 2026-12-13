// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00a4cefc
// address: 0xa4cefc
// body: available
// range: 0xa4cefc-0xa4cfdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a4cefc(long param_1,long param_2)

{
  void *__src;
  void *__dest;
  long *plVar1;
  long lVar2;
  void *pvVar3;
  long local_8;
  
  lVar2 = *(long *)(param_1 + 8);
  if (lVar2 != param_2) {
    local_8 = param_1;
    __dest = (void *)FUN_00a4caf0(*(undefined8 *)(lVar2 + 0x18),*(undefined8 *)(lVar2 + 0x20),
                                  &local_8,0);
    __src = (void *)((long)__dest + 8);
    lVar2 = *(long *)(param_1 + 8);
    pvVar3 = *(void **)(lVar2 + 0x20);
    if ((__src != pvVar3) && ((long)pvVar3 - (long)__src >> 3 != 0)) {
      memmove(__dest,__src,(long)pvVar3 - (long)__src);
      pvVar3 = *(void **)(lVar2 + 0x20);
    }
    *(long *)(lVar2 + 0x20) = (long)pvVar3 + -8;
    *(long *)(param_1 + 8) = param_2;
    plVar1 = *(long **)(param_2 + 0x20);
    if (plVar1 == *(long **)(param_2 + 0x28)) {
      local_8 = param_1;
      FUN_009533a0(param_2 + 0x18,&local_8);
    }
    else {
      lVar2 = 0;
      if (plVar1 != (long *)0x0) {
        *plVar1 = param_1;
        lVar2 = *(long *)(param_2 + 0x20);
      }
      *(long *)(param_2 + 0x20) = lVar2 + 8;
      local_8 = param_1;
    }
    if (*(int *)(param_1 + 0x10) != *(int *)(*(long *)(param_1 + 8) + 0x10) + 1) {
      FUN_00a4cde4(param_1);
    }
  }
  return;
}

