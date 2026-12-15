// 功能：功能未能确认；可见对 calloc、pthread_mutex_init 的调用。
// rea decompile_all
// name: FUN_003b3200
// address: 0x3b3200
// body: available
// range: 0x3b3200-0x3b3453 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003b3200(undefined8 *param_1,undefined8 *param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  uint uVar5;
  undefined8 *__ptr;
  void *pvVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  
  lVar9 = param_2[1];
  __ptr = calloc(1,0x130);
  if (__ptr == (undefined8 *)0x0) {
    return 3;
  }
  iVar4 = pthread_mutex_init((pthread_mutex_t *)(__ptr + 0x14),(pthread_mutexattr_t *)0x0);
  if (iVar4 != 0) {
    free(__ptr);
    return 3;
  }
  iVar4 = sem_init((sem_t *)(__ptr + 0x22),0,1);
  if (iVar4 != 0) goto LAB_003b3290;
  uVar2 = *param_2;
  uVar3 = param_2[1];
  uVar5 = *(uint *)((long)param_2 + 4);
  __ptr[2] = param_2[2];
  *__ptr = uVar2;
  __ptr[1] = uVar3;
  if ((uVar5 >> 1 & 1) == 0) {
LAB_003b32c0:
    if ((uVar5 >> 2 & 1) == 0) {
      __ptr[0x13] = 8;
    }
    if (lVar9 != 0) {
      lVar9 = lVar9 + __ptr[0x13];
    }
    uVar10 = param_2[2];
    if ((uVar10 == 0) || (param_2[1] == 0)) {
LAB_003b32e8:
      __ptr[0x20] = __ptr;
      __ptr[0x1f] = FUN_003b2e80;
      __ptr[0x21] = __ptr + 0x1d;
      *param_1 = __ptr;
      return 0;
    }
    uVar11 = uVar10 & 0xffffffff;
    __ptr[3] = uVar11;
    __ptr[4] = lVar9;
    iVar4 = pthread_mutex_init((pthread_mutex_t *)(__ptr + 8),(pthread_mutexattr_t *)0x0);
    if (iVar4 == 0) {
      iVar4 = sem_init((sem_t *)(__ptr + 0xf),0,(uint)uVar10);
      if (iVar4 == 0) {
        lVar7 = lVar9 * uVar11 + uVar11 * 0x28;
        pvVar6 = malloc(lVar7 + uVar11 * 8);
        if (pvVar6 != (void *)0x0) {
          __ptr[5] = pvVar6;
          __ptr[6] = (void *)((long)pvVar6 + lVar9 * uVar11);
          __ptr[7] = (long)pvVar6 + lVar7;
          if (uVar11 != 0) {
            lVar8 = 0;
            lVar7 = 0;
            do {
              lVar1 = __ptr[6] + lVar7;
              *(void **)(__ptr[6] + lVar7) = pvVar6;
              pvVar6 = (void *)((long)pvVar6 + lVar9);
              *(undefined8 *)(lVar1 + 8) = 0;
              *(code **)(lVar1 + 0x10) = FUN_003b2e20;
              *(undefined8 **)(lVar1 + 0x18) = __ptr + 3;
              *(long *)(lVar1 + 0x20) = lVar1;
              lVar1 = __ptr[6] + lVar7;
              lVar7 = lVar7 + 0x28;
              *(long *)(__ptr[7] + lVar8) = lVar1;
              lVar8 = lVar8 + 8;
            } while (uVar11 * 0x28 != lVar7);
          }
          __ptr[0xe] = __ptr[7];
          goto LAB_003b32e8;
        }
        sem_destroy((sem_t *)(__ptr + 0xf));
      }
      pthread_mutex_destroy((pthread_mutex_t *)(__ptr + 8));
    }
    if ((*(uint *)((long)__ptr + 4) >> 1 & 1) != 0) {
      FUN_003b3b40(*(undefined4 *)(__ptr + 0x1c));
    }
  }
  else {
    iVar4 = FUN_003b3a60(__ptr + 0x1c,DAT_0140fb8c,1,FUN_003b2ea0,__ptr);
    if (iVar4 == 0) {
      uVar5 = *(uint *)((long)param_2 + 4);
      *(undefined4 *)((long)__ptr + 0xe4) = 0xffffffff;
      goto LAB_003b32c0;
    }
  }
  sem_destroy((sem_t *)(__ptr + 0x22));
LAB_003b3290:
  pthread_mutex_destroy((pthread_mutex_t *)(__ptr + 0x14));
  free(__ptr);
  return 3;
}

