// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00bdc618
// address: 0xbdc618
// body: available
// range: 0xbdc618-0xbdc853 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00bdc618(long param_1,undefined8 param_2,undefined8 param_3)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  undefined8 *puVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  
  cVar2 = FUN_00db7710();
  if (cVar2 != '\0') {
    return false;
  }
  puVar4 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar4 == (code *)&LAB_005ce910) {
    puVar8 = (undefined8 *)puVar4[1];
    if (puVar8 == (undefined8 *)puVar4[2]) goto LAB_00bdc6b8;
    if ((undefined *)*puVar8 != &DAT_013f8f70) {
      do {
        puVar8 = puVar8 + 2;
        if ((undefined8 *)puVar4[2] == puVar8) goto LAB_00bdc6b8;
      } while ((undefined *)*puVar8 != &DAT_013f8f70);
    }
    plVar5 = (long *)puVar8[1];
  }
  else {
    plVar5 = (long *)(**(code **)*puVar4)(puVar4,&DAT_013f8f70);
  }
  lVar6 = (**(code **)(*plVar5 + 0x60))(plVar5,&DAT_013f8f70);
  puVar4 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar4 == (code *)&LAB_005ce910) {
    puVar8 = (undefined8 *)puVar4[1];
    if (puVar8 == (undefined8 *)puVar4[2]) goto LAB_00bdc6b8;
    if ((undefined *)*puVar8 != &DAT_013f6040) {
      do {
        puVar8 = puVar8 + 2;
        if ((undefined8 *)puVar4[2] == puVar8) goto LAB_00bdc6b8;
      } while ((undefined *)*puVar8 != &DAT_013f6040);
    }
    plVar5 = (long *)puVar8[1];
  }
  else {
    plVar5 = (long *)(**(code **)*puVar4)(puVar4,&DAT_013f6040);
  }
  lVar7 = (**(code **)(*plVar5 + 0x60))(plVar5,&DAT_013f6040);
  puVar4 = *(undefined8 **)(param_1 + 8);
  uVar9 = *(undefined8 *)(lVar7 + 0x28);
  if (*(code **)*puVar4 == (code *)&LAB_005ce910) {
    puVar8 = (undefined8 *)puVar4[1];
    if (puVar8 == (undefined8 *)puVar4[2]) {
LAB_00bdc6b8:
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1000,0xbdc6c4);
      (*pcVar1)();
    }
    if ((undefined *)*puVar8 != &DAT_013f5430) {
      do {
        puVar8 = puVar8 + 2;
        if ((undefined8 *)puVar4[2] == puVar8) goto LAB_00bdc6b8;
      } while ((undefined *)*puVar8 != &DAT_013f5430);
    }
    plVar5 = (long *)puVar8[1];
  }
  else {
    plVar5 = (long *)(**(code **)*puVar4)(puVar4,&DAT_013f5430);
  }
  lVar7 = (**(code **)(*plVar5 + 0x60))(plVar5,&DAT_013f5430);
  iVar3 = FUN_00bdb8c0(param_2,lVar6 + 0x28,uVar9,lVar7 + 0x28);
  if (iVar3 == 2) {
    FUN_00db89b0(param_3,param_2);
  }
  return iVar3 != 0;
}

