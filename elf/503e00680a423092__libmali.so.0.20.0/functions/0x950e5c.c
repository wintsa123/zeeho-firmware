// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00950e5c
// address: 0x950e5c
// body: available
// range: 0x950e5c-0x95107b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00950e5c(long param_1,long *param_2)

{
  char cVar1;
  code *pcVar2;
  undefined1 uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long *plVar7;
  long lVar8;
  undefined8 *puVar9;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  *(long **)(param_1 + 0x90) = param_2;
  uVar5 = FUN_00babe60(*(undefined8 *)(param_1 + 0x70),*param_2);
  *(undefined8 *)(param_1 + 0x100) = 0;
  *(undefined8 *)(param_1 + 0xb8) = uVar5;
  *(undefined8 *)(param_1 + 0xc0) = uVar5;
  *(undefined8 *)(param_1 + 0x110) = 0;
  cVar1 = *(char *)(*(long *)(param_1 + 0x78) + 0x49);
  if (((param_2[0x33] == param_2[0x34]) && (*(char *)((long)param_2 + 0x213) == '\0')) &&
     (*(char *)(*(long *)(param_1 + 0x98) + 0x6c0) == '\0')) {
    if ((*(ushort *)(*param_2 + 0x12) >> 3 & 1) != 0) {
      FUN_00ec7548();
      iVar4 = FUN_00d89610();
      if (iVar4 == 0) goto LAB_00950ea8;
    }
    if (cVar1 == '\0') {
      if ((*(byte *)(param_2[1] + 0x2b1) >> 1 & 1) != 0) {
        local_18[0] = "func_begin";
        local_7 = 1;
        local_8 = 3;
        uVar5 = FUN_00f712d0(*(undefined8 *)(param_1 + 0x80),local_18,1,1);
        *(undefined8 *)(param_1 + 0x100) = uVar5;
      }
      goto LAB_00950ee0;
    }
    local_18[0] = "func_begin";
    local_7 = 1;
    local_8 = 3;
    uVar5 = FUN_00f712d0(*(undefined8 *)(param_1 + 0x80),local_18,1,1);
    *(undefined8 *)(param_1 + 0x100) = uVar5;
  }
  else {
LAB_00950ea8:
    local_18[0] = "func_begin";
    local_7 = 1;
    local_8 = 3;
    uVar5 = FUN_00f712d0(*(undefined8 *)(param_1 + 0x80),local_18,1,1);
    *(undefined8 *)(param_1 + 0x100) = uVar5;
    if (cVar1 == '\0') goto LAB_00950ee0;
  }
  *(undefined8 *)(param_1 + 0xc0) = uVar5;
LAB_00950ee0:
  puVar6 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar6 == (code *)&LAB_005ce910) {
    puVar9 = (undefined8 *)puVar6[1];
    if (puVar9 == (undefined8 *)puVar6[2]) {
LAB_00950f44:
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1000,0x950f50);
      (*pcVar2)();
    }
    if ((undefined *)*puVar9 != &DAT_013eb168) {
      do {
        puVar9 = puVar9 + 2;
        if ((undefined8 *)puVar6[2] == puVar9) goto LAB_00950f44;
      } while ((undefined *)*puVar9 != &DAT_013eb168);
    }
    plVar7 = (long *)puVar9[1];
  }
  else {
    plVar7 = (long *)(**(code **)*puVar6)(puVar6,&DAT_013eb168);
  }
  lVar8 = (**(code **)(*plVar7 + 0x60))(plVar7,&DAT_013eb168);
  *(undefined8 *)(param_1 + 0xb0) = *(undefined8 *)(lVar8 + 0x70);
  if (DAT_013e7188 == 0) {
    uVar3 = 0;
    if (*(code **)(*(long *)param_2[2] + 0xb8) != (code *)&LAB_005c4160) {
      uVar3 = (**(code **)(*(long *)param_2[2] + 0xb8))();
    }
  }
  else {
    uVar3 = DAT_013e7218;
  }
  *(undefined1 *)(param_1 + 0xf8) = uVar3;
  return;
}

