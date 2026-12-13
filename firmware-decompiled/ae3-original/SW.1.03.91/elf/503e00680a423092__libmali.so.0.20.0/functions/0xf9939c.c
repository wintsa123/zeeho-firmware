// 功能：功能未能确认；可见对 operator_new、operator_delete 的调用。
// rea decompile_all
// name: FUN_00f9939c
// address: 0xf9939c
// body: available
// range: 0xf9939c-0xf99537 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f9939c(undefined8 *param_1,undefined8 *param_2)

{
  ulong uVar1;
  long lVar2;
  undefined8 *puVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  void *pvVar7;
  void *pvVar8;
  void *pvVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  ulong uVar12;
  undefined8 *puVar13;
  
  puVar6 = (undefined8 *)*param_1;
  puVar11 = (undefined8 *)param_1[1];
  lVar2 = (long)puVar11 - (long)puVar6;
  uVar4 = lVar2 >> 3;
  if (uVar4 == 0) {
    uVar12 = 8;
  }
  else {
    uVar1 = uVar4 * 2;
    uVar12 = 0xfffffffffffffff8;
    if ((uVar4 <= uVar1) && (uVar1 < 0x2000000000000000)) {
      uVar12 = uVar4 << 4;
      puVar13 = (undefined8 *)&DAT_00000008;
      puVar3 = (undefined8 *)0x0;
      if (uVar1 == 0) goto LAB_00f993fc;
    }
  }
  puVar3 = operator_new(uVar12);
  puVar11 = (undefined8 *)param_1[1];
  puVar6 = (undefined8 *)*param_1;
  puVar13 = puVar3 + 1;
  lVar2 = (long)puVar11 - (long)puVar6;
LAB_00f993fc:
  if ((long)puVar3 + lVar2 != 0) {
    uVar5 = *param_2;
    *param_2 = 0;
    *(undefined8 *)((long)puVar3 + lVar2) = uVar5;
    puVar11 = (undefined8 *)param_1[1];
    puVar6 = (undefined8 *)*param_1;
  }
  if (puVar11 != puVar6) {
    puVar13 = puVar6;
    puVar10 = puVar3;
    do {
      if (puVar10 != (undefined8 *)0x0) {
        uVar5 = *puVar13;
        *puVar13 = 0;
        *puVar10 = uVar5;
      }
      puVar13 = puVar13 + 1;
      puVar10 = puVar10 + 1;
    } while (puVar13 != puVar11);
    puVar10 = (undefined8 *)*param_1;
    uVar4 = (long)puVar11 - (long)(puVar6 + 1);
    puVar11 = (undefined8 *)param_1[1];
    puVar13 = (undefined8 *)((long)puVar3 + (uVar4 & 0xfffffffffffffff8) + 0x10);
    if (puVar10 != puVar11) {
      do {
        pvVar9 = (void *)*puVar10;
        if (pvVar9 != (void *)0x0) {
          pvVar7 = *(void **)((long)pvVar9 + 0x80);
          pvVar8 = *(void **)((long)pvVar9 + 0x88);
          if (pvVar7 != pvVar8) {
            do {
              puVar6 = (undefined8 *)((long)pvVar7 + 8);
              pvVar7 = (void *)((long)pvVar7 + 0x20);
              if ((void *)*puVar6 != (void *)0x0) {
                operator_delete((void *)*puVar6);
              }
            } while (pvVar8 != pvVar7);
            pvVar8 = *(void **)((long)pvVar9 + 0x80);
          }
          if (pvVar8 != (void *)0x0) {
            operator_delete(pvVar8);
          }
          operator_delete(*(void **)((long)pvVar9 + 0x68));
          if (*(void **)((long)pvVar9 + 0x50) != (void *)0x0) {
            operator_delete(*(void **)((long)pvVar9 + 0x50));
          }
          operator_delete(pvVar9);
        }
        puVar10 = puVar10 + 1;
      } while (puVar11 != puVar10);
      puVar11 = (undefined8 *)*param_1;
    }
  }
  if (puVar11 != (undefined8 *)0x0) {
    operator_delete(puVar11);
  }
  *param_1 = puVar3;
  param_1[1] = puVar13;
  param_1[2] = (long)puVar3 + uVar12;
  return;
}

