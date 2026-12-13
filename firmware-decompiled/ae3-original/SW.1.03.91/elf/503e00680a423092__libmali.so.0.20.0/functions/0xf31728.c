// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00f31728
// address: 0xf31728
// body: available
// range: 0xf31728-0xf31ad3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00f31728(undefined8 *param_1)

{
  int *piVar1;
  undefined8 uVar2;
  bool bVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  ulong uVar7;
  ulong uVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  int *piVar13;
  undefined8 *puVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined4 local_28 [2];
  undefined8 local_20;
  undefined8 uStack_18;
  void *local_10;
  uint local_8;
  
  piVar13 = (int *)param_1[1];
  uVar6 = *(uint *)(param_1 + 2);
  *(bool *)((long)param_1 + 0x5a) = *piVar13 == 9;
  if (0 < ((long)((ulong)uVar6 * 0x28 + -0x28) >> 3) * -0x3333333333333333) {
    piVar9 = piVar13 + 0x10;
    do {
      piVar9[-0x10] = piVar9[-6];
      *(undefined8 *)(piVar9 + -0xe) = *(undefined8 *)(piVar9 + -4);
      *(undefined8 *)(piVar9 + -0xc) = *(undefined8 *)(piVar9 + -2);
      if ((0x40 < (uint)piVar9[-8]) && (*(void **)(piVar9 + -10) != (void *)0x0)) {
        operator_delete__(*(void **)(piVar9 + -10));
      }
      piVar1 = piVar9 + 10;
      *(undefined8 *)(piVar9 + -10) = *(undefined8 *)piVar9;
      piVar9[-8] = piVar9[2];
      piVar9[2] = 0;
      piVar9 = piVar1;
    } while (piVar1 != piVar13 + (ulong)uVar6 * 10 + 6);
    uVar6 = *(uint *)(param_1 + 2);
    piVar13 = (int *)param_1[1];
  }
  uVar6 = uVar6 - 1;
  *(uint *)(param_1 + 2) = uVar6;
  if ((0x40 < (uint)piVar13[(ulong)uVar6 * 10 + 8]) &&
     (*(void **)(piVar13 + (ulong)uVar6 * 10 + 6) != (void *)0x0)) {
    operator_delete__(*(void **)(piVar13 + (ulong)uVar6 * 10 + 6));
  }
  if (*(int *)(param_1 + 2) == 0) {
    puVar17 = local_28;
    (**(code **)*param_1)(puVar17,param_1);
    puVar16 = (undefined4 *)param_1[1];
    uVar6 = *(uint *)(param_1 + 2);
    uVar7 = (ulong)uVar6;
    lVar4 = uVar7 * 0x28;
    bVar3 = *(uint *)((long)param_1 + 0x14) <= uVar6;
    if (lVar4 == 0) {
      lVar4 = 0;
      if (bVar3) {
        FUN_00f312ac(param_1 + 1,0);
        puVar16 = (undefined4 *)param_1[1];
        uVar6 = *(uint *)(param_1 + 2);
        lVar4 = (ulong)uVar6 * 0x28;
      }
      lVar5 = (long)puVar16 + lVar4;
      if (lVar5 != 0) {
        *(undefined4 *)((long)puVar16 + lVar4) = local_28[0];
        *(undefined8 *)(lVar5 + 8) = local_20;
        *(undefined8 *)(lVar5 + 0x10) = uStack_18;
        *(uint *)(lVar5 + 0x20) = local_8;
        if (local_8 < 0x41) {
          *(void **)(lVar5 + 0x18) = local_10;
          uVar6 = *(uint *)(param_1 + 2);
        }
        else {
          FUN_00fd8bd8(lVar5 + 0x18,&local_10);
          uVar6 = *(uint *)(param_1 + 2);
        }
      }
      *(uint *)(param_1 + 2) = uVar6 + 1;
    }
    else {
      if (bVar3) {
        FUN_00f312ac(param_1 + 1,0);
        puVar16 = (undefined4 *)param_1[1];
        lVar4 = (ulong)*(uint *)(param_1 + 2) * 0x28;
        uVar7 = (ulong)*(uint *)(param_1 + 2);
      }
      lVar5 = (long)puVar16 + lVar4;
      if (lVar5 == 0) {
        puVar15 = (undefined4 *)0x0;
        puVar10 = puVar16;
      }
      else {
        *(undefined4 *)((long)puVar16 + lVar4) = *(undefined4 *)(lVar5 + -0x28);
        *(undefined8 *)(lVar5 + 8) = *(undefined8 *)(lVar5 + -0x20);
        *(undefined8 *)(lVar5 + 0x10) = *(undefined8 *)(lVar5 + -0x18);
        *(undefined4 *)(lVar5 + 0x20) = *(undefined4 *)(lVar5 + -8);
        *(undefined8 *)(lVar5 + 0x18) = *(undefined8 *)(lVar5 + -0x10);
        *(undefined4 *)(lVar5 + -8) = 0;
        uVar6 = *(uint *)(param_1 + 2);
        lVar4 = (ulong)uVar6 * 0x28;
        uVar7 = (ulong)uVar6;
        puVar15 = (undefined4 *)param_1[1] + (ulong)uVar6 * 10;
        puVar10 = (undefined4 *)param_1[1];
      }
      lVar5 = (long)puVar10 + ((lVar4 + -0x28) - (long)puVar16);
      if (0 < (lVar5 >> 3) * -0x3333333333333333) {
        puVar11 = (undefined8 *)((long)puVar10 + lVar4 + -0x38);
        puVar14 = (undefined8 *)(puVar15 + -4);
        do {
          *(undefined4 *)(puVar14 + -3) = *(undefined4 *)(puVar11 + -3);
          uVar2 = puVar11[-1];
          puVar14[-2] = puVar11[-2];
          puVar14[-1] = uVar2;
          if ((0x40 < *(uint *)(puVar14 + 1)) && ((void *)*puVar14 != (void *)0x0)) {
            operator_delete__((void *)*puVar14);
          }
          puVar12 = puVar11 + -5;
          *puVar14 = *puVar11;
          *(undefined4 *)(puVar14 + 1) = *(undefined4 *)(puVar11 + 1);
          *(undefined4 *)(puVar11 + 1) = 0;
          puVar11 = puVar12;
          puVar14 = puVar14 + -5;
        } while (puVar12 != (undefined8 *)((long)puVar10 + ((lVar4 + -0x28) - lVar5) + -0x10));
        uVar7 = (ulong)*(uint *)(param_1 + 2);
      }
      *(int *)(param_1 + 2) = (int)(uVar7 + 1);
      if ((puVar16 <= puVar17) &&
         (puVar17 < (undefined4 *)(param_1[1] + (uVar7 + 1 & 0xffffffff) * 0x28))) {
        puVar17 = (undefined4 *)register0x00000008;
      }
      *puVar16 = *puVar17;
      uVar2 = *(undefined8 *)(puVar17 + 4);
      *(undefined8 *)(puVar16 + 2) = *(undefined8 *)(puVar17 + 2);
      *(undefined8 *)(puVar16 + 4) = uVar2;
      if (((uint)puVar16[8] < 0x41) && ((uint)puVar17[8] < 0x41)) {
        uVar8 = *(ulong *)(puVar17 + 6);
        *(ulong *)(puVar16 + 6) = uVar8;
        uVar6 = puVar17[8];
        puVar16[8] = uVar6;
        uVar7 = 0xffffffffffffffff >> (-uVar6 & 0x3f);
        if (uVar6 < 0x41) {
          *(ulong *)(puVar16 + 6) = uVar7 & uVar8;
        }
        else {
          uVar6 = (int)((ulong)uVar6 + 0x3f >> 6) - 1;
          *(ulong *)(uVar8 + (ulong)uVar6 * 8) = *(ulong *)(uVar8 + (ulong)uVar6 * 8) & uVar7;
        }
      }
      else {
        FUN_00fd8db0();
      }
    }
    if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
      operator_delete__(local_10);
      return param_1[1];
    }
  }
  return param_1[1];
}

