// 功能：功能未能确认；可见将 1 写入 plVar2 偏移 0x11 处的操作。
// rea decompile_all
// name: FUN_009e3834
// address: 0x9e3834
// body: available
// range: 0x9e3834-0x9e39d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_009e3834(long *param_1,long *param_2,undefined8 param_3,undefined8 param_4,undefined4 param_5,
            undefined1 param_6,void *param_7)

{
  char cVar1;
  long *plVar2;
  undefined8 uVar3;
  code *pcVar4;
  
  if (param_7 == (void *)0x0) {
    param_7 = operator_new(0x6f8);
    FUN_00a7394c(param_7,param_1);
  }
  plVar2 = (long *)(**(code **)(*param_1 + 0x80))(param_1,param_2);
  FUN_00b31bb4(plVar2,(long)plVar2 + 0x89,param_6);
  (**(code **)(*param_2 + 0x10))(param_2,plVar2);
  (**(code **)(*param_2 + 0x10))(param_2,param_7);
  cVar1 = FUN_00b34fc8(plVar2);
  if (cVar1 != '\0') {
    return 1;
  }
  (**(code **)(*plVar2 + 0x138))(plVar2);
  *(undefined1 *)(plVar2 + 0x11) = 1;
  cVar1 = FUN_00b31b88();
  if (cVar1 == '\0') {
    pcVar4 = *(code **)(*param_2 + 0x10);
    uVar3 = FUN_00a2386c(param_3);
    (*pcVar4)(param_2,uVar3);
    pcVar4 = *(code **)(*param_1 + 0x78);
  }
  else {
    cVar1 = FUN_009e31b8(param_1,param_2,param_3,param_4,param_5,(long)param_7 + 0x30,0);
    if (cVar1 != '\0') {
      return 1;
    }
    pcVar4 = *(code **)(*param_1 + 0x78);
  }
  if (pcVar4 != (code *)&LAB_009ddb64) {
    (*pcVar4)(param_1,param_2);
  }
  pcVar4 = *(code **)(*param_2 + 0x10);
  uVar3 = FUN_00a74200();
  (*pcVar4)(param_2,uVar3);
  return 0;
}

