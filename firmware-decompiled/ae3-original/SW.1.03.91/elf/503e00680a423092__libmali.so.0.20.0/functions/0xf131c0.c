// 功能：功能未能确认；函数体调用了 FUN_005deaf0、FUN_00f0b6b8。
// rea decompile_all
// name: FUN_00f131c0
// address: 0xf131c0
// body: available
// range: 0xf131c0-0xf13467 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f131c0(long param_1,long *param_2,undefined8 param_3,long *param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  undefined1 auVar10 [12];
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  auVar10 = FUN_005deaf0(param_2,param_1);
  plVar7 = auVar10._0_8_;
  if (*param_2 == param_2[1]) {
    plVar4 = (long *)(*param_2 + (ulong)*(uint *)((long)param_2 + 0x14) * 8);
  }
  else {
    plVar4 = (long *)(param_2[1] + (ulong)*(uint *)(param_2 + 2) * 8);
  }
  if (plVar7 != plVar4) {
    lVar3 = *plVar7;
    while ((lVar3 + 2U < 2 && (plVar7 = plVar7 + 1, plVar7 != plVar4))) {
      lVar3 = *plVar7;
    }
  }
  if (((auVar10._8_4_ & 0xff) != 0) && (lVar3 = *(long *)(param_1 + 8), lVar3 != 0)) {
    do {
      while( true ) {
        lVar1 = FUN_00f0b6b8(lVar3);
        if (0x17 < *(byte *)(lVar1 + 0x10)) break;
        if (*(byte *)(lVar1 + 0x10) == 0) {
          plVar7 = (long *)param_4[1];
          lVar5 = *(long *)(lVar1 + 0x28);
          if (lVar5 != plVar7[1]) {
            local_18[0] = "Global is used by function in a different module";
            local_7 = 1;
            local_8 = 3;
            lVar9 = *param_4;
            lVar8 = plVar7[1];
            FUN_00f12934(*plVar7,plVar7 + 9,local_18);
            lVar2 = *plVar7;
            if (lVar2 != 0) {
              if (lVar9 != 0) {
                FUN_00f1304c(plVar7,lVar9);
                lVar2 = *plVar7;
              }
              FUN_00f12a24(lVar2,lVar8);
              FUN_00f1304c(plVar7,lVar1);
              FUN_00f12a24(*plVar7,lVar5);
            }
          }
        }
        else {
          FUN_00f131c0(lVar1,param_2,param_3,param_4);
        }
LAB_00f132f8:
        lVar3 = *(long *)(lVar3 + 8);
        if (lVar3 == 0) {
          return;
        }
      }
      if ((*(long *)(lVar1 + 0x28) != 0) &&
         (lVar5 = *(long *)(*(long *)(lVar1 + 0x28) + 0x38), lVar5 != 0)) {
        plVar7 = (long *)param_4[1];
        lVar2 = *(long *)(lVar5 + 0x28);
        if (lVar2 != plVar7[1]) {
          local_7 = 1;
          local_18[0] = "Global is referenced in a different module!";
          local_8 = 3;
          lVar6 = *param_4;
          lVar9 = plVar7[1];
          FUN_00f12934(*plVar7,plVar7 + 9,local_18);
          lVar8 = *plVar7;
          if (lVar8 != 0) {
            if (lVar6 != 0) {
              FUN_00f1304c(plVar7,lVar6);
              lVar8 = *plVar7;
            }
            FUN_00f12a24(lVar8,lVar9);
            FUN_00f1304c(plVar7,lVar1);
            FUN_00f1304c(plVar7,lVar5);
            FUN_00f12a24(*plVar7,lVar2);
          }
        }
        goto LAB_00f132f8;
      }
      plVar7 = (long *)param_4[1];
      local_18[0] = "Global is referenced by parentless instruction!";
      local_7 = 1;
      local_8 = 3;
      lVar8 = *param_4;
      lVar2 = plVar7[1];
      FUN_00f12934(*plVar7,plVar7 + 9,local_18);
      lVar5 = *plVar7;
      if (lVar5 == 0) goto LAB_00f132f8;
      if (lVar8 != 0) {
        FUN_00f1304c(plVar7,lVar8);
        lVar5 = *plVar7;
      }
      FUN_00f12a24(lVar5,lVar2);
      FUN_00f1304c(plVar7,lVar1);
      lVar3 = *(long *)(lVar3 + 8);
    } while (lVar3 != 0);
  }
  return;
}

