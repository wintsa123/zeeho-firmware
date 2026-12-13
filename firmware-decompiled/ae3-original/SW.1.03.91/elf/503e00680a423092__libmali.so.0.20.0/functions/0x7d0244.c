// 功能：功能未能确认；可见对 operator_delete__、__popcountdi2 的调用。
// rea decompile_all
// name: FUN_007d0244
// address: 0x7d0244
// body: available
// range: 0x7d0244-0x7d0777 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_007d0244(undefined8 param_1,long param_2,ulong param_3)

{
  long *plVar1;
  uint uVar2;
  undefined4 uVar3;
  bool bVar4;
  char cVar5;
  short sVar6;
  uint uVar7;
  int iVar8;
  long *plVar9;
  long lVar10;
  uint local_38 [2];
  undefined1 local_30 [8];
  undefined8 local_28;
  undefined1 local_20 [16];
  undefined8 local_10;
  uint local_8;
  
  lVar10 = (param_3 & 0xffffffff) * 0x10;
  local_30[0] = *(undefined1 *)(*(long *)(param_2 + 0x28) + lVar10);
  local_28 = *(undefined8 *)(*(long *)(param_2 + 0x28) + lVar10 + 8);
  local_20 = FUN_0062f260(local_30);
  if (local_20[0] == '\0') {
    uVar7 = FUN_00b44b5c(local_20);
  }
  else {
    uVar7 = FUN_005c814c(local_20);
  }
  sVar6 = *(short *)(param_2 + 0x18);
  if (sVar6 == 10 || sVar6 == 0x21) {
    FUN_00fda678(local_20,*(long *)(param_2 + 0x50) + 0x18,uVar7);
    if ((uint)local_20._8_4_ < 0x41) {
      if (local_20._0_8_ == 0) {
        return false;
      }
      return (local_20._0_8_ - 1 & local_20._0_8_) == 0;
    }
    iVar8 = FUN_00fda1f4(local_20);
    if ((void *)local_20._0_8_ == (void *)0x0) {
      return iVar8 == 1;
    }
    operator_delete__((void *)local_20._0_8_);
    return iVar8 == 1;
  }
  if (sVar6 == 0x86) {
    lVar10 = FUN_007ca5e8(**(undefined8 **)(param_2 + 0x20),(*(undefined8 **)(param_2 + 0x20))[1],0)
    ;
    if (lVar10 != 0) {
      cVar5 = FUN_007c4698(*(long *)(lVar10 + 0x50) + 0x18,1);
      if (cVar5 != '\0') {
        return true;
      }
    }
    sVar6 = *(short *)(param_2 + 0x18);
  }
  if (sVar6 == 0x88) {
    lVar10 = FUN_007ca5e8(**(undefined8 **)(param_2 + 0x20),(*(undefined8 **)(param_2 + 0x20))[1],0)
    ;
    if (lVar10 != 0) {
      lVar10 = *(long *)(lVar10 + 0x50);
      uVar2 = *(uint *)(lVar10 + 0x20);
      if (uVar2 < 0x41) {
        if (*(long *)(lVar10 + 0x18) == 1L << ((ulong)(uVar2 - 1) & 0x3f)) {
          return true;
        }
        sVar6 = *(short *)(param_2 + 0x18);
        goto LAB_007d02d4;
      }
      cVar5 = FUN_007c4658(lVar10 + 0x18,uVar2 - 1);
      if (cVar5 != '\0') {
        iVar8 = FUN_00fda110(lVar10 + 0x18);
        if (uVar2 - 1 == iVar8) {
          return true;
        }
      }
    }
    sVar6 = *(short *)(param_2 + 0x18);
  }
LAB_007d02d4:
  if (sVar6 != 0x74) goto LAB_007d02dc;
  plVar9 = *(long **)(param_2 + 0x20);
  plVar1 = plVar9 + (ulong)*(ushort *)(param_2 + 0x38) * 5;
  local_38[0] = uVar7;
  for (lVar10 = ((long)((ulong)*(ushort *)(param_2 + 0x38) * 0x28) >> 3) * -0x3333333333333333 >> 2;
      lVar10 != 0; lVar10 = lVar10 + -1) {
    sVar6 = *(short *)(*plVar9 + 0x18);
    if ((sVar6 != 10) && (sVar6 != 0x21)) goto LAB_007d042c;
    FUN_00fda678(local_20,*(long *)(*plVar9 + 0x50) + 0x18,local_38[0]);
    if ((uint)local_20._8_4_ < 0x41) {
      if (local_20._0_8_ == 0) goto LAB_007d042c;
      bVar4 = (local_20._0_8_ - 1 & local_20._0_8_) == 0;
    }
    else {
      iVar8 = FUN_00fda1f4(local_20);
      if ((void *)local_20._0_8_ != (void *)0x0) {
        operator_delete__((void *)local_20._0_8_);
      }
      bVar4 = iVar8 == 1;
    }
    if (!bVar4) goto LAB_007d042c;
    sVar6 = *(short *)(plVar9[5] + 0x18);
    if ((sVar6 != 10) && (sVar6 != 0x21)) {
LAB_007d048c:
      plVar9 = plVar9 + 5;
      goto LAB_007d042c;
    }
    FUN_00fda678(local_20,*(long *)(plVar9[5] + 0x50) + 0x18,local_38[0]);
    if ((uint)local_20._8_4_ < 0x41) {
      if (local_20._0_8_ == 0) goto LAB_007d048c;
      bVar4 = (local_20._0_8_ - 1 & local_20._0_8_) == 0;
    }
    else {
      iVar8 = FUN_00fda1f4(local_20);
      if ((void *)local_20._0_8_ != (void *)0x0) {
        operator_delete__((void *)local_20._0_8_);
      }
      bVar4 = iVar8 == 1;
    }
    if (!bVar4) goto LAB_007d048c;
    sVar6 = *(short *)(plVar9[10] + 0x18);
    if ((sVar6 != 10) && (sVar6 != 0x21)) {
LAB_007d04e4:
      plVar9 = plVar9 + 10;
      goto LAB_007d042c;
    }
    FUN_00fda678(local_20,*(long *)(plVar9[10] + 0x50) + 0x18,local_38[0]);
    if ((uint)local_20._8_4_ < 0x41) {
      if (local_20._0_8_ == 0) goto LAB_007d04e4;
      bVar4 = (local_20._0_8_ - 1 & local_20._0_8_) == 0;
    }
    else {
      iVar8 = FUN_00fda1f4(local_20);
      if ((void *)local_20._0_8_ != (void *)0x0) {
        operator_delete__((void *)local_20._0_8_);
      }
      bVar4 = iVar8 == 1;
    }
    if (!bVar4) goto LAB_007d04e4;
    sVar6 = *(short *)(plVar9[0xf] + 0x18);
    if ((sVar6 != 10) && (sVar6 != 0x21)) {
LAB_007d053c:
      plVar9 = plVar9 + 0xf;
      goto LAB_007d042c;
    }
    FUN_00fda678(local_20,*(long *)(plVar9[0xf] + 0x50) + 0x18,local_38[0]);
    if ((uint)local_20._8_4_ < 0x41) {
      if (local_20._0_8_ == 0) goto LAB_007d053c;
      bVar4 = (local_20._0_8_ - 1 & local_20._0_8_) == 0;
    }
    else {
      iVar8 = FUN_00fda1f4(local_20);
      if ((void *)local_20._0_8_ != (void *)0x0) {
        operator_delete__((void *)local_20._0_8_);
      }
      bVar4 = iVar8 == 1;
    }
    if (!bVar4) goto LAB_007d053c;
    plVar9 = plVar9 + 0x14;
  }
  lVar10 = ((long)plVar1 - (long)plVar9 >> 3) * -0x3333333333333333;
  if (lVar10 == 2) {
LAB_007d075c:
    cVar5 = FUN_007c36a0(local_38,*plVar9);
    if (cVar5 != '\0') {
      plVar9 = plVar9 + 5;
LAB_007d05bc:
      cVar5 = FUN_007c36a0(local_38,*plVar9);
      if (cVar5 != '\0') {
        return true;
      }
    }
  }
  else {
    if (lVar10 != 3) {
      if (lVar10 != 1) {
        return true;
      }
      goto LAB_007d05bc;
    }
    cVar5 = FUN_007c36a0(local_38,*plVar9);
    if (cVar5 != '\0') {
      plVar9 = plVar9 + 5;
      goto LAB_007d075c;
    }
  }
LAB_007d042c:
  if (plVar1 == plVar9) {
    return true;
  }
LAB_007d02dc:
  FUN_007cf3b4(local_20,param_1,param_2,param_3,0);
  uVar3 = local_20._8_4_;
  if ((uint)local_20._8_4_ < 0x41) {
    iVar8 = __popcountdi2(local_20._0_8_);
  }
  else {
    iVar8 = FUN_00fda1f4(local_20);
  }
  bVar4 = false;
  if (uVar3 - iVar8 == 1) {
    if (local_8 < 0x41) {
      iVar8 = __popcountdi2(local_10);
    }
    else {
      iVar8 = FUN_00fda1f4(&local_10);
    }
    bVar4 = iVar8 == 1;
  }
  FUN_007a2304(local_20);
  return bVar4;
}

