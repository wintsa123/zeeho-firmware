// 功能：功能未能确认；可见对 sem_wait、__errno_location 的调用。
// rea decompile_all
// name: FUN_003133e0
// address: 0x3133e0
// body: available
// range: 0x3133e0-0x31352f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3134c4 to 0x2092c0 <EXTERNAL>::pthread_mutex_unlock (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_003133e0(long param_1,undefined8 param_2)

{
  pthread_mutex_t *__mutex;
  int iVar1;
  long *plVar2;
  int *piVar3;
  long lVar4;
  long lVar5;
  
  lVar5 = *(long *)(param_1 + 0x38);
  plVar2 = (long *)FUN_00316b80();
  do {
    iVar1 = sem_wait((sem_t *)(param_1 + 0x100));
    if (iVar1 != -1) break;
    piVar3 = __errno_location();
  } while (*piVar3 == 4);
  iVar1 = *(int *)(param_1 + 0x40);
  if (iVar1 == 1) {
    if (((plVar2 != (long *)0x0) && (*(char *)(param_1 + 0x1a8) != '\0')) && (*plVar2 != 0)) {
      thunk_FUN_002cfb80(*(undefined8 *)(*plVar2 + 0x18),*(undefined4 *)(param_1 + 0x88),
                         *(undefined4 *)(param_1 + 0xa0));
      iVar1 = *(int *)(param_1 + 0x40);
      goto LAB_00313434;
    }
  }
  else {
LAB_00313434:
    if (iVar1 == 4) {
      if (*(long *)(param_1 + 0x58) != 0) {
        egl_color_buffer_release();
      }
      lVar4 = *(long *)(param_1 + 0x60);
      goto joined_r0x00313440;
    }
  }
  lVar4 = *(long *)(param_1 + 0x58);
joined_r0x00313440:
  if (lVar4 != 0) {
    egl_color_buffer_release();
  }
  if (*(char *)(param_1 + 0x14c) != '\0') {
    FUN_003b0260(param_1 + 0x148);
  }
  FUN_002e6da0(*(undefined8 *)(lVar5 + 0xa0),*(undefined8 *)(param_1 + 0x68));
  if (*(long *)(param_1 + 0x170) != 0) {
    FUN_00348280();
    FUN_003a4640(*(undefined8 *)(param_1 + 0x170));
  }
  if (*(int *)(param_1 + 0x40) == 4) {
    FUN_00318620(param_1);
  }
  else if (*(int *)(param_1 + 0x40) == 2) {
    FUN_00312680(param_1);
  }
  __mutex = (pthread_mutex_t *)(lVar5 + 0x128);
  pthread_mutex_lock(__mutex);
  FUN_0053b0e0(param_2,param_1 + 0x138);
  sem_destroy((sem_t *)(param_1 + 0x100));
  sem_destroy((sem_t *)(param_1 + 0x150));
  FUN_003a4640(param_1);
  iVar1 = pthread_mutex_unlock(__mutex);
  return iVar1;
}

