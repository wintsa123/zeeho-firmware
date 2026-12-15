// 功能：功能未能确认；可见对 osup_mutex_static_get 的调用。
// rea decompile_all
// name: FUN_00312080
// address: 0x312080
// body: available
// range: 0x312080-0x312187 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3120f0 to 0x2092c0 <EXTERNAL>::pthread_mutex_unlock (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00312080(int param_1,long param_2)

{
  long *plVar1;
  int iVar2;
  pthread_mutex_t *__mutex;
  long lVar3;
  long *plVar4;
  long lVar5;
  
  __mutex = (pthread_mutex_t *)osup_mutex_static_get(9);
  pthread_mutex_lock(__mutex);
  lVar5 = 0;
  plVar4 = *(long **)PTR_DAT_01349c18;
  do {
    if (plVar4 == (long *)0x0) {
      iVar2 = pthread_mutex_unlock(__mutex);
      return iVar2;
    }
    pthread_mutex_unlock(__mutex);
    if ((lVar5 == 0) && (iVar2 = FUN_0030e300(plVar4), iVar2 == 0x3000)) {
      pthread_mutex_lock((pthread_mutex_t *)(plVar4 + 0x25));
      if (plVar4[0xc] == 0) {
        lVar3 = 0;
      }
      else {
        lVar3 = plVar4[0xc] + -0x138;
      }
      do {
        if (lVar3 == 0) {
          lVar5 = 0;
          break;
        }
        if ((((*(int *)(lVar3 + 0x40) == 1) && (*(char *)(lVar3 + 0x1a8) != '\0')) &&
            (*(int *)(lVar3 + 0x88) == param_1)) && (*(long *)(lVar3 + 0x90) == param_2)) {
          *(undefined1 *)(lVar3 + 0x1a8) = 0;
          lVar5 = lVar3;
          break;
        }
        plVar1 = (long *)(lVar3 + 0x138);
        lVar3 = *plVar1 + -0x138;
      } while (*plVar1 != 0);
      pthread_mutex_unlock((pthread_mutex_t *)(plVar4 + 0x25));
      FUN_0030e3c0(plVar4);
    }
    pthread_mutex_lock(__mutex);
    plVar4 = (long *)*plVar4;
  } while( true );
}

