// 功能：功能未能确认；可见对 SBORROW4、SBORROW8 的调用。
// rea decompile_all
// name: FUN_00a834fc
// address: 0xa834fc
// body: available
// range: 0xa834fc-0xa83637 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_00a834fc(long *param_1,long *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  byte bVar5;
  bool bVar6;
  bool bVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  byte *pbVar11;
  code *pcVar12;
  long *plVar13;
  
  pbVar11 = (byte *)param_1[1];
  bVar4 = *pbVar11;
  bVar5 = *(byte *)param_2[1];
  bVar6 = bVar5 <= bVar4;
  if (bVar4 == bVar5) {
    if (bVar4 != 0) {
      plVar13 = *(long **)(*(long *)(*(long *)(*(long *)(pbVar11 + 8) + 0x20) + 0x38) + 0x10);
      pcVar12 = *(code **)(*plVar13 + 0x30);
      if (pcVar12 == (code *)&LAB_005bb304) {
                    /* WARNING: Does not return */
        pcVar12 = (code *)SoftwareBreakpoint(1000,0xa83564);
        (*pcVar12)();
      }
      lVar8 = (*pcVar12)(plVar13);
      iVar2 = *(int *)(param_1[1] + 0x10);
      iVar3 = *(int *)(param_2[1] + 0x10);
      bVar7 = SBORROW4(iVar2,iVar3);
      bVar6 = iVar2 - iVar3 < 0;
      if (iVar2 == iVar3) {
        lVar10 = param_1[2];
        lVar9 = param_2[2];
        bVar7 = SBORROW8(lVar10,lVar9);
        bVar6 = lVar10 - lVar9 < 0;
        if (lVar10 == lVar9) {
          return *(uint *)(*param_1 + 0xd8) < *(uint *)(*param_2 + 0xd8);
        }
      }
      if (*(int *)(lVar8 + 8) == 1) {
        return bVar6 == bVar7;
      }
      return bVar6 != bVar7;
    }
    uVar1 = *(uint *)((byte *)param_2[1] + 4);
    if (*(uint *)(pbVar11 + 4) < uVar1) {
      return true;
    }
    if (uVar1 < *(uint *)(pbVar11 + 4)) {
      return false;
    }
    if (param_1[2] < param_2[2]) {
      return true;
    }
    if (param_2[2] < param_1[2]) {
      return false;
    }
    bVar6 = *(uint *)(*param_2 + 0xd8) <= *(uint *)(*param_1 + 0xd8);
  }
  return !bVar6;
}

