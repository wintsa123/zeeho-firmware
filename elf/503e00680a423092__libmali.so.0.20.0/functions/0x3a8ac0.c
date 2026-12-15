// 功能：功能未能确认；可见对 prctl、sem_wait 的调用。
// rea decompile_all
// name: FUN_003a8ac0
// address: 0x3a8ac0
// body: available
// range: 0x3a8ac0-0x3a8c5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003a8ac0(undefined8 *param_1)

{
  sem_t *__sem;
  int iVar1;
  int *piVar2;
  ulong uVar3;
  undefined8 uVar4;
  
  __sem = (sem_t *)(param_1 + 0x10043);
  prctl(0xf,"mali-mem-purge",0,0,0);
  do {
    uVar4 = *param_1;
    do {
      iVar1 = sem_wait(__sem);
      if (iVar1 != -1) break;
      piVar2 = __errno_location();
    } while (*piVar2 == 4);
    if (*(int *)(param_1 + 0x10047) != 0) {
      return 1;
    }
    usleep(100000);
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 3));
    *(undefined1 *)((long)param_1 + 0x80261) = 0;
    if (*(byte *)(param_1 + 0x1004c) < 3) {
      uVar3 = param_1[0x10048];
      *(byte *)(param_1 + 0x1004c) = *(byte *)(param_1 + 0x1004c) + 1;
      if (((ulong)param_1[0x1004a] >> 3) + 0x1000000 <= uVar3) {
        FUN_003a8900(param_1,uVar3 - ((ulong)param_1[0x1004a] >> 3) >> 4);
        uVar3 = param_1[0x10048];
      }
    }
    else {
      uVar3 = (ulong)param_1[0x10048] >> 2;
      if (uVar3 < 0x1000) {
        uVar3 = 0x1000;
      }
      FUN_003a8900(param_1,uVar3);
      uVar3 = (ulong)param_1[0x10049] >> 2;
      if (uVar3 < 0x1000) {
        uVar3 = 0x1000;
      }
      FUN_003a8540(param_1,uVar3);
      uVar3 = param_1[0x10048];
    }
    if ((((uVar3 != 0) || (param_1[0x10049] != 0)) && (*(char *)((long)param_1 + 0x80262) != '\0'))
       && (*(char *)((long)param_1 + 0x80261) == '\0')) {
      sem_post(__sem);
      *(undefined1 *)((long)param_1 + 0x80261) = 1;
    }
    thunk_FUN_00321140(uVar4);
    if (((param_1[0x10048] != 0) || (param_1[0x10049] != 0)) &&
       ((*(char *)((long)param_1 + 0x80262) != '\0' && (*(char *)((long)param_1 + 0x80261) == '\0'))
       )) {
      sem_post(__sem);
      *(undefined1 *)((long)param_1 + 0x80261) = 1;
    }
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 3));
  } while( true );
}

