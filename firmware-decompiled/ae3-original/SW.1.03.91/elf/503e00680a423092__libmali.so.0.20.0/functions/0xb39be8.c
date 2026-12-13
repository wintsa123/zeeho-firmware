// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00b39be8
// address: 0xb39be8
// body: available
// range: 0xb39be8-0xb39ceb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00b39be8(uint param_1,uint param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  ushort uVar3;
  long lVar4;
  long lVar5;
  bool bVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  ushort *puVar10;
  ushort *puVar11;
  long lVar12;
  
  if (param_1 == param_2) {
    return true;
  }
  bVar6 = (int)param_1 < 1 || (int)param_2 < 1;
  if ((int)param_1 < 1 || (int)param_2 < 1) {
LAB_00b39c08:
    bVar9 = false;
  }
  else {
    lVar12 = *(long *)(param_3 + 0x38);
    uVar1 = *(uint *)(*(long *)(param_3 + 8) + (ulong)param_1 * 0x18 + 0x10);
    uVar2 = *(uint *)(*(long *)(param_3 + 8) + (ulong)param_2 * 0x18 + 0x10);
    lVar4 = (ulong)(uVar1 >> 4) * 2;
    lVar5 = (ulong)(uVar2 >> 4) * 2;
    puVar11 = (ushort *)(lVar12 + lVar4 + 2);
    puVar10 = (ushort *)(lVar12 + lVar5 + 2);
    uVar1 = (uint)*(ushort *)(lVar12 + lVar4) + param_1 * (uVar1 & 0xf);
    uVar2 = (uint)*(ushort *)(lVar12 + lVar5) + param_2 * (uVar2 & 0xf);
    uVar8 = uVar1 & 0xffff;
    uVar7 = uVar2 & 0xffff;
    if ((uVar1 & 0xffff) == (uVar2 & 0xffff)) {
      return true;
    }
    do {
      if (uVar8 < uVar7) {
        uVar3 = *puVar11;
        puVar11 = puVar11 + 1;
        if (uVar3 == 0) {
          return bVar6;
        }
        uVar8 = uVar3 + uVar8 & 0xffff;
      }
      else {
        uVar3 = *puVar10;
        puVar10 = puVar10 + 1;
        if (uVar3 == 0) {
          return bVar6;
        }
        uVar7 = uVar3 + uVar7 & 0xffff;
      }
      bVar9 = puVar11 != (ushort *)0x0 && puVar10 != (ushort *)0x0;
      if (puVar11 == (ushort *)0x0 || puVar10 == (ushort *)0x0) goto LAB_00b39c08;
    } while (uVar8 != uVar7);
  }
  return bVar9;
}

