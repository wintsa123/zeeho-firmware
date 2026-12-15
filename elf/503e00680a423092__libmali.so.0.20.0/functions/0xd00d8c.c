// 功能：功能未能确认；检查 *param_2 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00d00d8c
// address: 0xd00d8c
// body: available
// range: 0xd00d8c-0xd00e1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d00d8c(ulong param_1,byte *param_2)

{
  uint uVar1;
  long lVar2;
  byte *pbVar3;
  ulong uVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  
  if ((*param_2 & 1) == 0) {
    pbVar3 = *(byte **)(param_2 + 8);
    if (*(int *)(param_2 + 0x10) == 0) {
      return 0;
    }
    uVar5 = *(int *)(param_2 + 0x10) - 1;
  }
  else {
    pbVar3 = param_2 + 8;
    uVar5 = 3;
  }
  uVar4 = (ulong)(uVar5 & ((uint)(param_1 >> 4) & 0xfffffff ^ (uint)param_1 >> 9));
  lVar2 = uVar4 * 0x10;
  if (param_1 == *(ulong *)(pbVar3 + lVar2)) {
LAB_00d00dbc:
    uVar7 = *(undefined8 *)(pbVar3 + lVar2 + 8);
  }
  else {
    uVar7 = 0;
    if (*(ulong *)(pbVar3 + lVar2) != 0xfffffffffffffff8) {
      iVar6 = 1;
      do {
        uVar1 = (int)uVar4 + iVar6;
        iVar6 = iVar6 + 1;
        uVar4 = (ulong)(uVar1 & uVar5);
        lVar2 = uVar4 * 0x10;
        if (param_1 == *(ulong *)(pbVar3 + lVar2)) goto LAB_00d00dbc;
      } while (*(ulong *)(pbVar3 + lVar2) != 0xfffffffffffffff8);
      uVar7 = 0;
    }
  }
  return uVar7;
}

