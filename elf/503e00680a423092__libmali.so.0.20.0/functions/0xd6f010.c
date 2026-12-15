// 功能：功能未能确认；可见返回表达式 lVar6 + 8。
// rea decompile_all
// name: FUN_00d6f010
// address: 0xd6f010
// body: available
// range: 0xd6f010-0xd6f13b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00d6f010(long param_1,ulong param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  
  uVar2 = *(uint *)(param_1 + 0x20);
  lVar5 = *(long *)(param_1 + 0x10);
  uVar7 = (uint)param_2;
  if (uVar2 != 0) {
    uVar4 = (ulong)(uVar2 - 1 & ((uint)(param_2 >> 4) & 0xfffffff ^ uVar7 >> 9));
    lVar6 = uVar4 * 0x1a0;
    if (param_2 == *(ulong *)(lVar5 + lVar6)) {
LAB_00d6f054:
      lVar6 = lVar5 + lVar6;
      if (lVar6 != lVar5 + (ulong)uVar2 * 0x1a0) goto LAB_00d6f068;
    }
    else if (*(ulong *)(lVar5 + lVar6) != 0xfffffffffffffff8) {
      iVar3 = 1;
      do {
        uVar1 = (int)uVar4 + iVar3;
        iVar3 = iVar3 + 1;
        uVar4 = (ulong)(uVar1 & uVar2 - 1);
        lVar6 = uVar4 * 0x1a0;
        if (param_2 == *(ulong *)(lVar5 + lVar6)) goto LAB_00d6f054;
      } while (*(ulong *)(lVar5 + lVar6) != 0xfffffffffffffff8);
    }
  }
  FUN_00d6ea48(param_1,param_2);
  uVar2 = *(uint *)(param_1 + 0x20);
  lVar5 = *(long *)(param_1 + 0x10);
  if (uVar2 != 0) {
    uVar7 = uVar2 - 1 & (uVar7 >> 4 ^ uVar7 >> 9);
    lVar6 = lVar5 + (ulong)uVar7 * 0x1a0;
    uVar4 = *(ulong *)(lVar5 + (ulong)uVar7 * 0x1a0);
    if (param_2 == uVar4) goto LAB_00d6f068;
    if (uVar4 != 0xfffffffffffffff8) {
      iVar3 = 1;
      do {
        uVar7 = uVar7 + iVar3;
        iVar3 = iVar3 + 1;
        uVar7 = uVar7 & uVar2 - 1;
        lVar6 = lVar5 + (ulong)uVar7 * 0x1a0;
        uVar4 = *(ulong *)(lVar5 + (ulong)uVar7 * 0x1a0);
        if (param_2 == uVar4) goto LAB_00d6f068;
      } while (uVar4 != 0xfffffffffffffff8);
    }
  }
  lVar6 = lVar5 + (ulong)uVar2 * 0x1a0;
LAB_00d6f068:
  return lVar6 + 8;
}

