// 功能：功能未能确认；可见将 0 写入 lVar6 偏移 0x7368 处的操作。
// rea decompile_all
// name: FUN_002d1460
// address: 0x2d1460
// body: available
// range: 0x2d1460-0x2d1507 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2d14c4 to 0x2092c0 <EXTERNAL>::pthread_mutex_unlock (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_002d1460(long param_1,char param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  
  lVar5 = *(long *)(param_1 + 0x20);
  lVar6 = *(long *)(param_1 + 0x18);
  iVar1 = *(int *)(param_1 + 0x10);
  iVar2 = *(int *)(lVar5 + 0x10);
  if (param_2 == '\0') {
    uVar3 = pthread_mutex_unlock((pthread_mutex_t *)(lVar5 + 0x18));
    return (ulong)uVar3;
  }
  *(int *)(lVar5 + 0x10) = *(int *)(lVar5 + 0x10) + 1;
  if (iVar1 == iVar2) {
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(*(long *)(param_1 + 0x20) + 0x10);
    pthread_mutex_unlock((pthread_mutex_t *)(lVar5 + 0x18));
    iVar1 = *(int *)(lVar6 + 0x7368);
  }
  else {
    pthread_mutex_unlock((pthread_mutex_t *)(lVar5 + 0x18));
    iVar1 = *(int *)(lVar6 + 0x7368);
  }
  if (iVar1 == 0) {
    return 0;
  }
  uVar4 = FUN_00312080(iVar1,*(undefined8 *)(lVar6 + 0x28));
  *(undefined4 *)(lVar6 + 0x7368) = 0;
  return uVar4;
}

