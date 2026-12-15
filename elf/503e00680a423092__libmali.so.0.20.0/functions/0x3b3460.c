// 功能：功能未能确认；可见对 sem_wait、__errno_location 的调用。
// rea decompile_all
// name: FUN_003b3460
// address: 0x3b3460
// body: available
// range: 0x3b3460-0x3b3597 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3b3564 to 0x209260 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003b3460(undefined4 *param_1)

{
  pthread_mutex_t *__mutex;
  int iVar1;
  undefined8 *puVar2;
  int *piVar3;
  ulong uVar4;
  
  if (((uint)param_1[1] >> 1 & 1) != 0) {
    FUN_003b3b40(param_1[0x38]);
  }
  __mutex = (pthread_mutex_t *)(param_1 + 0x28);
  pthread_mutex_lock(__mutex);
  param_1[0x39] = 0xffffffff;
  if (((uint)param_1[1] >> 1 & 1) != 0) {
    FUN_003b3d20(param_1[0x38]);
  }
  puVar2 = *(undefined8 **)(param_1 + 0x34);
  if (puVar2 != (undefined8 *)0x0) {
    if (((uint)param_1[1] >> 2 & 1) == 0) {
      FUN_003b3f80(*param_1,*puVar2,puVar2[1]);
      puVar2 = *(undefined8 **)(param_1 + 0x34);
    }
    FUN_003b2c40(puVar2);
    *(undefined8 *)(param_1 + 0x34) = 0;
  }
  pthread_mutex_unlock(__mutex);
  if (*(long *)(param_1 + 6) != 0) {
    uVar4 = 0;
LAB_003b34e4:
    do {
      iVar1 = sem_wait((sem_t *)(param_1 + 0x1e));
      if (iVar1 == -1) {
        piVar3 = __errno_location();
        if (*piVar3 == 4) goto LAB_003b34e4;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(ulong *)(param_1 + 6));
  }
  free(*(void **)(param_1 + 10));
  sem_destroy((sem_t *)(param_1 + 0x1e));
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x10));
  do {
    iVar1 = sem_wait((sem_t *)(param_1 + 0x44));
    if (iVar1 != -1) break;
    piVar3 = __errno_location();
  } while (*piVar3 == 4);
  sem_destroy((sem_t *)(param_1 + 0x44));
  pthread_mutex_destroy(__mutex);
  free(param_1);
  return;
}

