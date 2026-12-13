// 功能：功能未能确认；通过 *param_1 + 0x18 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00b7d750
// address: 0xb7d750
// body: available
// range: 0xb7d750-0xb7daf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b7d750(long *param_1,long *param_2)

{
  ulong uVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  int iVar10;
  long lVar11;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  undefined8 local_20;
  undefined1 *local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  iVar3 = (**(code **)(*param_1 + 0x18))();
  cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
  if (cVar2 != '\0') {
    iVar3 = (int)(param_2[1] - *param_2 >> 3) * 0x38e38e39;
  }
  if (iVar3 != 0) {
    uVar9 = 0;
    iVar10 = 0;
    lVar11 = 0;
    do {
      while (cVar2 = (**(code **)(*param_1 + 0x20))(param_1,iVar10,&local_20), cVar2 == '\0') {
        iVar10 = iVar10 + 1;
        lVar11 = lVar11 + 0x48;
        uVar9 = uVar9 + 1;
        if (iVar10 == iVar3) goto LAB_00b7d9a8;
      }
      lVar4 = *param_2;
      lVar8 = param_2[1];
      lVar6 = lVar8 - lVar4 >> 3;
      uVar7 = lVar6 * -0x71c71c71c71c71c7;
      if (uVar7 <= uVar9) {
        uVar1 = uVar9 + 1;
        if (uVar7 < uVar1) {
          FUN_00b7d3c4(param_2,uVar1 + lVar6 * 0x71c71c71c71c71c7);
          lVar4 = *param_2;
        }
        else if (uVar1 < uVar7) {
          lVar6 = lVar4 + lVar11 + 0x48;
          if (lVar8 != lVar6) {
            lVar4 = lVar6;
            do {
              while (puVar5 = (undefined8 *)(*(long *)(lVar4 + 0x30) + -0x18),
                    puVar5 == &std::string::_Rep::_S_empty_rep_storage) {
                puVar5 = (undefined8 *)(*(long *)(lVar4 + 0x18) + -0x18);
                if (puVar5 != &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b7da6c;
LAB_00b7da20:
                lVar4 = lVar4 + 0x48;
                if (lVar8 == lVar4) goto LAB_00b7da8c;
              }
              FUN_00b72028(puVar5,&local_18);
              puVar5 = (undefined8 *)(*(long *)(lVar4 + 0x18) + -0x18);
              if (puVar5 == &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b7da20;
LAB_00b7da6c:
              lVar4 = lVar4 + 0x48;
              FUN_00b72028(puVar5,&local_18);
            } while (lVar8 != lVar4);
LAB_00b7da8c:
            lVar4 = *param_2;
          }
          param_2[1] = lVar6;
        }
      }
      uVar9 = uVar9 + 1;
      lVar4 = lVar4 + lVar11;
      (**(code **)(*param_1 + 0x90))(param_1);
      cVar2 = (**(code **)(*param_1 + 0x78))(param_1,"id",1,0,auStack_28,&local_18);
      if (cVar2 != '\0') {
        FUN_00b77090(param_1,lVar4,1,auStack_30);
        (**(code **)(*param_1 + 0x80))(param_1,local_18);
      }
      cVar2 = (**(code **)(*param_1 + 0x78))(param_1,"class",1,0,auStack_28,&local_18);
      if (cVar2 != '\0') {
        FUN_00b7722c(param_1,lVar4 + 0x18,1,auStack_30);
        (**(code **)(*param_1 + 0x80))(param_1,local_18);
      }
      local_10 = 0;
      local_8 = 0;
      local_18 = &DAT_0140e830;
      FUN_00b773fc(param_1,"preferred-register",lVar4 + 0x30,&local_18,0,auStack_28);
      if ((undefined8 *)(local_18 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
        FUN_00b72028(local_18 + -0x18,auStack_28);
      }
      iVar10 = iVar10 + 1;
      (**(code **)(*param_1 + 0x98))(param_1);
      (**(code **)(*param_1 + 0x28))(param_1,local_20);
      lVar11 = lVar11 + 0x48;
    } while (iVar10 != iVar3);
  }
LAB_00b7d9a8:
  (**(code **)(*param_1 + 0x30))(param_1);
  return;
}

