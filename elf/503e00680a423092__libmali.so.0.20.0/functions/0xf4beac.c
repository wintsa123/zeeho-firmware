// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00f4beac
// address: 0xf4beac
// body: available
// range: 0xf4beac-0xf4bf53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00f4beac(void *param_1,size_t param_2,void *param_3,size_t param_4)

{
  ulong uVar1;
  bool bVar2;
  int iVar3;
  
  if (param_2 < param_4) {
    uVar1 = param_4 - 1;
    if (param_4 < param_4 - 1) {
      uVar1 = param_4;
    }
  }
  else {
    if (param_4 == 0) {
      return true;
    }
    iVar3 = memcmp(param_1,param_3,param_4);
    if (iVar3 == 0) {
      return true;
    }
    uVar1 = param_4 - 1;
    if (param_4 < param_4 - 1) {
      uVar1 = param_4;
    }
  }
  bVar2 = false;
  if ((uVar1 == param_2) && (bVar2 = true, param_2 != 0)) {
    iVar3 = memcmp(param_1,param_3,param_2);
    bVar2 = iVar3 == 0;
  }
  return bVar2;
}

