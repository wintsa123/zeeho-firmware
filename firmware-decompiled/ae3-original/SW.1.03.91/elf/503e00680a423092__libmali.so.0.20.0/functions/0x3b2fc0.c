// 功能：功能未能确认；可见对 sem_wait、__errno_location 的调用。
// rea decompile_all
// name: FUN_003b2fc0
// address: 0x3b2fc0
// body: available
// range: 0x3b2fc0-0x3b317b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_003b2fc0(undefined4 *param_1,long param_2)

{
  ulong uVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  long *plVar5;
  int *piVar6;
  void *pvVar7;
  long lVar8;
  long lVar9;
  
  bVar2 = DAT_0140fb88;
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x28));
  plVar5 = *(long **)(param_1 + 0x34);
  if (plVar5 != (long *)0x0) {
    if (plVar5 != (long *)(param_1 + 0x3a)) {
      lVar8 = plVar5[1];
      uVar1 = param_2 + lVar8;
      if (uVar1 <= *(ulong *)(param_1 + 8)) {
        plVar5[1] = uVar1;
        return *plVar5 + lVar8;
      }
    }
    if (((uint)param_1[1] >> 2 & 1) == 0) {
      FUN_003b3f80(*param_1,*plVar5,plVar5[1]);
      plVar5 = *(long **)(param_1 + 0x34);
    }
    FUN_003b2c40(plVar5);
    *(undefined8 *)(param_1 + 0x34) = 0;
  }
  cVar3 = FUN_003b2dc0(-(ulong)bVar2);
  if (cVar3 == '\0') {
LAB_003b30ac:
    plVar5 = *(long **)(param_1 + 0x34);
  }
  else {
    if (((ulong)(param_2 + *(long *)(param_1 + 0x26)) <= *(ulong *)(param_1 + 8)) ||
       ((param_1[1] & 1) == 0)) {
      do {
        iVar4 = sem_wait((sem_t *)(param_1 + 0x1e));
        if (iVar4 != -1) break;
        piVar6 = __errno_location();
      } while (*piVar6 == 4);
      pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x10));
      lVar8 = **(long **)(param_1 + 0x1c);
      *(long **)(param_1 + 0x1c) = *(long **)(param_1 + 0x1c) + 1;
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x10));
      *(long *)(param_1 + 0x34) = lVar8;
      if (lVar8 == 0) goto LAB_003b315c;
      *(undefined8 *)(lVar8 + 8) = *(undefined8 *)(param_1 + 0x26);
      goto LAB_003b30ac;
    }
    do {
      iVar4 = sem_wait((sem_t *)(param_1 + 0x44));
      if (iVar4 != -1) break;
      piVar6 = __errno_location();
    } while (*piVar6 == 4);
    lVar8 = *(long *)(param_1 + 0x26);
    pvVar7 = malloc(param_2 + lVar8);
    *(void **)(param_1 + 0x3a) = pvVar7;
    if (pvVar7 != (void *)0x0) {
      plVar5 = (long *)(param_1 + 0x3a);
      *(long **)(param_1 + 0x34) = plVar5;
      *(long *)(param_1 + 0x3c) = lVar8;
      goto LAB_003b30b4;
    }
    sem_post((sem_t *)(param_1 + 0x44));
    plVar5 = *(long **)(param_1 + 0x34);
  }
  if (plVar5 == (long *)0x0) {
LAB_003b315c:
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x28));
    return 0;
  }
LAB_003b30b4:
  lVar8 = plVar5[1];
  lVar9 = *plVar5;
  plVar5[1] = param_2 + lVar8;
  *(long *)(param_1 + 0x36) = param_2;
  return lVar9 + lVar8;
}

