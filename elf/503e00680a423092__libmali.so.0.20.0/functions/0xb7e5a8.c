// 功能：功能未能确认；通过 *param_1 + 0x18 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00b7e5a8
// address: 0xb7e5a8
// body: available
// range: 0xb7e5a8-0xb7e8b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b7e5a8(long *param_1,long *param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  int iVar11;
  undefined1 auStack_10 [8];
  undefined8 local_8;
  
  iVar3 = (**(code **)(*param_1 + 0x18))();
  cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
  if (cVar2 != '\0') {
    iVar3 = (int)(param_2[1] - *param_2 >> 3) * -0x3d70a3d7;
  }
  if (iVar3 != 0) {
    uVar9 = 0;
    iVar11 = 0;
    lVar10 = 0;
    do {
      while (cVar2 = (**(code **)(*param_1 + 0x20))(param_1,iVar11,&local_8), cVar2 == '\0') {
        iVar11 = iVar11 + 1;
        lVar10 = lVar10 + 200;
        uVar9 = uVar9 + 1;
        if (iVar11 == iVar3) goto LAB_00b7e6f8;
      }
      lVar7 = *param_2;
      lVar8 = param_2[1];
      lVar4 = lVar8 - lVar7 >> 3;
      uVar5 = lVar4 * -0x70a3d70a3d70a3d7;
      bVar1 = uVar5 <= uVar9;
      uVar9 = uVar9 + 1;
      if (bVar1) {
        if (uVar5 < uVar9) {
          FUN_00b7e10c(param_2,uVar9 + lVar4 * 0x70a3d70a3d70a3d7);
          lVar7 = *param_2;
        }
        else if (uVar9 < uVar5) {
          lVar4 = lVar7 + lVar10 + 200;
          if (lVar8 != lVar4) {
            lVar7 = lVar4;
            do {
              while (puVar6 = (undefined8 *)(*(long *)(lVar7 + 0xb0) + -0x18),
                    puVar6 == &std::string::_Rep::_S_empty_rep_storage) {
                puVar6 = (undefined8 *)(*(long *)(lVar7 + 0x98) + -0x18);
                if (puVar6 != &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b7e7e8;
LAB_00b7e760:
                puVar6 = (undefined8 *)(*(long *)(lVar7 + 0x80) + -0x18);
                if (puVar6 != &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b7e814;
LAB_00b7e774:
                puVar6 = (undefined8 *)(*(long *)(lVar7 + 0x50) + -0x18);
                if (puVar6 != &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b7e840;
LAB_00b7e788:
                puVar6 = (undefined8 *)(*(long *)(lVar7 + 0x18) + -0x18);
                if (puVar6 != &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b7e86c;
LAB_00b7e79c:
                lVar7 = lVar7 + 200;
                if (lVar8 == lVar7) goto LAB_00b7e890;
              }
              FUN_00b72028(puVar6,auStack_10);
              puVar6 = (undefined8 *)(*(long *)(lVar7 + 0x98) + -0x18);
              if (puVar6 == &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b7e760;
LAB_00b7e7e8:
              FUN_00b72028(puVar6,auStack_10);
              puVar6 = (undefined8 *)(*(long *)(lVar7 + 0x80) + -0x18);
              if (puVar6 == &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b7e774;
LAB_00b7e814:
              FUN_00b72028(puVar6,auStack_10);
              puVar6 = (undefined8 *)(*(long *)(lVar7 + 0x50) + -0x18);
              if (puVar6 == &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b7e788;
LAB_00b7e840:
              FUN_00b72028(puVar6,auStack_10);
              puVar6 = (undefined8 *)(*(long *)(lVar7 + 0x18) + -0x18);
              if (puVar6 == &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b7e79c;
LAB_00b7e86c:
              FUN_00b72028(puVar6,auStack_10);
              lVar7 = lVar7 + 200;
            } while (lVar8 != lVar7);
LAB_00b7e890:
            lVar7 = *param_2;
          }
          param_2[1] = lVar4;
        }
      }
      iVar11 = iVar11 + 1;
      (**(code **)(*param_1 + 0x90))(param_1);
      FUN_00b78a0c(param_1,lVar7 + lVar10);
      (**(code **)(*param_1 + 0x98))(param_1);
      (**(code **)(*param_1 + 0x28))(param_1,local_8);
      lVar10 = lVar10 + 200;
    } while (iVar11 != iVar3);
  }
LAB_00b7e6f8:
  (**(code **)(*param_1 + 0x30))(param_1);
  return;
}

