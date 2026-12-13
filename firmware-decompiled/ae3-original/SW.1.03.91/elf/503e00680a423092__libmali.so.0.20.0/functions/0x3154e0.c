// 功能：功能未能确认；可见将 0x3000 写入 lVar3 偏移 0x18 处的操作。
// rea decompile_all
// name: eglGetSyncAttribKHR
// address: 0x3154e0
// body: available
// range: 0x3154e0-0x315687 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 eglGetSyncAttribKHR(long param_1,long param_2,int param_3,undefined4 *param_4)

{
  pthread_mutex_t *__mutex;
  char cVar1;
  int iVar2;
  long lVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  
  lVar3 = FUN_00316b80();
  if (lVar3 == 0) {
    return 0;
  }
  iVar2 = FUN_0030e300(param_1);
  if (iVar2 != 0x3000) {
    *(int *)(lVar3 + 0x18) = iVar2;
    return 0;
  }
  __mutex = (pthread_mutex_t *)(param_1 + 0x188);
  pthread_mutex_lock(__mutex);
  if (*(int *)(param_1 + 0x10) == 0) {
    uVar4 = 0x3001;
LAB_003155d0:
    pthread_mutex_unlock(__mutex);
    FUN_0030e3c0(param_1);
    *(undefined4 *)(lVar3 + 0x18) = uVar4;
    return 0;
  }
  if ((param_2 == 0) || (cVar1 = FUN_0053b020(param_1 + 0x90,param_2 + 0x10), cVar1 == '\0')) {
    uVar4 = 0x300c;
    goto LAB_003155d0;
  }
  *(undefined4 *)(lVar3 + 0x18) = 0x3000;
  if (param_4 == (undefined4 *)0x0) {
    uVar5 = 0;
    *(undefined4 *)(lVar3 + 0x18) = 0x300c;
    goto LAB_003155a4;
  }
  if (param_3 == 0x30f7) {
    if (*(long *)(param_2 + 0x20) == 0) {
      uVar5 = 1;
      *param_4 = 0x3144;
    }
    else {
      uVar5 = 1;
      *param_4 = 0x30f9;
    }
    goto LAB_003155a4;
  }
  if (param_3 == 0x30f8) {
    uVar5 = 1;
    *param_4 = *(undefined4 *)(param_2 + 0x30);
    goto LAB_003155a4;
  }
  if (param_3 != 0x30f1) {
    uVar5 = 0;
    *(undefined4 *)(lVar3 + 0x18) = 0x3004;
    goto LAB_003155a4;
  }
  if (*(long *)(param_2 + 0x20) == 0) {
    iVar2 = FUN_00315a00(*(undefined8 *)(param_2 + 0x28),0,0);
    if (iVar2 != 0x30f6) goto LAB_00315658;
  }
  else {
    cVar1 = FUN_002c23c0();
    if (cVar1 == '\0') {
LAB_00315658:
      uVar5 = 1;
      *param_4 = 0x30f3;
      goto LAB_003155a4;
    }
  }
  uVar5 = 1;
  *param_4 = 0x30f2;
LAB_003155a4:
  pthread_mutex_unlock(__mutex);
  FUN_0030e3c0(param_1);
  return uVar5;
}

