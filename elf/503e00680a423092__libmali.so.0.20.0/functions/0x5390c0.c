// 功能：功能未能确认；可见对 pthread_mutex_destroy 的调用。
// rea decompile_all
// name: FUN_005390c0
// address: 0x5390c0
// body: available
// range: 0x5390c0-0x5391bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005390c0(void)

{
  long *plVar1;
  void *__ptr;
  int iVar2;
  long *plVar3;
  void *pvVar4;
  undefined8 local_10;
  void *local_8;
  
  local_10 = 0;
  local_8 = (void *)0x0;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_013dd378);
  plVar1 = DAT_013dd360;
  while (plVar1 != (long *)0x0) {
    if (*plVar1 == 0) {
      FUN_0053b0e0(&DAT_013dd360);
      FUN_0053b240(&local_10,plVar1);
      break;
    }
    plVar3 = (long *)FUN_0053b120(&DAT_013dd360,plVar1);
    FUN_0053b240(&local_10,plVar1);
    plVar1 = plVar3;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_013dd378);
  __ptr = local_8;
  do {
    if (__ptr == (void *)0x0) {
LAB_005391a0:
      iVar2 = pthread_mutex_destroy((pthread_mutex_t *)&DAT_013dd378);
      FUN_00538840(iVar2);
      return;
    }
    if (*(long *)((long)__ptr + 8) == 0) {
      FUN_0053b0e0();
      (**(code **)((long)__ptr + 0x10))(*(undefined8 *)((long)__ptr + 0x18));
      free(__ptr);
      goto LAB_005391a0;
    }
    pvVar4 = (void *)FUN_0053b160(&local_10,__ptr);
    (**(code **)((long)__ptr + 0x10))(*(undefined8 *)((long)__ptr + 0x18));
    free(__ptr);
    __ptr = pvVar4;
  } while( true );
}

