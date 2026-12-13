// 功能：功能未能确认；可见对 osup_mutex_static_get、pthread_self 的调用。
// rea decompile_all
// name: FUN_00540800
// address: 0x540800
// body: available
// range: 0x540800-0x54096b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00540800(void)

{
  undefined8 *puVar1;
  int iVar2;
  pthread_mutex_t *__mutex;
  pthread_t pVar3;
  pthread_mutex_t *__mutex_00;
  long lVar4;
  uint uVar5;
  
  iVar2 = 0;
  if (DAT_013dec10 == 0) {
    __mutex = (pthread_mutex_t *)osup_mutex_static_get(2);
    pVar3 = pthread_self();
    pthread_mutex_lock(__mutex);
    if ((DAT_013dec18 == '\0') || (pVar3 != DAT_013dec08)) {
      pthread_mutex_unlock(__mutex);
      __mutex_00 = (pthread_mutex_t *)osup_mutex_static_get(1);
      pthread_mutex_lock(__mutex_00);
      pthread_mutex_lock(__mutex);
      DAT_013dec18 = 1;
      DAT_013dec08 = pVar3;
      pthread_mutex_unlock(__mutex);
      iVar2 = 0;
      if (DAT_013dec10 == 0) {
        lVar4 = 0;
        uVar5 = 0;
        do {
          puVar1 = (undefined8 *)((long)&PTR_FUN_0139c640 + lVar4);
          lVar4 = lVar4 + 0x10;
          iVar2 = (*(code *)*puVar1)();
          if (iVar2 != 0) goto joined_r0x005408f8;
          uVar5 = uVar5 + 1;
        } while (uVar5 < 4);
        DAT_013dec10 = 1;
      }
      goto LAB_00540918;
    }
    iVar2 = 3;
    pthread_mutex_unlock(__mutex);
  }
  return iVar2;
joined_r0x005408f8:
  while (uVar5 != 0) {
    uVar5 = uVar5 - 1;
    (*(code *)(&PTR_FUN_0139c648)[(ulong)uVar5 * 2])();
  }
LAB_00540918:
  pthread_mutex_lock(__mutex);
  DAT_013dec18 = 0;
  pthread_mutex_unlock(__mutex);
  pthread_mutex_unlock(__mutex_00);
  return iVar2;
}

