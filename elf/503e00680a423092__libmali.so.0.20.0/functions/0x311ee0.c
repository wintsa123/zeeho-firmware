// 功能：功能未能确认；可见对 osup_mutex_static_get 的调用。
// rea decompile_all
// name: eglReleaseTexImage
// address: 0x311ee0
// body: available
// range: 0x311ee0-0x31207b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 eglReleaseTexImage(undefined8 param_1,long *param_2,int param_3)

{
  int iVar1;
  long *plVar2;
  pthread_mutex_t *__mutex;
  long lVar3;
  undefined8 uVar4;
  
  plVar2 = (long *)FUN_00316b80();
  __mutex = (pthread_mutex_t *)osup_mutex_static_get(10);
  if (plVar2 == (long *)0x0) {
    return 0;
  }
  iVar1 = FUN_0030e300(param_1);
  *(int *)(plVar2 + 3) = iVar1;
  if (iVar1 != 0x3000) {
    return 0;
  }
  uVar4 = 0;
  pthread_mutex_lock(__mutex);
  iVar1 = FUN_00313560(param_1,param_2);
  *(int *)(plVar2 + 3) = iVar1;
  if (iVar1 != 0x3000) goto LAB_00311f68;
  if (param_3 == 0x3084) {
    if (((int)param_2[8] == 1) && ((*(uint *)(*param_2 + 0x68) & 0x45) != 0)) {
      if ((int)param_2[0x13] == 0x305c) {
        *(undefined4 *)(plVar2 + 3) = 0x3009;
      }
      else {
        if (*(char *)((long)param_2 + 0x1a9) == '\0') goto LAB_00311fbc;
        uVar4 = 1;
        if ((char)param_2[0x35] != '\0') {
          if (*plVar2 == 0) {
            uVar4 = 1;
          }
          else {
            lVar3 = FUN_00262760(*(undefined8 *)(*plVar2 + 0x18));
            if (param_2[0x12] == lVar3) {
              iVar1 = thunk_FUN_002cfb80(*(undefined8 *)(*plVar2 + 0x18),(int)param_2[0x11],
                                         (int)param_2[0x14]);
              if (iVar1 == 0) {
                *(undefined1 *)(param_2 + 0x35) = 0;
                uVar4 = 1;
              }
              else {
                if (iVar1 == 3) goto LAB_0031201c;
                uVar4 = 0;
                *(undefined4 *)(plVar2 + 3) = 0x3003;
              }
            }
            else {
LAB_0031201c:
              uVar4 = 0;
              *(undefined4 *)(plVar2 + 3) = 0x300d;
            }
          }
        }
      }
    }
    else {
LAB_00311fbc:
      *(undefined4 *)(plVar2 + 3) = 0x300d;
    }
  }
  else {
    *(undefined4 *)(plVar2 + 3) = 0x300c;
  }
  FUN_00313640(param_2);
LAB_00311f68:
  pthread_mutex_unlock(__mutex);
  FUN_0030e3c0(param_1);
  return uVar4;
}

