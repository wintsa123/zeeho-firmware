// 功能：功能未能确认；可见将 0 写入 lVar1 偏移 8 处的操作。
// rea decompile_all
// name: FUN_00a5258c
// address: 0xa5258c
// body: available
// range: 0xa5258c-0xa5275f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a5258c(undefined8 *param_1,undefined8 *param_2)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 uVar5;
  void *pvVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  ulong uVar9;
  ulong uVar10;
  undefined8 *puVar11;
  
  puVar7 = (undefined8 *)*param_1;
  puVar8 = (undefined8 *)param_1[1];
  lVar4 = (long)puVar8 - (long)puVar7;
  lVar1 = lVar4 >> 3;
  if (lVar1 * -0x5555555555555555 == 0) {
    uVar10 = 0x18;
  }
  else {
    uVar9 = lVar1 * 0x5555555555555556;
    uVar10 = 0xfffffffffffffff0;
    if (((ulong)(lVar1 * -0x5555555555555555) <= uVar9) && (uVar9 < 0xaaaaaaaaaaaaaab)) {
      puVar11 = (undefined8 *)&DAT_00000018;
      puVar2 = (undefined8 *)0x0;
      uVar10 = lVar1 << 4;
      if (uVar9 == 0) goto LAB_00a525f0;
    }
  }
  puVar2 = operator_new(uVar10);
  puVar8 = (undefined8 *)param_1[1];
  puVar7 = (undefined8 *)*param_1;
  puVar11 = puVar2 + 3;
  lVar4 = (long)puVar8 - (long)puVar7;
LAB_00a525f0:
  lVar1 = (long)puVar2 + lVar4;
  if (lVar1 != 0) {
    *(undefined8 *)((long)puVar2 + lVar4) = 0;
    *(undefined8 *)(lVar1 + 8) = 0;
    *(undefined8 *)(lVar1 + 0x10) = 0;
    *(undefined8 *)((long)puVar2 + lVar4) = *param_2;
    *param_2 = 0;
    uVar5 = *(undefined8 *)(lVar1 + 8);
    *(undefined8 *)(lVar1 + 8) = param_2[1];
    param_2[1] = uVar5;
    uVar5 = *(undefined8 *)(lVar1 + 0x10);
    *(undefined8 *)(lVar1 + 0x10) = param_2[2];
    param_2[2] = uVar5;
    puVar8 = (undefined8 *)param_1[1];
    puVar7 = (undefined8 *)*param_1;
  }
  if (puVar8 != puVar7) {
    puVar3 = puVar2;
    puVar11 = puVar7;
    do {
      if (puVar3 != (undefined8 *)0x0) {
        puVar3[1] = 0;
        puVar3[2] = 0;
        *puVar3 = 0;
        *puVar3 = *puVar11;
        *puVar11 = 0;
        uVar5 = puVar3[1];
        puVar3[1] = puVar11[1];
        puVar11[1] = uVar5;
        uVar5 = puVar3[2];
        puVar3[2] = puVar11[2];
        puVar11[2] = uVar5;
      }
      puVar11 = puVar11 + 3;
      puVar3 = puVar3 + 3;
    } while (puVar8 != puVar11);
    uVar9 = (long)puVar8 - (long)(puVar7 + 3);
    puVar7 = (undefined8 *)*param_1;
    puVar8 = (undefined8 *)param_1[1];
    puVar11 = puVar2 + (((uVar9 >> 3) * 0xaaaaaaaaaaaaaab & 0x1fffffffffffffff) + 1) * 3 + 3;
    if (puVar7 != puVar8) {
      do {
        pvVar6 = (void *)*puVar7;
        puVar7 = puVar7 + 3;
        if (pvVar6 != (void *)0x0) {
          operator_delete(pvVar6);
        }
      } while (puVar8 != puVar7);
      puVar8 = (undefined8 *)*param_1;
    }
  }
  if (puVar8 != (undefined8 *)0x0) {
    operator_delete(puVar8);
  }
  *param_1 = puVar2;
  param_1[1] = puVar11;
  param_1[2] = (long)puVar2 + uVar10;
  return;
}

