// 功能：功能未能确认；可见对 pthread_mutex_init、pthread_mutex_destroy 的调用。
// rea decompile_all
// name: FUN_00284b00
// address: 0x284b00
// body: available
// range: 0x284b00-0x284bbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00284b00(undefined8 *param_1,pthread_mutex_t *param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  
  memset(param_2,0,0x6c8);
  *(undefined4 *)((long)param_2 + 0x6c0) = 0;
  iVar3 = 2;
  iVar2 = pthread_mutex_init(param_2,(pthread_mutexattr_t *)0x0);
  if (iVar2 == 0) {
    lVar1 = (long)param_2 + 0x30;
    iVar3 = FUN_003a4580(lVar1,*param_1,0xc,0x5c0000000);
    if (iVar3 == 0) {
      FUN_0053ba80((long)param_2 + 0x638,lVar1,&LAB_00284ae0,FUN_003a4640);
      FUN_0053ba80((long)param_2 + 0x678,lVar1,&LAB_00284ae0,FUN_003a4640);
    }
    else {
      pthread_mutex_destroy(param_2);
    }
  }
  return iVar3;
}

