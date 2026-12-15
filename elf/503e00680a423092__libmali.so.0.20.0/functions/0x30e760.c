// 功能：功能未能确认；可见对 egl_winsys_get_implementation、osup_mutex_static_get 的调用。
// rea decompile_all
// name: eglGetDisplay
// address: 0x30e760
// body: available
// range: 0x30e760-0x30e8d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * eglGetDisplay(long param_1)

{
  int iVar1;
  undefined8 *puVar2;
  long lVar3;
  pthread_mutex_t *__mutex;
  long *__ptr;
  int local_4;
  
  puVar2 = (undefined8 *)egl_winsys_get_implementation();
  lVar3 = FUN_00316b80();
  local_4 = 1;
  if (lVar3 == 0) {
    return (void *)0x0;
  }
  if ((code *)*puVar2 == (code *)0x0) {
    if (param_1 == 0) goto LAB_0030e7e4;
  }
  else {
    iVar1 = (*(code *)*puVar2)(param_1,0,&local_4);
    *(int *)(lVar3 + 0x18) = iVar1;
    if (iVar1 != 0x3000) {
      return (void *)0x0;
    }
    if (local_4 != 0) {
LAB_0030e7e4:
      __mutex = (pthread_mutex_t *)osup_mutex_static_get(9);
      pthread_mutex_lock(__mutex);
      for (__ptr = (long *)DAT_013bd578; __ptr != (long *)0x0; __ptr = (long *)*__ptr) {
        if ((param_1 == __ptr[0x17]) && (__ptr[0x3b] == 0)) goto LAB_0030e820;
      }
      __ptr = malloc(0x1e8);
      if (__ptr == (void *)0x0) {
LAB_0030e854:
        __ptr = (void *)0x0;
      }
      else {
        iVar1 = pthread_mutex_init((pthread_mutex_t *)((long)__ptr + 0x18),
                                   (pthread_mutexattr_t *)0x0);
        if (iVar1 != 0) {
          free(__ptr);
          goto LAB_0030e854;
        }
        *(undefined4 *)((long)__ptr + 0x10) = 0;
        *(undefined8 *)((long)__ptr + 0x50) = 0;
        *(undefined8 *)((long)__ptr + 0x60) = 0;
        *(undefined8 *)((long)__ptr + 0x68) = 0;
        *(undefined8 *)((long)__ptr + 0x70) = 0;
        *(undefined8 *)((long)__ptr + 0x78) = 0;
        *(undefined8 *)((long)__ptr + 0x80) = 0;
        *(undefined8 *)((long)__ptr + 0x88) = 0;
        *(undefined8 *)((long)__ptr + 0x90) = 0;
        *(undefined8 *)((long)__ptr + 0x98) = 0;
        *(undefined8 *)((long)__ptr + 0xa0) = 0;
        *(undefined8 *)((long)__ptr + 0xa8) = 0;
        *(undefined4 *)((long)__ptr + 0xb0) = 0;
        *(undefined1 *)((long)__ptr + 0x1e0) = 0;
        *(undefined4 *)((long)__ptr + 0xc0) = 0;
        *(undefined8 *)((long)__ptr + 0x48) = 0;
        *(undefined8 **)((long)__ptr + 0x58) = puVar2;
        *(long *)((long)__ptr + 0xb8) = param_1;
        *(undefined8 *)((long)__ptr + 0x1d8) = 0;
        FUN_0053b280(&DAT_013bd578,__ptr);
      }
LAB_0030e820:
      pthread_mutex_unlock(__mutex);
      goto LAB_0030e7c0;
    }
  }
  __ptr = (void *)0x0;
LAB_0030e7c0:
  *(undefined4 *)(lVar3 + 0x18) = 0x3000;
  return __ptr;
}

