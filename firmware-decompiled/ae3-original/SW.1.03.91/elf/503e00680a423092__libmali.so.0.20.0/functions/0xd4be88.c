// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00d4be88
// address: 0xd4be88
// body: available
// range: 0xd4be88-0xd4bfd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00d4be88(uint *param_1)

{
  uint *puVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  uint *puVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  long *plVar9;
  
  plVar9 = *(long **)(param_1 + 2);
  if (plVar9 != (long *)0x0) {
    uVar2 = *(uint *)((long)plVar9 + 0xc);
    if (uVar2 < 2) {
      uVar8 = *param_1;
      if (uVar8 != *(uint *)plVar9[0xc]) {
        return false;
      }
    }
    else {
      puVar5 = (uint *)plVar9[0xc];
      uVar8 = *param_1;
      lVar6 = (long)((ulong)uVar2 * 4) >> 2;
      puVar1 = puVar5 + uVar2;
      do {
        lVar3 = lVar6 >> 1;
        lVar7 = lVar3;
        if (puVar5[lVar3] < uVar8) {
          lVar7 = lVar6;
        }
        else {
          while( true ) {
            lVar3 = lVar7 >> 1;
            if (lVar7 < 1) goto LAB_00d4bed4;
            if (puVar5[lVar3] < uVar8) break;
            lVar7 = lVar3;
          }
        }
        puVar5 = puVar5 + lVar3 + 1;
        lVar6 = (lVar7 - lVar3) + -1;
      } while (0 < lVar6);
LAB_00d4bed4:
      if (puVar1 == puVar5) {
        return false;
      }
      if (uVar8 < *puVar5) {
        return false;
      }
    }
    lVar6 = *plVar9;
    if (lVar6 != 0) {
      uVar2 = *(uint *)(lVar6 + 0xc);
      if (uVar2 < 2) {
        return false;
      }
      lVar7 = (long)((ulong)uVar2 * 4) >> 2;
      puVar5 = *(uint **)(lVar6 + 0x60);
      do {
        lVar4 = lVar7 >> 1;
        lVar3 = lVar4;
        if (puVar5[lVar4] < uVar8) {
          lVar3 = lVar7;
        }
        else {
          while( true ) {
            lVar4 = lVar3 >> 1;
            if (lVar3 < 1) goto LAB_00d4bf98;
            if (puVar5[lVar4] < uVar8) break;
            lVar3 = lVar4;
          }
        }
        puVar5 = puVar5 + lVar4 + 1;
        lVar7 = (lVar3 - lVar4) + -1;
      } while (0 < lVar7);
LAB_00d4bf98:
      if (puVar5 != *(uint **)(lVar6 + 0x60) + uVar2) {
        return *puVar5 <= uVar8;
      }
    }
  }
  return false;
}

