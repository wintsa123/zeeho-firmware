// 功能：功能未能确认；可见将 0xff82 写入 param_1 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00fd18fc
// address: 0xfd18fc
// body: available
// range: 0xfd18fc-0xfd1a4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fd18fc(long *param_1,ulong *param_2)

{
  ulong uVar1;
  byte bVar2;
  byte bVar3;
  ulong *puVar4;
  ulong uVar5;
  ulong uVar6;
  uint uVar7;
  
  if (0x40 < (uint)param_2[1]) {
    param_2 = (ulong *)*param_2;
  }
  uVar5 = *param_2;
  uVar1 = uVar5 >> 0x17;
  uVar7 = (uint)uVar1 & 0xff;
  uVar6 = (ulong)((uint)uVar5 & 0x7fffff);
  FUN_00fcdc3c(param_1,&DAT_0130b750);
  bVar2 = *(byte *)((long)param_1 + 0x12) & 0xf0;
  bVar3 = (byte)(((uint)uVar5 >> 0x1f) << 3);
  *(byte *)((long)param_1 + 0x12) = bVar2 | *(byte *)((long)param_1 + 0x12) & 7 | bVar3;
  if ((uVar1 & 0xff) == 0 && (uVar5 & 0x7fffff) == 0) {
    *(byte *)((long)param_1 + 0x12) = bVar2 | bVar3 | 3;
    return;
  }
  if (uVar7 == 0xff) {
    if ((uVar5 & 0x7fffff) == 0) {
      *(byte *)((long)param_1 + 0x12) = bVar2 | bVar3;
      return;
    }
    if ((uVar5 & 0x7fffff) != 0) {
      *(byte *)((long)param_1 + 0x12) = bVar2 | bVar3 | 1;
      puVar4 = (ulong *)(param_1 + 1);
      if (0x7f < *(int *)(*param_1 + 4) + 0x40U) {
        puVar4 = (ulong *)param_1[1];
      }
      *puVar4 = uVar6;
      return;
    }
  }
  *(short *)(param_1 + 2) = (short)uVar7 + -0x7f;
  *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) & 0xf8 | 2;
  puVar4 = (ulong *)(param_1 + 1);
  if (0x7f < *(int *)(*param_1 + 4) + 0x40U) {
    puVar4 = (ulong *)param_1[1];
  }
  *puVar4 = uVar6;
  if ((uVar1 & 0xff) == 0) {
    *(undefined2 *)(param_1 + 2) = 0xff82;
    return;
  }
  puVar4 = (ulong *)(param_1 + 1);
  if (0x7f < *(int *)(*param_1 + 4) + 0x40U) {
    puVar4 = (ulong *)param_1[1];
  }
  *puVar4 = *puVar4 | 0x800000;
  return;
}

