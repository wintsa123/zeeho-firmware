// 功能：功能未能确认；可见将 0xffffffff 写入 puVar5 偏移 6 处的操作。
// rea decompile_all
// name: FUN_00954848
// address: 0x954848
// body: available
// range: 0x954848-0x954b53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_00954848(long param_1,ulong param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined8 *puVar4;
  ulong *puVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  undefined8 uVar9;
  ulong uVar10;
  int iVar11;
  long lVar12;
  void *pvVar13;
  ulong *puVar14;
  ulong local_18 [2];
  ulong *local_8;
  
  uVar2 = *(uint *)(param_3 + 0x28);
  lVar8 = *(long *)(param_3 + 0x18);
  uVar3 = (uint)param_2;
  if (uVar2 != 0) {
    uVar7 = (ulong)(uVar2 - 1 & ((uint)(param_2 >> 4) & 0xfffffff ^ uVar3 >> 9));
    lVar12 = uVar7 * 0x10;
    if (param_2 == *(ulong *)(lVar8 + lVar12)) {
LAB_0095488c:
      if ((lVar8 + lVar12 != lVar8 + (ulong)uVar2 * 0x10) &&
         (puVar5 = *(ulong **)(lVar8 + lVar12 + 8), puVar5 != (ulong *)0x0)) {
        return puVar5;
      }
    }
    else if (*(ulong *)(lVar8 + lVar12) != 0xfffffffffffffff8) {
      iVar11 = 1;
      do {
        uVar1 = (int)uVar7 + iVar11;
        iVar11 = iVar11 + 1;
        uVar7 = (ulong)(uVar1 & uVar2 - 1);
        lVar12 = uVar7 * 0x10;
        if (param_2 == *(ulong *)(lVar8 + lVar12)) goto LAB_0095488c;
      } while (*(ulong *)(lVar8 + lVar12) != 0xfffffffffffffff8);
    }
  }
  uVar2 = *(uint *)(param_1 + 0x28);
  uVar9 = 0;
  lVar8 = *(long *)(param_1 + 0x18);
  if (uVar2 != 0) {
    uVar7 = (ulong)(uVar2 - 1 & (uVar3 >> 4 ^ uVar3 >> 9));
    lVar12 = uVar7 * 0x48;
    if (param_2 == *(ulong *)(lVar8 + lVar12)) {
LAB_00954928:
      uVar9 = 0;
      if (lVar8 + lVar12 != lVar8 + (ulong)uVar2 * 0x48) {
        uVar9 = *(undefined8 *)(lVar8 + lVar12 + 0x20);
      }
    }
    else if (*(ulong *)(lVar8 + lVar12) != 0xfffffffffffffff8) {
      iVar11 = 1;
      do {
        uVar3 = (int)uVar7 + iVar11;
        iVar11 = iVar11 + 1;
        uVar7 = (ulong)(uVar3 & uVar2 - 1);
        lVar12 = uVar7 * 0x48;
        if (param_2 == *(ulong *)(lVar8 + lVar12)) goto LAB_00954928;
      } while (*(ulong *)(lVar8 + lVar12) != 0xfffffffffffffff8);
      uVar9 = 0;
    }
  }
  local_18[0] = param_2;
  uVar7 = FUN_00954848(param_1,uVar9,param_3);
  uVar2 = *(uint *)(param_3 + 0x28);
  lVar8 = *(long *)(param_3 + 0x18);
  if (uVar2 == 0) {
LAB_00954a94:
    uVar2 = uVar2 * 2;
LAB_00954a98:
    FUN_00954268(param_3 + 0x18,uVar2);
    FUN_009530fc(param_3 + 0x18,local_18,&local_8);
    iVar11 = *(int *)(param_3 + 0x20) + 1;
    puVar5 = local_8;
  }
  else {
    uVar6 = (ulong)(uVar2 - 1 & ((uint)(local_18[0] >> 4) & 0xfffffff ^ (uint)local_18[0] >> 9));
    puVar5 = (ulong *)(lVar8 + uVar6 * 0x10);
    uVar10 = *(ulong *)(lVar8 + uVar6 * 0x10);
    puVar14 = puVar5;
    if (local_18[0] == uVar10) goto LAB_00954990;
    if (uVar10 != 0xfffffffffffffff8) {
      iVar11 = 1;
      puVar5 = (ulong *)0x0;
      do {
        uVar6 = (ulong)((int)uVar6 + iVar11 & uVar2 - 1);
        if ((puVar5 == (ulong *)0x0) && (uVar10 == 0xfffffffffffffff0)) {
          puVar5 = puVar14;
        }
        iVar11 = iVar11 + 1;
        puVar14 = (ulong *)(lVar8 + uVar6 * 0x10);
        uVar10 = *(ulong *)(lVar8 + uVar6 * 0x10);
        if (local_18[0] == uVar10) goto LAB_00954990;
      } while (uVar10 != 0xfffffffffffffff8);
      if (puVar5 == (ulong *)0x0) {
        puVar5 = puVar14;
      }
    }
    iVar11 = *(int *)(param_3 + 0x20) + 1;
    if (uVar2 * 3 <= (uint)(iVar11 * 4)) goto LAB_00954a94;
    if ((uVar2 - *(int *)(param_3 + 0x24)) - iVar11 <= uVar2 >> 3) goto LAB_00954a98;
  }
  *(int *)(param_3 + 0x20) = iVar11;
  if (*puVar5 != 0xfffffffffffffff8) {
    *(int *)(param_3 + 0x24) = *(int *)(param_3 + 0x24) + -1;
  }
  *puVar5 = local_18[0];
  puVar5[1] = 0;
  puVar14 = puVar5;
LAB_00954990:
  uVar6 = local_18[0];
  puVar5 = operator_new(0x38);
  *puVar5 = uVar6;
  puVar5[1] = uVar7;
  if (uVar7 == 0) {
    iVar11 = 0;
  }
  else {
    iVar11 = *(int *)(uVar7 + 0x10) + 1;
  }
  *(int *)(puVar5 + 2) = iVar11;
  puVar5[3] = 0;
  puVar5[4] = 0;
  puVar5[5] = 0;
  *(undefined4 *)(puVar5 + 6) = 0xffffffff;
  *(undefined4 *)((long)puVar5 + 0x34) = 0xffffffff;
  puVar4 = *(undefined8 **)(uVar7 + 0x20);
  local_8 = puVar5;
  if (puVar4 == *(undefined8 **)(uVar7 + 0x28)) {
    FUN_009533a0(uVar7 + 0x18,&local_8);
  }
  else {
    lVar8 = 0;
    if (puVar4 != (undefined8 *)0x0) {
      *puVar4 = puVar5;
      lVar8 = *(long *)(uVar7 + 0x20);
    }
    *(long *)(uVar7 + 0x20) = lVar8 + 8;
  }
  pvVar13 = (void *)puVar14[1];
  puVar14[1] = (ulong)puVar5;
  if (pvVar13 != (void *)0x0) {
    if (*(void **)((long)pvVar13 + 0x18) != (void *)0x0) {
      operator_delete(*(void **)((long)pvVar13 + 0x18));
    }
    operator_delete(pvVar13);
    puVar5 = (ulong *)puVar14[1];
  }
  return puVar5;
}

