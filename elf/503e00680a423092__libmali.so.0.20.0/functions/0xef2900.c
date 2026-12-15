// 功能：功能未能确认；可见将 0 写入 param_2 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00ef2900
// address: 0xef2900
// body: available
// range: 0xef2900-0xef29cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ef2900(long param_1,long *param_2)

{
  long lVar1;
  char cVar2;
  uint uVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  long local_10;
  long local_8;
  
  *(undefined4 *)(param_2 + 1) = 0;
  lVar6 = *(long *)(param_1 + 0x30);
  if (lVar6 != 0) {
    uVar3 = 0;
    lVar5 = 0;
    if (*(int *)((long)param_2 + 0xc) == 0) {
      FUN_00ef15b0(param_2);
      uVar3 = *(uint *)(param_2 + 1);
      lVar5 = (ulong)uVar3 << 4;
    }
    lVar1 = *param_2 + lVar5;
    if (lVar1 != 0) {
      *(undefined4 *)(*param_2 + lVar5) = 0;
      *(long *)(lVar1 + 8) = lVar6;
      uVar3 = *(uint *)(param_2 + 1);
    }
    *(uint *)(param_2 + 1) = uVar3 + 1;
    if (-1 < *(short *)(param_1 + 0x12)) {
      return;
    }
  }
  plVar4 = (long *)FUN_00f0e9b0(param_1);
  lVar6 = *plVar4;
  local_10 = param_1;
  cVar2 = FUN_00ef272c(lVar6 + 0x988,&local_10,&local_8);
  if (cVar2 == '\0') {
    local_8 = *(long *)(lVar6 + 0x988) + (ulong)*(uint *)(lVar6 + 0x998) * 0x38;
  }
  FUN_00ef16c0(local_8 + 8,param_2);
  return;
}

