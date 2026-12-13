// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00b5a1f0
// address: 0xb5a1f0
// body: available
// range: 0xb5a1f0-0xb5a39b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b5a1f0(long param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  code *pcVar7;
  
  puVar1 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar1 == (code *)&LAB_005ce910) {
    puVar5 = (undefined8 *)puVar1[1];
    if (puVar5 == (undefined8 *)puVar1[2]) goto LAB_00b5a264;
    if ((undefined *)*puVar5 != &DAT_013eff40) {
      do {
        puVar5 = puVar5 + 2;
        if ((undefined8 *)puVar1[2] == puVar5) goto LAB_00b5a264;
      } while ((undefined *)*puVar5 != &DAT_013eff40);
    }
    plVar2 = (long *)puVar5[1];
  }
  else {
    plVar2 = (long *)(**(code **)*puVar1)(puVar1,&DAT_013eff40);
  }
  lVar3 = (**(code **)(*plVar2 + 0x60))(plVar2,&DAT_013eff40);
  plVar2 = *(long **)(lVar3 + 0x78);
  puVar1 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar1 == (code *)&LAB_005ce910) {
    puVar5 = (undefined8 *)puVar1[1];
    if (puVar5 == (undefined8 *)puVar1[2]) goto LAB_00b5a264;
    if ((undefined *)*puVar5 != &DAT_013f8f70) {
      do {
        puVar5 = puVar5 + 2;
        if ((undefined8 *)puVar1[2] == puVar5) goto LAB_00b5a264;
      } while ((undefined *)*puVar5 != &DAT_013f8f70);
    }
    plVar4 = (long *)puVar5[1];
  }
  else {
    plVar4 = (long *)(**(code **)*puVar1)(puVar1,&DAT_013f8f70);
  }
  lVar3 = (**(code **)(*plVar4 + 0x60))(plVar4,&DAT_013f8f70);
  *(long *)(param_1 + 0x30) = lVar3 + 0x28;
  pcVar7 = *(code **)(*plVar2 + 0x10);
  if (pcVar7 != (code *)&LAB_009a8aa4) {
    plVar2 = (long *)(*pcVar7)(plVar2,param_2);
    uVar6 = 0;
    if (*(code **)(*plVar2 + 0x38) != (code *)&LAB_005c4100) {
      uVar6 = (**(code **)(*plVar2 + 0x38))();
    }
    *(undefined8 *)(param_1 + 0x38) = uVar6;
    FUN_00b59884(param_1,param_2);
    *(undefined8 *)(param_1 + 0x30) = 0;
    *(undefined8 *)(param_1 + 0x38) = 0;
    return;
  }
LAB_00b5a264:
                    /* WARNING: Does not return */
  pcVar7 = (code *)SoftwareBreakpoint(1000,0xb5a270);
  (*pcVar7)();
}

