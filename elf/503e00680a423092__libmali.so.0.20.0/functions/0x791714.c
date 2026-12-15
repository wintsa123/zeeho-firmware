// 功能：功能未能确认；可见对 operator_new 的调用。
// rea decompile_all
// name: FUN_00791714
// address: 0x791714
// body: available
// range: 0x791714-0x7917d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00791714(long *param_1,ulong *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  ulong *puVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  
  uVar4 = param_1[1];
  uVar6 = *param_2;
  uVar5 = 0;
  if (uVar4 != 0) {
    uVar5 = uVar6 / uVar4;
  }
  lVar7 = uVar6 - uVar5 * uVar4;
  puVar3 = *(ulong **)(*param_1 + lVar7 * 8);
  if (puVar3 != (ulong *)0x0) {
    puVar3 = (ulong *)*puVar3;
    uVar5 = *(ulong *)((long)puVar3 + 8);
    do {
      if (uVar6 == uVar5) {
        auVar9._8_8_ = 0;
        auVar9._0_8_ = puVar3;
        return auVar9;
      }
      puVar3 = (ulong *)*puVar3;
      if (puVar3 == (ulong *)0x0) break;
      uVar5 = *(ulong *)((long)puVar3 + 8);
      uVar1 = 0;
      if (uVar4 != 0) {
        uVar1 = uVar5 / uVar4;
      }
    } while (lVar7 == uVar5 - uVar1 * uVar4);
  }
  puVar2 = operator_new(0x10);
  *puVar2 = 0;
  puVar2[1] = *param_2;
  auVar8._0_8_ = FUN_00791560(param_1,lVar7,uVar6,puVar2);
  auVar8._8_8_ = 1;
  return auVar8;
}

