// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_002c08fc
// address: 0x2c08fc
// body: available
// range: 0x2c08fc-0x2c08ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002c08fc(long param_1,ulong param_2,int param_3,long param_4,undefined1 param_5)

{
  pthread_mutex_t *__mutex;
  int iVar1;
  long lVar2;
  long lStack_8;
  
  lVar2 = *(long *)(param_1 + 0x28);
  __mutex = (pthread_mutex_t *)(lVar2 + 0x1c58);
  pthread_mutex_lock(__mutex);
  if ((((param_2 < 0x100000000) && ((int)param_2 != 0)) &&
      (iVar1 = FUN_0053bac0(lVar2 + 0x2290,param_2 & 0xffffffff,&lStack_8), iVar1 == 0)) &&
     (lStack_8 != 0)) {
    if (param_3 != 0) {
      FUN_002b8d80(param_1,2,0xee);
      iVar1 = pthread_mutex_unlock(__mutex);
      return iVar1;
    }
    if (param_4 != -1) {
      FUN_002b8d80(param_1,2,0xef);
      iVar1 = pthread_mutex_unlock(__mutex);
      return iVar1;
    }
    iVar1 = FUN_002c2360(param_1,lStack_8,param_5);
    if (iVar1 != 0) {
      FUN_002b8dc0(param_1,iVar1);
    }
  }
  else {
    FUN_002b8d80(param_1,2,0xec);
  }
  iVar1 = pthread_mutex_unlock(__mutex);
  return iVar1;
}

