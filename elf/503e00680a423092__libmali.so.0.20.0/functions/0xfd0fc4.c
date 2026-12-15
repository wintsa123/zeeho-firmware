// 功能：功能未能确认；可见将 0x20 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00fd0fc4
// address: 0xfd0fc4
// body: available
// range: 0xfd0fc4-0xfd10fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_00fd0fc4(ulong *param_1,long *param_2)

{
  int iVar1;
  byte bVar2;
  long *plVar3;
  uint uVar4;
  ulong *puVar5;
  ulong uVar6;
  long lVar7;
  
  bVar2 = *(byte *)((long)param_2 + 0x12);
  if ((bVar2 & 7) < 2) {
    if ((bVar2 & 7) == 0) {
      *(undefined4 *)(param_1 + 1) = 0x20;
      *param_1 = (ulong)((uint)(bVar2 >> 3) << 0x1f | 0x7f800000);
      return param_1;
    }
    plVar3 = param_2 + 1;
    if (0x7f < *(int *)(*param_2 + 4) + 0x40U) {
      plVar3 = (long *)param_2[1];
    }
    lVar7 = *plVar3;
    *(undefined4 *)(param_1 + 1) = 0x20;
    *param_1 = (ulong)((uint)lVar7 & 0x7fffff | 0x7f800000 | (uint)(bVar2 >> 3) << 0x1f);
    return param_1;
  }
  if ((bVar2 & 7) == 3) {
    *(undefined4 *)(param_1 + 1) = 0x20;
    *param_1 = (ulong)((uint)(bVar2 >> 3) << 0x1f);
    return param_1;
  }
  iVar1 = (short)param_2[2] + 0x7f;
  puVar5 = (ulong *)(param_2 + 1);
  if (0x7f < *(int *)(*param_2 + 4) + 0x40U) {
    puVar5 = (ulong *)param_2[1];
  }
  uVar6 = *puVar5;
  uVar4 = (uint)uVar6;
  if (iVar1 == 1) {
    *(undefined4 *)(param_1 + 1) = 0x20;
    *param_1 = (ulong)(((uint)(uVar6 >> 0x17) & 1) << 0x17 | uVar4 & 0x7fffff |
                      (uint)(bVar2 >> 3) << 0x1f);
    return param_1;
  }
  *(undefined4 *)(param_1 + 1) = 0x20;
  *param_1 = (ulong)(iVar1 * 0x800000 & 0x7f800000U | uVar4 & 0x7fffff | (uint)(bVar2 >> 3) << 0x1f)
  ;
  return param_1;
}

