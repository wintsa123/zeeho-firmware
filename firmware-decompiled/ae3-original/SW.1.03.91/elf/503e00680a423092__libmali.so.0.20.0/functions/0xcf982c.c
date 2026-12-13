// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00cf982c
// address: 0xcf982c
// body: available
// range: 0xcf982c-0xcf98ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00cf982c(long *param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  
  uVar4 = 0;
  iVar3 = (int)((long *)*param_1)[2];
  lVar6 = *(long *)*param_1;
  if (iVar3 != 0) {
    uVar2 = iVar3 - 1;
    uVar4 = 1;
    uVar5 = (ulong)(((uint)param_2 >> 4 ^ (uint)param_2 >> 9) & uVar2);
    lVar7 = *(long *)(lVar6 + uVar5 * 0x10);
    if ((param_2 != lVar7) && (uVar4 = 0, lVar7 != -8)) {
      iVar3 = 1;
      do {
        uVar1 = (int)uVar5 + iVar3;
        iVar3 = iVar3 + 1;
        uVar5 = (ulong)(uVar1 & uVar2);
        lVar7 = *(long *)(lVar6 + uVar5 * 0x10);
        if (param_2 == lVar7) {
          return 1;
        }
      } while (lVar7 != -8);
      return 0;
    }
  }
  return uVar4;
}

