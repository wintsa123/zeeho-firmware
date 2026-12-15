// 功能：功能未能确认；检查 bVar1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00d34e04
// address: 0xd34e04
// body: available
// range: 0xd34e04-0xd34efb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00d34e04(undefined8 *param_1,ulong param_2)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  ulong uVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  byte *pbVar8;
  
  pbVar2 = (byte *)*param_1;
  pbVar8 = pbVar2 + 8;
  bVar1 = *pbVar2;
  if ((bVar1 & 1) == 0) {
    uVar4 = 0;
    pbVar8 = *(byte **)(pbVar2 + 8);
    if (*(int *)(pbVar2 + 0x10) != 0) {
      uVar7 = *(int *)(pbVar2 + 0x10) - 1;
      goto LAB_00d34e20;
    }
LAB_00d34e94:
    pbVar6 = pbVar8 + uVar4 * 0x18;
  }
  else {
    uVar7 = 0x1f;
LAB_00d34e20:
    uVar3 = uVar7 & ((uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9);
    pbVar6 = pbVar8 + (ulong)uVar3 * 0x18;
    if (param_2 != *(ulong *)(pbVar8 + (ulong)uVar3 * 0x18)) {
      if (*(ulong *)(pbVar8 + (ulong)uVar3 * 0x18) != 0xfffffffffffffffc) {
        iVar5 = 1;
        do {
          uVar3 = uVar3 + iVar5;
          iVar5 = iVar5 + 1;
          uVar3 = uVar3 & uVar7;
          pbVar6 = pbVar8 + (ulong)uVar3 * 0x18;
          if (param_2 == *(ulong *)(pbVar8 + (ulong)uVar3 * 0x18)) goto LAB_00d34e44;
        } while (*(ulong *)(pbVar8 + (ulong)uVar3 * 0x18) != 0xfffffffffffffffc);
      }
      pbVar6 = pbVar2 + 0x308;
      if ((bVar1 & 1) == 0) {
        pbVar8 = *(byte **)(pbVar2 + 8);
        uVar4 = (ulong)*(uint *)(pbVar2 + 0x10);
        goto LAB_00d34e94;
      }
    }
LAB_00d34e44:
    if ((bVar1 & 1) != 0) {
      if (pbVar6 == pbVar2 + 0x308) {
        return 0;
      }
      goto LAB_00d34e64;
    }
    pbVar8 = *(byte **)(pbVar2 + 8);
  }
  if (pbVar6 == pbVar8 + (ulong)*(uint *)(pbVar2 + 0x10) * 0x18) {
    return 0;
  }
LAB_00d34e64:
  return pbVar6[8];
}

