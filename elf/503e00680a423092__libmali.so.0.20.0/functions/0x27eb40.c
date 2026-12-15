// 功能：功能未能确认；可见对 sem_wait、__errno_location 的调用。
// rea decompile_all
// name: FUN_0027eb40
// address: 0x27eb40
// body: available
// range: 0x27eb40-0x27ec33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x27ec20 to 0x27e1a0 FUN_0027e1a0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0027eb40(long param_1)

{
  sem_t *__sem;
  int iVar1;
  long lVar2;
  int *piVar3;
  
  FUN_00282000(param_1,0,0);
  FUN_00282000(param_1,1,0);
  FUN_00284f40(param_1 + 0xcd8,&LAB_0027e8a0,0);
  FUN_00284bc0(param_1 + 0xcd8);
  lVar2 = *(long *)(*(long *)(param_1 + 0xcb8) + 0x278);
  if (lVar2 != 0) {
    FUN_0032fa00(lVar2,0,1,0);
  }
  __sem = (sem_t *)(param_1 + 0x1440);
  FUN_00280900(*(undefined8 *)(param_1 + 0xcc0));
  *(undefined8 *)(param_1 + 0xcc0) = 0;
  FUN_00280900(*(undefined8 *)(param_1 + 0xcb8));
  *(undefined8 *)(param_1 + 0xcb8) = 0;
  do {
    iVar1 = sem_wait(__sem);
    if (iVar1 != -1) break;
    piVar3 = __errno_location();
  } while (*piVar3 == 4);
  sem_post(__sem);
  if (*(int *)(param_1 + 0x1460) != 0) {
    FUN_002b8dc0(param_1);
    *(undefined4 *)(param_1 + 0x1460) = 0;
  }
  sem_destroy(__sem);
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x1468));
  FUN_0027e1a0(param_1 + 0xcb8);
  return;
}

