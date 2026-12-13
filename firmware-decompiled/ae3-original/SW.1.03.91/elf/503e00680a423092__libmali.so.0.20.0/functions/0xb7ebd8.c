// 功能：功能未能确认；可见将 0 写入 lVar6 偏移 0x30 处的操作。
// rea decompile_all
// name: FUN_00b7ebd8
// address: 0xb7ebd8
// body: available
// range: 0xb7ebd8-0xb7efaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b7ebd8(long *param_1,long *param_2)

{
  long *plVar1;
  ulong uVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  int iVar12;
  long lVar13;
  undefined1 auStack_30 [8];
  char local_28 [8];
  undefined8 local_20;
  undefined1 *local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  iVar5 = (**(code **)(*param_1 + 0x18))();
  cVar4 = (**(code **)(*param_1 + 0x10))(param_1);
  if (cVar4 != '\0') {
    iVar5 = (int)(param_2[1] - *param_2 >> 3) * -0x49249249;
  }
  if (iVar5 != 0) {
    uVar11 = 0;
    iVar12 = 0;
    lVar13 = 0;
    do {
      while (cVar4 = (**(code **)(*param_1 + 0x20))(param_1,iVar12,&local_20), cVar4 == '\0') {
        iVar12 = iVar12 + 1;
        lVar13 = lVar13 + 0x38;
        uVar11 = uVar11 + 1;
        if (iVar12 == iVar5) goto LAB_00b7ee64;
      }
      lVar6 = *param_2;
      lVar10 = param_2[1];
      lVar8 = lVar10 - lVar6 >> 3;
      uVar9 = lVar8 * 0x6db6db6db6db6db7;
      if (uVar9 <= uVar11) {
        uVar2 = uVar11 + 1;
        if (uVar9 < uVar2) {
          FUN_00b7e8b8(param_2,uVar2 + lVar8 * -0x6db6db6db6db6db7);
          lVar6 = *param_2;
        }
        else if (uVar2 < uVar9) {
          lVar8 = lVar6 + lVar13 + 0x38;
          if (lVar10 == lVar8) {
            param_2[1] = lVar8;
          }
          else {
            lVar6 = lVar8;
            do {
              while( true ) {
                plVar1 = (long *)(lVar6 + 0x18);
                lVar6 = lVar6 + 0x38;
                puVar7 = (undefined8 *)(*plVar1 + -0x18);
                if (puVar7 == &std::string::_Rep::_S_empty_rep_storage) break;
                FUN_00b72028(puVar7,&local_18);
                if (lVar10 == lVar6) goto LAB_00b7ef50;
              }
            } while (lVar10 != lVar6);
LAB_00b7ef50:
            lVar6 = *param_2;
            param_2[1] = lVar8;
          }
        }
      }
      uVar11 = uVar11 + 1;
      lVar6 = lVar6 + lVar13;
      (**(code **)(*param_1 + 0x68))(param_1);
      cVar4 = (**(code **)(*param_1 + 0x78))(param_1,"id",1,0,local_28,&local_18);
      if (cVar4 != '\0') {
        FUN_00b77090(param_1,lVar6,1,auStack_30);
        (**(code **)(*param_1 + 0x80))(param_1,local_18);
      }
      local_18 = &DAT_0140e830;
      local_10 = 0;
      local_8 = 0;
      FUN_00b773fc(param_1,"value",lVar6 + 0x18,&local_18,0,local_28);
      if ((undefined8 *)(local_18 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
        FUN_00b72028(local_18 + -0x18,local_28);
      }
      cVar4 = (**(code **)(*param_1 + 0x10))(param_1);
      bVar3 = false;
      if (cVar4 != '\0') {
        bVar3 = *(int *)(lVar6 + 0x30) == 0;
      }
      cVar4 = (**(code **)(*param_1 + 0x78))(param_1,"alignment",0,bVar3,local_28,&local_18);
      if (cVar4 == '\0') {
        if (local_28[0] != '\0') {
          *(undefined4 *)(lVar6 + 0x30) = 0;
        }
      }
      else {
        FUN_006a031c(param_1,lVar6 + 0x30,0,auStack_30);
        (**(code **)(*param_1 + 0x80))(param_1,local_18);
      }
      local_18 = (undefined1 *)((ulong)local_18 & 0xffffffffffffff00);
      iVar12 = iVar12 + 1;
      FUN_00b78948(param_1,"isTargetSpecific",lVar6 + 0x34,&local_18,local_28);
      (**(code **)(*param_1 + 0x70))(param_1);
      (**(code **)(*param_1 + 0x28))(param_1,local_20);
      lVar13 = lVar13 + 0x38;
    } while (iVar12 != iVar5);
  }
LAB_00b7ee64:
  (**(code **)(*param_1 + 0x30))(param_1);
  return;
}

