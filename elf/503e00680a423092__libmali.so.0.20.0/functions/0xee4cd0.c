// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00ee4cd0
// address: 0xee4cd0
// body: available
// range: 0xee4cd0-0xee4ebb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00ee4cd0(long param_1,long param_2)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  uint uVar7;
  long *plVar8;
  int iVar9;
  
  uVar4 = (uint)param_2;
  if ((*(byte *)(param_1 + 0x180) & 1) == 0) {
    lVar6 = *(long *)(param_1 + 0x188);
    if (*(int *)(param_1 + 400) == 0) goto LAB_00ee4d1c;
    uVar7 = *(int *)(param_1 + 400) - 1;
  }
  else {
    lVar6 = param_1 + 0x188;
    uVar7 = 7;
  }
  uVar5 = (ulong)(uVar7 & (uVar4 >> 4 ^ uVar4 >> 9));
  lVar3 = uVar5 * 0x10;
  if (param_2 == *(long *)(lVar6 + lVar3)) {
LAB_00ee4d00:
    lVar6 = *(long *)(lVar6 + lVar3 + 8);
    if (lVar6 != 0) {
      return lVar6;
    }
  }
  else if (*(long *)(lVar6 + lVar3) != -4) {
    iVar9 = 1;
    do {
      uVar1 = (int)uVar5 + iVar9;
      iVar9 = iVar9 + 1;
      uVar5 = (ulong)(uVar1 & uVar7);
      lVar3 = uVar5 * 0x10;
      if (param_2 == *(long *)(lVar6 + lVar3)) goto LAB_00ee4d00;
    } while (*(long *)(lVar6 + lVar3) != -4);
  }
LAB_00ee4d1c:
  plVar8 = *(long **)(param_1 + 0x20);
  plVar2 = plVar8 + *(uint *)(param_1 + 0x28);
  if (plVar8 != plVar2) {
    do {
      uVar7 = *(uint *)(*plVar8 + 0xe8);
      lVar6 = *(long *)(*plVar8 + 0xd8);
      if (uVar7 != 0) {
        uVar5 = (ulong)(uVar7 - 1 & (uVar4 >> 4 ^ uVar4 >> 9));
        lVar3 = uVar5 * 0x10;
        if (param_2 == *(long *)(lVar6 + lVar3)) {
LAB_00ee4d3c:
          if ((lVar6 + lVar3 != lVar6 + (ulong)uVar7 * 0x10) &&
             (lVar6 = *(long *)(lVar6 + lVar3 + 8), lVar6 != 0)) {
            return lVar6;
          }
        }
        else if (*(long *)(lVar6 + lVar3) != -4) {
          iVar9 = 1;
          do {
            uVar1 = (int)uVar5 + iVar9;
            iVar9 = iVar9 + 1;
            uVar5 = (ulong)(uVar1 & uVar7 - 1);
            lVar3 = uVar5 * 0x10;
            if (param_2 == *(long *)(lVar6 + lVar3)) goto LAB_00ee4d3c;
          } while (*(long *)(lVar6 + lVar3) != -4);
        }
      }
      plVar8 = plVar8 + 1;
    } while (plVar2 != plVar8);
  }
  plVar8 = *(long **)(param_1 + 0x70);
  plVar2 = plVar8 + *(uint *)(param_1 + 0x78);
  if (plVar8 != plVar2) {
    do {
      uVar7 = *(uint *)(*plVar8 + 0xe8);
      lVar6 = *(long *)(*plVar8 + 0xd8);
      if (uVar7 != 0) {
        uVar5 = (ulong)(uVar7 - 1 & (uVar4 >> 4 ^ uVar4 >> 9));
        lVar3 = uVar5 * 0x10;
        if (param_2 == *(long *)(lVar6 + lVar3)) {
LAB_00ee4df0:
          if ((lVar6 + lVar3 != lVar6 + (ulong)uVar7 * 0x10) &&
             (lVar6 = *(long *)(lVar6 + lVar3 + 8), lVar6 != 0)) {
            return lVar6;
          }
        }
        else if (*(long *)(lVar6 + lVar3) != -4) {
          iVar9 = 1;
          do {
            uVar1 = (int)uVar5 + iVar9;
            iVar9 = iVar9 + 1;
            uVar5 = (ulong)(uVar1 & uVar7 - 1);
            lVar3 = uVar5 * 0x10;
            if (param_2 == *(long *)(lVar6 + lVar3)) goto LAB_00ee4df0;
          } while (*(long *)(lVar6 + lVar3) != -4);
        }
      }
      plVar8 = plVar8 + 1;
    } while (plVar2 != plVar8);
  }
  return 0;
}

