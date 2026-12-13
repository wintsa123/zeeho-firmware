// 功能：功能未能确认；可见对 egl_color_buffer_get_fence、egl_color_buffer_set_fence 的调用。
// rea decompile_all
// name: FUN_003181e0
// address: 0x3181e0
// body: available
// range: 0x3181e0-0x31836b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_003181e0(long param_1)

{
  pthread_mutex_t *__mutex;
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  long *plVar6;
  long lVar7;
  
  __mutex = (pthread_mutex_t *)(param_1 + 8);
  plVar6 = (long *)FUN_00316b80();
  pthread_mutex_lock(__mutex);
  if (*(int *)(param_1 + 0x50) == 1) {
    lVar7 = *(long *)(param_1 + 0x58);
LAB_00318240:
    if (lVar7 == 0) goto LAB_00318218;
  }
  else {
    if (*(int *)(param_1 + 0x50) == 2) {
      lVar7 = *(long *)(param_1 + 0x60);
      goto LAB_00318240;
    }
LAB_00318218:
    iVar4 = FUN_00317c20(param_1);
    if (iVar4 != 0) {
      pthread_mutex_unlock(__mutex);
      goto LAB_003182cc;
    }
    FUN_002e7220(*(undefined8 *)(*plVar6 + 0x18),2);
  }
  iVar4 = 0;
  pthread_mutex_unlock(__mutex);
  iVar5 = egl_color_buffer_get_fence(*(undefined8 *)(param_1 + 0x58));
  if (iVar5 != -1) {
    lVar7 = FUN_00315ea0(*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(*plVar6 + 0x60),iVar5);
    if (lVar7 == 0) {
      iVar4 = 2;
    }
    else {
      egl_color_buffer_set_fence(*(undefined8 *)(param_1 + 0x58),0xffffffff);
      iVar4 = FUN_00346a40(*(undefined8 *)(*(long *)(param_1 + 0x58) + 0x38),lVar7,0,0x13);
      piVar1 = (int *)(lVar7 + 0x28);
      do {
        iVar5 = *piVar1;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar3) {
          *piVar1 = iVar5 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar5 + -1 == 0) {
        DataMemoryBarrier(3,3);
        (**(code **)(lVar7 + 0x20))(lVar7 + 0x20);
      }
    }
  }
  *(undefined1 *)(param_1 + 0x1a7) = 1;
LAB_003182cc:
  *(undefined1 *)(param_1 + 0x1a4) = 1;
  if (*plVar6 != 0) {
    if (param_1 == plVar6[2]) {
      thunk_FUN_0027ed00(*(undefined8 *)(*plVar6 + 0x18),0,0,0);
    }
    if (param_1 == plVar6[1]) {
      thunk_FUN_0027ed00(*(undefined8 *)(*plVar6 + 0x18),1,0,0);
    }
  }
  return iVar4;
}

