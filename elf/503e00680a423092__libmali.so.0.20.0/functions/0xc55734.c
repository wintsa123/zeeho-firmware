// 功能：功能未能确认；检查 *param_1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00c55734
// address: 0xc55734
// body: available
// range: 0xc55734-0xc55903 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00c55734(uint *param_1,ulong *param_2)

{
  uint uVar1;
  ulong uVar2;
  ulong *puVar3;
  ulong *puVar4;
  ulong uVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  ulong uVar9;
  int iVar10;
  ulong *puVar11;
  ulong *local_8;
  
  puVar8 = param_1 + 2;
  if ((*param_1 & 1) == 0) {
    puVar8 = *(uint **)(param_1 + 2);
    if (param_1[4] != 0) {
      uVar6 = param_1[4] - 1;
      goto LAB_00c55754;
    }
    uVar2 = (ulong)*param_1;
    uVar6 = 0;
    puVar3 = (ulong *)0x0;
    iVar10 = (*param_1 >> 1) + 1;
LAB_00c557a8:
    uVar7 = uVar6 * 3;
  }
  else {
    uVar6 = 3;
LAB_00c55754:
    uVar5 = *param_2;
    uVar2 = (ulong)(uVar6 & ((uint)(uVar5 >> 4) & 0xfffffff ^ (uint)uVar5 >> 9));
    puVar3 = (ulong *)(puVar8 + uVar2 * 2);
    uVar9 = *(ulong *)(puVar8 + uVar2 * 2);
    if (uVar5 == uVar9) {
      return 0;
    }
    if (uVar9 != 0xfffffffffffffff8) {
      iVar10 = 1;
      puVar4 = (ulong *)0x0;
      puVar11 = puVar3;
      do {
        uVar2 = (ulong)((int)uVar2 + iVar10 & uVar6);
        if ((puVar4 == (ulong *)0x0) && (uVar9 == 0xfffffffffffffff0)) {
          puVar4 = puVar11;
        }
        uVar9 = *(ulong *)(puVar8 + uVar2 * 2);
        iVar10 = iVar10 + 1;
        puVar11 = (ulong *)(puVar8 + uVar2 * 2);
        if (uVar5 == uVar9) {
          return 0;
        }
      } while (uVar9 != 0xfffffffffffffff8);
      puVar3 = puVar4;
      if (puVar4 == (ulong *)0x0) {
        puVar3 = puVar11;
      }
    }
    uVar2 = (ulong)*param_1;
    iVar10 = (*param_1 >> 1) + 1;
    if ((*param_1 & 1) == 0) {
      uVar6 = param_1[4];
      goto LAB_00c557a8;
    }
    uVar7 = 0xc;
    uVar6 = 4;
  }
  uVar1 = uVar6 * 2;
  if ((uint)(iVar10 * 4) < uVar7) {
    if (uVar6 >> 3 < (uVar6 - param_1[1]) - iVar10) goto LAB_00c557dc;
    uVar1 = uVar6;
  }
  FUN_00c55464(param_1,uVar1);
  FUN_00c54c48(param_1,param_2,&local_8);
  uVar2 = (ulong)*param_1;
  puVar3 = local_8;
LAB_00c557dc:
  *param_1 = (uint)uVar2 & 1 | ((int)(uVar2 >> 1) + 1) * 2;
  if (*puVar3 != 0xfffffffffffffff8) {
    param_1[1] = param_1[1] - 1;
  }
  *puVar3 = *param_2;
  uVar6 = param_1[0xc];
  if (param_1[0xd] <= uVar6) {
    FUN_00ffe354(param_1 + 10,param_1 + 0xe,0,8);
    uVar6 = param_1[0xc];
  }
  *(ulong *)(*(long *)(param_1 + 10) + (ulong)uVar6 * 8) = *param_2;
  param_1[0xc] = param_1[0xc] + 1;
  return 1;
}

