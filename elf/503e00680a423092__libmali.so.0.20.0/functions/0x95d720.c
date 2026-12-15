// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_0095d720
// address: 0x95d720
// body: available
// range: 0x95d720-0x95d8b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0095d720(long param_1,long param_2,uint param_3)

{
  undefined4 uVar1;
  long *plVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar3;
  
  if (param_2 == 0) {
    plVar2 = *(long **)(param_1 + 0x88);
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar2 + 0x1a8);
    if (param_3 == 0xff) {
      param_3 = 0;
    }
    else {
      param_3 = param_3 & 7;
switchD_0095d7ec_caseD_1:
      switch(param_3) {
      case 0:
        uVar3 = FUN_00a4f330(*(undefined8 *)(param_1 + 0x90));
        param_3 = FUN_00e9f3a8(uVar3,0);
        break;
      case 1:
        goto switchD_0095d7ec_caseD_1;
      case 2:
        break;
      case 3:
        param_3 = 4;
        break;
      case 4:
        param_3 = 8;
        break;
      default:
        goto switchD_0095d790_caseD_4;
      }
    }
                    /* WARNING: Could not recover jumptable at 0x0095d888. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(plVar2,0,param_3);
    return;
  }
  plVar2 = (long *)FUN_0095077c();
  UNRECOVERED_JUMPTABLE =
       (code *)(**(code **)(*plVar2 + 0x50))
                         (plVar2,param_2,param_3,*(undefined8 *)(param_1 + 0x70),
                          *(undefined8 *)(param_1 + 0x98),*(undefined8 *)(param_1 + 0x88));
  plVar2 = *(long **)(param_1 + 0x88);
  if (param_3 != 0xff) {
    param_3 = param_3 & 7;
switchD_0095d790_caseD_1:
    switch(param_3) {
    case 0:
      uVar3 = FUN_00a4f330(*(undefined8 *)(param_1 + 0x90));
      uVar1 = FUN_00e9f3a8(uVar3,0);
      FUN_00f95854(plVar2,UNRECOVERED_JUMPTABLE,uVar1,0);
      return;
    case 1:
      goto switchD_0095d790_caseD_1;
    case 2:
switchD_0095d790_caseD_2:
      FUN_00f95854(plVar2,UNRECOVERED_JUMPTABLE,param_3,0);
      return;
    case 3:
      FUN_00f95854(plVar2,UNRECOVERED_JUMPTABLE,4,0);
      return;
    case 4:
switchD_0095d790_caseD_4:
      FUN_00f95854(plVar2,UNRECOVERED_JUMPTABLE,8,0);
      return;
    }
  }
  param_3 = 0;
  goto switchD_0095d790_caseD_2;
}

