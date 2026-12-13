// 功能：功能未能确认；可见对 sem_wait、__errno_location 的调用。
// rea decompile_all
// name: FUN_003b2c40
// address: 0x3b2c40
// body: available
// range: 0x3b2c40-0x3b2da7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_003b2c40(undefined8 *param_1)

{
  undefined8 uVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  int *piVar6;
  undefined8 local_28;
  undefined8 uStack_20;
  code *local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  if (DAT_013d14d0 == 0) {
    uVar5 = 0;
    if ((code *)param_1[2] != (code *)0x0) {
      uVar5 = (*(code *)param_1[2])(param_1[3],param_1[4]);
    }
  }
  else {
    local_28 = 1;
    do {
      iVar3 = sem_wait((sem_t *)&DAT_013d1578);
      if (iVar3 != -1) break;
      piVar6 = __errno_location();
    } while (*piVar6 == 4);
    pthread_mutex_lock((pthread_mutex_t *)&DAT_013d1548);
    lVar2 = (DAT_013d15a0 & 0x3ff) * 0x28;
    uVar1 = param_1[1];
    DAT_013d15a0 = DAT_013d15a0 + 1;
    *(undefined8 *)(&DAT_013d15b0 + lVar2) = *param_1;
    *(undefined8 *)(&DAT_013d15b8 + lVar2) = uVar1;
    uVar1 = param_1[3];
    *(undefined8 *)(&DAT_013d15c0 + lVar2) = param_1[2];
    *(undefined8 *)(&DAT_013d15c8 + lVar2) = uVar1;
    *(undefined8 *)(&DAT_013d15d0 + lVar2) = param_1[4];
    write(DAT_013d1598,&local_28,8);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_013d1548);
    uVar5 = (ulong)DAT_013d14d0;
    if (DAT_013d14d0 == 0) {
      while( true ) {
        pthread_mutex_lock((pthread_mutex_t *)&DAT_013d1548);
        lVar2 = (DAT_013d15a8 & 0x3ff) * 0x28;
        if (DAT_013d15a0 == DAT_013d15a8) break;
        local_28 = *(undefined8 *)(&DAT_013d15b0 + lVar2);
        uStack_20 = *(undefined8 *)(&DAT_013d15b8 + lVar2);
        local_18 = *(code **)(&DAT_013d15c0 + lVar2);
        local_10 = *(undefined8 *)(&DAT_013d15c8 + lVar2);
        local_8 = *(undefined8 *)(&DAT_013d15d0 + lVar2);
        DAT_013d15a8 = DAT_013d15a8 + 1;
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_013d1548);
        sem_post((sem_t *)&DAT_013d1578);
        if (local_18 != (code *)0x0) {
          (*local_18)(local_10,local_8);
        }
      }
      uVar4 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_013d1548);
      return (ulong)uVar4;
    }
  }
  return uVar5;
}

