// 功能：功能未能确认；可见对 operator_delete 的调用。
// rea decompile_all
// name: FUN_00d6be88
// address: 0xd6be88
// body: available
// range: 0xd6be88-0xd6c10b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d6be88(long *param_1,ulong param_2,ulong param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined8 *puVar3;
  ulong uVar4;
  void *pvVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 *puVar10;
  ulong *puVar11;
  ulong *puVar12;
  ulong local_20;
  ulong local_18;
  ulong *local_8;
  
  uVar2 = *(uint *)(param_1 + 2);
  lVar7 = *param_1;
  local_20 = param_2;
  local_18 = param_3;
  if (uVar2 == 0) {
LAB_00d6c08c:
    uVar2 = uVar2 * 2;
LAB_00d6c090:
    FUN_00d64884(param_1,uVar2);
    FUN_00d645dc(param_1,&local_20,&local_8);
    iVar6 = (int)param_1[1] + 1;
    puVar12 = local_8;
  }
  else {
    uVar4 = (ulong)(uVar2 - 1 & ((uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9));
    puVar11 = (ulong *)(lVar7 + uVar4 * 0x20);
    uVar9 = *(ulong *)(lVar7 + uVar4 * 0x20);
    puVar12 = puVar11;
    if (param_2 == uVar9) {
LAB_00d6bed0:
      puVar10 = (undefined8 *)puVar12[2];
      uVar8 = puVar12[1];
      local_18._0_4_ = (int)param_3;
      uVar9 = ((long)((long)puVar10 - uVar8) >> 3) * 0x6db6db6db6db6db7;
      uVar4 = param_3;
      if ((param_3 & 0xffffffff) < uVar9) {
        return 0;
      }
      goto LAB_00d6bf94;
    }
    if (uVar9 != 0xfffffffffffffff8) {
      iVar6 = 1;
      puVar11 = (ulong *)0x0;
      do {
        uVar4 = (ulong)((int)uVar4 + iVar6 & uVar2 - 1);
        if ((puVar11 == (ulong *)0x0) && (uVar9 == 0xfffffffffffffff0)) {
          puVar11 = puVar12;
        }
        iVar6 = iVar6 + 1;
        puVar12 = (ulong *)(lVar7 + uVar4 * 0x20);
        uVar9 = *(ulong *)(lVar7 + uVar4 * 0x20);
        if (param_2 == uVar9) goto LAB_00d6bed0;
      } while (uVar9 != 0xfffffffffffffff8);
      if (puVar11 == (ulong *)0x0) {
        puVar11 = puVar12;
      }
    }
    iVar6 = (int)param_1[1] + 1;
    if (uVar2 * 3 <= (uint)(iVar6 * 4)) goto LAB_00d6c08c;
    puVar12 = puVar11;
    if ((uVar2 - *(int *)((long)param_1 + 0xc)) - iVar6 <= uVar2 >> 3) goto LAB_00d6c090;
  }
  *(int *)(param_1 + 1) = iVar6;
  if (*puVar12 != 0xfffffffffffffff8) {
    *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
  }
  *puVar12 = local_20;
  uVar9 = 0;
  puVar12[1] = 0;
  puVar12[2] = 0;
  puVar10 = (undefined8 *)0x0;
  uVar8 = 0;
  puVar12[3] = 0;
  uVar4 = local_18;
LAB_00d6bf94:
  local_18 = uVar4;
  uVar2 = (int)local_18 + 1;
  uVar4 = (ulong)uVar2;
  if (uVar9 < uVar4) {
    uVar4 = uVar4 - uVar9;
    if (uVar4 != 0) {
      if ((ulong)(((long)(puVar12[3] - (long)puVar10) >> 3) * 0x6db6db6db6db6db7) < uVar4) {
        FUN_00d6a968();
      }
      else {
        uVar9 = uVar4;
        do {
          uVar9 = uVar9 - 1;
          if (puVar10 != (undefined8 *)0x0) {
            *puVar10 = 0;
            puVar10[1] = 0;
            puVar10[2] = 0;
            puVar10[3] = 0;
            puVar10[4] = 0;
            puVar10[5] = 0;
            puVar10[6] = 0;
          }
          puVar10 = puVar10 + 7;
        } while (uVar9 != 0);
        puVar12[2] = puVar12[2] + uVar4 * 0x38;
      }
    }
  }
  else if (uVar4 < uVar9) {
    puVar1 = (undefined8 *)(uVar8 + uVar4 * 0x38);
    puVar3 = puVar1;
    while (puVar3 != puVar10) {
      if ((void *)puVar3[3] != (void *)0x0) {
        operator_delete((void *)puVar3[3]);
      }
      pvVar5 = (void *)*puVar3;
      puVar3 = puVar3 + 7;
      if (pvVar5 != (void *)0x0) {
        operator_delete(pvVar5);
      }
    }
    puVar12[2] = (ulong)puVar1;
    return 1;
  }
  return 1;
}

