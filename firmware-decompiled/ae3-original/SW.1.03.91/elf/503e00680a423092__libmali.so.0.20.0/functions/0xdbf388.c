// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00dbf388
// address: 0xdbf388
// body: available
// range: 0xdbf388-0xdbf6cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00dbf388(long param_1,undefined8 param_2)

{
  code *pcVar1;
  undefined8 *puVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  puVar2 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar2 == (code *)&LAB_005ce910) {
    puVar8 = (undefined8 *)puVar2[1];
    if (puVar8 == (undefined8 *)puVar2[2]) goto LAB_00dbf400;
    if ((undefined *)*puVar8 != &DAT_013f4188) {
      do {
        puVar8 = puVar8 + 2;
        if ((undefined8 *)puVar2[2] == puVar8) goto LAB_00dbf400;
      } while ((undefined *)*puVar8 != &DAT_013f4188);
    }
    plVar3 = (long *)puVar8[1];
  }
  else {
    plVar3 = (long *)(**(code **)*puVar2)(puVar2,&DAT_013f4188);
  }
  lVar4 = (**(code **)(*plVar3 + 0x60))(plVar3,&DAT_013f4188);
  uVar10 = *(undefined8 *)(lVar4 + 0x28);
  puVar2 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar2 == (code *)&LAB_005ce910) {
    puVar8 = (undefined8 *)puVar2[1];
    if (puVar8 == (undefined8 *)puVar2[2]) goto LAB_00dbf400;
    if ((undefined *)*puVar8 != &DAT_013f4310) {
      do {
        puVar8 = puVar8 + 2;
        if ((undefined8 *)puVar2[2] == puVar8) goto LAB_00dbf400;
      } while ((undefined *)*puVar8 != &DAT_013f4310);
    }
    plVar3 = (long *)puVar8[1];
  }
  else {
    plVar3 = (long *)(**(code **)*puVar2)(puVar2,&DAT_013f4310);
  }
  uVar5 = (**(code **)(*plVar3 + 0x60))(plVar3,&DAT_013f4310);
  uVar5 = FUN_00d43650(uVar5,param_2);
  puVar2 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar2 == (code *)&LAB_005ce910) {
    puVar8 = (undefined8 *)puVar2[1];
    if (puVar8 == (undefined8 *)puVar2[2]) goto LAB_00dbf400;
    if ((undefined *)*puVar8 != &DAT_013f8218) {
      do {
        puVar8 = puVar8 + 2;
        if ((undefined8 *)puVar2[2] == puVar8) goto LAB_00dbf400;
      } while ((undefined *)*puVar8 != &DAT_013f8218);
    }
    plVar3 = (long *)puVar8[1];
  }
  else {
    plVar3 = (long *)(**(code **)*puVar2)(puVar2,&DAT_013f8218);
  }
  lVar4 = (**(code **)(*plVar3 + 0x60))(plVar3,&DAT_013f8218);
  puVar2 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar2 == (code *)&LAB_005ce910) {
    puVar8 = (undefined8 *)puVar2[1];
    if (puVar8 == (undefined8 *)puVar2[2]) goto LAB_00dbf400;
    if ((undefined *)*puVar8 != &DAT_013f8f70) {
      do {
        puVar8 = puVar8 + 2;
        if ((undefined8 *)puVar2[2] == puVar8) goto LAB_00dbf400;
      } while ((undefined *)*puVar8 != &DAT_013f8f70);
    }
    plVar3 = (long *)puVar8[1];
  }
  else {
    plVar3 = (long *)(**(code **)*puVar2)(puVar2,&DAT_013f8f70);
  }
  lVar6 = (**(code **)(*plVar3 + 0x60))(plVar3,&DAT_013f8f70);
  puVar2 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar2 == (code *)&LAB_005ce910) {
    puVar8 = (undefined8 *)puVar2[1];
    if (puVar8 == (undefined8 *)puVar2[2]) {
LAB_00dbf400:
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1000,0xdbf40c);
      (*pcVar1)();
    }
    if ((undefined *)*puVar8 != &DAT_013f5838) {
      do {
        puVar8 = puVar8 + 2;
        if ((undefined8 *)puVar2[2] == puVar8) goto LAB_00dbf400;
      } while ((undefined *)*puVar8 != &DAT_013f5838);
    }
    plVar3 = (long *)puVar8[1];
  }
  else {
    plVar3 = (long *)(**(code **)*puVar2)(puVar2,&DAT_013f5838);
  }
  lVar7 = (**(code **)(*plVar3 + 0x60))(plVar3,&DAT_013f5838);
  uVar9 = *(undefined8 *)(lVar7 + 0x28);
  if (*(char *)(param_1 + 0x1a8) == '\0') {
    *(undefined1 *)(param_1 + 0x1a8) = 1;
  }
  else {
    FUN_00dbf048(param_1 + 0x28);
    *(undefined1 *)(param_1 + 0x1a8) = 1;
  }
  FUN_00dbe1fc(param_1 + 0x28,uVar10,uVar5,lVar4 + 0xe8,lVar6 + 0x28,uVar9);
  return 0;
}

