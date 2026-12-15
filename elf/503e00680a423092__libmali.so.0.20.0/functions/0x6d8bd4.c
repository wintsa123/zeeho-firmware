// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_006d8bd4
// address: 0x6d8bd4
// body: available
// range: 0x6d8bd4-0x6d8cfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x6d8cdc to 0x101f278 FUN_0101f278 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_006d8bd4(undefined8 param_1,ushort param_2)

{
  long lVar1;
  void *__dest;
  char *pcVar2;
  size_t __n;
  
  lVar1 = FUN_0101f034(param_1,param_2);
  pcVar2 = *(char **)(lVar1 + 0x18);
  if ((ulong)(*(long *)(lVar1 + 0x10) - (long)pcVar2) < 2) {
    lVar1 = FUN_0101f278(lVar1,": ",2);
    __dest = *(void **)(lVar1 + 0x18);
  }
  else {
    pcVar2[0] = ':';
    pcVar2[1] = ' ';
    __dest = (void *)(*(long *)(lVar1 + 0x18) + 2);
    *(void **)(lVar1 + 0x18) = __dest;
  }
  if (param_2 == 0) {
    __n = 6;
    pcVar2 = "M_none";
    if ((ulong)(*(long *)(lVar1 + 0x10) - (long)__dest) < 6) goto LAB_006d8ccc;
  }
  else if (param_2 < 0xbf) {
    __n = (size_t)(byte)(&DAT_01265af8)[*(ushort *)(&DAT_01265978 + (long)(int)(param_2 - 1) * 2)];
    pcVar2 = &UNK_01265af9 + *(ushort *)(&DAT_01265978 + (long)(int)(param_2 - 1) * 2);
    if ((ulong)(*(long *)(lVar1 + 0x10) - (long)__dest) < __n) {
LAB_006d8ccc:
      lVar1 = FUN_0101f278(lVar1,pcVar2,__n);
      return lVar1;
    }
    if (__n == 0) {
      return lVar1;
    }
  }
  else {
    __n = 1;
    pcVar2 = "-";
    if (*(void **)(lVar1 + 0x10) == __dest) goto LAB_006d8ccc;
  }
  memcpy(__dest,pcVar2,__n);
  *(size_t *)(lVar1 + 0x18) = *(long *)(lVar1 + 0x18) + __n;
  return lVar1;
}

