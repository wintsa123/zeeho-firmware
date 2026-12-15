// 功能：功能未能确认；可见对 osup_mutex_static_get、osup_thread_data_set 的调用。
// rea decompile_all
// name: FUN_00316900
// address: 0x316900
// body: available
// range: 0x316900-0x316a1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x316964 to 0x209260 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; This procedure reads bytes affected by the loader relocation at 0x13b4718 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00316900(long *param_1)

{
  long lVar1;
  undefined *puVar2;
  char cVar3;
  int iVar4;
  pthread_mutex_t *ppVar5;
  long lVar6;
  
  ppVar5 = (pthread_mutex_t *)osup_mutex_static_get(7);
  iVar4 = pthread_mutex_lock(ppVar5);
  FUN_0031c1e0(iVar4);
  cVar3 = FUN_0053b020(&DAT_013bd5a0,param_1 + 4);
  if (cVar3 == '\0') {
    pthread_mutex_unlock(ppVar5);
  }
  else {
    FUN_0053b0e0(&DAT_013bd5a0,param_1 + 4);
    pthread_mutex_unlock(ppVar5);
    ppVar5 = (pthread_mutex_t *)osup_mutex_static_get(10);
    if ((long *)*param_1 != (long *)0x0) {
      lVar6 = *(long *)*param_1;
      pthread_mutex_lock(ppVar5);
      thunk_FUN_0027fac0(*(undefined8 *)(*param_1 + 0x18),0,0);
      FUN_0030d4e0(*param_1,0);
      if (param_1[1] != 0) {
        FUN_003137c0();
      }
      if ((param_1[2] != 0) && (param_1[2] != param_1[1])) {
        FUN_003137c0();
      }
      lVar1 = tpidr_el0;
      puVar2 = PTR_013b4718;
      *param_1 = 0;
      param_1[2] = 0;
      param_1[1] = 0;
      *(undefined8 *)(puVar2 + lVar1) = 0;
      pthread_mutex_unlock(ppVar5);
      if ((lVar6 != 0) && (*(int *)(lVar6 + 0x10) == 2)) {
        FUN_0030e400(lVar6,0);
      }
    }
  }
  osup_thread_data_set(0);
  free(param_1);
  return;
}

