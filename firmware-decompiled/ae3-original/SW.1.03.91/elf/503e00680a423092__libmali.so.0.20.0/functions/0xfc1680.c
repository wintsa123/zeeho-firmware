// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00fc1680
// address: 0xfc1680
// body: available
// range: 0xfc1680-0xfc17eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00fc1680(undefined8 *param_1,undefined8 *param_2)

{
  size_t sVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  
  iVar2 = FUN_00f9b570(*param_1);
  iVar3 = FUN_00f9b570(*param_2);
  if ((iVar3 == 3) || (iVar2 != 3)) {
    if ((iVar3 == 3) && (iVar2 != 3)) {
      return 0xffffffff;
    }
    if (iVar3 != 3 || iVar2 != 3) {
      uVar5 = param_1[3];
      uVar6 = param_2[3];
      sVar1 = uVar5;
      if (uVar6 < uVar5) {
        sVar1 = uVar6;
      }
      if ((sVar1 == 0) || (uVar4 = memcmp((void *)param_1[2],(void *)param_2[2],sVar1), uVar4 == 0))
      {
        if (uVar6 == uVar5) goto LAB_00fc16bc;
        uVar4 = (uint)(uVar5 <= uVar6);
      }
      else {
        uVar4 = uVar4 >> 0x1f;
      }
    }
    else {
      uVar4 = (uint)(*(uint *)(param_1 + 1) < *(uint *)(param_2 + 1));
    }
    if (uVar4 != 0) {
      return 0xffffffff;
    }
  }
LAB_00fc16bc:
  iVar2 = FUN_00f9b570(*param_2);
  iVar3 = FUN_00f9b570(*param_1);
  if ((iVar3 == 3) || (uVar4 = 0, iVar2 != 3)) {
    if (iVar3 == 3) {
      uVar4 = 1;
      if (iVar2 == 3) {
        return (uint)(*(uint *)(param_2 + 1) < *(uint *)(param_1 + 1));
      }
    }
    else {
      uVar5 = param_2[3];
      uVar6 = param_1[3];
      sVar1 = uVar6;
      if (uVar5 < uVar6) {
        sVar1 = uVar5;
      }
      if ((sVar1 == 0) || (uVar4 = memcmp((void *)param_2[2],(void *)param_1[2],sVar1), uVar4 == 0))
      {
        uVar4 = (uint)(uVar5 < uVar6);
        if (uVar6 == uVar5) {
          uVar4 = 0;
        }
      }
      else {
        uVar4 = uVar4 >> 0x1f;
      }
    }
  }
  return uVar4;
}

