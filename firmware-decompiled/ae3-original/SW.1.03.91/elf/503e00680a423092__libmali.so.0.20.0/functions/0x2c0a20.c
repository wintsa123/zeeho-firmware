// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_002c0a20
// address: 0x2c0a20
// body: available
// range: 0x2c0a20-0x2c0b93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002c0a20(long param_1,ulong param_2,undefined4 param_3,int param_4,undefined4 *param_5,
                undefined4 *param_6)

{
  pthread_mutex_t *__mutex;
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  long local_8;
  
  lVar3 = *(long *)(param_1 + 0x28);
  __mutex = (pthread_mutex_t *)(lVar3 + 0x1c58);
  pthread_mutex_lock(__mutex);
  if ((((param_2 < 0x100000000) && ((int)param_2 != 0)) &&
      (iVar1 = FUN_0053bac0(lVar3 + 0x2290,param_2 & 0xffffffff,&local_8), iVar1 == 0)) &&
     ((local_8 != 0 && (-1 < param_4)))) {
    switch(param_3) {
    case 0x9112:
      uVar2 = 0x9116;
      if (*(int *)(local_8 + 0x20) != 0) {
        uVar2 = 0;
      }
      break;
    case 0x9113:
      uVar2 = 0x9117;
      if (*(int *)(local_8 + 0x24) != 0) {
        uVar2 = 0;
      }
      break;
    case 0x9114:
      uVar2 = 0x9119;
      if (*(char *)(local_8 + 0x10) == '\0') {
        uVar2 = 0x9118;
      }
      break;
    case 0x9115:
      uVar2 = 0;
      break;
    default:
      FUN_002b8d80(param_1,1,0xb);
      iVar1 = pthread_mutex_unlock(__mutex);
      return iVar1;
    }
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = 1;
    }
    if (param_4 != 0) {
      *param_6 = uVar2;
      iVar1 = pthread_mutex_unlock(__mutex);
      return iVar1;
    }
  }
  else {
    FUN_002b8d80(param_1,2,0xec);
  }
  iVar1 = pthread_mutex_unlock(__mutex);
  return iVar1;
}

