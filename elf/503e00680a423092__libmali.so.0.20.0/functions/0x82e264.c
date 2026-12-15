// 功能：功能未能确认；函数体调用了 FUN_007deb60。
// rea decompile_all
// name: FUN_0082e264
// address: 0x82e264
// body: available
// range: 0x82e264-0x82e427 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0082e264(undefined8 *param_1,long param_2)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  undefined8 *puVar6;
  long *plVar7;
  
  plVar7 = (long *)*param_1;
  FUN_007deb60(*(undefined8 *)(*plVar7 + 0x98));
  puVar6 = (undefined8 *)plVar7[1];
  plVar5 = (long *)*puVar6;
  lVar2 = (long)((ulong)*(uint *)(puVar6 + 1) * 8) >> 5;
  plVar4 = plVar5 + *(uint *)(puVar6 + 1);
  plVar7 = plVar5;
  if (lVar2 == 0) {
LAB_0082e314:
    lVar2 = (long)plVar4 - (long)plVar7 >> 3;
    if (lVar2 == 2) {
LAB_0082e3a4:
      if (param_2 == *plVar7) goto LAB_0082e344;
      plVar7 = plVar7 + 1;
    }
    else {
      if (lVar2 == 3) {
        if (param_2 == *plVar7) goto LAB_0082e344;
        plVar7 = plVar7 + 1;
        goto LAB_0082e3a4;
      }
      if (lVar2 != 1) goto LAB_0082e37c;
    }
    if (param_2 != *plVar7) {
      *(int *)(puVar6 + 1) = (int)((long)plVar4 - (long)plVar5 >> 3);
      return;
    }
  }
  else if (param_2 != *plVar5) {
    if (param_2 == plVar5[1]) {
      plVar7 = plVar5 + 1;
    }
    else if (param_2 == plVar5[2]) {
      plVar7 = plVar5 + 2;
    }
    else {
      plVar3 = plVar5;
      if (param_2 != plVar5[3]) {
        while( true ) {
          lVar2 = lVar2 + -1;
          plVar7 = plVar3 + 4;
          if (lVar2 == 0) break;
          if (param_2 == plVar3[4]) goto LAB_0082e344;
          if (param_2 == plVar3[5]) {
            plVar7 = plVar3 + 5;
            goto LAB_0082e344;
          }
          if (param_2 == plVar3[6]) {
            plVar7 = plVar3 + 6;
            goto LAB_0082e344;
          }
          if (param_2 == plVar3[7]) {
            plVar7 = plVar3 + 7;
            goto LAB_0082e344;
          }
          plVar3 = plVar7;
        }
        goto LAB_0082e314;
      }
      plVar7 = plVar5 + 3;
    }
  }
LAB_0082e344:
  if (plVar4 != plVar7) {
    plVar3 = plVar7 + 1;
    plVar1 = plVar7;
    if (plVar4 != plVar3) {
      do {
        lVar2 = *plVar3;
        plVar3 = plVar3 + 1;
        plVar7 = plVar1;
        if (param_2 != lVar2) {
          plVar7 = plVar1 + 1;
          *plVar1 = lVar2;
        }
        plVar1 = plVar7;
      } while (plVar4 != plVar3);
      plVar5 = (long *)*puVar6;
    }
    plVar4 = plVar7;
  }
LAB_0082e37c:
  *(int *)(puVar6 + 1) = (int)((long)plVar4 - (long)plVar5 >> 3);
  return;
}

