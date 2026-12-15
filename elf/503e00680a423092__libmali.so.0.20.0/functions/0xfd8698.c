// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_00fd8698
// address: 0xfd8698
// body: available
// range: 0xfd8698-0xfd878b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00fd8698(long param_1,long param_2,ulong param_3,uint param_4,uint param_5)

{
  ulong uVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  
  uVar2 = param_5;
  if (param_4 < param_5) {
    uVar2 = param_4;
  }
  if (uVar2 == 0) {
    if (param_4 < param_5) {
      uVar3 = 0;
      goto LAB_00fd8778;
    }
  }
  else {
    lVar6 = 0;
    uVar7 = 0;
    do {
      uVar8 = *(ulong *)(param_2 + lVar6 * 8);
      uVar3 = 0;
      if (uVar8 != 0) {
        uVar9 = (uVar8 & 0xffffffff) * (param_3 >> 0x20);
        uVar5 = (uVar8 & 0xffffffff) * (param_3 & 0xffffffff);
        if (param_3 != 0) {
          uVar1 = uVar5 + (uVar9 << 0x20);
          uVar3 = (uVar8 >> 0x20) * (param_3 & 0xffffffff);
          lVar4 = (uVar9 >> 0x20) + (uVar8 >> 0x20) * (param_3 >> 0x20);
          uVar8 = uVar1 + (uVar3 << 0x20);
          if (uVar1 < uVar5) {
            lVar4 = lVar4 + 1;
          }
          uVar7 = uVar7 + uVar8;
          uVar3 = lVar4 + (uVar3 >> 0x20);
          if (uVar8 < uVar1) {
            uVar3 = uVar3 + 1;
          }
          if (uVar7 < uVar8) {
            uVar3 = uVar3 + 1;
          }
        }
      }
      uVar8 = uVar7 + *(long *)(param_1 + lVar6 * 8);
      *(ulong *)(param_1 + lVar6 * 8) = uVar8;
      lVar6 = lVar6 + 1;
      if (uVar8 < uVar7) {
        uVar3 = uVar3 + 1;
      }
      uVar7 = uVar3;
    } while ((uint)lVar6 < uVar2);
    if (param_4 < param_5) {
LAB_00fd8778:
      *(ulong *)(param_1 + (ulong)param_4 * 8) = uVar3;
      return 0;
    }
    if (uVar3 != 0) {
      return 1;
    }
  }
  if (param_3 == 0) {
    return 0;
  }
  if (param_4 <= param_5) {
    return 0;
  }
  do {
    if (*(long *)(param_2 + (ulong)param_5 * 8) != 0) {
      return 1;
    }
    param_5 = param_5 + 1;
  } while (param_5 < param_4);
  return 0;
}

