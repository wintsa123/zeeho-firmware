// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00e66d7c
// address: 0xe66d7c
// body: available
// range: 0xe66d7c-0xe66eb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xe66e14 to 0x101f034 FUN_0101f034 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xe66e90 to 0x101f034 FUN_0101f034 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e66d7c(long *param_1,void *param_2,ulong param_3,long param_4,char param_5)

{
  char *__dest;
  undefined8 uVar1;
  ulong uVar2;
  long lVar3;
  
  if ((param_4 == 0) && (param_5 != '\0')) {
    return;
  }
  lVar3 = *param_1;
  if ((char)param_1[1] == '\0') {
    lVar3 = FUN_005debd0(lVar3,param_1[2]);
    __dest = *(char **)(lVar3 + 0x18);
    uVar2 = *(long *)(lVar3 + 0x10) - (long)__dest;
  }
  else {
    *(undefined1 *)(param_1 + 1) = 0;
    __dest = *(char **)(lVar3 + 0x18);
    uVar2 = *(long *)(lVar3 + 0x10) - (long)__dest;
  }
  if (uVar2 < param_3) {
    lVar3 = FUN_0101f278(lVar3,param_2,param_3);
    __dest = *(char **)(lVar3 + 0x18);
    uVar2 = *(long *)(lVar3 + 0x10) - (long)__dest;
  }
  else if (param_3 != 0) {
    memcpy(__dest,param_2,param_3);
    __dest = (char *)(*(long *)(lVar3 + 0x18) + param_3);
    *(char **)(lVar3 + 0x18) = __dest;
    uVar2 = *(long *)(lVar3 + 0x10) - (long)__dest;
  }
  if (uVar2 < 2) {
    uVar1 = FUN_0101f278(lVar3,": ",2);
    FUN_0101f034(uVar1,param_4);
    return;
  }
  __dest[0] = ':';
  __dest[1] = ' ';
  *(long *)(lVar3 + 0x18) = *(long *)(lVar3 + 0x18) + 2;
  FUN_0101f034(lVar3,param_4);
  return;
}

