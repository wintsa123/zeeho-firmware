// 功能：功能未能确认；可见对 dup 的调用。
// rea decompile_all
// name: mali_egl_image_get_buffer_ext_phandle
// address: 0x31a360
// body: available
// range: 0x31a360-0x31a447 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 mali_egl_image_get_buffer_ext_phandle(long param_1,undefined8 param_2,int *param_3)

{
  pthread_mutex_t *__mutex;
  char cVar1;
  int iVar2;
  long *plVar3;
  undefined8 uVar4;
  long lVar5;
  
  plVar3 = (long *)FUN_00316b80();
  if (plVar3 == (long *)0x0) {
    return 0;
  }
  if ((param_3 == (int *)0x0) || ((long *)*plVar3 == (long *)0x0)) {
    *(undefined4 *)(plVar3 + 3) = 0x300c;
    return 0;
  }
  lVar5 = *(long *)*plVar3;
  __mutex = (pthread_mutex_t *)(lVar5 + 0xf8);
  pthread_mutex_lock(__mutex);
  if (((param_1 == 0) || (cVar1 = FUN_0053b020(lVar5 + 0x80,param_1 + 8), cVar1 == '\0')) ||
     (*(int *)(param_1 + 0x18) != 2)) {
    uVar4 = 0;
    *(undefined4 *)(plVar3 + 3) = 0x300c;
  }
  else {
    iVar2 = dup(**(int **)(param_1 + 0x20));
    if (iVar2 == -1) {
      uVar4 = 0;
    }
    else {
      *param_3 = iVar2;
      uVar4 = 1;
    }
  }
  pthread_mutex_unlock(__mutex);
  return uVar4;
}

