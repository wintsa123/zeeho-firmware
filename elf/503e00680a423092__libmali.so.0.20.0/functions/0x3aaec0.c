// 功能：功能未能确认；可见对 sem_post 的调用。
// rea decompile_all
// name: FUN_003aaec0
// address: 0x3aaec0
// body: available
// range: 0x3aaec0-0x3ab043 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3aaf34 to 0x2092c0 <EXTERNAL>::pthread_mutex_unlock (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3aaf64 to 0x2092c0 <EXTERNAL>::pthread_mutex_unlock (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_003aaec0(long param_1,long param_2)

{
  pthread_mutex_t *__mutex;
  code *pcVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  
  lVar4 = **(long **)(param_1 + 0x30);
  __mutex = (pthread_mutex_t *)(lVar4 + 0x18);
  pthread_mutex_lock(__mutex);
  lVar5 = *(long *)(*(long *)(param_2 + -0x20) + 0x68);
  iVar2 = *(int *)(param_2 + -0x18) + -1;
  *(int *)(param_2 + -0x18) = iVar2;
  if (iVar2 == 0) {
    *(long *)(lVar4 + 0x80248) = *(long *)(param_2 + 0x18) + *(long *)(lVar4 + 0x80248);
    FUN_0053b240(lVar4 + 0x68,param_2 + -0x10);
    if (3 < *(uint *)(lVar5 + 0x20)) {
      lVar5 = *(long *)(param_2 + -0x20);
      plVar6 = (long *)**(undefined8 **)(lVar5 + 0x68);
      if (*(int *)(param_2 + -0x18) == 0) {
        FUN_0053b0e0(plVar6 + 0xd,param_2 + -0x10);
      }
      FUN_0053b0e0(lVar5 + 0x18,param_2 + -0x30);
      plVar6[0x1004b] = plVar6[0x1004b] - *(long *)(param_2 + 0x18);
      plVar6[0x10049] = plVar6[0x10049] - *(long *)(param_2 + 0x18);
      if (4 < *(uint *)(lVar5 + 0x28)) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1000,0x3ab034);
        (*pcVar1)();
      }
      (**(code **)((&PTR_PTR_0139be10)[*(uint *)(lVar5 + 0x28)] + 0x38))(*plVar6,param_2);
      if (param_2 + -0x30 != 0) {
        uVar3 = *(undefined8 *)(param_2 + -0x38);
        free((undefined8 *)(param_2 + -0x38));
        FUN_0053b380(*(undefined8 *)(*plVar6 + 0x88fc8),uVar3);
      }
    }
  }
  if ((((*(long *)(lVar4 + 0x80240) == 0) && (*(long *)(lVar4 + 0x80248) == 0)) ||
      (*(char *)(lVar4 + 0x80262) == '\0')) || (*(char *)(lVar4 + 0x80261) != '\0')) {
    iVar2 = pthread_mutex_unlock(__mutex);
    return iVar2;
  }
  sem_post((sem_t *)(lVar4 + 0x80218));
  *(undefined1 *)(lVar4 + 0x80261) = 1;
  iVar2 = pthread_mutex_unlock(__mutex);
  return iVar2;
}

