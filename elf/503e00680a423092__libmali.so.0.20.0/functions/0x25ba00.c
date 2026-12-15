// 功能：功能未能确认；可见将 0 写入 lVar4 偏移 0x88 处的操作。
// rea decompile_all
// name: FUN_0025ba00
// address: 0x25ba00
// body: available
// range: 0x25ba00-0x25baff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0025ba00(undefined8 param_1,undefined8 param_2,int param_3)

{
  pthread_mutex_t *__mutex;
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  
  if (param_3 != 0x88b9) {
    FUN_002b8d80(param_1,1,0x5d);
    return 0;
  }
  lVar1 = FUN_0025cde0();
  if (lVar1 == 0) {
    lVar2 = 0;
  }
  else {
    lVar4 = *(long *)(lVar1 + 0x20);
    __mutex = (pthread_mutex_t *)(lVar4 + 0x18);
    pthread_mutex_lock(__mutex);
    if (*(long *)(lVar4 + 0xa8) != 0) {
      FUN_0025d760(lVar1);
      FUN_002b8d80(param_1,3,0x8e);
      pthread_mutex_unlock(__mutex);
      return 0;
    }
    lVar2 = FUN_0025e260(lVar1,2,0,0xffffffffffffffff);
    *(undefined4 *)(lVar4 + 0x88) = 0;
    if (lVar2 == 0) {
      *(undefined8 *)(lVar4 + 0x90) = 0;
    }
    else {
      if (*(long *)(lVar1 + 0x38) == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = (ulong)*(uint *)(lVar1 + 0x5e8);
      }
      *(ulong *)(lVar4 + 0x90) = uVar3;
    }
    *(undefined8 *)(lVar4 + 0x98) = 0;
    *(long *)(lVar4 + 0xa0) = lVar2;
    pthread_mutex_unlock(__mutex);
  }
  return lVar2;
}

