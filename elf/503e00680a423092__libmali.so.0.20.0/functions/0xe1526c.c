// 功能：功能未能确认；函数体调用了 FUN_00de26a4、FUN_00de2820。
// rea decompile_all
// name: FUN_00e1526c
// address: 0xe1526c
// body: available
// range: 0xe1526c-0xe15353 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xe15340 to 0xde2820 FUN_00de2820 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00e1526c(undefined8 *param_1,long param_2,undefined8 param_3,long param_4,
                  undefined8 param_5)

{
  char cVar1;
  long lVar2;
  ulong uVar3;
  
  lVar2 = FUN_00de26a4(param_3);
  cVar1 = *(char *)(lVar2 + 8);
  lVar2 = FUN_00de26a4(param_5);
  if ((*(char *)(lVar2 + 8) == '\x0f') != (cVar1 == '\x0f')) {
    lVar2 = FUN_00de26a4(param_3);
    return (ulong)(*(char *)(lVar2 + 8) == '\x0f');
  }
  if (param_2 == param_4) {
    cVar1 = FUN_00de2820(param_3);
    if (cVar1 == '\0') {
      uVar3 = FUN_00de2820(param_5);
      return uVar3;
    }
    FUN_00de2820(param_5);
    uVar3 = 0;
  }
  else {
    lVar2 = FUN_00e151b4(param_2,param_4,*param_1);
    uVar3 = (ulong)(lVar2 != param_2);
  }
  return uVar3;
}

