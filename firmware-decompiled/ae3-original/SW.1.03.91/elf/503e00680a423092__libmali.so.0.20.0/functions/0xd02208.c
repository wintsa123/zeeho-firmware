// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_00d02208
// address: 0xd02208
// body: available
// range: 0xd02208-0xd02377 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d02208(long *param_1,undefined8 param_2,int param_3)

{
  ulong uVar1;
  uint uVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  ulong uVar8;
  
  if (param_3 == 0) {
    return;
  }
  uVar8 = 0;
  uVar1 = (ulong)(param_3 - 1) + 1;
  do {
    lVar3 = FUN_00ecf01c(param_2,uVar8 & 0xffffffff);
    plVar4 = (long *)*param_1;
    if (plVar4 == (long *)param_1[1]) {
      uVar2 = *(uint *)((long)param_1 + 0x14);
      plVar6 = plVar4 + uVar2;
      if (plVar4 == plVar6) {
LAB_00d0233c:
        if (*(uint *)(param_1 + 2) <= uVar2) goto LAB_00d02230;
        *(uint *)((long)param_1 + 0x14) = uVar2 + 1;
        *plVar6 = lVar3;
        lVar3 = *param_1;
        plVar7 = (long *)(lVar3 + (ulong)(*(int *)((long)param_1 + 0x14) - 1) * 8);
        goto LAB_00d02244;
      }
      plVar7 = (long *)0x0;
      lVar5 = *plVar4;
      while (lVar3 != lVar5) {
        if (lVar5 == -2) {
          plVar7 = plVar4;
        }
        plVar4 = plVar4 + 1;
        if (plVar6 == plVar4) {
          if (plVar7 == (long *)0x0) goto LAB_00d0233c;
          *plVar7 = lVar3;
          lVar3 = *param_1;
          *(int *)(param_1 + 3) = (int)param_1[3] + -1;
          goto LAB_00d02244;
        }
        lVar5 = *plVar4;
      }
    }
    else {
LAB_00d02230:
      plVar7 = (long *)FUN_00ffdf30(param_1,lVar3);
      lVar3 = *param_1;
LAB_00d02244:
      plVar4 = plVar7;
      if (param_1[1] == lVar3) {
        plVar6 = (long *)(lVar3 + (ulong)*(uint *)((long)param_1 + 0x14) * 8);
      }
      else {
        plVar6 = (long *)(param_1[1] + (ulong)*(uint *)(param_1 + 2) * 8);
      }
    }
    if ((plVar6 == plVar4) || (1 < *plVar4 + 2U)) {
LAB_00d02270:
      uVar8 = uVar8 + 1;
      if (uVar8 == uVar1) {
        return;
      }
    }
    else {
      do {
        plVar4 = plVar4 + 1;
        if (plVar4 == plVar6) goto LAB_00d02270;
      } while (*plVar4 + 2U < 2);
      uVar8 = uVar8 + 1;
      if (uVar8 == uVar1) {
        return;
      }
    }
  } while( true );
}

