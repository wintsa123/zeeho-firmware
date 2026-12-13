// 功能：功能未能确认；根据 param_5 分派处理分支。
// rea decompile_all
// name: FUN_0025b760
// address: 0x25b760
// body: available
// range: 0x25b760-0x25b867 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x25b7a4 to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x25b844 to 0x2092c0 <EXTERNAL>::pthread_mutex_unlock (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0025b760(long param_1,undefined4 param_2,long param_3,undefined8 param_4,
                  undefined4 param_5)

{
  pthread_mutex_t *__mutex;
  char cVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  
  if (param_3 < 0) {
    uVar6 = 0x2b;
    uVar5 = 2;
  }
  else {
    switch(param_5) {
    case 0x88e0:
    case 0x88e4:
    case 0x88e8:
switchD_0025b7bc_caseD_88e0:
      lVar4 = FUN_0025cde0(param_1);
      if (lVar4 == 0) {
        return 0;
      }
      lVar7 = *(long *)(lVar4 + 0x20);
      __mutex = (pthread_mutex_t *)(lVar7 + 0x18);
      pthread_mutex_lock(__mutex);
      if ((*(long *)(lVar7 + 0xa8) == 0) || (cVar1 = FUN_0025e500(lVar4), cVar1 != '\0')) {
        FUN_0025dae0(lVar4,param_3,param_5,param_4,param_2,0,0);
      }
      uVar2 = pthread_mutex_unlock(__mutex);
      return (ulong)uVar2;
    case 0x88e1:
    case 0x88e2:
    case 0x88e5:
    case 0x88e6:
    case 0x88e9:
    case 0x88ea:
      if (*(int *)(param_1 + 0x10) != 0) goto switchD_0025b7bc_caseD_88e0;
    }
    uVar6 = 0x5c;
    uVar5 = 1;
  }
  uVar3 = FUN_002b8d80(param_1,uVar5,uVar6);
  return uVar3;
}

