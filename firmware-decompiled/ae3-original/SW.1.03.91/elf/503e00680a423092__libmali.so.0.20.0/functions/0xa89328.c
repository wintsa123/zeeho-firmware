// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00a89328
// address: 0xa89328
// body: available
// range: 0xa89328-0xa89763 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00a89328(long *param_1,undefined8 *param_2)

{
  long *plVar1;
  code *pcVar2;
  char cVar3;
  undefined8 *puVar4;
  long *plVar5;
  long lVar6;
  undefined8 *puVar7;
  
  plVar1 = param_1 + 8;
  cVar3 = FUN_00f014e4(plVar1,*param_2);
  if (cVar3 != '\0') {
    return 0;
  }
  cVar3 = DAT_013eb480;
  if (DAT_013eb3f0 == 0) {
    cVar3 = (**(code **)(*(long *)param_2[2] + 0xa8))((long *)param_2[2]);
  }
  if (cVar3 == '\0') {
    return 0;
  }
  puVar4 = (undefined8 *)param_1[9];
  param_1[1] = (long)param_2;
  if (*(code **)*puVar4 == (code *)&LAB_005ce910) {
    puVar7 = (undefined8 *)puVar4[1];
    if (puVar7 == (undefined8 *)puVar4[2]) goto LAB_00a893d0;
    if ((undefined *)*puVar7 != &DAT_013eb090) {
      do {
        puVar7 = puVar7 + 2;
        if ((undefined8 *)puVar4[2] == puVar7) goto LAB_00a893d0;
      } while ((undefined *)*puVar7 != &DAT_013eb090);
    }
    plVar5 = (long *)puVar7[1];
  }
  else {
    plVar5 = (long *)(**(code **)*puVar4)(puVar4,&DAT_013eb090);
  }
  lVar6 = (**(code **)(*plVar5 + 0x60))(plVar5,&DAT_013eb090);
  param_1[2] = lVar6;
  puVar4 = (undefined8 *)param_1[9];
  if (*(code **)*puVar4 == (code *)&LAB_005ce910) {
    puVar7 = (undefined8 *)puVar4[1];
    if (puVar7 == (undefined8 *)puVar4[2]) goto LAB_00a893d0;
    if ((undefined *)*puVar7 != &DAT_013eac10) {
      do {
        puVar7 = puVar7 + 2;
        if ((undefined8 *)puVar4[2] == puVar7) goto LAB_00a893d0;
      } while ((undefined *)*puVar7 != &DAT_013eac10);
    }
    plVar5 = (long *)puVar7[1];
  }
  else {
    plVar5 = (long *)(**(code **)*puVar4)(puVar4,&DAT_013eac10);
  }
  lVar6 = (**(code **)(*plVar5 + 0x60))(plVar5,&DAT_013eac10);
  param_1[3] = lVar6;
  puVar4 = (undefined8 *)param_1[9];
  if (*(code **)*puVar4 == (code *)&LAB_005ce910) {
    puVar7 = (undefined8 *)puVar4[1];
    if (puVar7 == (undefined8 *)puVar4[2]) goto LAB_00a893d0;
    if ((undefined *)*puVar7 != &DAT_013eff40) {
      do {
        puVar7 = puVar7 + 2;
        if ((undefined8 *)puVar4[2] == puVar7) goto LAB_00a893d0;
      } while ((undefined *)*puVar7 != &DAT_013eff40);
    }
    plVar5 = (long *)puVar7[1];
  }
  else {
    plVar5 = (long *)(**(code **)*puVar4)(puVar4,&DAT_013eff40);
  }
  lVar6 = (**(code **)(*plVar5 + 0x60))(plVar5,&DAT_013eff40);
  param_1[4] = lVar6;
  puVar4 = (undefined8 *)param_1[9];
  if (*(code **)*puVar4 == (code *)&LAB_005ce910) {
    puVar7 = (undefined8 *)puVar4[1];
    if (puVar7 == (undefined8 *)puVar4[2]) goto LAB_00a893d0;
    if ((undefined *)*puVar7 != &DAT_013f4188) {
      do {
        puVar7 = puVar7 + 2;
        if ((undefined8 *)puVar4[2] == puVar7) goto LAB_00a893d0;
      } while ((undefined *)*puVar7 != &DAT_013f4188);
    }
    plVar5 = (long *)puVar7[1];
  }
  else {
    plVar5 = (long *)(**(code **)*puVar4)(puVar4,&DAT_013f4188);
  }
  lVar6 = (**(code **)(*plVar5 + 0x60))(plVar5,&DAT_013f4188);
  puVar4 = (undefined8 *)param_1[9];
  param_1[5] = *(long *)(lVar6 + 0x28);
  if (*(code **)*puVar4 == (code *)&LAB_005ce910) {
    puVar7 = (undefined8 *)puVar4[1];
    if (puVar7 == (undefined8 *)puVar4[2]) {
LAB_00a893d0:
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1000,0xa893dc);
      (*pcVar2)();
    }
    if ((undefined *)*puVar7 != &DAT_013e9919) {
      do {
        puVar7 = puVar7 + 2;
        if ((undefined8 *)puVar4[2] == puVar7) goto LAB_00a893d0;
      } while ((undefined *)*puVar7 != &DAT_013e9919);
    }
    plVar5 = (long *)puVar7[1];
  }
  else {
    plVar5 = (long *)(**(code **)*puVar4)(puVar4,&DAT_013e9919);
  }
  lVar6 = (**(code **)(*plVar5 + 0x60))(plVar5,&DAT_013e9919);
  param_1[6] = lVar6;
  if (DAT_013eba48 != '\0') {
    FUN_00aa26ec(param_1[1],plVar1,"Before machine scheduling.",1);
  }
  FUN_00aca1d0(param_1[7],param_1[1]);
  plVar5 = (long *)(**(code **)(*param_1 + 0x28))(param_1);
  if ((*(code **)(*plVar5 + 0x80) == (code *)&LAB_005da710) ||
     (cVar3 = (**(code **)(*plVar5 + 0x80))(), cVar3 != '\0')) {
    FUN_00a88c90(param_1 + 1,plVar5,0);
  }
  else if (*(code **)(*plVar5 + 0x78) != (code *)&LAB_005da70c) {
    (**(code **)(*plVar5 + 0x78))(plVar5);
  }
  if (DAT_013eba48 != '\0') {
    FUN_00aa26ec(param_1[1],plVar1,"After machine scheduling.",1);
  }
  (**(code **)(*plVar5 + 8))(plVar5);
  return 1;
}

