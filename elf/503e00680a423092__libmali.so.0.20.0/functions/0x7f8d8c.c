// 功能：功能未能确认；可见将 param_5 写入 lVar3 偏移 8 处的操作。
// rea decompile_all
// name: FUN_007f8d8c
// address: 0x7f8d8c
// body: available
// range: 0x7f8d8c-0x7f8e4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_007f8d8c(undefined8 param_1,undefined8 param_2,long param_3,char param_4,long *param_5)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  
  if (param_5 == (long *)0x0) {
    lVar3 = *(long *)(param_3 + 0x38);
    param_5 = (long *)FUN_00a51e34(lVar3);
    plVar2 = *(long **)(param_3 + 8);
    FUN_00a26f50(lVar3 + 0x140,param_5);
    lVar3 = *plVar2;
    *param_5 = lVar3;
    param_5[1] = (long)plVar2;
    *(long **)(lVar3 + 8) = param_5;
    *plVar2 = (long)param_5;
  }
  if (((DAT_013e6440 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_013e6440), iVar1 != 0)) {
    FUN_00fe35c0(&DAT_013e6438,0xfffff,0x100000);
    __cxa_guard_release(&DAT_013e6440);
  }
  iVar1 = DAT_013e6438;
  if (param_4 == '\0') {
    iVar1 = -0x80000000 - DAT_013e6438;
  }
  FUN_00a270f0(param_3,param_5,iVar1);
  return param_5;
}

