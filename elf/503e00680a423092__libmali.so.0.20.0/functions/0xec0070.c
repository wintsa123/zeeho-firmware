// 功能：功能未能确认；可见将 0 写入 puVar7 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00ec0070
// address: 0xec0070
// body: available
// range: 0xec0070-0xec01ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_00ec0070(uint *param_1,ulong *param_2)

{
  uint uVar1;
  ulong uVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  uint *puVar6;
  ulong *puVar7;
  ulong uVar8;
  int iVar9;
  ulong *puVar10;
  ulong *local_8;
  
  puVar6 = param_1 + 2;
  if ((*param_1 & 1) == 0) {
    puVar6 = *(uint **)(param_1 + 2);
    if (param_1[4] != 0) {
      uVar5 = param_1[4] - 1;
      goto LAB_00ec0090;
    }
    uVar2 = (ulong)*param_1;
    uVar5 = 0;
    puVar7 = (ulong *)0x0;
    iVar9 = (*param_1 >> 1) + 1;
LAB_00ec00e4:
    uVar3 = uVar5 * 3;
  }
  else {
    uVar5 = 7;
LAB_00ec0090:
    uVar4 = *param_2;
    uVar2 = (ulong)(uVar5 & ((uint)(uVar4 >> 4) & 0xfffffff ^ (uint)uVar4 >> 9));
    puVar7 = (ulong *)(puVar6 + uVar2 * 4);
    uVar8 = *(ulong *)(puVar6 + uVar2 * 4);
    if (uVar4 == uVar8) {
      return puVar7;
    }
    if (uVar8 != 0xfffffffffffffff8) {
      iVar9 = 1;
      puVar10 = (ulong *)0x0;
      do {
        uVar2 = (ulong)((int)uVar2 + iVar9 & uVar5);
        if ((puVar10 == (ulong *)0x0) && (uVar8 == 0xfffffffffffffff0)) {
          puVar10 = puVar7;
        }
        iVar9 = iVar9 + 1;
        puVar7 = (ulong *)(puVar6 + uVar2 * 4);
        uVar8 = *(ulong *)(puVar6 + uVar2 * 4);
        if (uVar4 == uVar8) {
          return puVar7;
        }
      } while (uVar8 != 0xfffffffffffffff8);
      if (puVar10 != (ulong *)0x0) {
        puVar7 = puVar10;
      }
    }
    uVar2 = (ulong)*param_1;
    iVar9 = (*param_1 >> 1) + 1;
    if ((*param_1 & 1) == 0) {
      uVar5 = param_1[4];
      goto LAB_00ec00e4;
    }
    uVar3 = 0x18;
    uVar5 = 8;
  }
  uVar1 = uVar5 * 2;
  if ((uint)(iVar9 * 4) < uVar3) {
    if (uVar5 >> 3 < (uVar5 - param_1[1]) - iVar9) goto LAB_00ec0118;
    uVar1 = uVar5;
  }
  FUN_00ebfa5c(param_1,uVar1);
  FUN_00eb9d80(param_1,param_2,&local_8);
  uVar2 = (ulong)*param_1;
  puVar7 = local_8;
LAB_00ec0118:
  *param_1 = (uint)uVar2 & 1 | ((int)(uVar2 >> 1) + 1) * 2;
  if (*puVar7 != 0xfffffffffffffff8) {
    param_1[1] = param_1[1] - 1;
  }
  *puVar7 = *param_2;
  *(uint *)(puVar7 + 1) = 0;
  return puVar7;
}

