// 功能：功能未能确认；可见返回表达式 param_1 + 1。
// rea decompile_all
// name: FUN_005bbde8
// address: 0x5bbde8
// body: available
// range: 0x5bbde8-0x5bbfc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_005bbde8(undefined8 *param_1,undefined8 *param_2,ulong param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  
  lVar5 = (long)param_2 - (long)param_1;
  uVar3 = (uint)param_3;
  if (0 < lVar5 >> 5) {
    uVar6 = param_3 >> 3 & 0x1fffffff;
    uVar2 = uVar3 & 7;
    puVar1 = param_1 + (lVar5 >> 5) * 4;
    do {
      uVar4 = (uint)uVar6;
      if ((uVar4 < *(ushort *)(*(long *)*param_1 + 0x16)) &&
         (((int)(uint)*(byte *)(*(long *)(*(long *)*param_1 + 8) + uVar6) >> uVar2 & 1U) != 0)) {
        return param_1;
      }
      if ((uVar4 < *(ushort *)(*(long *)param_1[1] + 0x16)) &&
         (((int)(uint)*(byte *)(*(long *)(*(long *)param_1[1] + 8) + uVar6) >> uVar2 & 1U) != 0)) {
        return param_1 + 1;
      }
      if ((uVar4 < *(ushort *)(*(long *)param_1[2] + 0x16)) &&
         (((int)(uint)*(byte *)(*(long *)(*(long *)param_1[2] + 8) + uVar6) >> uVar2 & 1U) != 0)) {
        return param_1 + 2;
      }
      if ((uVar4 < *(ushort *)(*(long *)param_1[3] + 0x16)) &&
         (((int)(uint)*(byte *)(*(long *)(*(long *)param_1[3] + 8) + uVar6) >> uVar2 & 1U) != 0)) {
        return param_1 + 3;
      }
      param_1 = param_1 + 4;
    } while (puVar1 != param_1);
    lVar5 = (long)param_2 - (long)param_1;
  }
  lVar5 = lVar5 >> 3;
  if (lVar5 != 2) {
    if (lVar5 != 3) {
      if (lVar5 != 1) {
        return param_2;
      }
      uVar6 = (ulong)(uVar3 >> 3);
      goto LAB_005bbf10;
    }
    if ((uVar3 >> 3 < (uint)*(ushort *)(*(long *)*param_1 + 0x16)) &&
       (((int)(uint)*(byte *)(*(long *)(*(long *)*param_1 + 8) + (ulong)(uVar3 >> 3)) >> (uVar3 & 7)
        & 1U) != 0)) {
      return param_1;
    }
    param_1 = param_1 + 1;
  }
  uVar6 = (ulong)(uVar3 >> 3);
  if ((uVar3 >> 3 < (uint)*(ushort *)(*(long *)*param_1 + 0x16)) &&
     (((int)(uint)*(byte *)(*(long *)(*(long *)*param_1 + 8) + uVar6) >> (uVar3 & 7) & 1U) != 0)) {
    return param_1;
  }
  param_1 = param_1 + 1;
LAB_005bbf10:
  if (((uint)uVar6 < (uint)*(ushort *)(*(long *)*param_1 + 0x16)) &&
     (((int)(uint)*(byte *)(*(long *)(*(long *)*param_1 + 8) + uVar6) >> (uVar3 & 7) & 1U) != 0)) {
    param_2 = param_1;
  }
  return param_2;
}

