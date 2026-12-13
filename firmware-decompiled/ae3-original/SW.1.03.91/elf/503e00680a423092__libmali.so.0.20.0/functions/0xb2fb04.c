// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00b2fb04
// address: 0xb2fb04
// body: available
// range: 0xb2fb04-0xb2fc4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00b2fb04(undefined8 param_1,long *param_2)

{
  long lVar1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  long *plVar5;
  undefined1 uVar6;
  long extraout_x1;
  undefined1 auVar7 [16];
  undefined8 local_8;
  
  if (*(code **)(*(long *)param_2[2] + 0x30) == (code *)&LAB_005bb304) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1000,0xb2fb34);
    (*pcVar2)();
  }
  plVar5 = (long *)(**(code **)(*(long *)param_2[2] + 0x30))();
  if ((*(code **)(*plVar5 + 0x88) == (code *)&LAB_00608140) ||
     (cVar3 = (**(code **)(*plVar5 + 0x88))(plVar5,param_2), cVar3 == '\0')) {
    lVar1 = *param_2 + 0x70;
    cVar3 = FUN_00e78664(lVar1,"frame-pointer",0xd);
    if (cVar3 == '\0') {
      local_8 = FUN_00e788cc(lVar1,0xffffffff,"no-frame-pointer-elim",0x15);
      auVar7 = FUN_00e769f8(&local_8);
      if ((auVar7._8_8_ == 4) && (iVar4 = memcmp(auVar7._0_8_,&LAB_011b4e30,4), iVar4 == 0)) {
        return 1;
      }
      cVar3 = FUN_00e78664(lVar1,"no-frame-pointer-elim-non-leaf",0x1e);
      if (cVar3 == '\0') {
        return 0;
      }
    }
    else {
      local_8 = FUN_00e788cc(lVar1,0xffffffff,"frame-pointer",0xd);
      FUN_00e769f8(&local_8);
      if (extraout_x1 == 3) goto LAB_00b2fbe4;
      if (extraout_x1 != 8) {
        return 0;
      }
    }
    uVar6 = *(undefined1 *)(param_2[7] + 0x41);
  }
  else {
LAB_00b2fbe4:
    uVar6 = 1;
  }
  return uVar6;
}

