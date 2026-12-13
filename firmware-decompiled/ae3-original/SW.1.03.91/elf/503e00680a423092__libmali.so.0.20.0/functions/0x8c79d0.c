// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_008c79d0
// address: 0x8c79d0
// body: available
// range: 0x8c79d0-0x8c7d8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_008c79d0(long *param_1,undefined8 *param_2,int param_3)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  undefined1 auVar12 [16];
  undefined1 auStack_18 [8];
  byte local_10;
  
  auVar12 = FUN_00b4550c(*param_2,1);
  bVar1 = auVar12[0];
  uVar10 = auVar12._0_8_ & 0xff;
  if (bVar1 < 2) {
    return 0;
  }
  lVar11 = param_1[0xd];
  if (*(long *)(lVar11 + ((long)(int)(uint)bVar1 + 0xe) * 8) == 0) {
    if (bVar1 != 2) {
      return 0;
    }
    if (2 < param_3 - 0x82U) {
      return 0;
    }
    uVar7 = FUN_00f0e9b0(param_2);
    FUN_00b2b05c(auStack_18,lVar11,uVar7,auVar12._0_8_,auVar12._8_8_);
    uVar10 = (ulong)local_10;
    bVar1 = *(byte *)((long)param_2 + 0x17) & 0x40;
    if (bVar1 == 0) goto LAB_008c7a30;
LAB_008c7b9c:
    lVar11 = *(long *)param_2[-1];
    cVar2 = *(char *)(lVar11 + 0x10);
  }
  else {
    bVar1 = *(byte *)((long)param_2 + 0x17) & 0x40;
    if (bVar1 != 0) goto LAB_008c7b9c;
LAB_008c7a30:
    lVar11 = param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3];
    cVar2 = *(char *)(lVar11 + 0x10);
  }
  if ((cVar2 == '\r') && (0x17 < *(byte *)(param_2 + 2))) {
    switch(*(byte *)(param_2 + 2)) {
    case 0x24:
    case 0x25:
    case 0x28:
    case 0x29:
    case 0x33:
    case 0x34:
    case 0x35:
      if (bVar1 == 0) {
        puVar8 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
      }
      else {
        puVar8 = (undefined8 *)param_2[-1];
      }
      iVar3 = FUN_008c49cc(param_1,puVar8[3]);
      if (iVar3 == 0) {
        return 0;
      }
      if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
        puVar8 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
      }
      else {
        puVar8 = (undefined8 *)param_2[-1];
      }
      uVar4 = FUN_008c174c(param_1,puVar8[3]);
      if (*(uint *)(lVar11 + 0x20) < 0x41) {
        uVar7 = *(undefined8 *)(lVar11 + 0x18);
      }
      else {
        uVar7 = **(undefined8 **)(lVar11 + 0x18);
      }
      iVar3 = FUN_008c7264(param_1,uVar10,param_3,iVar3,uVar4,uVar7,uVar10);
      if (iVar3 == 0) {
        return 0;
      }
      goto LAB_008c7c64;
    }
  }
  iVar3 = FUN_008c49cc(param_1,lVar11);
  if (iVar3 == 0) {
    return 0;
  }
  if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
    puVar8 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
  }
  else {
    puVar8 = (undefined8 *)param_2[-1];
  }
  uVar4 = FUN_008c174c(param_1,*puVar8);
  if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
    puVar8 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
  }
  else {
    puVar8 = (undefined8 *)param_2[-1];
  }
  lVar11 = puVar8[3];
  if (*(char *)(lVar11 + 0x10) == '\r') {
    if (*(uint *)(lVar11 + 0x20) < 0x41) {
      uVar9 = (ulong)(0x40 - *(uint *)(lVar11 + 0x20));
      uVar9 = (*(long *)(lVar11 + 0x18) << (uVar9 & 0x3f)) >> (uVar9 & 0x3f);
    }
    else {
      uVar9 = **(ulong **)(lVar11 + 0x18);
    }
    if (param_3 == 0x38) {
      if (((((byte)(*(char *)(param_2 + 2) - 0x24U) < 0x12) &&
           (cVar2 = FUN_00ecdf60(param_2), cVar2 != '\0')) && (uVar9 != 0)) &&
         ((uVar9 - 1 & uVar9) == 0)) {
        uVar9 = (ulong)(0x3f - (int)LZCOUNT(uVar9));
        param_3 = 0x87;
      }
    }
    else if (((param_3 == 0x3b) && ((byte)(*(char *)(param_2 + 2) - 0x24U) < 0x12)) && (uVar9 != 0))
    {
      param_3 = 0x3b;
      if ((uVar9 - 1 & uVar9) == 0) {
        param_3 = 0x82;
        uVar9 = uVar9 - 1;
      }
    }
    iVar3 = FUN_008c7264(param_1,uVar10,param_3,iVar3,uVar4,uVar9,uVar10);
  }
  else {
    iVar5 = FUN_008c49cc(param_1);
    if (iVar5 == 0) {
      return 0;
    }
    if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
      puVar8 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
    }
    else {
      puVar8 = (undefined8 *)param_2[-1];
    }
    uVar6 = FUN_008c174c(param_1,puVar8[3]);
    if (*(code **)(*param_1 + 0x48) == (code *)&LAB_008c0798) {
      return 0;
    }
    iVar3 = (**(code **)(*param_1 + 0x48))(param_1,uVar10,uVar10,param_3,iVar3,uVar4,iVar5,uVar6);
  }
  if (iVar3 == 0) {
    return 0;
  }
LAB_008c7c64:
  FUN_008c37f8(param_1,param_2,iVar3);
  return 1;
}

