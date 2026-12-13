// 功能：功能未能确认；通过 *plVar6 + 0x28 处的函数指针间接调用。
// rea decompile_all
// name: FUN_006c3b6c
// address: 0x6c3b6c
// body: available
// range: 0x6c3b6c-0x6c3d23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_006c3b6c(long *param_1)

{
  undefined8 *puVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  long lVar5;
  long *plVar6;
  int *piVar7;
  int *piVar8;
  undefined8 *puVar9;
  
  lVar5 = *param_1;
  plVar6 = *(long **)(lVar5 + 0x10);
  if (plVar6 != (long *)0x0) {
    cVar4 = (**(code **)(*plVar6 + 0x28))(plVar6);
    if (cVar4 != '\0') {
      return 0;
    }
    lVar5 = *param_1;
  }
  puVar9 = *(undefined8 **)(lVar5 + 0x18);
  puVar1 = puVar9 + (ulong)*(uint *)(lVar5 + 0x20) * 0x1a;
  do {
    if (puVar9 == puVar1) {
      return 1;
    }
    piVar7 = (int *)*puVar9;
    piVar2 = piVar7 + (ulong)*(uint *)(puVar9 + 1) * 0xc;
    lVar5 = ((long)((ulong)*(uint *)(puVar9 + 1) * 0x30) >> 4) * -0x5555555555555555 >> 2;
    if (lVar5 == 0) {
LAB_006c3c64:
      lVar5 = ((long)piVar2 - (long)piVar7 >> 4) * -0x5555555555555555;
      if (lVar5 == 2) {
LAB_006c3cdc:
        if (*piVar7 == 2) goto LAB_006c3c94;
        piVar7 = piVar7 + 0xc;
        iVar3 = *piVar7;
      }
      else {
        if (lVar5 == 3) {
          if (*piVar7 == 2) goto LAB_006c3c94;
          piVar7 = piVar7 + 0xc;
          goto LAB_006c3cdc;
        }
        if (lVar5 != 1) {
          return 0;
        }
        iVar3 = *piVar7;
      }
      if (iVar3 != 2) {
        return 0;
      }
    }
    else if (*piVar7 != 2) {
      if (piVar7[0xc] == 2) {
        piVar7 = piVar7 + 0xc;
      }
      else if (piVar7[0x18] == 2) {
        piVar7 = piVar7 + 0x18;
      }
      else {
        piVar8 = piVar7;
        if (piVar7[0x24] != 2) {
          while( true ) {
            lVar5 = lVar5 + -1;
            piVar7 = piVar8 + 0x30;
            if (lVar5 == 0) break;
            if (piVar8[0x30] == 2) goto LAB_006c3c94;
            if (piVar8[0x3c] == 2) {
              piVar7 = piVar8 + 0x3c;
              goto LAB_006c3c94;
            }
            if (piVar8[0x48] == 2) {
              piVar7 = piVar8 + 0x48;
              goto LAB_006c3c94;
            }
            if (piVar8[0x54] == 2) {
              piVar7 = piVar8 + 0x54;
              goto LAB_006c3c94;
            }
            piVar8 = piVar7;
          }
          goto LAB_006c3c64;
        }
        piVar7 = piVar7 + 0x24;
      }
    }
LAB_006c3c94:
    if (piVar2 == piVar7) {
      return 0;
    }
    puVar9 = puVar9 + 0x1a;
  } while( true );
}

