// 功能：功能未能确认；可见对 sem_trywait、pthread_self 的调用。
// rea decompile_all
// name: FUN_003573c0
// address: 0x3573c0
// body: available
// range: 0x3573c0-0x35760b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_003573c0(long param_1,int param_2,long *param_3,int param_4)

{
  pthread_mutex_t *__mutex;
  long lVar1;
  int iVar2;
  long lVar3;
  pthread_t pVar4;
  ssize_t sVar5;
  undefined4 uVar6;
  undefined8 local_8;
  
  __mutex = (pthread_mutex_t *)(param_1 + 0x81348);
  pthread_mutex_lock(__mutex);
  switch(param_2) {
  case 0:
  case 4:
    if ((0xc < *(uint *)(param_1 + 0x812e8)) &&
       (iVar2 = sem_trywait((sem_t *)(param_1 + 0x81308)), iVar2 != -1)) {
      lVar3 = FUN_0053b200(param_1 + 0x812f0);
      *(int *)(param_1 + 0x812e8) = *(int *)(param_1 + 0x812e8) + -1;
      goto joined_r0x00357418;
    }
    lVar3 = FUN_003a45c0(param_1 + 0x80b58,0x48);
    if (lVar3 == 0) goto LAB_0035741c;
    *(int *)(param_1 + 0x81300) = *(int *)(param_1 + 0x81300) + 1;
    break;
  default:
    *(int *)(param_1 + 0x812e8) = *(int *)(param_1 + 0x812e8) + -1;
    lVar3 = FUN_0053b200(param_1 + 0x812f0);
joined_r0x00357418:
    if (lVar3 == 0) goto LAB_0035741c;
    break;
  case 2:
    lVar3 = *param_3 + 0x40;
    goto LAB_00357540;
  case 3:
    lVar3 = *param_3 + 0x60;
LAB_00357540:
    if (lVar3 == 0) {
LAB_0035741c:
      pthread_mutex_unlock(__mutex);
      return 2;
    }
    *(int *)(lVar3 + 0x10) = param_2;
    lVar1 = param_3[1];
    *(long *)(lVar3 + 0x18) = *param_3;
    *(long *)(lVar3 + 0x20) = lVar1;
    lVar1 = param_3[3];
    *(long *)(lVar3 + 0x28) = param_3[2];
    *(long *)(lVar3 + 0x30) = lVar1;
    lVar1 = param_3[5];
    *(long *)(lVar3 + 0x38) = param_3[4];
    *(long *)(lVar3 + 0x40) = lVar1;
    goto joined_r0x00357564;
  }
  *(int *)(lVar3 + 0x10) = param_2;
  lVar1 = param_3[1];
  *(long *)(lVar3 + 0x18) = *param_3;
  *(long *)(lVar3 + 0x20) = lVar1;
  lVar1 = param_3[3];
  *(long *)(lVar3 + 0x28) = param_3[2];
  *(long *)(lVar3 + 0x30) = lVar1;
  lVar1 = param_3[5];
  *(long *)(lVar3 + 0x38) = param_3[4];
  *(long *)(lVar3 + 0x40) = lVar1;
  if ((param_2 == 1) && ((long *)param_3[2] == param_3 + 3)) {
    *(long *)(lVar3 + 0x28) = lVar3 + 0x30;
  }
joined_r0x00357564:
  if (((param_4 == 0) && (pVar4 = pthread_self(), pVar4 != *(pthread_t *)(param_1 + 0x81250))) &&
     ((param_2 == 0 || (param_2 == 2)))) {
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x812b8));
    FUN_0053b240(param_1 + 0x812a8,lVar3);
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x812b8));
    pthread_mutex_unlock(__mutex);
    return 0;
  }
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x81278));
  FUN_0053b240(param_1 + 0x81268,lVar3);
  local_8 = 1;
  sVar5 = write(*(int *)(param_1 + 0x8125c),&local_8,8);
  uVar6 = 0;
  if (sVar5 != 8) {
    uVar6 = 3;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x81278));
  pthread_mutex_unlock(__mutex);
  return uVar6;
}

