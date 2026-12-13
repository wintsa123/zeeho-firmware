// 功能：功能未能确认；可见对 pthread_mutex_init、pthread_mutex_destroy 的调用。
// rea decompile_all
// name: FUN_00542c80
// address: 0x542c80
// body: available
// range: 0x542c80-0x542dd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00542c80(long *param_1,long param_2,ulong param_3)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  void *__ptr;
  void *pvVar4;
  ulong uVar5;
  undefined8 uVar6;
  
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  *(int *)(param_1 + 1) = (int)(1L << (param_3 & 0x3f));
  *param_1 = param_2;
  *(undefined4 *)((long)param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined4 *)(param_1 + 0xf) = 0;
  *(undefined4 *)((long)param_1 + 0x7c) = 0;
  uVar6 = 3;
  iVar3 = pthread_mutex_init((pthread_mutex_t *)(param_1 + 9),(pthread_mutexattr_t *)0x0);
  if (iVar3 == 0) {
    iVar3 = pthread_mutex_init((pthread_mutex_t *)(param_1 + 3),(pthread_mutexattr_t *)0x0);
    if (iVar3 == 0) {
      *(int *)(param_1 + 0x10) = (int)param_1[1];
      *(undefined4 *)((long)param_1 + 0x84) = 0;
      __ptr = malloc(*param_1 << (param_3 & 0x3f));
      param_1[0x11] = (long)__ptr;
      if (__ptr != (void *)0x0) {
        pvVar4 = malloc(0x10L << (param_3 & 0x3f));
        param_1[0x12] = (long)pvVar4;
        if (pvVar4 != (void *)0x0) {
          if ((int)param_1[1] != 0) {
            uVar5 = 0;
            while( true ) {
              lVar2 = uVar5 * 0x10;
              uVar1 = (int)uVar5 + 1;
              uVar5 = (ulong)uVar1;
              *(void **)((long)pvVar4 + lVar2) = __ptr;
              __ptr = (void *)((long)__ptr + param_2);
              *(undefined4 *)(param_1[0x12] + lVar2 + 8) = 3;
              if (*(uint *)(param_1 + 1) <= uVar1) break;
              pvVar4 = (void *)param_1[0x12];
            }
          }
          return 0;
        }
        free(__ptr);
      }
      uVar6 = 2;
      pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 3));
    }
    pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 9));
  }
  return uVar6;
}

