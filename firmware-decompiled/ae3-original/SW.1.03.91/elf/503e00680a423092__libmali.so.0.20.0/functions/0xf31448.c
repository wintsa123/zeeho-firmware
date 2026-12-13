// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00f31448
// address: 0xf31448
// body: available
// range: 0xf31448-0xf31727 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00f31448(long *param_1,undefined4 *param_2,undefined4 *param_3)

{
  ulong *puVar1;
  undefined8 uVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined4 *puVar11;
  undefined8 *puVar12;
  
  uVar3 = *(uint *)(param_1 + 1);
  uVar5 = (ulong)uVar3;
  lVar7 = *param_1;
  lVar4 = uVar5 * 0x28;
  puVar11 = (undefined4 *)(lVar7 + lVar4);
  if (param_2 == puVar11) {
    if (*(uint *)((long)param_1 + 0xc) <= uVar3) {
      FUN_00f312ac(param_1,0);
      lVar7 = *param_1;
      uVar5 = (ulong)*(uint *)(param_1 + 1);
      param_2 = (undefined4 *)(lVar7 + (ulong)*(uint *)(param_1 + 1) * 0x28);
    }
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = *param_3;
      uVar2 = *(undefined8 *)(param_3 + 4);
      *(undefined8 *)(param_2 + 2) = *(undefined8 *)(param_3 + 2);
      *(undefined8 *)(param_2 + 4) = uVar2;
      uVar3 = param_3[8];
      param_2[8] = uVar3;
      if (uVar3 < 0x41) {
        *(undefined8 *)(param_2 + 6) = *(undefined8 *)(param_3 + 6);
        lVar7 = *param_1;
        uVar5 = (ulong)*(uint *)(param_1 + 1);
      }
      else {
        FUN_00fd8bd8();
        lVar7 = *param_1;
        uVar5 = (ulong)*(uint *)(param_1 + 1);
      }
    }
    *(int *)(param_1 + 1) = (int)(uVar5 + 1);
    param_2 = (undefined4 *)(lVar7 + (uVar5 + 1 & 0xffffffff) * 0x28 + -0x28);
  }
  else {
    lVar8 = lVar7;
    if (*(uint *)((long)param_1 + 0xc) <= uVar3) {
      FUN_00f312ac(param_1,0);
      lVar8 = *param_1;
      param_2 = (undefined4 *)((long)param_2 + (lVar8 - lVar7));
      lVar4 = (ulong)*(uint *)(param_1 + 1) * 0x28;
      uVar5 = (ulong)*(uint *)(param_1 + 1);
      puVar11 = (undefined4 *)(lVar8 + lVar4);
    }
    lVar7 = 0;
    if (puVar11 != (undefined4 *)0x0) {
      *puVar11 = puVar11[-10];
      *(undefined8 *)(puVar11 + 2) = *(undefined8 *)(puVar11 + -8);
      *(undefined8 *)(puVar11 + 4) = *(undefined8 *)(puVar11 + -6);
      puVar11[8] = puVar11[-2];
      *(undefined8 *)(puVar11 + 6) = *(undefined8 *)(puVar11 + -4);
      puVar11[-2] = 0;
      lVar8 = *param_1;
      lVar4 = (ulong)*(uint *)(param_1 + 1) * 0x28;
      uVar5 = (ulong)*(uint *)(param_1 + 1);
      lVar7 = lVar8 + lVar4;
    }
    lVar8 = lVar8 + lVar4 + -0x28;
    if (0 < (lVar8 - (long)param_2 >> 3) * -0x3333333333333333) {
      puVar9 = (undefined8 *)(lVar8 + -0x10);
      puVar12 = (undefined8 *)(lVar7 + -0x10);
      do {
        *(undefined4 *)(puVar12 + -3) = *(undefined4 *)(puVar9 + -3);
        uVar2 = puVar9[-1];
        puVar12[-2] = puVar9[-2];
        puVar12[-1] = uVar2;
        if ((0x40 < *(uint *)(puVar12 + 1)) && ((void *)*puVar12 != (void *)0x0)) {
          operator_delete__((void *)*puVar12);
        }
        puVar10 = puVar9 + -5;
        *puVar12 = *puVar9;
        *(undefined4 *)(puVar12 + 1) = *(undefined4 *)(puVar9 + 1);
        *(undefined4 *)(puVar9 + 1) = 0;
        puVar9 = puVar10;
        puVar12 = puVar12 + -5;
      } while (puVar10 != (undefined8 *)((lVar8 - (lVar8 - (long)param_2)) + -0x10));
      uVar5 = (ulong)*(uint *)(param_1 + 1);
    }
    *(int *)(param_1 + 1) = (int)(uVar5 + 1);
    if (param_2 <= param_3) {
      if (param_3 < (undefined4 *)(*param_1 + (uVar5 + 1 & 0xffffffff) * 0x28)) {
        param_3 = param_3 + 10;
      }
    }
    puVar1 = (ulong *)(param_2 + 6);
    *param_2 = *param_3;
    uVar2 = *(undefined8 *)(param_3 + 4);
    *(undefined8 *)(param_2 + 2) = *(undefined8 *)(param_3 + 2);
    *(undefined8 *)(param_2 + 4) = uVar2;
    if (((uint)param_2[8] < 0x41) && ((uint)param_3[8] < 0x41)) {
      uVar6 = *(ulong *)(param_3 + 6);
      *puVar1 = uVar6;
      uVar3 = param_3[8];
      param_2[8] = uVar3;
      uVar5 = 0xffffffffffffffff >> (-uVar3 & 0x3f);
      if (uVar3 < 0x41) {
        *puVar1 = uVar5 & uVar6;
        return param_2;
      }
      uVar3 = (int)((ulong)uVar3 + 0x3f >> 6) - 1;
      *(ulong *)(uVar6 + (ulong)uVar3 * 8) = *(ulong *)(uVar6 + (ulong)uVar3 * 8) & uVar5;
      return param_2;
    }
    FUN_00fd8db0(puVar1);
  }
  return param_2;
}

