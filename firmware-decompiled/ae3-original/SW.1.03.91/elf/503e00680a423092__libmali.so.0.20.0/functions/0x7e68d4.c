// 功能：功能未能确认；函数体调用了 FUN_00a4f330、FUN_00e9f3a8。
// rea decompile_all
// name: FUN_007e68d4
// address: 0x7e68d4
// body: available
// range: 0x7e68d4-0x7e6b1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_007e68d4(undefined8 *param_1,long param_2,undefined8 *param_3,undefined8 param_4,char *param_5,
            undefined8 *param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9)

{
  uint uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  code *pcVar6;
  long *plVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [12];
  undefined1 auVar10 [12];
  
  plVar7 = *(long **)(param_2 + 0x10);
  pcVar6 = *(code **)(*plVar7 + 0x30);
  uVar5 = FUN_00a4f330(*(undefined8 *)(param_2 + 0x20));
  if (pcVar6 == FUN_0062c514) {
    iVar3 = FUN_00e9f3a8(uVar5,0);
    uVar1 = iVar3 * 8;
    if (uVar1 == 0x10) {
      uVar2 = 4;
    }
    else if (uVar1 < 0x11) {
      uVar2 = 2;
      if ((uVar1 != 1) && (uVar2 = 3, uVar1 != 8)) {
LAB_007e6968:
        uVar2 = 0;
      }
    }
    else if (uVar1 == 0x40) {
      uVar2 = 6;
    }
    else {
      uVar2 = 7;
      if ((uVar1 != 0x80) && (uVar2 = 5, uVar1 != 0x20)) goto LAB_007e6968;
    }
  }
  else {
    uVar2 = (*pcVar6)(plVar7,uVar5);
  }
  auVar8 = FUN_007e335c(param_2,0,param_4,uVar2,0);
  auVar9 = FUN_007e3d8c(param_2,0x79,param_4,*(undefined8 *)param_5,*(undefined8 *)(param_5 + 8),
                        *param_3,param_3[1],param_9,auVar8,0);
  if (*param_5 == '\0') {
    uVar4 = FUN_00b44b50(param_5);
  }
  else {
    uVar4 = FUN_005c80c4(param_5);
  }
  plVar7 = *(long **)(param_2 + 0x10);
  pcVar6 = *(code **)(*plVar7 + 0x30);
  uVar5 = FUN_00a4f330(*(undefined8 *)(param_2 + 0x20));
  if (pcVar6 == FUN_0062c514) {
    iVar3 = FUN_00e9f3a8(uVar5,0);
    uVar1 = iVar3 * 8;
    if (uVar1 == 0x10) {
      uVar2 = 4;
    }
    else {
      if (uVar1 < 0x11) {
        uVar2 = 2;
        if ((uVar1 == 1) || (uVar2 = 3, uVar1 == 8)) goto LAB_007e6a28;
      }
      else {
        if (uVar1 == 0x40) {
          uVar2 = 6;
          goto LAB_007e6a28;
        }
        uVar2 = 7;
        if ((uVar1 == 0x80) || (uVar2 = 5, uVar1 == 0x20)) goto LAB_007e6a28;
      }
      uVar2 = 0;
    }
  }
  else {
    uVar2 = (*pcVar6)(plVar7,uVar5);
  }
LAB_007e6a28:
  auVar8 = FUN_007e335c(param_2,uVar4,param_4,uVar2,0);
  auVar10 = FUN_007e3d8c(param_2,0x79,param_4,*param_6,param_6[1],*param_3,param_3[1],param_9,auVar8
                         ,0);
  *param_1 = auVar9._0_8_;
  param_1[2] = auVar10._0_8_;
  *(int *)(param_1 + 1) = auVar9._8_4_;
  *(int *)(param_1 + 3) = auVar10._8_4_;
  return param_1;
}

