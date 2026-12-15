// 功能：功能未能确认；函数体调用了 FUN_00f827e8、FUN_00f8256c。
// rea decompile_all
// name: FUN_0099df54
// address: 0x99df54
// body: available
// range: 0x99df54-0x99e033 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0099df54(long param_1,ulong param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  undefined8 uVar9;
  
  uVar9 = *(undefined8 *)(*(long *)(param_1 + 8) + 0x80);
  uVar5 = FUN_00f827e8(*(undefined8 *)(*(long *)(param_1 + 8) + 0x100),0,uVar9,0);
  uVar6 = 0;
  lVar8 = *(long *)(param_1 + 0x1a0);
  if (*(int *)(param_1 + 0x1b0) != 0) {
    uVar2 = *(int *)(param_1 + 0x1b0) - 1;
    uVar7 = (ulong)(((uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9) & uVar2);
    lVar3 = uVar7 * 0x10;
    if (param_2 == *(ulong *)(lVar8 + lVar3)) {
LAB_0099dfbc:
      uVar6 = *(undefined8 *)(lVar8 + lVar3 + 8);
    }
    else if (*(ulong *)(lVar8 + lVar3) != 0xfffffffffffffff8) {
      iVar4 = 1;
      do {
        uVar1 = (int)uVar7 + iVar4;
        iVar4 = iVar4 + 1;
        uVar7 = (ulong)(uVar1 & uVar2);
        lVar3 = uVar7 * 0x10;
        if (param_2 == *(ulong *)(lVar8 + lVar3)) goto LAB_0099dfbc;
      } while (*(ulong *)(lVar8 + lVar3) != 0xfffffffffffffff8);
      uVar6 = 0;
    }
  }
  uVar6 = FUN_00f827e8(uVar6,0,uVar9,0);
  FUN_00f8256c(0x11,uVar6,uVar5,uVar9,0);
  return;
}

