// 功能：功能未能确认；可见将 0x40 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00fd0c94
// address: 0xfd0c94
// body: available
// range: 0xfd0c94-0xfd0dcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_00fd0c94(ulong *param_1,long *param_2)

{
  uint uVar1;
  byte bVar2;
  ulong *puVar3;
  ulong uVar4;
  
  bVar2 = *(byte *)((long)param_2 + 0x12);
  if ((bVar2 & 7) < 2) {
    if ((bVar2 & 7) == 0) {
      *(undefined4 *)(param_1 + 1) = 0x40;
      *param_1 = (ulong)(bVar2 >> 3) << 0x3f | 0x7ff0000000000000;
      return param_1;
    }
    puVar3 = (ulong *)(param_2 + 1);
    if (0x7f < *(int *)(*param_2 + 4) + 0x40U) {
      puVar3 = (ulong *)param_2[1];
    }
    uVar4 = *puVar3;
    *(undefined4 *)(param_1 + 1) = 0x40;
    *param_1 = uVar4 & 0xfffffffffffff | 0x7ff0000000000000 | (ulong)(bVar2 >> 3) << 0x3f;
    return param_1;
  }
  if ((bVar2 & 7) == 3) {
    *(undefined4 *)(param_1 + 1) = 0x40;
    *param_1 = (ulong)(bVar2 >> 3) << 0x3f;
    return param_1;
  }
  uVar1 = (int)(short)param_2[2] + 0x3ff;
  puVar3 = (ulong *)(param_2 + 1);
  if (0x7f < *(int *)(*param_2 + 4) + 0x40U) {
    puVar3 = (ulong *)param_2[1];
  }
  uVar4 = *puVar3;
  if (uVar1 == 1) {
    *(undefined4 *)(param_1 + 1) = 0x40;
    *param_1 = uVar4 & 0x1fffffffffffff | (ulong)(bVar2 >> 3) << 0x3f;
    return param_1;
  }
  *(undefined4 *)(param_1 + 1) = 0x40;
  *param_1 = ((ulong)uVar1 & 0x7ff) << 0x34 | uVar4 & 0xfffffffffffff | (ulong)(bVar2 >> 3) << 0x3f;
  return param_1;
}

