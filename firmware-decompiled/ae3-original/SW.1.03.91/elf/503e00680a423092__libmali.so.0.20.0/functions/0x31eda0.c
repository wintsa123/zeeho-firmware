// 功能：功能未能确认；可见对 osup_mutex_static_get 的调用。
// rea decompile_all
// name: egl_create_pixmap_ID_mapping
// address: 0x31eda0
// body: available
// range: 0x31eda0-0x31eec3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int egl_create_pixmap_ID_mapping(undefined8 param_1)

{
  int iVar1;
  pthread_mutex_t *ppVar2;
  void *__ptr;
  int iVar3;
  
  ppVar2 = (pthread_mutex_t *)osup_mutex_static_get(6);
  pthread_mutex_lock(ppVar2);
  if (DAT_013bd638 == '\0') {
    FUN_0053ba80(&DAT_013bd5f8,0,&LAB_0031c300,free);
    DAT_013bd638 = '\x01';
  }
  iVar3 = DAT_013b8220;
  if (DAT_013bd640 == 0) {
    if ((DAT_013b8220 != 0x7fffffff) &&
       (iVar1 = FUN_0053bd20(&DAT_013bd5f8,(long)DAT_013b8220,param_1), iVar1 == 0)) {
      DAT_013b8220 = DAT_013b8220 + 1;
      ppVar2 = (pthread_mutex_t *)osup_mutex_static_get(6);
      pthread_mutex_unlock(ppVar2);
      return iVar3;
    }
    iVar3 = -1;
  }
  else {
    __ptr = (void *)FUN_0053b200(&DAT_013bd640);
    iVar3 = *(int *)((long)__ptr + 0x10);
    iVar1 = FUN_0053bd20(&DAT_013bd5f8,(long)iVar3,param_1);
    if (iVar1 == 0) {
      free(__ptr);
    }
    else {
      iVar3 = -1;
      FUN_0053b280(&DAT_013bd640,__ptr);
    }
  }
  ppVar2 = (pthread_mutex_t *)osup_mutex_static_get(6);
  pthread_mutex_unlock(ppVar2);
  return iVar3;
}

