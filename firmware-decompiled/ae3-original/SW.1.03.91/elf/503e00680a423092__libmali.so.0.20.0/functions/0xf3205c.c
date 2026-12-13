// 功能：功能未能确认；通过 *plVar6 + 0x18 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00f3205c
// address: 0xf3205c
// body: available
// range: 0xf3205c-0xf32207 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00f3205c(long param_1,uint param_2,undefined8 *param_3,undefined8 param_4)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  long *plVar6;
  undefined8 uVar7;
  undefined1 uVar8;
  undefined4 local_10;
  undefined1 auStack_c [4];
  undefined8 local_8;
  
  uVar5 = FUN_00f4ff44(param_1 + 0x28);
  uVar8 = *(undefined1 *)(*(long *)(param_1 + 200) + 400);
  uVar2 = **(undefined4 **)(param_1 + 0x30);
  if (*(char *)(param_1 + 0x2c4) != '\0') goto LAB_00f32174;
  do {
    local_10 = 0;
    uVar3 = FUN_00f2bdb0(uVar2,&local_10,uVar8);
    while( true ) {
      if (uVar3 < param_2) {
        return 0;
      }
      FUN_00f31ad4(param_1);
      plVar6 = *(long **)(param_1 + 8);
      if (*(code **)(*plVar6 + 0x18) == (code *)&LAB_00f2bba0) {
        cVar1 = (**(code **)(*(long *)plVar6[1] + 0xb8))((long *)plVar6[1],&local_8,param_4);
      }
      else {
        cVar1 = (**(code **)(*plVar6 + 0x18))(plVar6,&local_8,param_4);
      }
      if (cVar1 != '\0') {
        return 1;
      }
      if (*(char *)(param_1 + 0x2c4) == '\0') {
        uVar4 = FUN_00f2bdb0(**(undefined4 **)(param_1 + 0x30),auStack_c);
      }
      else {
        uVar4 = FUN_00f2bc5c(**(undefined4 **)(param_1 + 0x30),auStack_c,
                             *(undefined1 *)(*(long *)(param_1 + 200) + 400));
      }
      if ((uVar3 < uVar4) &&
         (cVar1 = FUN_00f3205c(param_1,uVar3 + 1,&local_8,param_4), cVar1 != '\0')) {
        return 1;
      }
      uVar7 = FUN_00f8256c(local_10,*param_3,local_8,*(undefined8 *)(param_1 + 0xb8),uVar5);
      *param_3 = uVar7;
      uVar2 = **(undefined4 **)(param_1 + 0x30);
      uVar8 = *(undefined1 *)(*(long *)(param_1 + 200) + 400);
      if (*(char *)(param_1 + 0x2c4) == '\0') break;
LAB_00f32174:
      local_10 = 0;
      uVar3 = FUN_00f2bc5c(uVar2,&local_10);
    }
  } while( true );
}

