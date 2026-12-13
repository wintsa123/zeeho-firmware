// 功能：功能未能确认。
// rea decompile_all
// name: FUN_007f78c0
// address: 0x7f78c0
// body: available
// range: 0x7f78c0-0x7f79eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_007f78c0(long param_1,long param_2,long param_3)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  
  uVar4 = (uint)param_2;
  if (*(byte *)(param_2 + 0x10) < 0x18) {
    if (*(byte *)(param_2 + 0x10) != 0x11) {
      return 1;
    }
    lVar6 = *(long *)(*(long *)(param_3 + 0x38) + 0x50);
    if ((lVar6 != 0) && (param_3 == lVar6 + -0x18)) {
      return 1;
    }
    uVar3 = 0;
    iVar2 = *(int *)(*(long *)(param_1 + 0x2a0) + 0xc0);
    lVar6 = *(long *)(*(long *)(param_1 + 0x2a0) + 0xb0);
    if (iVar2 != 0) {
      uVar1 = iVar2 - 1;
      uVar3 = 1;
      uVar5 = (ulong)((uVar4 >> 4 ^ uVar4 >> 9) & uVar1);
      lVar7 = *(long *)(lVar6 + uVar5 * 0x10);
      if ((param_2 != lVar7) && (uVar3 = 0, lVar7 != -8)) {
        iVar2 = 1;
        do {
          uVar4 = (int)uVar5 + iVar2;
          iVar2 = iVar2 + 1;
          uVar5 = (ulong)(uVar4 & uVar1);
          lVar7 = *(long *)(lVar6 + uVar5 * 0x10);
          if (param_2 == lVar7) {
            return 1;
          }
        } while (lVar7 != -8);
        return 0;
      }
    }
  }
  else {
    if (*(long *)(param_2 + 0x28) == param_3) {
      return 1;
    }
    uVar3 = 0;
    iVar2 = *(int *)(*(long *)(param_1 + 0x2a0) + 0xc0);
    lVar6 = *(long *)(*(long *)(param_1 + 0x2a0) + 0xb0);
    if (iVar2 != 0) {
      uVar1 = iVar2 - 1;
      uVar3 = 1;
      uVar5 = (ulong)((uVar4 >> 4 ^ uVar4 >> 9) & uVar1);
      lVar7 = *(long *)(lVar6 + uVar5 * 0x10);
      if ((param_2 != lVar7) && (uVar3 = 0, lVar7 != -8)) {
        iVar2 = 1;
        do {
          uVar4 = (int)uVar5 + iVar2;
          iVar2 = iVar2 + 1;
          uVar5 = (ulong)(uVar4 & uVar1);
          lVar7 = *(long *)(lVar6 + uVar5 * 0x10);
          if (param_2 == lVar7) {
            return 1;
          }
        } while (lVar7 != -8);
        return 0;
      }
    }
  }
  return uVar3;
}

