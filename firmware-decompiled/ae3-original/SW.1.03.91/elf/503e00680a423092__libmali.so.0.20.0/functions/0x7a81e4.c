// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_007a81e4
// address: 0x7a81e4
// body: available
// range: 0x7a81e4-0x7a84ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_007a81e4(long param_1,long param_2)

{
  code *pcVar1;
  char cVar2;
  undefined1 uVar3;
  undefined8 *puVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  long local_78;
  undefined8 local_70;
  long local_68;
  undefined8 *local_60;
  undefined8 local_58;
  undefined8 local_50;
  long local_48 [4];
  undefined8 local_28;
  undefined4 local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  cVar2 = FUN_00f014e4();
  if ((cVar2 == '\0') && (cVar2 = FUN_00e78644(param_2 + 0x70,0x19), cVar2 == '\0')) {
    puVar4 = *(undefined8 **)(param_1 + 8);
    if (*(code **)*puVar4 == (code *)&LAB_005ce910) {
      puVar9 = (undefined8 *)puVar4[1];
      if (puVar9 == (undefined8 *)puVar4[2]) goto LAB_007a8298;
      if ((undefined *)*puVar9 != &DAT_013f4188) {
        do {
          puVar9 = puVar9 + 2;
          if ((undefined8 *)puVar4[2] == puVar9) goto LAB_007a8298;
        } while ((undefined *)*puVar9 != &DAT_013f4188);
      }
      plVar5 = (long *)puVar9[1];
    }
    else {
      plVar5 = (long *)(**(code **)*puVar4)(puVar4,&DAT_013f4188);
    }
    lVar6 = (**(code **)(*plVar5 + 0x60))(plVar5,&DAT_013f4188);
    uVar11 = *(undefined8 *)(lVar6 + 0x28);
    puVar4 = *(undefined8 **)(param_1 + 8);
    if (*(code **)*puVar4 == (code *)&LAB_005ce910) {
      puVar9 = (undefined8 *)puVar4[1];
      if (puVar9 == (undefined8 *)puVar4[2]) goto LAB_007a8298;
      if ((undefined *)*puVar9 != &DAT_013f8f70) {
        do {
          puVar9 = puVar9 + 2;
          if ((undefined8 *)puVar4[2] == puVar9) goto LAB_007a8298;
        } while ((undefined *)*puVar9 != &DAT_013f8f70);
      }
      plVar5 = (long *)puVar9[1];
    }
    else {
      plVar5 = (long *)(**(code **)*puVar4)(puVar4,&DAT_013f8f70);
    }
    lVar6 = (**(code **)(*plVar5 + 0x60))(plVar5,&DAT_013f8f70);
    puVar4 = *(undefined8 **)(param_1 + 8);
    if (*(code **)*puVar4 == (code *)&LAB_005ce910) {
      puVar9 = (undefined8 *)puVar4[1];
      if (puVar9 == (undefined8 *)puVar4[2]) goto LAB_007a8298;
      if ((undefined *)*puVar9 != &DAT_013f6040) {
        do {
          puVar9 = puVar9 + 2;
          if ((undefined8 *)puVar4[2] == puVar9) goto LAB_007a8298;
        } while ((undefined *)*puVar9 != &DAT_013f6040);
      }
      plVar5 = (long *)puVar9[1];
    }
    else {
      plVar5 = (long *)(**(code **)*puVar4)(puVar4,&DAT_013f6040);
    }
    lVar7 = (**(code **)(*plVar5 + 0x60))(plVar5,&DAT_013f6040);
    puVar9 = *(undefined8 **)(lVar7 + 0x28);
    puVar4 = *(undefined8 **)(param_1 + 8);
    if (*(code **)*puVar4 == (code *)&LAB_005ce910) {
      puVar10 = (undefined8 *)puVar4[1];
      if (puVar10 == (undefined8 *)puVar4[2]) {
LAB_007a8298:
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1000,0x7a82a4);
        (*pcVar1)();
      }
      if ((undefined *)*puVar10 != &DAT_013f8538) {
        do {
          puVar10 = puVar10 + 2;
          if ((undefined8 *)puVar4[2] == puVar10) goto LAB_007a8298;
        } while ((undefined *)*puVar10 != &DAT_013f8538);
      }
      plVar5 = (long *)puVar10[1];
    }
    else {
      plVar5 = (long *)(**(code **)*puVar4)(puVar4,&DAT_013f8538);
    }
    uVar8 = (**(code **)(*plVar5 + 0x60))(plVar5,&DAT_013f8538);
    local_58 = FUN_00e3bbdc(uVar8,param_2);
    local_78 = param_2;
    local_70 = uVar11;
    local_68 = lVar6 + 0x28;
    local_60 = puVar9;
    local_50 = FUN_00efe4a4(*(undefined8 *)(param_2 + 0x28));
    local_48[3] = FUN_00ec4f80(*puVar9);
    local_48[0] = 0;
    local_48[2] = 0;
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    local_10 = 0;
    local_48[1] = 0;
    uVar3 = FUN_007a71ec(&local_78);
    if (local_48[0] != 0) {
      FUN_00ef1b74(local_48);
      return uVar3;
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}

