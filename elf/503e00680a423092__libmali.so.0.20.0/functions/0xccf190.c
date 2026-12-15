// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00ccf190
// address: 0xccf190
// body: available
// range: 0xccf190-0xccf373 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00ccf190(long param_1)

{
  code *pcVar1;
  byte bVar2;
  undefined8 *puVar3;
  long *plVar4;
  long lVar5;
  undefined8 *puVar6;
  byte bVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  puVar3 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar3 == (code *)&LAB_005ce910) {
    puVar6 = (undefined8 *)puVar3[1];
    if (puVar6 == (undefined8 *)puVar3[2]) goto LAB_00ccf204;
    if ((undefined *)*puVar6 != &DAT_013f5430) {
      do {
        puVar6 = puVar6 + 2;
        if ((undefined8 *)puVar3[2] == puVar6) goto LAB_00ccf204;
      } while ((undefined *)*puVar6 != &DAT_013f5430);
    }
    plVar4 = (long *)puVar6[1];
  }
  else {
    plVar4 = (long *)(**(code **)*puVar3)(puVar3,&DAT_013f5430);
  }
  lVar5 = (**(code **)(*plVar4 + 0x60))(plVar4,&DAT_013f5430);
  puVar3 = *(undefined8 **)(param_1 + 8);
  *(long *)(param_1 + 0x30) = lVar5 + 0x28;
  if (*(code **)*puVar3 == (code *)&LAB_005ce910) {
    puVar6 = (undefined8 *)puVar3[1];
    if (puVar6 == (undefined8 *)puVar3[2]) {
LAB_00ccf204:
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1000,0xccf210);
      (*pcVar1)();
    }
    if ((undefined *)*puVar6 != &DAT_013f8f70) {
      do {
        puVar6 = puVar6 + 2;
        if ((undefined8 *)puVar3[2] == puVar6) goto LAB_00ccf204;
      } while ((undefined *)*puVar6 != &DAT_013f8f70);
    }
    plVar4 = (long *)puVar6[1];
  }
  else {
    plVar4 = (long *)(**(code **)*puVar3)(puVar3,&DAT_013f8f70);
  }
  lVar5 = (**(code **)(*plVar4 + 0x60))(plVar4,&DAT_013f8f70);
  *(long *)(param_1 + 0x28) = lVar5 + 0x28;
  plVar4 = (long *)(**(code **)(**(long **)(param_1 + 8) + 0x10))
                             (*(long **)(param_1 + 8),&DAT_013f6040,1);
  if ((plVar4 == (long *)0x0) ||
     (lVar5 = (**(code **)(*plVar4 + 0x60))(plVar4,&DAT_013f6040), lVar5 == 0)) {
    uVar8 = 0;
  }
  else {
    uVar8 = *(undefined8 *)(lVar5 + 0x28);
  }
  lVar5 = *(long *)(param_1 + 0x30);
  *(undefined8 *)(param_1 + 0x38) = uVar8;
  uVar9 = *(undefined8 *)(param_1 + 0x28);
  bVar7 = 0;
  puVar6 = *(undefined8 **)(lVar5 + 0x20);
  for (puVar3 = *(undefined8 **)(lVar5 + 0x18); puVar3 != puVar6; puVar3 = puVar3 + 1) {
    bVar2 = FUN_00cced50(*puVar3,uVar9,lVar5,uVar8);
    bVar7 = bVar7 | bVar2;
  }
  return bVar7;
}

