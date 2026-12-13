// 功能：功能未能确认；检查 bVar3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00dd71f8
// address: 0xdd71f8
// body: available
// range: 0xdd71f8-0xdd740b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xdd737c to 0xdd6e90 FUN_00dd6e90 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00dd71f8(byte *param_1,ulong param_2,long param_3)

{
  byte *pbVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  ulong uVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  long lVar11;
  
  uVar4 = (uint)param_3;
  bVar3 = *param_1;
  pbVar1 = param_1 + 8;
  if ((bVar3 & 1) == 0) {
    uVar7 = 0;
    pbVar8 = *(byte **)(param_1 + 8);
    if (*(int *)(param_1 + 0x10) != 0) {
      uVar10 = *(int *)(param_1 + 0x10) - 1;
      goto LAB_00dd7210;
    }
LAB_00dd7298:
    iVar5 = *(int *)(param_1 + 0x10);
    pbVar6 = pbVar8 + uVar7 * 0x10;
joined_r0x00dd72ac:
    uVar7 = 0;
    if (iVar5 != 0) {
      uVar10 = iVar5 - 1;
      uVar7 = (ulong)(uVar10 & (uVar4 >> 4 ^ uVar4 >> 9));
      pbVar9 = pbVar8 + uVar7 * 0x10;
      lVar11 = *(long *)(pbVar8 + uVar7 * 0x10);
      pbVar1 = pbVar8;
      goto joined_r0x00dd72d0;
    }
LAB_00dd7248:
    pbVar9 = pbVar8 + uVar7 * 0x10;
    if ((pbVar8 + (ulong)*(uint *)(param_1 + 0x10) * 0x10 != pbVar6) &&
       (pbVar8 + (ulong)*(uint *)(param_1 + 0x10) * 0x10 != pbVar9)) goto LAB_00dd7350;
  }
  else {
    uVar10 = 0x1f;
    pbVar8 = pbVar1;
LAB_00dd7210:
    uVar7 = (ulong)(uVar10 & ((uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9));
    pbVar6 = pbVar8 + uVar7 * 0x10;
    if (param_2 != *(ulong *)(pbVar8 + uVar7 * 0x10)) {
      if (*(ulong *)(pbVar8 + uVar7 * 0x10) != 0xfffffffffffffff8) {
        iVar5 = 1;
        do {
          uVar2 = (int)uVar7 + iVar5;
          iVar5 = iVar5 + 1;
          uVar7 = (ulong)(uVar2 & uVar10);
          pbVar6 = pbVar8 + uVar7 * 0x10;
          if (param_2 == *(ulong *)(pbVar8 + uVar7 * 0x10)) goto LAB_00dd7230;
        } while (*(ulong *)(pbVar8 + uVar7 * 0x10) != 0xfffffffffffffff8);
      }
      pbVar6 = param_1 + 0x208;
      if ((bVar3 & 1) == 0) {
        pbVar8 = *(byte **)(param_1 + 8);
        uVar7 = (ulong)*(uint *)(param_1 + 0x10);
        goto LAB_00dd7298;
      }
    }
LAB_00dd7230:
    if ((bVar3 & 1) == 0) {
      iVar5 = *(int *)(param_1 + 0x10);
      pbVar8 = *(byte **)(param_1 + 8);
      goto joined_r0x00dd72ac;
    }
    uVar10 = 0x1f;
    uVar7 = (ulong)((uVar4 >> 4 ^ uVar4 >> 9) & 0x1f);
    pbVar9 = pbVar1 + uVar7 * 0x10;
    lVar11 = *(long *)(pbVar1 + uVar7 * 0x10);
joined_r0x00dd72d0:
    if (param_3 != lVar11) {
      if (lVar11 != -8) {
        iVar5 = 1;
        do {
          uVar4 = (int)uVar7 + iVar5;
          iVar5 = iVar5 + 1;
          uVar7 = (ulong)(uVar4 & uVar10);
          pbVar9 = pbVar1 + uVar7 * 0x10;
          if (param_3 == *(long *)(pbVar1 + uVar7 * 0x10)) goto LAB_00dd72d4;
        } while (*(long *)(pbVar1 + uVar7 * 0x10) != -8);
      }
      pbVar9 = param_1 + 0x208;
      if ((bVar3 & 1) == 0) {
        pbVar8 = *(byte **)(param_1 + 8);
        uVar7 = (ulong)*(uint *)(param_1 + 0x10);
        goto LAB_00dd7248;
      }
    }
LAB_00dd72d4:
    if ((bVar3 & 1) != 0) {
      param_1 = param_1 + 0x208;
      if ((pbVar6 != param_1) && (pbVar9 != param_1)) {
LAB_00dd7350:
        return (ulong)(*(uint *)(pbVar6 + 8) < *(uint *)(pbVar9 + 8));
      }
      if (pbVar6 != param_1) {
        return 1;
      }
      goto LAB_00dd7370;
    }
    pbVar8 = *(byte **)(param_1 + 8);
    if ((pbVar8 + (ulong)*(uint *)(param_1 + 0x10) * 0x10 != pbVar6) &&
       (pbVar8 + (ulong)*(uint *)(param_1 + 0x10) * 0x10 != pbVar9)) goto LAB_00dd7350;
  }
  if (pbVar6 != pbVar8 + (ulong)*(uint *)(param_1 + 0x10) * 0x10) {
    return 1;
  }
LAB_00dd7370:
  if (pbVar9 == pbVar6) {
    uVar7 = FUN_00dd6e90();
    return uVar7;
  }
  return 0;
}

