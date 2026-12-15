// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00ce4478
// address: 0xce4478
// body: available
// range: 0xce4478-0xce4707 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00ce4478(long param_1,undefined8 param_2)

{
  code *pcVar1;
  undefined1 uVar2;
  byte bVar3;
  undefined8 *puVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  byte bVar11;
  undefined8 uVar12;
  
  puVar4 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar4 == (code *)&LAB_005ce910) {
    puVar10 = (undefined8 *)puVar4[1];
    if (puVar10 == (undefined8 *)puVar4[2]) goto LAB_00ce44f8;
    if ((undefined *)*puVar10 != &DAT_013f5430) {
      do {
        puVar10 = puVar10 + 2;
        if ((undefined8 *)puVar4[2] == puVar10) goto LAB_00ce44f8;
      } while ((undefined *)*puVar10 != &DAT_013f5430);
    }
    plVar5 = (long *)puVar10[1];
  }
  else {
    plVar5 = (long *)(**(code **)*puVar4)(puVar4,&DAT_013f5430);
  }
  lVar6 = (**(code **)(*plVar5 + 0x60))(plVar5,&DAT_013f5430);
  puVar4 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar4 == (code *)&LAB_005ce910) {
    puVar10 = (undefined8 *)puVar4[1];
    if (puVar10 == (undefined8 *)puVar4[2]) goto LAB_00ce44f8;
    if ((undefined *)*puVar10 != &DAT_013f8f70) {
      do {
        puVar10 = puVar10 + 2;
        if ((undefined8 *)puVar4[2] == puVar10) goto LAB_00ce44f8;
      } while ((undefined *)*puVar10 != &DAT_013f8f70);
    }
    plVar5 = (long *)puVar10[1];
  }
  else {
    plVar5 = (long *)(**(code **)*puVar4)(puVar4,&DAT_013f8f70);
  }
  lVar7 = (**(code **)(*plVar5 + 0x60))(plVar5,&DAT_013f8f70);
  plVar5 = (long *)(**(code **)(**(long **)(param_1 + 8) + 0x10))
                             (*(long **)(param_1 + 8),&DAT_013f6040,1);
  if ((plVar5 == (long *)0x0) ||
     (lVar8 = (**(code **)(*plVar5 + 0x60))(plVar5,&DAT_013f6040), lVar8 == 0)) {
    uVar12 = 0;
  }
  else {
    uVar12 = *(undefined8 *)(lVar8 + 0x28);
  }
  puVar4 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar4 == (code *)&LAB_005ce910) {
    puVar10 = (undefined8 *)puVar4[1];
    if (puVar10 == (undefined8 *)puVar4[2]) {
LAB_00ce44f8:
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1000,0xce4504);
      (*pcVar1)();
    }
    if ((undefined *)*puVar10 != &DAT_013f4310) {
      do {
        puVar10 = puVar10 + 2;
        if ((undefined8 *)puVar4[2] == puVar10) goto LAB_00ce44f8;
      } while ((undefined *)*puVar10 != &DAT_013f4310);
    }
    plVar5 = (long *)puVar10[1];
  }
  else {
    plVar5 = (long *)(**(code **)*puVar4)(puVar4,&DAT_013f4310);
  }
  uVar9 = (**(code **)(*plVar5 + 0x60))(plVar5,&DAT_013f4310);
  uVar9 = FUN_00d43650(uVar9,param_2);
  uVar2 = FUN_00f014b0(param_1,PTR_DAT_01386438);
  puVar10 = *(undefined8 **)(lVar6 + 0x48);
  bVar11 = 0;
  for (puVar4 = *(undefined8 **)(lVar6 + 0x40); puVar4 != puVar10; puVar4 = puVar4 + 1) {
    bVar3 = FUN_00ce430c(*puVar4,lVar7 + 0x28,lVar6 + 0x28,uVar12,uVar9,uVar2);
    bVar11 = bVar11 | bVar3;
  }
  return bVar11;
}

