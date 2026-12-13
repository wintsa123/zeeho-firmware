// 功能：功能未能确认；函数体调用了 FUN_00f0b6b8。
// rea decompile_all
// name: FUN_00d024d8
// address: 0xd024d8
// body: available
// range: 0xd024d8-0xd0261b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00d024d8(undefined8 *param_1,long param_2)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  
  lVar3 = FUN_00f0b6b8(*(undefined8 *)(param_2 + 8));
  lVar7 = *(long *)*param_1;
  if ((lVar7 == 0) || (*(long *)(lVar7 + 0x28) != *(long *)param_1[1])) {
    lVar8 = *(long *)(param_2 + 0x28);
    goto LAB_00d02514;
  }
  lVar8 = *(long *)(param_2 + 0x28);
  uVar2 = (ulong)*(uint *)(lVar7 + 0x14) & 0xfffffff;
  uVar4 = (uint)uVar2;
  if (uVar4 == 0) {
    lVar5 = 0x17ffffffe8;
  }
  else {
    lVar5 = (ulong)*(uint *)(lVar7 + 0x38) * 0x18;
    if ((*(byte *)(lVar7 + 0x17) & 0x40) == 0) {
      uVar6 = 0;
      lVar5 = lVar7 + lVar5 + uVar2 * -0x18;
      do {
        plVar1 = (long *)(lVar5 + 8);
        lVar5 = lVar5 + 8;
        if (lVar8 == *plVar1) goto LAB_00d0258c;
        uVar6 = uVar6 + 1;
      } while (uVar4 != uVar6);
    }
    else {
      uVar6 = 0;
      lVar5 = *(long *)(lVar7 + -8) + lVar5;
      do {
        plVar1 = (long *)(lVar5 + 8);
        lVar5 = lVar5 + 8;
        if (lVar8 == *plVar1) goto LAB_00d0258c;
        uVar6 = uVar6 + 1;
      } while (uVar4 != uVar6);
    }
    lVar5 = 0x17ffffffe8;
  }
LAB_00d02594:
  if ((*(byte *)(lVar7 + 0x17) & 0x40) == 0) {
    lVar7 = lVar7 + uVar2 * -0x18;
  }
  else {
    lVar7 = *(long *)(lVar7 + -8);
  }
  if (*(long *)(lVar7 + lVar5) != 0 && param_2 == *(long *)(lVar7 + lVar5)) {
    return true;
  }
LAB_00d02514:
  return *(long *)(lVar3 + 0x28) == lVar8;
LAB_00d0258c:
  lVar5 = (ulong)uVar6 * 0x18;
  goto LAB_00d02594;
}

