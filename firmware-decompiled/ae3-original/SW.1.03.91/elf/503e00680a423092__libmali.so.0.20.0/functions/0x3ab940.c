// 功能：功能未能确认；可见对 pthread_mutex_lock、pthread_mutex_unlock 的调用。
// rea decompile_all
// name: FUN_003ab940
// address: 0x3ab940
// body: available
// range: 0x3ab940-0x3abb5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_003ab940(long *param_1,long param_2,ulong param_3)

{
  pthread_mutex_t *ppVar1;
  long *plVar2;
  bool bVar3;
  uint uVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  long *local_8;
  
  plVar2 = (long *)(param_2 + -1 + (1L << (param_3 & 0x3f)));
  ppVar1 = (pthread_mutex_t *)(param_1 + 10);
  plVar6 = (long *)(1L << ((ulong)*(uint *)(param_1 + 0x15) & 0x3f));
  lVar8 = *param_1;
  if (plVar2 < plVar6) {
    plVar2 = plVar6;
  }
  pthread_mutex_lock(ppVar1);
  plVar6 = (long *)param_1[0x11];
  if (plVar6 == (long *)0x0) {
    pthread_mutex_unlock(ppVar1);
  }
  else {
    plVar9 = (long *)0x0;
    bVar3 = false;
    plVar7 = (long *)0x0;
    do {
      if ((*(long **)(plVar6[5] + 0x10) < plVar2) ||
         ((plVar7 != (long *)0x0 && (*(long **)(plVar7[5] + 0x10) <= *(long **)(plVar6[5] + 0x10))))
         ) {
        if (bVar3) {
          plVar9 = plVar6;
        }
        else {
          uVar4 = *(uint *)(param_1 + 0x10);
          if (uVar4 < *(uint *)(plVar6 + 3)) {
            uVar4 = uVar4 - 1;
          }
          bVar3 = 0xb4 < uVar4 - *(uint *)(plVar6 + 3);
          if (bVar3) {
            plVar9 = plVar6;
          }
        }
      }
      else {
        plVar7 = plVar6;
      }
      plVar6 = (long *)*plVar6;
    } while (plVar6 != (long *)0x0);
    if ((plVar7 != (long *)0x0) && ((long *)(*(ulong *)(plVar7[5] + 0x10) >> 1) <= plVar2)) {
      FUN_0053b0e0(param_1 + 0x11,plVar7);
      plVar7[2] = 0;
      plVar6 = plVar7;
    }
    if (plVar9 != (long *)0x0) {
      FUN_0053b0e0(param_1 + 0x11,plVar9);
      plVar9[2] = 0;
      FUN_003aa5c0(param_1[0x13],plVar9[5]);
      lVar10 = plVar9[4];
      pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x16));
      FUN_003a7800(param_1 + 0x1c,lVar10);
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x16));
    }
    pthread_mutex_unlock(ppVar1);
    if (plVar6 != (long *)0x0) goto LAB_003aba54;
  }
  ppVar1 = (pthread_mutex_t *)(param_1 + 0x16);
  local_8 = (long *)0x0;
  pthread_mutex_lock(ppVar1);
  lVar10 = FUN_003a7460(param_1 + 0x1c,&local_8);
  plVar6 = local_8;
  if (lVar10 == 0) {
    pthread_mutex_unlock(ppVar1);
    return (long *)0x0;
  }
  pthread_mutex_unlock(ppVar1);
  plVar6[4] = lVar10;
  plVar6[6] = (long)param_1;
  local_8 = plVar2;
  lVar5 = FUN_003aa0c0(param_1[0x13],&local_8,plVar2);
  plVar6[5] = lVar5;
  if (lVar5 == 0) {
    pthread_mutex_lock(ppVar1);
    FUN_003a7800(param_1 + 0x1c,lVar10);
    pthread_mutex_unlock(ppVar1);
    return (long *)0x0;
  }
  plVar6[7] = (long)local_8;
  plVar6[2] = 0;
LAB_003aba54:
  FUN_0053b280(lVar8,plVar6);
  *(long *)(lVar8 + 0x10) = *(long *)(lVar8 + 0x10) + plVar6[7];
  return plVar6;
}

