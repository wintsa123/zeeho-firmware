// 功能：功能未能确认；通过 *plVar10 + 0x50 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00988d18
// address: 0x988d18
// body: available
// range: 0x988d18-0x9890d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00988d18(long param_1,long param_2,undefined8 param_3,undefined8 param_4,int param_5)

{
  long lVar1;
  char cVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  char *pcVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  long *plVar10;
  ulong uVar11;
  long lVar12;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  cVar2 = '\0';
  plVar10 = *(long **)(*(long *)(param_1 + 8) + 0x88);
  uVar9 = *(undefined8 *)(*(long *)(param_1 + 8) + 0x80);
  if (*(code **)(*plVar10 + 0x50) != (code *)&LAB_006d8d1c) {
    cVar2 = (**(code **)(*plVar10 + 0x50))(plVar10);
  }
  if (param_5 != -1) {
    do {
      lVar12 = *(long *)(param_2 + 0x1c0);
      lVar1 = lVar12 + (long)param_5 * 0x18;
      uVar11 = *(ulong *)(lVar1 + 0x10) & 0xfffffffffffffff8;
      if (*(char *)(lVar1 + 4) == '\0') {
        if (*(long *)(lVar1 + 8) == 0) {
          uVar4 = FUN_00f82444(1,uVar9);
          lVar3 = FUN_00a23f90(uVar11);
        }
        else {
          lVar3 = FUN_009508b4(*(undefined8 *)(param_1 + 8));
          if (lVar3 == 0) {
            uVar4 = FUN_00f82444(0,*(undefined8 *)(*(long *)(param_1 + 8) + 0x80));
          }
          else {
            uVar8 = 100;
            if (*(char *)(param_1 + 0x1b) == '\0') {
              uVar8 = 0;
            }
            uVar4 = FUN_00f827e8(lVar3,uVar8,*(undefined8 *)(*(long *)(param_1 + 8) + 0x80),0);
          }
          lVar3 = FUN_00a23f90(uVar11);
        }
        if (lVar3 == 0) {
          uVar5 = FUN_00f82444(0,*(undefined8 *)(*(long *)(param_1 + 8) + 0x80));
        }
        else {
          uVar8 = 100;
          if (*(char *)(param_1 + 0x1b) == '\0') {
            uVar8 = 0;
          }
          uVar5 = FUN_00f827e8(lVar3,uVar8,*(undefined8 *)(*(long *)(param_1 + 8) + 0x80),0);
        }
      }
      else {
        lVar3 = FUN_00988230(uVar11);
        if (lVar3 == 0) {
          uVar4 = FUN_00f82444(0,*(undefined8 *)(*(long *)(param_1 + 8) + 0x80));
        }
        else {
          uVar8 = 100;
          if (*(char *)(param_1 + 0x1b) == '\0') {
            uVar8 = 0;
          }
          uVar4 = FUN_00f827e8(lVar3,uVar8,*(undefined8 *)(*(long *)(param_1 + 8) + 0x80),0);
        }
        uVar5 = FUN_00f82444(0,uVar9);
      }
      local_7 = 1;
      local_18[0] = "LabelStart";
      local_8 = 3;
      if (cVar2 == '\0') {
        uVar6 = FUN_00988b8c(param_1,param_3);
        FUN_00f95854(plVar10,uVar6,4,0);
      }
      else {
        if (*(code **)(*plVar10 + 0x68) != (code *)&LAB_006d8d24) {
          (**(code **)(*plVar10 + 0x68))(plVar10,local_18);
        }
        uVar6 = FUN_00988b8c(param_1,param_3);
        FUN_00f95854(plVar10,uVar6,4,0);
        local_18[0] = "LabelEnd";
        local_7 = 1;
        local_8 = 3;
        if (*(code **)(*plVar10 + 0x68) != (code *)&LAB_006d8d24) {
          (**(code **)(*plVar10 + 0x68))(plVar10,local_18);
        }
      }
      uVar6 = FUN_00988b8c(param_1,param_4);
      FUN_00f95854(plVar10,uVar6,4,0);
      if (*(char *)(lVar1 + 4) == '\0') {
        if (*(long *)(lVar1 + 8) == 0) {
          pcVar7 = "CatchAll";
        }
        else {
          pcVar7 = "FilterFunction";
        }
      }
      else {
        pcVar7 = "FinallyFunclet";
      }
      local_8 = 1;
      local_7 = 1;
      if (*pcVar7 != '\0') {
        local_8 = 3;
        local_18[0] = pcVar7;
      }
      if ((cVar2 != '\0') && (*(code **)(*plVar10 + 0x68) != (code *)&LAB_006d8d24)) {
        (**(code **)(*plVar10 + 0x68))(plVar10,local_18,1);
      }
      FUN_00f95854(plVar10,uVar4,4,0);
      if (*(char *)(lVar1 + 4) == '\0') {
        pcVar7 = "ExceptionHandler";
      }
      else {
        pcVar7 = "Null";
      }
      local_8 = 1;
      local_7 = 1;
      if (*pcVar7 != '\0') {
        local_8 = 3;
        local_18[0] = pcVar7;
      }
      if ((cVar2 != '\0') && (*(code **)(*plVar10 + 0x68) != (code *)&LAB_006d8d24)) {
        (**(code **)(*plVar10 + 0x68))(plVar10,local_18,1);
      }
      FUN_00f95854(plVar10,uVar5,4,0);
      param_5 = *(int *)(lVar12 + (long)param_5 * 0x18);
    } while (param_5 != -1);
  }
  return;
}

