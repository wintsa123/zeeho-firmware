// 功能：功能未能确认；函数体调用了 FUN_00ffdf30、FUN_00c7edf0。
// rea decompile_all
// name: FUN_00c7edf0
// address: 0xc7edf0
// body: available
// range: 0xc7edf0-0xc7efeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00c7edf0(long param_1,long param_2,long *param_3)

{
  ulong uVar1;
  char cVar2;
  long *plVar3;
  uint uVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  undefined1 auVar8 [12];
  
  plVar3 = (long *)*param_3;
  if (plVar3 == (long *)param_3[1]) {
    uVar4 = *(uint *)((long)param_3 + 0x14);
    plVar6 = plVar3 + uVar4;
    if (plVar3 != plVar6) {
      plVar5 = (long *)0x0;
      lVar7 = *plVar3;
      while (param_1 != lVar7) {
        if (lVar7 == -2) {
          plVar5 = plVar3;
        }
        plVar3 = plVar3 + 1;
        if (plVar6 == plVar3) {
          if (plVar5 == (long *)0x0) goto LAB_00c7efac;
          *plVar5 = param_1;
          uVar4 = 1;
          lVar7 = *param_3;
          *(int *)(param_3 + 3) = (int)param_3[3] + -1;
          goto LAB_00c7ee2c;
        }
        lVar7 = *plVar3;
      }
      uVar4 = 0;
      goto LAB_00c7ee40;
    }
LAB_00c7efac:
    if (*(uint *)(param_3 + 2) <= uVar4) goto LAB_00c7ee18;
    *(uint *)((long)param_3 + 0x14) = uVar4 + 1;
    *plVar6 = param_1;
    uVar4 = 1;
    lVar7 = *param_3;
    plVar5 = (long *)(lVar7 + (ulong)(*(int *)((long)param_3 + 0x14) - 1) * 8);
  }
  else {
LAB_00c7ee18:
    auVar8 = FUN_00ffdf30(param_3,param_1);
    plVar5 = auVar8._0_8_;
    uVar4 = auVar8._8_4_ & 0xff;
    lVar7 = *param_3;
  }
LAB_00c7ee2c:
  plVar3 = plVar5;
  if (param_3[1] == lVar7) {
    plVar6 = (long *)(lVar7 + (ulong)*(uint *)((long)param_3 + 0x14) * 8);
  }
  else {
    plVar6 = (long *)(param_3[1] + (ulong)*(uint *)(param_3 + 2) * 8);
  }
LAB_00c7ee40:
  if (plVar6 != plVar3) {
    lVar7 = *plVar3;
    while ((lVar7 + 2U < 2 && (plVar3 = plVar3 + 1, plVar3 != plVar6))) {
      lVar7 = *plVar3;
    }
  }
  if (uVar4 == 0) {
    return 1;
  }
  if (*(int *)((long)param_3 + 0x14) - (int)param_3[3] != 0x10) {
    if ((*(byte *)(param_1 + 0x17) >> 6 & 1) == 0) {
      uVar1 = (ulong)*(uint *)(param_1 + 0x14) & 0xfffffff;
      plVar3 = (long *)(param_1 + uVar1 * -0x18);
    }
    else {
      plVar3 = *(long **)(param_1 + -8);
      uVar1 = (ulong)*(uint *)(param_1 + 0x14) & 0xfffffff;
    }
    plVar6 = plVar3 + uVar1 * 3;
    do {
      while( true ) {
        if (plVar3 == plVar6) {
          return 1;
        }
        lVar7 = *plVar3;
        plVar3 = plVar3 + 3;
        if (*(char *)(lVar7 + 0x10) != 'N') break;
        cVar2 = FUN_00c7edf0(lVar7,param_2,param_3);
        if (cVar2 == '\0') {
          return 0;
        }
      }
    } while (lVar7 == param_2);
  }
  return 0;
}

