// 功能：功能未能确认；可见对 qsort、operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00d01270
// address: 0xd01270
// body: available
// range: 0xd01270-0xd013a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00d01270(long *param_1)

{
  uint uVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  ulong __nmemb;
  void *local_20;
  uint local_18;
  void *local_10;
  uint local_8;
  
  __nmemb = (ulong)*(uint *)(param_1 + 1);
  if (1 < __nmemb) {
    qsort((void *)*param_1,__nmemb,8,FUN_00d00858);
    __nmemb = (ulong)*(uint *)(param_1 + 1);
  }
  if (__nmemb != 1) {
    lVar4 = 0;
    uVar6 = 1;
    do {
      lVar5 = *(long *)(*param_1 + lVar4);
      lVar4 = lVar4 + 8;
      lVar3 = *(long *)(*param_1 + lVar4);
      local_18 = *(uint *)(lVar3 + 0x20);
      if (local_18 < 0x41) {
        local_20 = *(void **)(lVar3 + 0x18);
      }
      else {
        FUN_00fd8bd8(&local_20);
      }
      FUN_00fd902c(&local_20,1);
      uVar1 = local_18;
      local_8 = local_18;
      local_10 = local_20;
      local_18 = 0;
      if (*(uint *)(lVar5 + 0x20) < 0x41) {
        cVar2 = *(void **)(lVar5 + 0x18) == local_20;
      }
      else {
        cVar2 = FUN_00fd9568(lVar5 + 0x18,&local_10);
      }
      if ((((0x40 < uVar1) && (local_10 != (void *)0x0)) &&
          (operator_delete__(local_10), 0x40 < local_18)) && (local_20 != (void *)0x0)) {
        operator_delete__(local_20);
      }
      if (cVar2 == '\0') {
        return 0;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 != __nmemb);
  }
  return 1;
}

