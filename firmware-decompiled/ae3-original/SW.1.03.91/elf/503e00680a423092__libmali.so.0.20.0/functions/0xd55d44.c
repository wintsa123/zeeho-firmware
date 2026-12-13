// 功能：功能未能确认；可见将 8 写入 lVar2 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_00d55d44
// address: 0xd55d44
// body: available
// range: 0xd55d44-0xd55f63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d55d44(undefined8 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  long lVar2;
  undefined4 *puVar3;
  void *pvVar4;
  void *pvVar5;
  long lVar6;
  long lVar7;
  undefined4 *puVar8;
  ulong uVar9;
  undefined8 *puVar11;
  undefined8 *puVar10;
  undefined4 *puVar12;
  undefined4 *puVar13;
  ulong uVar14;
  
  puVar8 = (undefined4 *)*param_1;
  puVar13 = (undefined4 *)param_1[1];
  lVar7 = (long)puVar13 - (long)puVar8;
  lVar2 = lVar7 >> 3;
  if (lVar2 * 0x2e8ba2e8ba2e8ba3 == 0) {
    uVar14 = 0x58;
  }
  else {
    uVar9 = lVar2 * 0x5d1745d1745d1746;
    uVar14 = 0xfffffffffffffff0;
    if (((ulong)(lVar2 * 0x2e8ba2e8ba2e8ba3) <= uVar9) && (uVar9 < 0x2e8ba2e8ba2e8bb)) {
      puVar3 = (undefined4 *)0x0;
      puVar12 = (undefined4 *)&DAT_00000058;
      uVar14 = lVar2 * 0x10;
      if (uVar9 == 0) goto LAB_00d55dbc;
    }
  }
  puVar3 = operator_new(uVar14);
  puVar8 = (undefined4 *)*param_1;
  puVar13 = (undefined4 *)param_1[1];
  puVar12 = puVar3 + 0x16;
  lVar7 = (long)puVar13 - (long)puVar8;
LAB_00d55dbc:
  lVar2 = (long)puVar3 + lVar7;
  if (lVar2 != 0) {
    *(undefined4 *)((long)puVar3 + lVar7) = *param_2;
    *(undefined8 *)(lVar2 + 0x10) = 8;
    *(undefined4 *)(lVar2 + 4) = 0;
    *(undefined8 *)(lVar2 + 8) = 0;
    *(undefined8 *)(lVar2 + 0x18) = 0;
    *(undefined8 *)(lVar2 + 0x20) = 0;
    *(undefined8 *)(lVar2 + 0x28) = 0;
    *(undefined8 *)(lVar2 + 0x30) = 0;
    *(undefined8 *)(lVar2 + 0x38) = 0;
    *(undefined8 *)(lVar2 + 0x40) = 0;
    *(undefined8 *)(lVar2 + 0x48) = 0;
    *(undefined8 *)(lVar2 + 0x50) = 0;
    pvVar4 = operator_new(0x40);
    *(void **)(lVar2 + 8) = pvVar4;
    uVar9 = *(long *)(lVar2 + 0x10) - 1U >> 1;
    pvVar5 = operator_new(0x200);
    *(void **)((long)pvVar4 + uVar9 * 8) = pvVar5;
    pvVar5 = (void *)((long)pvVar4 + uVar9 * 8);
    *(void **)(lVar2 + 0x30) = pvVar5;
    lVar6 = *(long *)((long)pvVar4 + uVar9 * 8);
    *(long *)(lVar2 + 0x20) = lVar6;
    *(void **)(lVar2 + 0x50) = pvVar5;
    *(long *)(lVar2 + 0x28) = lVar6 + 0x200;
    lVar7 = *(long *)((long)pvVar4 + uVar9 * 8);
    *(long *)(lVar2 + 0x40) = lVar7;
    *(long *)(lVar2 + 0x18) = lVar6;
    *(long *)(lVar2 + 0x38) = lVar7;
    *(long *)(lVar2 + 0x48) = lVar7 + 0x200;
    puVar13 = (undefined4 *)param_1[1];
    puVar8 = (undefined4 *)*param_1;
  }
  if (puVar13 != puVar8) {
    puVar1 = puVar3;
    do {
      puVar12 = puVar1;
      if (puVar12 != (undefined4 *)0x0) {
        *puVar12 = *puVar8;
        puVar12[1] = puVar8[1];
        FUN_00d559f8(puVar12 + 2,puVar8 + 2);
      }
      puVar8 = puVar8 + 0x16;
      puVar1 = puVar12 + 0x16;
    } while (puVar13 != puVar8);
    puVar8 = (undefined4 *)*param_1;
    puVar12 = puVar12 + 0x2c;
    puVar13 = (undefined4 *)param_1[1];
    if (puVar8 != puVar13) {
      do {
        pvVar5 = *(void **)(puVar8 + 2);
        if (pvVar5 != (void *)0x0) {
          lVar2 = *(long *)(puVar8 + 0x14);
          puVar10 = *(undefined8 **)(puVar8 + 0xc);
          if (*(undefined8 **)(puVar8 + 0xc) < (undefined8 *)(lVar2 + 8U)) {
            do {
              puVar11 = puVar10 + 1;
              operator_delete((void *)*puVar10);
              puVar10 = puVar11;
            } while (puVar11 < (undefined8 *)(lVar2 + 8U));
            pvVar5 = *(void **)(puVar8 + 2);
          }
          operator_delete(pvVar5);
        }
        puVar8 = puVar8 + 0x16;
      } while (puVar13 != puVar8);
      puVar13 = (undefined4 *)*param_1;
    }
  }
  if (puVar13 != (undefined4 *)0x0) {
    operator_delete(puVar13);
  }
  *param_1 = puVar3;
  param_1[1] = puVar12;
  param_1[2] = (long)puVar3 + uVar14;
  return;
}

