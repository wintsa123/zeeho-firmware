// 功能：功能未能确认；可见对 osup_mutex_static_get、newlocale 的调用。
// rea decompile_all
// name: FUN_005397a0
// address: 0x5397a0
// body: available
// range: 0x5397a0-0x539947 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_005397a0(undefined4 *param_1,char *param_2,long *param_3,int param_4)

{
  __locale_t __loc;
  char *__nptr;
  int iVar1;
  int *piVar2;
  long lVar3;
  pthread_mutex_t *__mutex;
  char *local_10;
  char *local_8;
  
  local_10 = param_2;
  local_8 = param_2;
  iVar1 = FUN_00539460(&local_8,param_3,param_4);
  __nptr = local_8;
  if (iVar1 != 0) {
    *param_1 = 0;
    return 0;
  }
  if (DAT_013dd3a8 == (__locale_t)0x0) {
    __mutex = (pthread_mutex_t *)osup_mutex_static_get(0xb);
    pthread_mutex_lock(__mutex);
    if ((DAT_013dd3a8 != (__locale_t)0x0) ||
       (DAT_013dd3a8 = newlocale(0x1fbf,"C",(__locale_t)0x0), DAT_013dd3a8 != (__locale_t)0x0)) {
      pthread_mutex_unlock(__mutex);
      goto LAB_0053980c;
    }
    pthread_mutex_unlock(__mutex);
    piVar2 = __errno_location();
    lVar3 = 0;
    *piVar2 = 0x3d;
  }
  else {
LAB_0053980c:
    __loc = DAT_013dd3a8;
    piVar2 = __errno_location();
    *piVar2 = 0;
    lVar3 = strtol_l(__nptr,&local_10,param_4,__loc);
  }
  *param_1 = (int)lVar3;
  if (param_3 != (long *)0x0) {
    *param_3 = (long)local_10;
  }
  iVar1 = *piVar2;
  if (iVar1 == 0) {
    if (0x7fffffff < lVar3) {
LAB_005398a8:
      *param_1 = 0x7fffffff;
      return 1;
    }
    if (-0x80000001 < lVar3) {
      return 0;
    }
  }
  else {
    if (iVar1 != 0x22) {
      if ((iVar1 == 0x16) && (local_10 == param_2)) {
        return 0;
      }
      *param_1 = 0;
      return 1;
    }
    if (0x7fffffff < lVar3) goto LAB_005398a8;
    if (-0x80000001 < lVar3) {
      return 1;
    }
  }
  *param_1 = 0x80000000;
  return 1;
}

