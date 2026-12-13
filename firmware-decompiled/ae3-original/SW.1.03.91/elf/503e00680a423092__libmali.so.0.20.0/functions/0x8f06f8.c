// 功能：功能未能确认；检查 bVar2 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_008f06f8
// address: 0x8f06f8
// body: available
// range: 0x8f06f8-0x8f080f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_008f06f8(byte *param_1,int *param_2)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  long lVar5;
  byte *pbVar6;
  ulong uVar7;
  int iVar8;
  uint uVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  
  bVar2 = *param_1;
  if ((bVar2 & 1) == 0) {
    uVar1 = *(uint *)(param_1 + 0x10);
    pbVar4 = *(byte **)(param_1 + 8);
    if (uVar1 == 0) goto LAB_008f0760;
    iVar8 = *param_2;
    uVar9 = uVar1 - 1;
    uVar7 = (ulong)(iVar8 * 0x25 & uVar9);
    pbVar6 = pbVar4 + uVar7 * 8;
    if (iVar8 == *(int *)(pbVar4 + uVar7 * 8)) {
LAB_008f0790:
      lVar5 = (ulong)uVar1 << 3;
      goto LAB_008f0734;
    }
    if (*(int *)(pbVar4 + uVar7 * 8) != -1) goto LAB_008f07b4;
LAB_008f07f0:
    pbVar4 = pbVar4 + (ulong)*(uint *)(param_1 + 0x10) * 8;
  }
  else {
    iVar8 = *param_2;
    pbVar4 = param_1 + 8;
    uVar7 = (ulong)(iVar8 * 0x25 & 7);
    pbVar6 = pbVar4 + uVar7 * 8;
    if (iVar8 == *(int *)(pbVar4 + uVar7 * 8)) {
LAB_008f0730:
      pbVar4 = param_1 + 8;
      lVar5 = 0x40;
LAB_008f0734:
      auVar10._8_8_ = pbVar4 + lVar5;
      auVar10._0_8_ = pbVar6;
      return auVar10;
    }
    uVar9 = 7;
    if (*(int *)(pbVar4 + uVar7 * 8) != -1) {
LAB_008f07b4:
      iVar3 = 1;
      do {
        uVar1 = (int)uVar7 + iVar3;
        iVar3 = iVar3 + 1;
        uVar7 = (ulong)(uVar1 & uVar9);
        pbVar6 = pbVar4 + uVar7 * 8;
        if (iVar8 == *(int *)(pbVar4 + uVar7 * 8)) {
          if ((bVar2 & 1) != 0) goto LAB_008f0730;
          pbVar4 = *(byte **)(param_1 + 8);
          uVar1 = *(uint *)(param_1 + 0x10);
          goto LAB_008f0790;
        }
      } while (*(int *)(pbVar4 + uVar7 * 8) != -1);
      if ((bVar2 & 1) == 0) {
        pbVar4 = *(byte **)(param_1 + 8);
        goto LAB_008f07f0;
      }
    }
    pbVar4 = param_1 + 0x48;
  }
LAB_008f0760:
  auVar11._8_8_ = pbVar4;
  auVar11._0_8_ = pbVar4;
  return auVar11;
}

