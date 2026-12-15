// 功能：功能未能确认；检查 *param_1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00a38b18
// address: 0xa38b18
// body: available
// range: 0xa38b18-0xa38bd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00a38b18(byte *param_1,ulong *param_2,long *param_3)

{
  byte *pbVar1;
  ulong uVar2;
  ulong uVar3;
  byte *pbVar4;
  uint uVar5;
  ulong uVar6;
  byte *pbVar7;
  int iVar8;
  
  if ((*param_1 & 1) == 0) {
    pbVar1 = *(byte **)(param_1 + 8);
    if (*(int *)(param_1 + 0x10) == 0) {
      *param_3 = 0;
      return 0;
    }
    uVar5 = *(int *)(param_1 + 0x10) - 1;
  }
  else {
    pbVar1 = param_1 + 8;
    uVar5 = 0xf;
  }
  uVar3 = *param_2;
  uVar2 = (ulong)(uVar5 & ((uint)(uVar3 >> 4) & 0xfffffff ^ (uint)uVar3 >> 9));
  pbVar4 = pbVar1 + uVar2 * 8;
  uVar6 = *(ulong *)(pbVar1 + uVar2 * 8);
  if (uVar3 == uVar6) {
LAB_00a38b4c:
    *param_3 = (long)pbVar4;
    return 1;
  }
  if (uVar6 != 0xfffffffffffffff8) {
    iVar8 = 1;
    pbVar7 = (byte *)0x0;
    do {
      uVar2 = (ulong)((int)uVar2 + iVar8 & uVar5);
      if ((pbVar7 == (byte *)0x0) && (uVar6 == 0xfffffffffffffff0)) {
        pbVar7 = pbVar4;
      }
      uVar6 = *(ulong *)(pbVar1 + uVar2 * 8);
      iVar8 = iVar8 + 1;
      pbVar4 = pbVar1 + uVar2 * 8;
      if (uVar3 == uVar6) goto LAB_00a38b4c;
    } while (uVar6 != 0xfffffffffffffff8);
    if (pbVar7 != (byte *)0x0) goto LAB_00a38b84;
  }
  pbVar7 = pbVar4;
LAB_00a38b84:
  *param_3 = (long)pbVar7;
  return 0;
}

