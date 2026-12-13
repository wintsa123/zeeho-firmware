// 功能：功能未能确认；通过 *param_1 + 0x18 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00b7ddd0
// address: 0xb7ddd0
// body: available
// range: 0xb7ddd0-0xb7e10b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b7ddd0(long *param_1,long *param_2)

{
  ulong uVar1;
  long *plVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  ulong uVar8;
  long *plVar9;
  long *plVar10;
  ulong uVar11;
  int iVar12;
  long lVar13;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  undefined8 local_20;
  undefined1 *local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  iVar4 = (**(code **)(*param_1 + 0x18))();
  cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
  if (cVar3 != '\0') {
    iVar4 = (int)(param_2[1] - *param_2 >> 4) * -0x55555555;
  }
  if (iVar4 != 0) {
    uVar11 = 0;
    iVar12 = 0;
    lVar13 = 0;
    do {
      while (cVar3 = (**(code **)(*param_1 + 0x20))(param_1,iVar12,&local_20), cVar3 == '\0') {
        iVar12 = iVar12 + 1;
        lVar13 = lVar13 + 0x30;
        uVar11 = uVar11 + 1;
        if (iVar12 == iVar4) goto LAB_00b7dfc8;
      }
      lVar5 = *param_2;
      plVar10 = (long *)param_2[1];
      lVar7 = (long)plVar10 - lVar5 >> 4;
      uVar8 = lVar7 * -0x5555555555555555;
      if (uVar8 <= uVar11) {
        uVar1 = uVar11 + 1;
        if (uVar8 < uVar1) {
          FUN_00b7daf8(param_2,uVar1 + lVar7 * 0x5555555555555555);
          lVar5 = *param_2;
        }
        else if (uVar1 < uVar8) {
          plVar2 = (long *)(lVar5 + lVar13 + 0x30);
          if (plVar10 != plVar2) {
            plVar9 = plVar2;
            do {
              while ((undefined8 *)(plVar9[3] + -0x18) == &std::string::_Rep::_S_empty_rep_storage)
              {
                puVar6 = (undefined8 *)(*plVar9 + -0x18);
                if (puVar6 != &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b7e08c;
LAB_00b7e040:
                plVar9 = plVar9 + 6;
                if (plVar10 == plVar9) goto LAB_00b7e0ac;
              }
              FUN_00b72028((undefined8 *)(plVar9[3] + -0x18),&local_18);
              puVar6 = (undefined8 *)(*plVar9 + -0x18);
              if (puVar6 == &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b7e040;
LAB_00b7e08c:
              plVar9 = plVar9 + 6;
              FUN_00b72028(puVar6,&local_18);
            } while (plVar10 != plVar9);
LAB_00b7e0ac:
            lVar5 = *param_2;
          }
          param_2[1] = (long)plVar2;
        }
      }
      uVar11 = uVar11 + 1;
      (**(code **)(*param_1 + 0x90))(param_1);
      cVar3 = (**(code **)(*param_1 + 0x78))(param_1,"reg",1,0,auStack_28,&local_18);
      if (cVar3 != '\0') {
        FUN_00b7722c(param_1,lVar5 + lVar13,1,auStack_30);
        (**(code **)(*param_1 + 0x80))(param_1,local_18);
      }
      local_10 = 0;
      local_8 = 0;
      local_18 = &DAT_0140e830;
      FUN_00b773fc(param_1,"virtual-reg",lVar5 + lVar13 + 0x18,&local_18,0,auStack_28);
      if ((undefined8 *)(local_18 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
        FUN_00b72028(local_18 + -0x18,auStack_28);
      }
      iVar12 = iVar12 + 1;
      (**(code **)(*param_1 + 0x98))(param_1);
      (**(code **)(*param_1 + 0x28))(param_1,local_20);
      lVar13 = lVar13 + 0x30;
    } while (iVar12 != iVar4);
  }
LAB_00b7dfc8:
  (**(code **)(*param_1 + 0x30))(param_1);
  return;
}

