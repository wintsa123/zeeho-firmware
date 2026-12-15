// 功能：功能未能确认；可见对 pthread_mutex_lock、pthread_mutex_unlock 的调用。
// rea decompile_all
// name: FUN_002d3940
// address: 0x2d3940
// body: available
// range: 0x2d3940-0x2d3a43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002d3940(long param_1,undefined4 param_2,undefined4 param_3)

{
  pthread_mutex_t *__mutex;
  uint uVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  
  uVar4 = *(undefined8 *)(*(long *)(param_1 + 0x18) + 0xcc8);
  cVar2 = FUN_00281a60(uVar4,param_1);
  if (cVar2 == '\0') {
    lVar5 = *(long *)(param_1 + 0x20);
    lVar6 = *(long *)(param_1 + 0x18);
    __mutex = (pthread_mutex_t *)(lVar5 + 0x18);
    pthread_mutex_lock(__mutex);
    uVar1 = *(uint *)(lVar5 + 0x68);
  }
  else {
    iVar3 = FUN_002f12e0(uVar4,1,0);
    if (iVar3 != 0) {
      return iVar3;
    }
    lVar5 = *(long *)(param_1 + 0x20);
    lVar6 = *(long *)(param_1 + 0x18);
    __mutex = (pthread_mutex_t *)(lVar5 + 0x18);
    pthread_mutex_lock(__mutex);
    uVar1 = *(uint *)(lVar5 + 0x68);
  }
  if ((uVar1 >> 9 & 1) == 0) {
    cVar2 = FUN_002cdae0(lVar5,param_2,param_3,*(undefined8 *)(lVar6 + 0x28));
    if ((cVar2 != '\0') &&
       ((((*(uint *)(lVar5 + 0x68) >> 7 & 1) == 0 &&
         (*(int *)(param_1 + 0x10) == *(int *)(*(long *)(param_1 + 0x20) + 0x10))) ||
        (cVar2 = FUN_002d31a0(param_1), cVar2 != '\0')))) {
      return 0;
    }
    iVar3 = 2;
  }
  else {
    iVar3 = 3;
  }
  pthread_mutex_unlock(__mutex);
  return iVar3;
}

