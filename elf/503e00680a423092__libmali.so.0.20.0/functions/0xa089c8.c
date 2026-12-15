// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x120 处的操作。
// rea decompile_all
// name: FUN_00a089c8
// address: 0xa089c8
// body: available
// range: 0xa089c8-0xa08b6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a089c8(long param_1)

{
  long *plVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long *plVar7;
  uint uVar8;
  undefined8 *puVar9;
  void *pvVar10;
  
  uVar8 = 0;
  uVar3 = *(uint *)(param_1 + 0x120);
  if (uVar3 != 0) {
    do {
      uVar2 = uVar8 & 0x7fffffff;
      uVar8 = uVar8 + 1;
      puVar5 = *(undefined8 **)(*(long *)(param_1 + 0x118) + (ulong)uVar2 * 8);
      if (puVar5 != (undefined8 *)0x0) {
        FUN_009fb5fc(puVar5);
        pvVar10 = (void *)puVar5[0xc];
        if (pvVar10 != (void *)0x0) {
          FUN_009fb3a8(pvVar10,*(undefined8 *)((long)pvVar10 + 0x10));
          operator_delete(pvVar10);
        }
        if ((undefined8 *)puVar5[8] != puVar5 + 10) {
          free((undefined8 *)puVar5[8]);
        }
        if ((undefined8 *)*puVar5 != puVar5 + 2) {
          free((undefined8 *)*puVar5);
        }
        operator_delete(puVar5);
      }
    } while (uVar8 != uVar3);
  }
  puVar5 = *(undefined8 **)(param_1 + 0x228);
  *(undefined4 *)(param_1 + 0x120) = 0;
  puVar9 = puVar5 + *(uint *)(param_1 + 0x230);
  *(undefined4 *)(param_1 + 0x140) = 0;
  *(undefined4 *)(param_1 + 400) = 0;
  *(undefined4 *)(param_1 + 0x1e0) = 0;
  while (puVar5 != puVar9) {
    puVar6 = (undefined8 *)*puVar5;
    puVar5 = puVar5 + 1;
    if (puVar6 != (undefined8 *)0x0) {
      pvVar10 = (void *)puVar6[0xc];
      if (pvVar10 != (void *)0x0) {
        FUN_009fb3a8(pvVar10,*(undefined8 *)((long)pvVar10 + 0x10));
        operator_delete(pvVar10);
      }
      if ((undefined8 *)puVar6[8] != puVar6 + 10) {
        free((undefined8 *)puVar6[8]);
      }
      if ((undefined8 *)*puVar6 != puVar6 + 2) {
        free((undefined8 *)*puVar6);
      }
      operator_delete(puVar6);
    }
  }
  puVar9 = *(undefined8 **)(param_1 + 0xf0);
  *(undefined4 *)(param_1 + 0x230) = 0;
  puVar5 = puVar9 + (ulong)*(uint *)(param_1 + 0xf8) * 2;
  for (; puVar9 != puVar5; puVar9 = puVar9 + 2) {
    free((void *)*puVar9);
  }
  *(undefined4 *)(param_1 + 0xf8) = 0;
  if (*(uint *)(param_1 + 200) == 0) {
    return;
  }
  plVar7 = *(long **)(param_1 + 0xc0);
  *(undefined8 *)(param_1 + 0x100) = 0;
  plVar1 = plVar7 + *(uint *)(param_1 + 200);
  lVar4 = *plVar7;
  *(long *)(param_1 + 0xb0) = lVar4;
  *(long *)(param_1 + 0xb8) = lVar4 + 0x1000;
  while (plVar7 = plVar7 + 1, plVar7 != plVar1) {
    free((void *)*plVar7);
  }
  *(undefined4 *)(param_1 + 200) = 1;
  return;
}

