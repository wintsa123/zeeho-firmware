// 功能：功能未能确认；检查 bVar3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_006282f0
// address: 0x6282f0
// body: available
// range: 0x6282f0-0x6283d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_006282f0(byte *param_1,ulong *param_2)

{
  uint uVar1;
  byte *pbVar2;
  byte bVar3;
  byte *pbVar4;
  byte *pbVar5;
  long lVar6;
  ulong uVar7;
  uint uVar8;
  int iVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  
  bVar3 = *param_1;
  pbVar4 = param_1 + 8;
  if ((bVar3 & 1) == 0) {
    pbVar5 = *(byte **)(param_1 + 8);
    if (*(int *)(param_1 + 0x10) != 0) {
      uVar8 = *(int *)(param_1 + 0x10) - 1;
      goto LAB_00628308;
    }
    uVar7 = 0;
  }
  else {
    uVar8 = 0xff;
    pbVar5 = pbVar4;
LAB_00628308:
    uVar7 = *param_2;
    iVar9 = 1;
    uVar1 = ((uint)(uVar7 >> 9) ^ (uint)(uVar7 >> 4)) + (int)param_2[1];
    while( true ) {
      lVar6 = (ulong)(uVar8 & uVar1) * 0x98;
      pbVar2 = pbVar5 + lVar6;
      if ((uVar7 == *(ulong *)(pbVar5 + lVar6)) && ((int)param_2[1] == *(int *)(pbVar2 + 8))) {
        lVar6 = 0x9800;
        if ((bVar3 & 1) == 0) {
          pbVar4 = *(byte **)(param_1 + 8);
          lVar6 = (ulong)*(uint *)(param_1 + 0x10) * 0x98;
        }
        auVar11._8_8_ = pbVar4 + lVar6;
        auVar11._0_8_ = pbVar2;
        return auVar11;
      }
      if ((*(ulong *)(pbVar5 + lVar6) == 0) && (*(int *)(pbVar2 + 8) == -1)) break;
      uVar1 = iVar9 + (uVar8 & uVar1);
      iVar9 = iVar9 + 1;
    }
    pbVar5 = param_1 + 0x9808;
    if ((bVar3 & 1) != 0) goto LAB_00628374;
    pbVar5 = *(byte **)(param_1 + 8);
    uVar7 = (ulong)*(uint *)(param_1 + 0x10);
  }
  pbVar5 = pbVar5 + uVar7 * 0x98;
LAB_00628374:
  auVar10._8_8_ = pbVar5;
  auVar10._0_8_ = pbVar5;
  return auVar10;
}

