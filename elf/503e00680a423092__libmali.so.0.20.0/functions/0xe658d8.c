// 功能：功能未能确认；可见返回表达式 uVar3 < uVar2。
// rea decompile_all
// name: FUN_00e658d8
// address: 0xe658d8
// body: available
// range: 0xe658d8-0xe65adf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00e658d8(long *param_1,long param_2,long param_3)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  int iVar6;
  uint uVar7;
  long *plVar8;
  long lVar9;
  
  if (param_2 == param_3) {
    return false;
  }
  plVar8 = (long *)*param_1;
  uVar4 = FUN_00f0b6b8(param_2);
  lVar9 = *plVar8;
  iVar6 = (int)plVar8[2];
  if (iVar6 == 0) {
    uVar2 = 0;
  }
  else {
    uVar3 = iVar6 - 1;
    uVar5 = (ulong)(((uint)(uVar4 >> 4) & 0xfffffff ^ (uint)uVar4 >> 9) & uVar3);
    lVar1 = uVar5 * 0x10;
    if (uVar4 == *(ulong *)(lVar9 + lVar1)) {
LAB_00e65938:
      uVar2 = *(uint *)(lVar9 + lVar1 + 8);
    }
    else {
      uVar2 = 0;
      if (*(ulong *)(lVar9 + lVar1) != 0xfffffffffffffff8) {
        iVar6 = 1;
        do {
          uVar2 = (int)uVar5 + iVar6;
          iVar6 = iVar6 + 1;
          uVar5 = (ulong)(uVar2 & uVar3);
          lVar1 = uVar5 * 0x10;
          if (uVar4 == *(ulong *)(lVar9 + lVar1)) goto LAB_00e65938;
        } while (*(ulong *)(lVar9 + lVar1) != 0xfffffffffffffff8);
        uVar2 = 0;
      }
    }
    uVar4 = FUN_00f0b6b8(param_3);
    uVar5 = (ulong)(((uint)(uVar4 >> 4) & 0xfffffff ^ (uint)uVar4 >> 9) & uVar3);
    lVar1 = uVar5 * 0x10;
    if (uVar4 == *(ulong *)(lVar9 + lVar1)) {
LAB_00e65964:
      uVar7 = *(uint *)(lVar9 + lVar1 + 8);
      if (uVar2 < uVar7) {
        if (*(char *)param_1[1] == '\0') {
          return false;
        }
        return uVar7 <= *(uint *)param_1[2];
      }
    }
    else {
      uVar7 = 0;
      if (*(ulong *)(lVar9 + lVar1) != 0xfffffffffffffff8) {
        iVar6 = 1;
        do {
          uVar7 = (int)uVar5 + iVar6;
          iVar6 = iVar6 + 1;
          uVar5 = (ulong)(uVar7 & uVar3);
          lVar1 = uVar5 * 0x10;
          if (uVar4 == *(ulong *)(lVar9 + lVar1)) goto LAB_00e65964;
        } while (*(ulong *)(lVar9 + lVar1) != 0xfffffffffffffff8);
        uVar7 = 0;
      }
    }
    if (uVar7 < uVar2) {
      if (*(char *)param_1[1] == '\0') {
        return true;
      }
      return *(uint *)param_1[2] < uVar2;
    }
  }
  if ((*(char *)param_1[1] == '\0') || (*(uint *)param_1[2] < uVar2)) {
    uVar2 = FUN_00f0b738(param_2);
    uVar3 = FUN_00f0b738(param_3);
    return uVar3 < uVar2;
  }
  uVar2 = FUN_00f0b738(param_2);
  uVar3 = FUN_00f0b738(param_3);
  return uVar2 < uVar3;
}

