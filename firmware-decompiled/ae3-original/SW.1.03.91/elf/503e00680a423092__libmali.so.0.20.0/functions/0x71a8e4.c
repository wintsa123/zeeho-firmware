// 功能：功能未能确认；可见对 memchr 的调用。
// rea decompile_all
// name: FUN_0071a8e4
// address: 0x71a8e4
// body: available
// range: 0x71a8e4-0x71a993 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0071a8e4(void *param_1,size_t param_2,long param_3)

{
  void *pvVar1;
  ulong uVar2;
  long lVar3;
  undefined **ppuVar4;
  long lVar5;
  void *local_10;
  ulong local_8;
  
  local_10 = param_1;
  local_8 = param_2;
  if ((((param_2 != 0) && (pvVar1 = memchr(param_1,0x2e,param_2), pvVar1 != (void *)0x0)) &&
      (uVar2 = (long)pvVar1 - (long)param_1, uVar2 != 0xffffffffffffffff)) &&
     (local_8 = uVar2, param_2 < uVar2)) {
    local_8 = param_2;
  }
  if (*(int *)(param_3 + 8) - 0x30U < 2) {
    lVar5 = 0x30;
    ppuVar4 = &PTR_LAB_013ba490;
  }
  else {
    lVar5 = 0x48;
    ppuVar4 = &PTR_LAB_013ba440;
  }
  lVar3 = FUN_0071a5f0(ppuVar4,(long)ppuVar4 + lVar5,&local_10,0);
  if ((long)ppuVar4 + lVar5 == lVar3) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = (ulong)(lVar3 - (long)ppuVar4) >> 3;
  }
  return uVar2;
}

