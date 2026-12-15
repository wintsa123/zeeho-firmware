// 功能：功能未能确认；可见将 param_2 写入 lVar1 偏移 8 处的操作。
// rea decompile_all
// name: FUN_00a12e38
// address: 0xa12e38
// body: available
// range: 0xa12e38-0xa12ebb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a12e38(long param_1,long param_2,ulong param_3)

{
  long lVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  lVar4 = (param_3 & 0xffffffff) * 0xb0;
  lVar6 = *(long *)(param_1 + 0x110);
  lVar3 = (param_3 & 0xffffffff) * 0xd8;
  lVar1 = lVar6 + lVar4;
  iVar2 = *(int *)(param_1 + 0x88);
  lVar5 = *(long *)(param_1 + 0x108);
  if ((((iVar2 == *(int *)(lVar1 + 0xa8)) && (param_2 == *(long *)(lVar1 + 8))) &&
      (lVar5 + lVar3 == *(long *)(lVar6 + lVar4))) &&
     (*(int *)(lVar1 + 0xa4) == *(int *)(lVar5 + lVar3))) {
    return;
  }
  *(long *)(lVar6 + lVar4) = lVar5 + lVar3;
  *(long *)(lVar1 + 8) = param_2;
  *(undefined4 *)(lVar1 + 0x78) = 0;
  *(undefined1 *)(lVar1 + 0xa0) = 0;
  *(undefined1 *)(lVar1 + 0xa1) = 0;
  *(undefined4 *)(lVar1 + 0xa4) = *(undefined4 *)(lVar5 + lVar3);
  *(int *)(lVar1 + 0xa8) = iVar2;
  return;
}

