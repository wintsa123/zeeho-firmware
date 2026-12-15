// 功能：功能未能确认；可见对 pthread_mutex_init、pthread_mutex_destroy 的调用。
// rea decompile_all
// name: thunk_FUN_0033e880
// address: 0x34d220
// body: available
// range: 0x34d220-0x34d223 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * thunk_FUN_0033e880(undefined8 *param_1)

{
  pthread_mutex_t *__mutex;
  uint uVar1;
  size_t __n;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 *__s;
  long lVar5;
  
  uVar1 = *(uint *)((long)param_1 + 0x554) & 0xc;
  __n = 0x78;
  if (uVar1 == 0) {
    __n = 0xc0;
  }
  iVar3 = 0;
  if (uVar1 == 0) {
    iVar3 = 0x48;
  }
  uVar4 = FUN_003235a0(*param_1);
  __s = (undefined8 *)FUN_003a45c0(uVar4,__n);
  if (__s != (undefined8 *)0x0) {
    __mutex = (pthread_mutex_t *)(__s + 6);
    memset(__s,0,__n);
    *(undefined4 *)(__s + 3) = 1;
    iVar2 = pthread_mutex_init(__mutex,(pthread_mutexattr_t *)0x0);
    if (iVar2 == 0) {
      __s[0xd] = 0;
      *(undefined4 *)(__s + 0xc) = 0;
      *(undefined4 *)(__s + 0xe) = 0;
      if (iVar3 == 0) {
LAB_0033e98c:
        *(undefined4 *)(__s + 1) = 1;
        *__s = &DAT_0033d7c0;
        return __s;
      }
      __s[4] = &((pthread_mutex_t *)(__s + 0xf))->__data;
      iVar3 = pthread_mutex_init((pthread_mutex_t *)(__s + 0xf),(pthread_mutexattr_t *)0x0);
      if (iVar3 == 0) {
        __s[0x16] = 0;
        *(undefined4 *)(__s + 0x15) = 0;
        *(undefined4 *)(__s + 0x17) = 0;
        goto LAB_0033e98c;
      }
    }
    *(undefined4 *)(__s + 0xc) = 1;
    pthread_mutex_lock(__mutex);
    if ((*(int *)(__s + 0xc) == 0) ||
       (iVar3 = *(int *)(__s + 0xc) + -1, *(int *)(__s + 0xc) = iVar3, iVar3 != 0)) {
      pthread_mutex_unlock(__mutex);
    }
    else {
      lVar5 = __s[0xd];
      __s[0xd] = 0;
      pthread_mutex_unlock(__mutex);
      if (lVar5 != 0) {
        FUN_00323880(lVar5);
      }
    }
    pthread_mutex_destroy(__mutex);
    FUN_003a4640(__s);
  }
  return (undefined8 *)0x0;
}

