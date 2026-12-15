// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00b3b348
// address: 0xb3b348
// body: available
// range: 0xb3b348-0xb3b433 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00b3b348(undefined8 param_1,int param_2,long param_3)

{
  void *__src;
  char *pcVar1;
  long lVar2;
  void *__dest;
  char *pcVar3;
  void *pvVar4;
  long local_8;
  
  lVar2 = FUN_00a18ce8();
  local_8 = param_3;
  __dest = (void *)FUN_00aa4e54(*(undefined8 *)(lVar2 + 0x18),*(undefined8 *)(lVar2 + 0x20),&local_8
                                ,0);
  pvVar4 = *(void **)(lVar2 + 0x20);
  if (pvVar4 == __dest) {
    return 0;
  }
  __src = (void *)((long)__dest + 8);
  if ((pvVar4 != __src) && ((long)pvVar4 - (long)__src >> 3 != 0)) {
    memmove(__dest,__src,(long)pvVar4 - (long)__src);
    pvVar4 = *(void **)(lVar2 + 0x20);
  }
  *(long *)(lVar2 + 0x20) = (long)pvVar4 + -8;
  if (*(int *)(param_3 + 0x30) != 0) {
    pcVar3 = *(char **)(param_3 + 0x28);
    pcVar1 = pcVar3 + ((ulong)(*(int *)(param_3 + 0x30) - 1) + 1) * 0x20;
    do {
      if (((*pcVar3 == '\0') && ((pcVar3[3] & 1U) != 0)) && (param_2 == *(int *)(pcVar3 + 4))) {
        pcVar3[3] = pcVar3[3] & 0xfb;
        return 1;
      }
      pcVar3 = pcVar3 + 0x20;
    } while (pcVar3 != pcVar1);
  }
  return 1;
}

