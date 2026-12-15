// 功能：功能未能确认；可见对 osup_mutex_static_get、calloc 的调用。
// rea decompile_all
// name: FUN_003212e0
// address: 0x3212e0
// body: available
// range: 0x3212e0-0x32143f inclusive
// range: 0x32145c-0x321467 inclusive
// range: 0x321580-0x321587 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_003212e0(void)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  pthread_mutex_t *__mutex;
  undefined8 *puVar5;
  undefined **ppuVar7;
  undefined **ppuVar6;
  ulong uVar8;
  uint uVar9;
  
  __mutex = (pthread_mutex_t *)osup_mutex_static_get(0xe);
  pthread_mutex_lock(__mutex);
  if (DAT_013bd6b0 == (undefined8 *)0x0) {
    puVar5 = calloc(1,0x110);
    if (puVar5 == (undefined8 *)0x0) {
      uVar9 = 0;
    }
    else {
      *(undefined4 *)(puVar5 + 1) = 1;
      puVar5[0x1c] = 0;
      uVar9 = 0;
      puVar5[0x1d] = 0;
      *puVar5 = FUN_00321020;
      ppuVar6 = (undefined **)&DAT_01349c20;
      do {
        ppuVar7 = ppuVar6 + 2;
        if (*(char *)ppuVar6 != '\0') {
          uVar9 = uVar9 + 1;
        }
        ppuVar6 = ppuVar7;
      } while (ppuVar7 != &PTR_LAB_01349f40);
      puVar5[0x1f] = (ulong)uVar9 * 0xe50 + 0x78;
      puVar5[0x21] = 100000000;
      FUN_005406a0("MALI_REPORT_MEM_USAGE_INTERVAL",puVar5 + 0x21);
      uVar9 = 1;
      while (FUN_0053ba80(puVar5 + 0x12,0,&LAB_003209a0,&LAB_003209c0), uVar9 < 6) {
        uVar4 = uVar9 - 1;
        uVar9 = uVar9 + 1;
        if (uVar4 < 5) {
                    /* WARNING: Could not emulate address calculation at 0x00321430 */
                    /* WARNING: Treating indirect jump as call */
          uVar8 = (*(code *)(&UNK_00321440 + (long)(char)(&DAT_01145610)[uVar4] * 4))();
          return uVar8;
        }
      }
      uVar9 = 1;
      DAT_013bd6b0 = puVar5;
    }
  }
  else {
    piVar1 = (int *)(DAT_013bd6b0 + 1);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar3) {
        *piVar1 = *piVar1 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    uVar9 = 1;
  }
  pthread_mutex_unlock(__mutex);
  return (ulong)uVar9;
}

