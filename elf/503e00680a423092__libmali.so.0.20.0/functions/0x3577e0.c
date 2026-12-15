// 功能：功能未能确认；可见对 pthread_mutex_lock、pthread_mutex_unlock 的调用。
// rea decompile_all
// name: FUN_003577e0
// address: 0x3577e0
// body: available
// range: 0x3577e0-0x3578ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003577e0(long param_1)

{
  uint uVar1;
  pthread_mutex_t *__mutex;
  char cVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  
  plVar6 = *(long **)(param_1 + 0x38);
  do {
    if (plVar6 == (long *)0x0) {
      return;
    }
    uVar4 = 0;
    if (*(short *)((long)plVar6 + 10) != 0) {
      do {
        while( true ) {
          uVar1 = (int)uVar4 + 1;
          lVar5 = plVar6[(uVar4 + 1) * 6];
          __mutex = (pthread_mutex_t *)(lVar5 + 200);
          pthread_mutex_lock(__mutex);
          if ((((*(int *)(lVar5 + 0x108) == 1) && (*(char *)(lVar5 + 0x110) == '\0')) &&
              (lVar3 = *(long *)(*(long *)(lVar5 + 0x18) + 0x20), lVar3 == *(long *)(param_1 + 0x20)
              )) && (*(int *)(lVar3 + 0x40) == 2)) break;
LAB_0035780c:
          pthread_mutex_unlock(__mutex);
          uVar4 = (ulong)uVar1;
          if (*(ushort *)((long)plVar6 + 10) <= uVar1) goto LAB_003578d4;
        }
        cVar2 = FUN_0053b020(lVar5 + 0xf8,plVar6 + uVar4 * 6 + 2);
        if (cVar2 == '\0') goto LAB_0035780c;
        FUN_0053b0e0(lVar5 + 0xf8,plVar6 + uVar4 * 6 + 2);
        FUN_00350ce0(param_1,0,0);
        pthread_mutex_unlock(__mutex);
        uVar4 = (ulong)uVar1;
      } while (uVar1 < *(ushort *)((long)plVar6 + 10));
    }
LAB_003578d4:
    plVar6 = (long *)*plVar6;
  } while( true );
}

