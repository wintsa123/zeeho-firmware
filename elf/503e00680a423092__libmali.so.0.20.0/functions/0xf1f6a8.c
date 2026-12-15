// 功能：功能未能确认；检查条件 param_2 != 0。
// rea decompile_all
// name: FUN_00f1f6a8
// address: 0xf1f6a8
// body: available
// range: 0xf1f6a8-0xf1f8bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00f1f6a8(undefined8 *param_1,long param_2,char *param_3,undefined1 param_4)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  char cVar5;
  ulong uVar6;
  long lVar7;
  int iVar8;
  long *plVar9;
  ulong *local_20;
  char *local_18;
  ulong local_10;
  undefined1 local_8;
  undefined1 local_7;
  
  if (*(uint *)(param_3 + 8) < 2) {
    plVar9 = (long *)*param_1;
    if (plVar9 != (long *)0x0) {
      local_7 = 1;
      local_18 = "Base nodes must have at least two operands";
      local_8 = 3;
      FUN_00f12934(*plVar9,plVar9 + 9,&local_18,param_4);
      if (*plVar9 != 0) {
        if (param_2 != 0) {
          FUN_00f1304c(plVar9,param_2);
        }
        FUN_00f13df8(plVar9,param_3);
      }
    }
    return 0xffffffff00000001;
  }
  uVar3 = *(uint *)(param_1 + 3);
  lVar7 = param_1[1];
  if (uVar3 != 0) {
    uVar6 = (ulong)(uVar3 - 1 & ((uint)((ulong)param_3 >> 4) & 0xfffffff ^ (uint)param_3 >> 9));
    lVar4 = uVar6 * 0x10;
    if (*(char **)(lVar7 + lVar4) == param_3) {
LAB_00f1f704:
      if (lVar7 + lVar4 != lVar7 + (ulong)uVar3 * 0x10) {
        return *(ulong *)(lVar7 + lVar4 + 8);
      }
    }
    else if (*(char **)(lVar7 + lVar4) != (char *)0xfffffffffffffff8) {
      iVar8 = 1;
      do {
        uVar2 = (int)uVar6 + iVar8;
        iVar8 = iVar8 + 1;
        uVar6 = (ulong)(uVar2 & uVar3 - 1);
        lVar4 = uVar6 * 0x10;
        if (*(char **)(lVar7 + lVar4) == param_3) goto LAB_00f1f704;
      } while (*(char **)(lVar7 + lVar4) != (char *)0xfffffffffffffff8);
    }
  }
  puVar1 = param_1 + 1;
  uVar6 = FUN_00f1f1ac(param_1,param_2,param_3);
  local_18 = param_3;
  local_10 = uVar6;
  cVar5 = FUN_00f18f68(puVar1,&local_18,&local_20);
  if (cVar5 != '\0') {
    return uVar6;
  }
  uVar3 = *(uint *)(param_1 + 3);
  iVar8 = *(int *)(param_1 + 2) + 1;
  if ((uint)(iVar8 * 4) < uVar3 * 3) {
    if (uVar3 >> 3 < (uVar3 - *(int *)((long)param_1 + 0x14)) - iVar8) goto LAB_00f1f854;
  }
  else {
    uVar3 = uVar3 * 2;
  }
  FUN_00f1ecb0(puVar1,uVar3);
  FUN_00f18f68(puVar1,&local_18,&local_20);
  iVar8 = *(int *)(param_1 + 2) + 1;
LAB_00f1f854:
  *(int *)(param_1 + 2) = iVar8;
  if (*local_20 == 0xfffffffffffffff8) {
    *local_20 = (ulong)local_18;
  }
  else {
    *(int *)((long)param_1 + 0x14) = *(int *)((long)param_1 + 0x14) + -1;
    *local_20 = (ulong)local_18;
  }
  local_20[1] = local_10;
  return uVar6;
}

