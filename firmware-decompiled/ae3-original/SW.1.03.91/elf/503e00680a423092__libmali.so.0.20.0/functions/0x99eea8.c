// 功能：功能未能确认；函数体调用了 FUN_00967670。
// rea decompile_all
// name: FUN_0099eea8
// address: 0x99eea8
// body: available
// range: 0x99eea8-0x99ef77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0099eea8(long param_1,ulong param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  char cVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  long *plVar8;
  
  if (((*(char *)(*(long *)(param_1 + 0xd0) + 0xedd) == '\0') || (*(long *)(param_1 + 0x158) == 0))
     || (cVar4 = FUN_00967670(), cVar4 != '\0')) {
    plVar8 = (long *)(*(long *)(param_1 + 0xd8) + 0x1b0);
  }
  else {
    plVar8 = (long *)(param_1 + 0x218);
  }
  uVar2 = *(uint *)(plVar8 + 2);
  lVar6 = *plVar8;
  if (uVar2 != 0) {
    uVar7 = (ulong)(uVar2 - 1 & ((uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9));
    lVar3 = uVar7 * 0x10;
    if (param_2 == *(ulong *)(lVar6 + lVar3)) {
LAB_0099ef1c:
      if (lVar6 + lVar3 != lVar6 + (ulong)uVar2 * 0x10) {
        return *(undefined8 *)(lVar6 + lVar3 + 8);
      }
    }
    else {
      if (*(ulong *)(lVar6 + lVar3) == 0xfffffffffffffff8) {
        return 0;
      }
      iVar5 = 1;
      do {
        uVar1 = (int)uVar7 + iVar5;
        iVar5 = iVar5 + 1;
        uVar7 = (ulong)(uVar1 & uVar2 - 1);
        lVar3 = uVar7 * 0x10;
        if (param_2 == *(ulong *)(lVar6 + lVar3)) goto LAB_0099ef1c;
      } while (*(ulong *)(lVar6 + lVar3) != 0xfffffffffffffff8);
    }
  }
  return 0;
}

