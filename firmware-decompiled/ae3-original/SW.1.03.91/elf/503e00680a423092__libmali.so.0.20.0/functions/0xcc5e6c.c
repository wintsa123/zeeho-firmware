// 功能：功能未能确认；函数体调用了 FUN_00f0e9ec。
// rea decompile_all
// name: FUN_00cc5e6c
// address: 0xcc5e6c
// body: available
// range: 0xcc5e6c-0xcc5f77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00cc5e6c(undefined8 *param_1,long *param_2,ulong *param_3)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  
  uVar2 = *(uint *)(param_2 + 2);
  lVar6 = *param_2;
  if (uVar2 != 0) {
    uVar7 = *param_3;
    uVar3 = (ulong)(((uint)(uVar7 >> 4) & 0xfffffff ^ (uint)uVar7 >> 9) & uVar2 - 1);
    lVar5 = lVar6 + uVar3 * 0x40;
    if (uVar7 == *(ulong *)(lVar5 + 0x18)) {
LAB_00cc5edc:
      if (lVar5 != lVar6 + (ulong)uVar2 * 0x40) {
        param_1[1] = 0;
        *param_1 = 6;
        lVar6 = *(long *)(lVar5 + 0x38);
        param_1[2] = lVar6;
        if (lVar6 == 0 || lVar6 == -8) {
          return param_1;
        }
        if (lVar6 == -0x10) {
          return param_1;
        }
        FUN_00f0e9ec(param_1,*(ulong *)(lVar5 + 0x28) & 0xfffffffffffffff8);
        return param_1;
      }
    }
    else if (*(ulong *)(lVar5 + 0x18) != 0xfffffffffffffff8) {
      iVar4 = 1;
      do {
        uVar1 = (int)uVar3 + iVar4;
        iVar4 = iVar4 + 1;
        uVar3 = (ulong)(uVar1 & uVar2 - 1);
        lVar5 = lVar6 + uVar3 * 0x40;
        if (uVar7 == *(ulong *)(lVar5 + 0x18)) goto LAB_00cc5edc;
      } while (*(ulong *)(lVar5 + 0x18) != 0xfffffffffffffff8);
    }
  }
  param_1[1] = 0;
  *param_1 = 6;
  param_1[2] = 0;
  return param_1;
}

