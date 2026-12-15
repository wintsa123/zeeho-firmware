// 功能：功能未能确认；通过 *plVar6 + 0x130 处的函数指针间接调用。
// rea decompile_all
// name: FUN_008c6fb8
// address: 0x8c6fb8
// body: available
// range: 0x8c6fb8-0x8c7263 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_008c6fb8(long *param_1,long *param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  long *plVar6;
  long lVar7;
  code *pcVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  undefined1 local_10 [16];
  
  if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
    lVar7 = *(long *)param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3];
  }
  else {
    lVar7 = **(long **)param_2[-1];
  }
  if (*param_2 == lVar7) {
    iVar3 = FUN_008c49cc(param_1);
    if (iVar3 != 0) {
      FUN_008c37f8(param_1,param_2,iVar3);
      return 1;
    }
  }
  else {
    bVar1 = FUN_007f5b48(param_1[0xd],param_1[0xb],lVar7,0);
    bVar2 = FUN_007f5b48(param_1[0xd],param_1[0xb],*param_2,0);
    if (bVar1 == 1) {
      return 0;
    }
    if (bVar2 == 1) {
      return 0;
    }
    if (bVar1 == 0) {
      return 0;
    }
    uVar9 = (uint)bVar1;
    if (*(long *)(param_1[0xd] + ((long)(int)uVar9 + 0xe) * 8) == 0 || bVar2 == 0) {
      return 0;
    }
    uVar10 = (uint)bVar2;
    lVar7 = (long)(int)uVar10;
    if (*(long *)(param_1[0xd] + (lVar7 + 0xe) * 8) == 0) {
      return 0;
    }
    if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
      plVar6 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
    }
    else {
      plVar6 = (long *)param_2[-1];
    }
    iVar3 = FUN_008c49cc(param_1,*plVar6);
    if (iVar3 == 0) {
      return 0;
    }
    if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
      plVar6 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
    }
    else {
      plVar6 = (long *)param_2[-1];
    }
    uVar4 = FUN_008c174c(param_1,*plVar6);
    if (uVar10 == uVar9) {
      plVar6 = (long *)param_1[0xd];
      if (*(code **)(*plVar6 + 0x130) == (code *)&LAB_00620a30) {
        lVar11 = plVar6[lVar7 + 0xe];
        pcVar8 = (code *)&LAB_00620a30;
      }
      else {
        lVar11 = (**(code **)(*plVar6 + 0x130))(plVar6,bVar2);
        plVar6 = (long *)param_1[0xd];
        pcVar8 = *(code **)(*plVar6 + 0x130);
      }
      if (pcVar8 == (code *)&LAB_00620a30) {
        lVar7 = plVar6[lVar7 + 0xe];
      }
      else {
        lVar7 = (*pcVar8)(plVar6,bVar2);
      }
      if (lVar11 == lVar7) {
        iVar5 = FUN_00a828cc(param_1[6],lVar11,"",0);
        local_10 = FUN_0082f3d8(*(undefined8 *)(param_1[4] + 0x298),
                                *(undefined8 *)(param_1[4] + 0x2a0),param_1 + 9,
                                *(long *)(param_1[0xc] + 8) + 0x3c0,iVar5);
        FUN_008c07b8(local_10,iVar3);
        if (iVar5 != 0) goto LAB_008c718c;
      }
    }
    if (*(code **)(*param_1 + 0x40) != (code *)&LAB_008c0790) {
      iVar5 = (**(code **)(*param_1 + 0x40))(param_1,uVar9,uVar10,0xac,iVar3,uVar4);
      if (iVar5 != 0) {
LAB_008c718c:
        FUN_008c37f8(param_1,param_2,iVar5);
        return 1;
      }
    }
  }
  return 0;
}

