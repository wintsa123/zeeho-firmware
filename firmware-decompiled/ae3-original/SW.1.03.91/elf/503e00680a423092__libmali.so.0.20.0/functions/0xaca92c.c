// 功能：功能未能确认；可见对 operator_new__、operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00aca92c
// address: 0xaca92c
// body: available
// range: 0xaca92c-0xacac5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00aca92c(long *param_1,long *param_2)

{
  ushort *puVar1;
  long lVar2;
  uint uVar3;
  ushort uVar4;
  long lVar5;
  long *plVar6;
  void *pvVar7;
  void *pvVar8;
  code *pcVar9;
  long lVar10;
  uint uVar11;
  ulong uVar12;
  uint uVar13;
  long lVar14;
  long lVar15;
  undefined1 uVar16;
  ulong uVar17;
  uint uVar18;
  uint uVar19;
  undefined2 uVar20;
  uint uVar21;
  undefined1 auVar22 [16];
  undefined1 *local_30;
  uint local_28;
  uint local_24;
  undefined1 local_20 [32];
  
  lVar15 = *param_1;
  lVar14 = (ulong)*(ushort *)(*param_2 + 0x18) * 0x18;
  lVar2 = lVar15 + lVar14;
  if (*(long *)(lVar2 + 0x10) == 0) {
    pvVar7 = operator_new__((ulong)*(ushort *)(*param_2 + 0x14) * 2);
    pvVar8 = *(void **)(lVar2 + 0x10);
    *(void **)(lVar2 + 0x10) = pvVar7;
    if (pvVar8 != (void *)0x0) {
      operator_delete__(pvVar8);
    }
  }
  local_30 = local_20;
  local_24 = 0x10;
  local_28 = 0;
  if ((code *)param_2[5] == (code *)0x0) {
    auVar22._8_2_ = *(undefined2 *)(*param_2 + 0x14);
    auVar22._0_8_ = *(undefined8 *)*param_2;
    auVar22._10_6_ = 0;
  }
  else {
    auVar22 = (*(code *)param_2[5])(param_1[2]);
  }
  uVar12 = auVar22._8_8_;
  if (uVar12 == 0) {
    uVar16 = 0xff;
    uVar21 = 0;
    uVar18 = 0xffffffff;
    uVar13 = 0;
  }
  else {
    uVar11 = 0xff;
    uVar17 = 0;
    uVar21 = 0;
    uVar13 = 0;
    uVar19 = 0xffffffff;
    do {
      while( true ) {
        uVar4 = *(ushort *)(auVar22._0_8_ + uVar17 * 2);
        uVar18 = uVar19;
        if ((1L << (uVar4 & 0x3f) & *(ulong *)(param_1[8] + (ulong)(uVar4 >> 6) * 8)) == 0) break;
LAB_00aca9dc:
        uVar17 = (ulong)((int)uVar17 + 1);
        uVar19 = uVar18;
        if (uVar17 == uVar12) goto LAB_00acaa78;
      }
      uVar18 = *(uint *)(*(long *)(param_1[3] + 0xd8) + (ulong)uVar4 * 8);
      if (uVar18 < uVar11) {
        uVar11 = uVar18;
      }
      if (*(short *)(param_1[5] + (ulong)uVar4 * 2) == 0) {
        if (uVar19 != uVar18) {
          uVar21 = uVar13;
        }
        *(ushort *)(*(long *)(lVar2 + 0x10) + (ulong)uVar13 * 2) = uVar4;
        uVar13 = uVar13 + 1;
        goto LAB_00aca9dc;
      }
      if (local_24 <= local_28) {
        FUN_00ffe354(&local_30,local_20,0,2);
      }
      *(ushort *)(local_30 + (ulong)local_28 * 2) = uVar4;
      local_28 = local_28 + 1;
      uVar17 = (ulong)((int)uVar17 + 1);
      uVar18 = uVar19;
    } while (uVar17 != uVar12);
LAB_00acaa78:
    uVar16 = (undefined1)uVar11;
  }
  uVar20 = (undefined2)uVar21;
  *(uint *)(lVar2 + 4) = uVar13 + local_28;
  if (local_28 != 0) {
    uVar11 = uVar13 + local_28;
    lVar5 = 0;
    do {
      puVar1 = (ushort *)(local_30 + lVar5);
      lVar5 = lVar5 + 2;
      uVar3 = *(uint *)(*(long *)(param_1[3] + 0xd8) + (ulong)*puVar1 * 8);
      *(ushort *)(*(long *)(lVar2 + 0x10) + (ulong)uVar13 * 2) = *puVar1;
      uVar19 = uVar13;
      if (uVar18 == uVar3) {
        uVar19 = uVar21;
      }
      uVar20 = (undefined2)uVar19;
      uVar13 = uVar13 + 1;
      uVar21 = uVar19;
      uVar18 = uVar3;
    } while (uVar13 != uVar11);
  }
  if ((DAT_013ed378 == 0) || (*(uint *)(lVar2 + 4) <= DAT_013ed378)) {
    plVar6 = (long *)param_1[3];
    lVar5 = param_1[2];
    pcVar9 = *(code **)(*plVar6 + 0xa8);
  }
  else {
    *(uint *)(lVar2 + 4) = DAT_013ed378;
    plVar6 = (long *)param_1[3];
    lVar5 = param_1[2];
    pcVar9 = *(code **)(*plVar6 + 0xa8);
  }
  if (((pcVar9 != (code *)&LAB_005bb260) &&
      (plVar6 = (long *)(*pcVar9)(plVar6,param_2,lVar5), plVar6 != (long *)0x0)) &&
     (param_2 != plVar6)) {
    lVar10 = *param_1;
    lVar5 = (ulong)*(ushort *)(*plVar6 + 0x18) * 0x18;
    if ((int)param_1[1] != *(int *)(lVar10 + lVar5)) {
      FUN_00aca92c(param_1,plVar6);
    }
    if (*(uint *)(lVar2 + 4) < *(uint *)(lVar10 + lVar5 + 4)) {
      *(undefined1 *)(lVar2 + 8) = 1;
    }
  }
  *(undefined1 *)(lVar2 + 9) = uVar16;
  *(undefined2 *)(lVar2 + 10) = uVar20;
  *(int *)(lVar15 + lVar14) = (int)param_1[1];
  if (local_30 != local_20) {
    free(local_30);
  }
  return;
}

