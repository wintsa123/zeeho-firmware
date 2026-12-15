// 功能：功能未能确认；检查 bVar1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00dd04a4
// address: 0xdd04a4
// body: available
// range: 0xdd04a4-0xdd05b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dd04a4(byte *param_1,ulong param_2,char param_3)

{
  byte bVar1;
  uint uVar2;
  ulong uVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;
  
  if (param_3 != '\0') {
    param_1 = param_1 + 0x150;
  }
  pbVar7 = param_1 + 8;
  bVar1 = *param_1;
  if ((bVar1 & 1) == 0) {
    uVar3 = 0;
    pbVar7 = *(byte **)(param_1 + 8);
    if (*(int *)(param_1 + 0x10) != 0) {
      uVar6 = *(int *)(param_1 + 0x10) - 1;
      goto LAB_00dd04cc;
    }
LAB_00dd0550:
    pbVar5 = pbVar7 + uVar3 * 0x28;
  }
  else {
    uVar6 = 3;
LAB_00dd04cc:
    uVar2 = uVar6 & ((uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9);
    pbVar5 = pbVar7 + (ulong)uVar2 * 0x28;
    if (param_2 != *(ulong *)(pbVar7 + (ulong)uVar2 * 0x28)) {
      if (*(ulong *)(pbVar7 + (ulong)uVar2 * 0x28) != 0xfffffffffffffff8) {
        iVar4 = 1;
        do {
          uVar2 = uVar2 + iVar4;
          iVar4 = iVar4 + 1;
          uVar2 = uVar2 & uVar6;
          pbVar5 = pbVar7 + (ulong)uVar2 * 0x28;
          if (param_2 == *(ulong *)(pbVar7 + (ulong)uVar2 * 0x28)) goto LAB_00dd04f0;
        } while (*(ulong *)(pbVar7 + (ulong)uVar2 * 0x28) != 0xfffffffffffffff8);
      }
      pbVar5 = param_1 + 0xa8;
      if ((bVar1 & 1) == 0) {
        pbVar7 = *(byte **)(param_1 + 8);
        uVar3 = (ulong)*(uint *)(param_1 + 0x10);
        goto LAB_00dd0550;
      }
    }
LAB_00dd04f0:
    if ((bVar1 & 1) != 0) {
      if (pbVar5 == param_1 + 0xa8) {
        return;
      }
      return;
    }
    pbVar7 = *(byte **)(param_1 + 8);
  }
  if (pbVar5 == pbVar7 + (ulong)*(uint *)(param_1 + 0x10) * 0x28) {
    return;
  }
  return;
}

