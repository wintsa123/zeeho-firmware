// 功能：功能未能确认；可见对 osup_mutex_static_get 的调用。
// rea decompile_all
// name: eglSwapInterval
// address: 0x316da0
// body: available
// range: 0x316da0-0x316edf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 eglSwapInterval(long param_1,int param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  long *plVar4;
  pthread_mutex_t *__mutex;
  undefined8 uVar5;
  long *plVar6;
  long lVar7;
  
  plVar4 = (long *)FUN_00316b80();
  __mutex = (pthread_mutex_t *)osup_mutex_static_get(10);
  if (plVar4 != (long *)0x0) {
    iVar3 = FUN_0030e300(param_1);
    *(int *)(plVar4 + 3) = iVar3;
    if (iVar3 == 0x3000) {
      if (*plVar4 == 0) {
        uVar5 = 0;
        *(undefined4 *)(plVar4 + 3) = 0x3006;
      }
      else {
        if ((plVar4[1] != 0) && (plVar6 = (long *)plVar4[2], plVar6 != (long *)0x0)) {
          lVar7 = *plVar6;
          cVar2 = FUN_0053b020(param_1 + 0x60,plVar6 + 0x27);
          if (cVar2 != '\0') {
            uVar5 = 1;
            if ((int)plVar6[8] == 4) {
              iVar3 = *(int *)(lVar7 + 0x58);
              iVar1 = *(int *)(lVar7 + 0x54);
              if (param_2 < iVar3) {
                param_2 = iVar3;
              }
              if (iVar1 < param_2) {
                param_2 = iVar1;
              }
              if ((*(int *)((long)plVar6 + 0x74) != param_2) &&
                 (*(long *)(*(long *)(param_1 + 0x58) + 0x78) != 0)) {
                pthread_mutex_lock(__mutex);
                (**(code **)(*(long *)(param_1 + 0x58) + 0x78))
                          (*(undefined8 *)(param_1 + 0x50),plVar6[9],param_2);
                pthread_mutex_unlock(__mutex);
              }
              *(int *)((long)plVar6 + 0x74) = param_2;
              uVar5 = 1;
            }
            goto LAB_00316eb0;
          }
        }
        uVar5 = 0;
        *(undefined4 *)(plVar4 + 3) = 0x300d;
      }
LAB_00316eb0:
      FUN_0030e3c0(param_1);
      return uVar5;
    }
  }
  return 0;
}

