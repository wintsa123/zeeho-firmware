// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00f36d5c
// address: 0xf36d5c
// body: available
// range: 0xf36d5c-0xf36fb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f36d5c(undefined8 *param_1,undefined8 *param_2)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long lVar6;
  void *pvVar7;
  void *pvVar8;
  undefined8 *puVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 *puVar12;
  
  puVar4 = (undefined8 *)*param_1;
  puVar9 = (undefined8 *)param_1[1];
  lVar1 = (long)puVar9 - (long)puVar4;
  lVar6 = lVar1 >> 4;
  if (lVar6 * -0x5555555555555555 == 0) {
    uVar11 = 0x30;
  }
  else {
    uVar10 = lVar6 * 0x5555555555555556;
    uVar11 = 0xfffffffffffffff0;
    if (((ulong)(lVar6 * -0x5555555555555555) <= uVar10) && (uVar10 < 0x555555555555556)) {
      puVar12 = (undefined8 *)&DAT_00000030;
      puVar2 = (undefined8 *)0x0;
      uVar11 = lVar6 << 5;
      if (uVar10 == 0) goto LAB_00f36dc8;
    }
  }
  puVar2 = operator_new(uVar11);
  puVar9 = (undefined8 *)param_1[1];
  puVar4 = (undefined8 *)*param_1;
  puVar12 = puVar2 + 6;
  lVar1 = (long)puVar9 - (long)puVar4;
LAB_00f36dc8:
  puVar3 = (undefined8 *)((long)puVar2 + lVar1);
  if (puVar3 != (undefined8 *)0x0) {
    uVar5 = param_2[1];
    *puVar3 = *param_2;
    puVar3[1] = uVar5;
    puVar3[2] = 0;
    puVar3[3] = 0;
    puVar3[4] = 0;
    puVar3[2] = param_2[2];
    param_2[2] = 0;
    uVar5 = puVar3[3];
    puVar3[3] = param_2[3];
    param_2[3] = uVar5;
    uVar5 = puVar3[4];
    puVar3[4] = param_2[4];
    param_2[4] = uVar5;
    *(undefined1 *)(puVar3 + 5) = *(undefined1 *)(param_2 + 5);
    *(undefined1 *)((long)puVar3 + 0x29) = *(undefined1 *)((long)param_2 + 0x29);
    puVar9 = (undefined8 *)param_1[1];
    puVar4 = (undefined8 *)*param_1;
  }
  if (puVar9 != puVar4) {
    puVar3 = puVar2;
    puVar12 = puVar4;
    do {
      if (puVar3 != (undefined8 *)0x0) {
        uVar5 = puVar12[1];
        *puVar3 = *puVar12;
        puVar3[1] = uVar5;
        puVar3[3] = 0;
        puVar3[4] = 0;
        puVar3[2] = 0;
        puVar3[2] = puVar12[2];
        puVar12[2] = 0;
        uVar5 = puVar3[3];
        puVar3[3] = puVar12[3];
        puVar12[3] = uVar5;
        uVar5 = puVar3[4];
        puVar3[4] = puVar12[4];
        puVar12[4] = uVar5;
        *(undefined1 *)(puVar3 + 5) = *(undefined1 *)(puVar12 + 5);
        *(undefined1 *)((long)puVar3 + 0x29) = *(undefined1 *)((long)puVar12 + 0x29);
      }
      puVar12 = puVar12 + 6;
      puVar3 = puVar3 + 6;
    } while (puVar9 != puVar12);
    uVar10 = (long)puVar9 - (long)(puVar4 + 6);
    puVar4 = (undefined8 *)*param_1;
    puVar9 = (undefined8 *)param_1[1];
    puVar12 = puVar2 + (((uVar10 >> 4) * 0xaaaaaaaaaaaaaab & 0xfffffffffffffff) + 1) * 6 + 6;
    if (puVar4 != puVar9) {
      do {
        pvVar7 = (void *)puVar4[2];
        pvVar8 = (void *)puVar4[3];
        if (pvVar7 != pvVar8) {
          do {
            while ((*(uint *)((long)pvVar7 + 0x20) < 0x41 ||
                   (*(void **)((long)pvVar7 + 0x18) == (void *)0x0))) {
              pvVar7 = (void *)((long)pvVar7 + 0x28);
              if (pvVar8 == pvVar7) goto LAB_00f36f30;
            }
            operator_delete__(*(void **)((long)pvVar7 + 0x18));
            pvVar7 = (void *)((long)pvVar7 + 0x28);
          } while (pvVar8 != pvVar7);
LAB_00f36f30:
          pvVar8 = (void *)puVar4[2];
        }
        if (pvVar8 != (void *)0x0) {
          operator_delete(pvVar8);
        }
        puVar4 = puVar4 + 6;
      } while (puVar9 != puVar4);
      puVar9 = (undefined8 *)*param_1;
    }
  }
  if (puVar9 != (undefined8 *)0x0) {
    operator_delete(puVar9);
  }
  *param_1 = puVar2;
  param_1[1] = puVar12;
  param_1[2] = (long)puVar2 + uVar11;
  return;
}

