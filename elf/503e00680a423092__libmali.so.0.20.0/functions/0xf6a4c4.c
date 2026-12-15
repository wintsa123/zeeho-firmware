// 功能：功能未能确认；可见对 operator_delete 的调用。
// rea decompile_all
// name: FUN_00f6a4c4
// address: 0xf6a4c4
// body: available
// range: 0xf6a4c4-0xf6a58f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00f6a4c4(long param_1,uint param_2)

{
  undefined8 *puVar1;
  bool bVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  
  lVar6 = *(long *)(param_1 + 0x108);
  lVar7 = *(long *)(param_1 + 0x110);
  lVar4 = lVar7 - lVar6 >> 4;
  uVar3 = lVar4 * -0x5555555555555555;
  if (uVar3 <= param_2) {
    uVar5 = (ulong)(param_2 + 1);
    if (uVar3 < uVar5) {
      FUN_00f69af4(param_1 + 0x108,uVar5 + lVar4 * 0x5555555555555555);
      lVar6 = *(long *)(param_1 + 0x108);
    }
    else if (uVar5 < uVar3) {
      lVar4 = lVar6 + uVar5 * 0x30;
      if (lVar7 != lVar4) {
        lVar6 = lVar4;
        do {
          puVar1 = (undefined8 *)(lVar6 + 0x18);
          lVar6 = lVar6 + 0x30;
          operator_delete((void *)*puVar1);
        } while (lVar7 != lVar6);
        lVar6 = *(long *)(param_1 + 0x108);
      }
      *(long *)(param_1 + 0x110) = lVar4;
    }
  }
  bVar2 = *(int *)(lVar6 + (ulong)param_2 * 0x30) == 0;
  if (bVar2) {
    *(undefined4 *)(lVar6 + (ulong)param_2 * 0x30) = 0xffffffff;
  }
  return bVar2;
}

