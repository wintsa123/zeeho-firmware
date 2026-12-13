// 功能：功能未能确认；可见将 0xc002 写入 param_1 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00fd14e0
// address: 0xfd14e0
// body: available
// range: 0xfd14e0-0xfd1687 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fd14e0(long *param_1,long *param_2)

{
  byte bVar1;
  byte bVar2;
  long *plVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  
  if (0x40 < *(uint *)(param_2 + 1)) {
    param_2 = (long *)*param_2;
  }
  uVar4 = param_2[1];
  lVar7 = *param_2;
  uVar5 = uVar4 >> 0x30 & 0x7fff;
  uVar6 = uVar4 & 0xffffffffffff;
  FUN_00fcdc3c(param_1,&DAT_0130b690);
  bVar1 = *(byte *)((long)param_1 + 0x12) & 0xf0;
  bVar2 = (byte)((uint)(uVar4 >> 0x3f) << 3);
  *(byte *)((long)param_1 + 0x12) = bVar1 | *(byte *)((long)param_1 + 0x12) & 7 | bVar2;
  if (uVar5 == 0) {
    if (uVar6 == 0 && lVar7 == 0) {
      *(byte *)((long)param_1 + 0x12) = bVar1 | bVar2 | 3;
      return;
    }
  }
  else if (uVar5 == 0x7fff) {
    if (uVar6 == 0 && lVar7 == 0) {
      *(byte *)((long)param_1 + 0x12) = bVar1 | bVar2;
      return;
    }
    *(byte *)((long)param_1 + 0x12) = bVar1 | bVar2 | 1;
    plVar3 = param_1 + 1;
    if (0x7f < *(int *)(*param_1 + 4) + 0x40U) {
      plVar3 = (long *)param_1[1];
    }
    *plVar3 = lVar7;
    plVar3 = param_1 + 1;
    if (0x7f < *(int *)(*param_1 + 4) + 0x40U) {
      plVar3 = (long *)param_1[1];
    }
    plVar3[1] = uVar6;
    return;
  }
  *(short *)(param_1 + 2) = (short)uVar5 + -0x3fff;
  *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) & 0xf8 | 2;
  plVar3 = param_1 + 1;
  if (0x7f < *(int *)(*param_1 + 4) + 0x40U) {
    plVar3 = (long *)param_1[1];
  }
  *plVar3 = lVar7;
  plVar3 = param_1 + 1;
  if (0x7f < *(int *)(*param_1 + 4) + 0x40U) {
    plVar3 = (long *)param_1[1];
  }
  plVar3[1] = uVar6;
  if (uVar5 == 0) {
    *(undefined2 *)(param_1 + 2) = 0xc002;
    return;
  }
  plVar3 = param_1 + 1;
  if (0x7f < *(int *)(*param_1 + 4) + 0x40U) {
    plVar3 = (long *)param_1[1];
  }
  plVar3[1] = plVar3[1] | 0x1000000000000;
  return;
}

