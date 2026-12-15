// 功能：功能未能确认；函数体调用了 FUN_00bcbaec、FUN_00ffdd34。
// rea decompile_all
// name: FUN_00d06eec
// address: 0xd06eec
// body: available
// range: 0xd06eec-0xd07123 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d06eec(long *param_1,undefined8 *param_2)

{
  long *plVar1;
  long *plVar2;
  uint uVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  undefined1 auVar9 [16];
  
  auVar9 = FUN_00bcbaec(param_1,param_1[1]);
  plVar1 = auVar9._0_8_;
LAB_00d06f0c:
  lVar6 = *param_1;
  lVar5 = param_1[1];
  if (lVar6 == lVar5) goto LAB_00d06fbc;
LAB_00d06f1c:
  if ((long *)(lVar5 + (ulong)*(uint *)(param_1 + 2) * 8) == plVar1) {
    return;
  }
  do {
    plVar4 = plVar1 + 1;
    lVar5 = *plVar1;
    if ((auVar9._8_8_ != plVar4) && (plVar1[1] + 2U < 2)) {
      plVar1 = plVar1 + 2;
      do {
        plVar4 = plVar1;
        if (auVar9._8_8_ == plVar4) break;
        plVar1 = plVar4 + 1;
      } while (*plVar4 + 2U < 2);
    }
    plVar1 = plVar4;
    plVar4 = (long *)*param_2;
    if (plVar4 == (long *)param_2[1]) {
      plVar7 = plVar4 + *(uint *)((long)param_2 + 0x14);
      plVar2 = plVar4;
      if (plVar4 == plVar7) {
        plVar7 = plVar4;
      }
      else {
        lVar6 = *plVar4;
        while (lVar5 != lVar6) {
          plVar2 = plVar2 + 1;
          if (plVar7 == plVar2) {
            plVar2 = plVar7;
            goto LAB_00d07024;
          }
          lVar6 = *plVar2;
        }
      }
LAB_00d07024:
      if (plVar2 != plVar7) {
        plVar8 = plVar4;
        if (*plVar2 + 2U < 2) {
LAB_00d0707c:
          do {
            plVar2 = plVar2 + 1;
            if (plVar7 == plVar2) goto LAB_00d0703c;
          } while (*plVar2 + 2U < 2);
          if (plVar8 == plVar4) goto LAB_00d070a4;
        }
        else {
LAB_00d0703c:
          if (plVar8 == plVar4) {
LAB_00d070a4:
            plVar7 = plVar8 + *(uint *)((long)param_2 + 0x14);
            goto LAB_00d06f90;
          }
        }
        uVar3 = *(uint *)(param_2 + 2);
LAB_00d07048:
        plVar7 = plVar4 + uVar3;
      }
    }
    else {
      plVar2 = (long *)FUN_00ffdd34(param_2,lVar5);
      plVar8 = (long *)*param_2;
      if (lVar5 == *plVar2) {
        plVar4 = (long *)param_2[1];
        if (plVar8 == plVar4) {
          plVar7 = plVar8 + *(uint *)((long)param_2 + 0x14);
          plVar4 = plVar8;
          goto LAB_00d07024;
        }
        uVar3 = *(uint *)(param_2 + 2);
        plVar7 = plVar4 + uVar3;
        if (plVar2 == plVar7) {
          plVar7 = plVar2;
          goto LAB_00d06f90;
        }
        if (lVar5 + 2U < 2) goto LAB_00d0707c;
        goto LAB_00d07048;
      }
      if (plVar8 == (long *)param_2[1]) {
        plVar2 = plVar8 + *(uint *)((long)param_2 + 0x14);
        plVar7 = plVar8 + *(uint *)((long)param_2 + 0x14);
        plVar4 = plVar8;
        goto LAB_00d07024;
      }
      plVar2 = (long *)param_2[1] + *(uint *)(param_2 + 2);
      plVar7 = plVar2;
    }
LAB_00d06f90:
    if (plVar7 != plVar2) goto LAB_00d06f0c;
    FUN_009b661c(param_1,lVar5);
    lVar6 = *param_1;
    lVar5 = param_1[1];
    if (lVar6 != lVar5) goto LAB_00d06f1c;
LAB_00d06fbc:
    if ((long *)(lVar6 + (ulong)*(uint *)((long)param_1 + 0x14) * 8) == plVar1) {
      return;
    }
  } while( true );
}

