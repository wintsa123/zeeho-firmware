// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_0095189c
// address: 0x95189c
// body: available
// range: 0x95189c-0x951ab3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0095189c(long param_1,undefined4 *param_2,long param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  long *plVar3;
  code *UNRECOVERED_JUMPTABLE_00;
  undefined8 uVar4;
  
  switch(*param_2) {
  case 0:
    uVar4 = FUN_00a23f90(param_3);
    break;
  case 1:
    uVar4 = FUN_00a23f90(param_3);
    plVar3 = *(long **)(param_1 + 0x88);
    UNRECOVERED_JUMPTABLE_00 = *(code **)(*plVar3 + 0x1e0);
    uVar4 = FUN_00f827e8(uVar4,0,*(undefined8 *)(param_1 + 0x80),0);
                    /* WARNING: Could not recover jumptable at 0x009519a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)(plVar3,uVar4);
    return;
  case 2:
    uVar4 = FUN_00a23f90(param_3);
    plVar3 = *(long **)(param_1 + 0x88);
    UNRECOVERED_JUMPTABLE_00 = *(code **)(*plVar3 + 0x1e8);
    uVar4 = FUN_00f827e8(uVar4,0,*(undefined8 *)(param_1 + 0x80),0);
                    /* WARNING: Could not recover jumptable at 0x009519e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)(plVar3,uVar4);
    return;
  case 3:
    if (*(char *)(*(long *)(param_1 + 0x78) + 0x128) == '\0') {
      uVar4 = FUN_00a23f90(param_3);
      uVar4 = FUN_00f827e8(uVar4,0,*(undefined8 *)(param_1 + 0x80),0);
      UNRECOVERED_JUMPTABLE_00 = *(code **)(**(long **)(*(long *)(param_1 + 0x90) + 0x10) + 0x38);
      if (UNRECOVERED_JUMPTABLE_00 == (code *)&LAB_005c4100) {
                    /* WARNING: Does not return */
        UNRECOVERED_JUMPTABLE_00 = (code *)SoftwareBreakpoint(1000,0x951a4c);
        (*UNRECOVERED_JUMPTABLE_00)();
      }
      plVar3 = (long *)(*UNRECOVERED_JUMPTABLE_00)();
      uVar2 = (**(code **)(*plVar3 + 0x468))
                        (plVar3,*(undefined8 *)(param_1 + 0x90),param_4,
                         *(undefined8 *)(param_1 + 0x80));
      uVar4 = FUN_00f8256c(0x11,uVar4,uVar2,*(undefined8 *)(param_1 + 0x80),0);
      goto LAB_009518c4;
    }
    uVar4 = FUN_00951708(param_1,param_4,*(undefined4 *)(param_3 + 0x30));
    break;
  case 4:
  case 5:
    UNRECOVERED_JUMPTABLE_00 = *(code **)(**(long **)(*(long *)(param_1 + 0x90) + 0x10) + 0x38);
    if (UNRECOVERED_JUMPTABLE_00 == (code *)&LAB_005c4100) {
                    /* WARNING: Does not return */
      UNRECOVERED_JUMPTABLE_00 = (code *)SoftwareBreakpoint(1000,0x951944);
      (*UNRECOVERED_JUMPTABLE_00)();
    }
    plVar3 = (long *)(*UNRECOVERED_JUMPTABLE_00)();
    uVar4 = (**(code **)(*plVar3 + 0x458))
                      (plVar3,param_2,param_3,param_4,*(undefined8 *)(param_1 + 0x80));
    goto LAB_009518c4;
  default:
    uVar4 = 0;
    goto LAB_009518c4;
  }
  uVar4 = FUN_00f827e8(uVar4,0,*(undefined8 *)(param_1 + 0x80),0);
LAB_009518c4:
  uVar2 = FUN_00efe4a4(*(undefined8 *)(*(long *)(param_1 + 0x98) + 0x688));
  uVar1 = FUN_00a4fe80(param_2,uVar2);
  FUN_00f95854(*(undefined8 *)(param_1 + 0x88),uVar4,uVar1,0);
  return;
}

