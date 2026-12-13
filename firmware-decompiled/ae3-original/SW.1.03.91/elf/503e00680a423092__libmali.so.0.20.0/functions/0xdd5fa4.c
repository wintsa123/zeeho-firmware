// 功能：功能未能确认；可见将 1 写入 lVar9 偏移 0x178 处的操作。
// rea decompile_all
// name: FUN_00dd5fa4
// address: 0xdd5fa4
// body: available
// range: 0xdd5fa4-0xdd6117 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00dd5fa4(long param_1,undefined8 param_2)

{
  code *pcVar1;
  char cVar2;
  undefined8 *puVar3;
  long *plVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  void *pvVar8;
  long lVar9;
  void *pvVar10;
  undefined8 uVar11;
  
  FUN_00ec4f80(param_2);
  cVar2 = FUN_00ed9328();
  lVar7 = 0;
  if (cVar2 != '\0') {
    puVar3 = *(undefined8 **)(param_1 + 8);
    if (*(code **)*puVar3 == (code *)&LAB_005ce910) {
      puVar6 = (undefined8 *)puVar3[1];
      if (puVar6 == (undefined8 *)puVar3[2]) {
LAB_00dd6084:
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1000,0xdd6090);
        (*pcVar1)();
      }
      if ((undefined *)*puVar6 != &DAT_013f51e1) {
        do {
          puVar6 = puVar6 + 2;
          if ((undefined8 *)puVar3[2] == puVar6) goto LAB_00dd6084;
        } while ((undefined *)*puVar6 != &DAT_013f51e1);
      }
      plVar4 = (long *)puVar6[1];
    }
    else {
      plVar4 = (long *)(**(code **)*puVar3)(puVar3,&DAT_013f51e1);
    }
    lVar5 = (**(code **)(*plVar4 + 0x60))(plVar4,&DAT_013f51e1);
    lVar7 = lVar5 + 0x28;
    if (*(char *)(lVar5 + 0x30) == '\0') {
      uVar11 = *(undefined8 *)(lVar5 + 0x38);
      lVar9 = *(long *)(*(long *)(lVar5 + 0x40) + 0x28);
      if (*(char *)(lVar9 + 0x178) == '\0') {
        FUN_00d5f8cc(lVar9,*(undefined8 *)(lVar9 + 0x180),*(undefined8 *)(lVar9 + 0x188),
                     *(undefined8 *)(lVar9 + 400));
        *(undefined1 *)(lVar9 + 0x178) = 1;
      }
      FUN_00d50f10(lVar7,uVar11,lVar9,*(undefined8 *)(lVar5 + 0x48));
      *(undefined1 *)(lVar5 + 0x30) = 1;
    }
  }
  puVar3 = operator_new(0x18);
  *puVar3 = param_2;
  puVar3[1] = lVar7;
  puVar3[2] = 0;
  pvVar8 = *(void **)(param_1 + 0x28);
  *(undefined8 **)(param_1 + 0x28) = puVar3;
  if (pvVar8 != (void *)0x0) {
    pvVar10 = *(void **)((long)pvVar8 + 0x10);
    if (pvVar10 != (void *)0x0) {
      FUN_00d4bfe0(pvVar10);
      operator_delete(pvVar10);
    }
    operator_delete(pvVar8);
  }
  return 0;
}

