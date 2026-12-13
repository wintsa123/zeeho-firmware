// 功能：功能未能确认；可见对 pthread_mutex_lock、pthread_mutex_unlock 的调用。
// rea decompile_all
// name: FUN_003a1f40
// address: 0x3a1f40
// body: available
// range: 0x3a1f40-0x3a2023 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_003a1f40(long *param_1,long param_2,ulong param_3)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long local_8;
  
  param_3 = param_3 & 0xfffffff03fffffff;
  local_8 = 0;
  pthread_mutex_lock((pthread_mutex_t *)(param_2 + 0x84c48));
  iVar1 = FUN_0053bac0(param_2 + 0x84600,param_3,&local_8);
  *param_1 = local_8;
  iVar2 = 0;
  if (iVar1 != 0) {
    lVar3 = FUN_003a45c0(param_2 + 0x84640,0x618);
    if (lVar3 == 0) {
      iVar2 = 2;
    }
    else {
      iVar2 = FUN_003a3500(lVar3,param_2,0x12,param_3 | 0xd00000000);
      if (iVar2 == 0) {
        iVar2 = FUN_0053bd20(param_2 + 0x84600,param_3,lVar3);
        if (iVar2 == 0) {
          *param_1 = lVar3;
          goto LAB_003a1f98;
        }
        FUN_003a35e0(lVar3);
      }
      FUN_003a4640(lVar3);
    }
  }
LAB_003a1f98:
  pthread_mutex_unlock((pthread_mutex_t *)(param_2 + 0x84c48));
  return iVar2;
}

