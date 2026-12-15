// 功能：功能未能确认；函数体调用了 FUN_00e7d0bc、FUN_00ecef9c。
// rea decompile_all
// name: FUN_00ce086c
// address: 0xce086c
// body: available
// range: 0xce086c-0xce0ac7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00ce086c(long *param_1)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 *puVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  long *plVar10;
  long *plVar11;
  long lVar12;
  int iVar13;
  long lVar14;
  
  lVar12 = 0;
  puVar3 = *(undefined8 **)*param_1;
  puVar1 = puVar3 + *(uint *)((long *)*param_1 + 1);
  do {
    if (puVar3 == puVar1) {
      return 1;
    }
    lVar4 = FUN_00e7d0bc(*puVar3);
    if ((lVar4 != 0) && (iVar2 = FUN_00ecef9c(), iVar2 != 0)) {
      iVar13 = 0;
      do {
        lVar7 = FUN_00ecf01c(lVar4,iVar13);
        lVar14 = *(long *)param_1[1];
        plVar9 = *(long **)(lVar14 + 0x38);
        if (plVar9 == *(long **)(lVar14 + 0x40)) {
          plVar10 = plVar9 + *(uint *)(lVar14 + 0x4c);
          plVar6 = plVar9;
          if (plVar9 == plVar10) {
            plVar10 = plVar9;
          }
          else {
            lVar8 = *plVar9;
            while (lVar7 != lVar8) {
              plVar6 = plVar6 + 1;
              if (plVar10 == plVar6) {
                plVar6 = plVar10;
                goto LAB_00ce0988;
              }
              lVar8 = *plVar6;
            }
          }
LAB_00ce0988:
          if (plVar10 == plVar6) goto LAB_00ce0900;
          plVar11 = plVar9;
          plVar5 = plVar6;
          if (*plVar6 + 2U < 2) goto LAB_00ce0a14;
LAB_00ce09a0:
          plVar5 = plVar6;
          if (plVar11 == plVar9) goto LAB_00ce0a3c;
LAB_00ce09a8:
          if (plVar9 + *(uint *)(lVar14 + 0x48) == plVar5) goto LAB_00ce09b8;
        }
        else {
          plVar5 = (long *)FUN_00ffdd34(lVar14 + 0x38,lVar7);
          if (lVar7 == *plVar5) {
            plVar11 = *(long **)(lVar14 + 0x38);
            plVar9 = *(long **)(lVar14 + 0x40);
            if (plVar11 == plVar9) {
              plVar10 = plVar11 + *(uint *)(lVar14 + 0x4c);
              plVar6 = plVar5;
              plVar9 = plVar11;
              goto LAB_00ce0988;
            }
            plVar6 = plVar9 + *(uint *)(lVar14 + 0x48);
            plVar10 = plVar6;
            if (plVar5 == plVar6) goto LAB_00ce0900;
            if (1 < lVar7 + 2U) goto LAB_00ce09a8;
LAB_00ce0a14:
            do {
              plVar6 = plVar5 + 1;
              if (plVar6 == plVar10) goto LAB_00ce09a0;
              plVar5 = plVar6;
            } while (*plVar6 + 2U < 2);
            if (plVar11 != plVar9) goto LAB_00ce09a8;
LAB_00ce0a3c:
            plVar10 = plVar11 + *(uint *)(lVar14 + 0x4c);
          }
          else {
            plVar9 = *(long **)(lVar14 + 0x38);
            if (plVar9 == *(long **)(lVar14 + 0x40)) {
              plVar10 = plVar9 + *(uint *)(lVar14 + 0x4c);
              plVar6 = plVar10;
              goto LAB_00ce0988;
            }
            plVar6 = *(long **)(lVar14 + 0x40) + *(uint *)(lVar14 + 0x48);
            plVar10 = plVar6;
          }
LAB_00ce0900:
          if (plVar10 == plVar6) {
LAB_00ce09b8:
            if (lVar12 == 0) {
              lVar12 = lVar7;
            }
            else if (lVar12 != lVar7) {
              return 0;
            }
          }
        }
        iVar13 = iVar13 + 1;
      } while (iVar13 != iVar2);
    }
    puVar3 = puVar3 + 1;
  } while( true );
}

