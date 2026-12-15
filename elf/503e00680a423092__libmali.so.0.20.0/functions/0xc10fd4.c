// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00c10fd4
// address: 0xc10fd4
// body: available
// range: 0xc10fd4-0xc111fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00c10fd4(long param_1,undefined8 param_2)

{
  code *pcVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  undefined8 *puVar7;
  long *plVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  
  cVar2 = FUN_00f014e4();
  if ((cVar2 == '\0') &&
     ((*(long *)(param_1 + 0x48) == 0 ||
      (cVar2 = (**(code **)(param_1 + 0x50))(param_1 + 0x38,param_2), cVar2 != '\0')))) {
    puVar7 = *(undefined8 **)(param_1 + 8);
    if (*(code **)*puVar7 == (code *)&LAB_005ce910) {
      puVar10 = (undefined8 *)puVar7[1];
      if (puVar10 == (undefined8 *)puVar7[2]) goto LAB_00c11078;
      if ((undefined *)*puVar10 != &DAT_013f4310) {
        do {
          puVar10 = puVar10 + 2;
          if ((undefined8 *)puVar7[2] == puVar10) goto LAB_00c11078;
        } while ((undefined *)*puVar10 != &DAT_013f4310);
      }
      plVar8 = (long *)puVar10[1];
    }
    else {
      plVar8 = (long *)(**(code **)*puVar7)(puVar7,&DAT_013f4310);
    }
    uVar9 = (**(code **)(*plVar8 + 0x60))(plVar8,&DAT_013f4310);
    uVar9 = FUN_00d43650(uVar9,param_2);
    *(undefined8 *)(param_1 + 0x30) = uVar9;
    puVar7 = *(undefined8 **)(param_1 + 8);
    if (*(code **)*puVar7 == (code *)&LAB_005ce910) {
      puVar10 = (undefined8 *)puVar7[1];
      if (puVar10 == (undefined8 *)puVar7[2]) {
LAB_00c11078:
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1000,0xc11084);
        (*pcVar1)();
      }
      if ((undefined *)*puVar10 != &DAT_013f8538) {
        do {
          puVar10 = puVar10 + 2;
          if ((undefined8 *)puVar7[2] == puVar10) goto LAB_00c11078;
        } while ((undefined *)*puVar10 != &DAT_013f8538);
      }
      plVar8 = (long *)puVar10[1];
    }
    else {
      plVar8 = (long *)(**(code **)*puVar7)(puVar7,&DAT_013f8538);
    }
    uVar9 = (**(code **)(*plVar8 + 0x60))(plVar8,&DAT_013f8538);
    uVar9 = FUN_00e3bbdc(uVar9,param_2);
    bVar3 = FUN_00cd80b8(param_2,0,0,0);
    bVar4 = FUN_00c109bc(param_2);
    bVar5 = FUN_00c10724(param_2,uVar9,param_1 + 0x28);
    bVar5 = bVar4 | bVar3 | bVar5;
    if (bVar5 != 0) {
      cVar2 = FUN_00cd80b8(param_2,0,0,0);
      while (cVar2 != '\0') {
        do {
          cVar2 = FUN_00c10724(param_2,uVar9,param_1 + 0x28);
          cVar6 = FUN_00cd80b8(param_2,0,0,0);
        } while (cVar6 != '\0');
      }
    }
  }
  else {
    bVar5 = 0;
  }
  return bVar5;
}

