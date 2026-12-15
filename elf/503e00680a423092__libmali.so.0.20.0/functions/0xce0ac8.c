// 功能：功能未能确认；函数体调用了 FUN_00ffdd34、FUN_00e7f254。
// rea decompile_all
// name: FUN_00ce0ac8
// address: 0xce0ac8
// body: available
// range: 0xce0ac8-0xce0d27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xce0bd4 to 0xe7f254 FUN_00e7f254 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ce0ac8(long param_1,undefined8 *param_2,long param_3)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  long *plVar9;
  
  iVar1 = *(int *)(param_2 + 1);
  if (iVar1 == 0) {
    lVar7 = *(long *)*param_2;
  }
  else {
    lVar7 = *(long *)(param_1 + 0x18) + -0x18;
    plVar8 = (long *)*param_2;
    if (*(long *)(param_1 + 0x18) == 0) {
      lVar7 = 0;
    }
    lVar2 = 0;
    do {
      plVar5 = plVar8 + lVar2;
      lVar2 = lVar2 + 1;
      if (*plVar5 == lVar7) {
        return;
      }
    } while (iVar1 != (int)lVar2);
    lVar7 = 0;
    do {
      lVar2 = *(long *)(*(long *)((long)plVar8 + lVar7) + 0x20);
      if (lVar2 != *(long *)(param_1 + 0x38) + 0x48) {
        if (lVar2 == 0) {
          lVar2 = 0;
        }
        else {
          lVar2 = lVar2 + -0x18;
        }
        plVar5 = *(long **)(param_3 + 0x38);
        if (plVar5 == *(long **)(param_3 + 0x40)) {
          plVar6 = plVar5 + *(uint *)(param_3 + 0x4c);
          plVar3 = plVar5;
          if (plVar5 == plVar6) {
            plVar6 = plVar5;
          }
          else {
            lVar4 = *plVar5;
            while (lVar2 != lVar4) {
              plVar3 = plVar3 + 1;
              if (plVar6 == plVar3) {
                plVar3 = plVar6;
                goto LAB_00ce0c34;
              }
              lVar4 = *plVar3;
            }
          }
LAB_00ce0c34:
          if (plVar3 != plVar6) {
            plVar9 = plVar5;
            if (*plVar3 + 2U < 2) goto LAB_00ce0c90;
LAB_00ce0c4c:
            if (plVar9 == plVar5) goto LAB_00ce0cb8;
LAB_00ce0c54:
            plVar6 = plVar5 + *(uint *)(param_3 + 0x48);
          }
        }
        else {
          plVar3 = (long *)FUN_00ffdd34(param_3 + 0x38,lVar2);
          plVar9 = *(long **)(param_3 + 0x38);
          if (lVar2 == *plVar3) {
            plVar5 = *(long **)(param_3 + 0x40);
            if (plVar9 == plVar5) {
              plVar8 = (long *)*param_2;
              plVar6 = plVar9 + *(uint *)(param_3 + 0x4c);
              plVar5 = plVar9;
              goto LAB_00ce0c34;
            }
            plVar6 = plVar5 + *(uint *)(param_3 + 0x48);
            if (plVar3 == plVar6) goto LAB_00ce0ba8;
            plVar8 = (long *)*param_2;
            if (1 < lVar2 + 2U) goto LAB_00ce0c54;
LAB_00ce0c90:
            do {
              plVar3 = plVar3 + 1;
              if (plVar3 == plVar6) goto LAB_00ce0c4c;
            } while (*plVar3 + 2U < 2);
            if (plVar9 != plVar5) goto LAB_00ce0c54;
LAB_00ce0cb8:
            plVar6 = plVar9 + *(uint *)(param_3 + 0x4c);
          }
          else {
            if (plVar9 == *(long **)(param_3 + 0x40)) {
              plVar8 = (long *)*param_2;
              plVar3 = plVar9 + *(uint *)(param_3 + 0x4c);
              plVar6 = plVar9 + *(uint *)(param_3 + 0x4c);
              plVar5 = plVar9;
              goto LAB_00ce0c34;
            }
            plVar3 = *(long **)(param_3 + 0x40) + *(uint *)(param_3 + 0x48);
LAB_00ce0ba8:
            plVar8 = (long *)*param_2;
            plVar6 = plVar3;
          }
        }
        if (plVar3 != plVar6) {
          lVar7 = *(long *)((long)plVar8 + lVar7);
          if (lVar7 != 0) goto LAB_00ce0bc0;
          break;
        }
      }
      lVar7 = lVar7 + 8;
    } while (lVar7 != ((ulong)(iVar1 - 1) + 1) * 8);
    lVar7 = *plVar8;
  }
LAB_00ce0bc0:
  FUN_00e7f254(param_1,lVar7);
  return;
}

