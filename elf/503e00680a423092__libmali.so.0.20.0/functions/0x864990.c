// 功能：功能未能确认；函数体调用了 FUN_00b44abc、FUN_007c8238。
// rea decompile_all
// name: FUN_00864990
// address: 0x864990
// body: available
// range: 0x864990-0x864a6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x864a68 to 0x7c8238 FUN_007c8238 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00864990(long *param_1,long param_2,ulong param_3,undefined8 param_4,undefined8 param_5)

{
  long lVar1;
  char cVar2;
  undefined8 uVar3;
  char local_10 [8];
  undefined8 local_8;
  
  lVar1 = (param_3 & 0xffffffff) * 0x10;
  local_10[0] = *(char *)(*(long *)(param_2 + 0x28) + lVar1);
  local_8 = *(undefined8 *)(*(long *)(param_2 + 0x28) + lVar1 + 8);
  if ((*(byte *)(*param_1 + 0x298) >> 5 & 1) != 0) {
    if (local_10[0] == '\0') {
      cVar2 = FUN_00b44abc(local_10);
    }
    else {
      cVar2 = (byte)(local_10[0] + 0xa6U) < 0x1d || (byte)(local_10[0] - 8U) < 6;
    }
    if ((cVar2 != '\0') && (cVar2 = FUN_007c8238(param_1,param_2,param_3,0,0), cVar2 != '\0')) {
      uVar3 = FUN_007c8238(param_1,param_4,param_5,0,0);
      return uVar3;
    }
  }
  return 0;
}

