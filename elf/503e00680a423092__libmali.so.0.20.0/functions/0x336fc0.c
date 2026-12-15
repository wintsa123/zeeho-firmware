// 功能：功能未能确认；检查 param_3 与掩码 0xff0000 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00336fc0
// address: 0x336fc0
// body: available
// range: 0x336fc0-0x3370f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00336fc0(long param_1,undefined8 param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  
  if (*(uint *)(param_1 + 0x2c) == (param_3 & *(uint *)(param_1 + 0x2c))) {
    FUN_003494a0(param_2,0);
  }
  if (*(uint *)(param_1 + 0x8c) == (param_3 & *(uint *)(param_1 + 0x8c))) {
    FUN_003494a0(param_2,1);
    if (*(uint *)(param_1 + 0xec) != (param_3 & *(uint *)(param_1 + 0xec))) goto LAB_00337008;
  }
  else if (*(uint *)(param_1 + 0xec) != (param_3 & *(uint *)(param_1 + 0xec))) goto LAB_00337008;
  FUN_003494a0(param_2,2);
LAB_00337008:
  if (*(uint *)(param_1 + 0x14c) == (param_3 & *(uint *)(param_1 + 0x14c))) {
    FUN_003494a0(param_2,3);
  }
  if ((param_3 & 0xff0000) != 0) {
    FUN_00349480(param_2);
  }
  if ((param_3 >> 0x18 & 1) != 0) {
    FUN_00349460(param_2);
  }
  iVar2 = FUN_00341160(param_2);
  iVar4 = 0;
  if (iVar2 != 0) {
    do {
      iVar1 = iVar4 + 1;
      lVar3 = FUN_00341180(param_2,iVar4);
      FUN_0034b3a0(lVar3 + 0x318,param_3);
      iVar4 = iVar1;
    } while (iVar1 != iVar2);
  }
  param_3 = ~param_3;
  *(uint *)(param_1 + 0x374) = *(uint *)(param_1 + 0x374) & param_3;
  *(uint *)(param_1 + 0x37c) = *(uint *)(param_1 + 0x37c) & param_3;
  *(uint *)(param_1 + 0x380) = *(uint *)(param_1 + 0x380) & param_3;
  return;
}

