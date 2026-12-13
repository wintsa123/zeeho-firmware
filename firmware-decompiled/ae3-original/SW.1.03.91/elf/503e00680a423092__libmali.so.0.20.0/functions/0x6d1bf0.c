// 功能：功能未能确认；检查条件 param_1[1] != 0。
// rea decompile_all
// name: FUN_006d1bf0
// address: 0x6d1bf0
// body: available
// range: 0x6d1bf0-0x6d1cd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_006d1bf0(long *param_1)

{
  ushort uVar1;
  undefined8 uVar2;
  undefined2 uVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  
  lVar6 = *param_1;
  if (((lVar6 != 0) && (uVar4 = (uint)**(ushort **)(*(long *)(lVar6 + 8) + 0x18), uVar4 != 0x7b3))
     && (uVar4 = uVar4 - 0x141, uVar4 < 0x672)) {
    uVar3 = 0x7b3;
    uVar1 = *(ushort *)(&DAT_012215f0 + (ulong)uVar4 * 0x50);
    if (uVar1 != 0xffff) goto LAB_006d1c84;
  }
  if (param_1[1] != 0) {
    if (lVar6 == 0) {
      uVar3 = 0x7b3;
    }
    else {
      uVar3 = **(undefined2 **)(*(long *)(lVar6 + 8) + 0x18);
    }
    uVar4 = (uint)**(ushort **)(*(long *)(param_1[1] + 8) + 0x18);
    if (((uVar4 != 0x7b3) && (uVar4 = uVar4 - 0x141, uVar4 < 0x672)) &&
       (uVar1 = *(ushort *)(&DAT_012215f0 + (ulong)uVar4 * 0x50), uVar1 != 0xffff)) {
LAB_006d1c84:
      uVar5 = -((ulong)(long)(short)uVar1 >> 0xf & 1) & 0xfffffffffffc0000 | (ulong)uVar1 << 2;
      uVar2 = FUN_006d1930(*(undefined8 *)
                            (param_1[(ulong)((byte)(&DAT_01253bb0)[uVar5] >> 5) & 3] + 8),uVar3,
                           &DAT_01253bb0 + uVar5);
      return uVar2;
    }
  }
  return 0x70;
}

