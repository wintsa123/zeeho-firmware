// 功能：功能未能确认；可见对 osup_sync_object_set_and_broadcast、sem_wait 的调用。
// rea decompile_all
// name: FUN_003b2afc
// address: 0x3b2afc
// body: available
// range: 0x3b2afc-0x3b2aff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_003b2afc(void)

{
  long lVar1;
  int iVar2;
  int *piVar3;
  ulong uVar4;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  uStack_8 = 0;
  uStack_28 = 0;
  uStack_20 = 0;
  uStack_18 = 0;
  uStack_10 = 0;
  if (DAT_013d14d0 != 0) {
    DAT_013d14d0 = 0;
    osup_sync_object_set_and_broadcast(&DAT_013d14d8);
    uStack_30 = 1;
    do {
      iVar2 = sem_wait((sem_t *)&DAT_013d1578);
      if (iVar2 != -1) break;
      piVar3 = __errno_location();
    } while (*piVar3 == 4);
    pthread_mutex_lock((pthread_mutex_t *)&DAT_013d1548);
    uVar4 = DAT_013d15a0 & 0x3ff;
    DAT_013d15a0 = DAT_013d15a0 + 1;
    lVar1 = uVar4 * 0x28;
    *(undefined8 *)(&DAT_013d15b0 + lVar1) = uStack_28;
    *(undefined8 *)(&DAT_013d15b8 + lVar1) = uStack_20;
    *(undefined8 *)(&DAT_013d15c0 + lVar1) = uStack_18;
    *(undefined8 *)(&DAT_013d15c8 + lVar1) = uStack_10;
    *(undefined8 *)(&DAT_013d15d0 + lVar1) = uStack_8;
    write(DAT_013d1598,&uStack_30,8);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_013d1548);
    pthread_join(DAT_013d1540,(void **)0x0);
  }
  osup_sync_object_term(&DAT_013d14d8);
  close(DAT_013d1598);
  sem_destroy((sem_t *)&DAT_013d1578);
  iVar2 = pthread_mutex_destroy((pthread_mutex_t *)&DAT_013d1548);
  return iVar2;
}

