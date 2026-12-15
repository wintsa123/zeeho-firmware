// 功能：功能未能确认；检查条件 param_6 < 3。
// rea decompile_all
// name: FUN_00be23c0
// address: 0xbe23c0
// body: available
// range: 0xbe23c0-0xbe26d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00be23c0(long param_1,long param_2,long *param_3,long param_4,undefined8 param_5,
                 uint param_6)

{
  undefined8 *puVar1;
  short sVar2;
  char cVar3;
  uint uVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  long lVar9;
  long *local_20;
  undefined4 local_18;
  undefined4 local_14;
  long local_10;
  long *plStack_8;
  
  if (param_6 < 3) {
    sVar2 = *(short *)(param_1 + 0x18);
    if (sVar2 == 4) {
      puVar8 = *(undefined8 **)(param_1 + 0x20);
      puVar1 = puVar8 + *(long *)(param_1 + 0x28);
      if (puVar8 != puVar1) {
        do {
          plVar5 = (long *)FUN_00be23c0(*puVar8,param_2,param_3,param_4,param_5,param_6 + 1);
          if (plVar5 != (long *)0x0) {
            if (param_2 != 0) {
              local_14 = 2;
              local_18 = 2;
              local_20 = &local_10;
              local_10 = param_2;
              plStack_8 = plVar5;
              plVar5 = (long *)FUN_00e026cc(param_5,&local_20,0,0);
              if (local_20 != &local_10) {
                free(local_20);
              }
            }
            uVar4 = *(uint *)(param_3 + 1);
            local_20 = plVar5;
            if (*(uint *)((long)param_3 + 0xc) <= uVar4) {
              FUN_00ffe354(param_3,param_3 + 2,0,8);
              uVar4 = *(uint *)(param_3 + 1);
            }
            *(long **)(*param_3 + (ulong)uVar4 * 8) = local_20;
            *(int *)(param_3 + 1) = (int)param_3[1] + 1;
          }
          puVar8 = puVar8 + 1;
        } while (puVar1 != puVar8);
      }
      return 0;
    }
    if (sVar2 != 7) {
      if (sVar2 != 5) {
        return param_1;
      }
      if (*(long *)(param_1 + 0x28) != 2) {
        return param_1;
      }
      plVar5 = *(long **)(param_1 + 0x20);
      lVar9 = *plVar5;
      if (*(short *)(lVar9 + 0x18) != 0) {
        return param_1;
      }
      if (param_2 != 0) {
        lVar9 = FUN_00be0d2c(param_5,param_2,lVar9,0,0);
        plVar5 = *(long **)(param_1 + 0x20);
      }
      lVar6 = FUN_00be23c0(plVar5[1],lVar9,param_3,param_4,param_5,param_6 + 1);
      if (lVar6 == 0) {
        return 0;
      }
      local_20 = (long *)FUN_00be0d2c(param_5,lVar9,lVar6,0,0);
      FUN_00be1d30(param_3);
      return 0;
    }
    cVar3 = FUN_00de2710(**(undefined8 **)(param_1 + 0x20));
    if (cVar3 != '\0') {
      return param_1;
    }
    if (*(long *)(param_1 + 0x28) != 2) {
      return param_1;
    }
    plVar5 = (long *)FUN_00be23c0(**(undefined8 **)(param_1 + 0x20),param_2,param_3,param_4,param_5,
                                  param_6 + 1);
    if (plVar5 != (long *)0x0) {
      if ((param_4 != *(long *)(param_1 + 0x30)) && ((short)plVar5[3] == 7)) {
        if (plVar5 == (long *)**(long **)(param_1 + 0x20)) {
          return param_1;
        }
        goto LAB_00be2698;
      }
      if (param_2 != 0) {
        plVar5 = (long *)FUN_00be0d2c(param_5,param_2,plVar5,0,0);
      }
      local_20 = plVar5;
      FUN_00be1d30(param_3);
    }
    if (**(long **)(param_1 + 0x20) != 0) {
      uVar7 = FUN_00de26a4();
      plVar5 = (long *)FUN_00de9aa0(param_5,uVar7,0,0);
LAB_00be2698:
      uVar7 = FUN_00bd4350(param_1,param_5);
      lVar9 = FUN_00e025ec(param_5,plVar5,uVar7,*(undefined8 *)(param_1 + 0x30),0);
      return lVar9;
    }
  }
  return param_1;
}

