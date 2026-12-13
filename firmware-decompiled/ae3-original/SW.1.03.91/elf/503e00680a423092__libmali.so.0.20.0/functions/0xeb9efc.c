// 功能：功能未能确认；检查 param_3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00eb9efc
// address: 0xeb9efc
// body: available
// range: 0xeb9efc-0xeb9fbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xeb9f80 to 0xeb5b0c FUN_00eb5b0c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xeb9fb8 to 0xeb5b0c FUN_00eb5b0c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00eb9efc(long param_1,long param_2,ulong param_3)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  lVar6 = (long)(param_3 - 1) / 2;
  lVar2 = param_2;
  if (param_2 < lVar6) {
    do {
      lVar5 = lVar2 + 1;
      lVar3 = lVar2 * 0x10;
      lVar2 = lVar5 * 2;
      lVar5 = lVar5 * 0x20;
      lVar4 = param_1 + lVar5;
      uVar1 = *(uint *)(param_1 + lVar5);
      if (*(uint *)(lVar4 + -0x10) < uVar1) {
        lVar2 = lVar2 + -1;
        uVar1 = *(uint *)(param_1 + lVar2 * 0x10);
        lVar4 = param_1 + lVar2 * 0x10;
      }
      *(uint *)(param_1 + lVar3) = uVar1;
      *(undefined8 *)(param_1 + lVar3 + 8) = *(undefined8 *)(lVar4 + 8);
    } while (lVar2 < lVar6);
  }
  if ((param_3 & 1) == 0) {
    if (lVar2 == (long)(param_3 - 2) / 2) {
      lVar6 = (lVar2 + 1) * 0x20 + -0x10;
      *(undefined4 *)(param_1 + lVar2 * 0x10) = *(undefined4 *)(param_1 + lVar6);
      *(undefined8 *)(param_1 + lVar2 * 0x10 + 8) = *(undefined8 *)(param_1 + lVar6 + 8);
      FUN_00eb5b0c(param_1,(lVar2 + 1) * 2 + -1,param_2);
      return;
    }
  }
  FUN_00eb5b0c(param_1,lVar2,param_2);
  return;
}

