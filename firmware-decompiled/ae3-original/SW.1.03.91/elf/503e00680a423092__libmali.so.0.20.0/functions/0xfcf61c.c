// 功能：功能未能确认；可见对 operator_new__ 的调用。
// rea decompile_all
// name: FUN_00fcf61c
// address: 0xfcf61c
// body: available
// range: 0xfcf61c-0xfcf9df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00fcf61c(long *param_1,byte *param_2,undefined4 param_3,byte *param_4)

{
  uint uVar1;
  int iVar2;
  short sVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  void *pvVar9;
  long *plVar10;
  ulong *puVar11;
  byte *pbVar12;
  byte bVar13;
  long lVar14;
  
  pbVar12 = (byte *)*param_1;
  uVar4 = *(int *)(param_2 + 4) + 0x40U >> 6;
  uVar1 = *(int *)(pbVar12 + 4) + 0x40;
  iVar8 = *(int *)(param_2 + 4) - *(int *)(pbVar12 + 4);
  uVar5 = uVar1 >> 6;
  if (((param_2 == &BYTE_0130b638) || (pbVar12 != &BYTE_0130b638)) ||
     ((*(byte *)((long)param_1 + 0x12) & 7) != 1)) {
    bVar13 = 0;
    if (iVar8 < 0) {
      bVar6 = *(byte *)((long)param_1 + 0x12) & 7;
      if (1 < bVar6) {
        if (bVar6 == 3) goto LAB_00fcf694;
        iVar7 = FUN_00fce6c8(param_1);
        sVar3 = (short)param_1[2];
        iVar7 = (iVar7 - *(int *)(pbVar12 + 4)) + 1;
        iVar2 = (int)*(short *)(param_2 + 2) - (int)sVar3;
        if ((int)*(short *)(param_2 + 2) <= sVar3 + iVar7) {
          iVar2 = iVar7;
        }
        if (iVar2 < iVar8) {
          iVar2 = iVar8;
        }
        if (iVar2 < 0) {
          iVar8 = iVar8 - iVar2;
          *(short *)(param_1 + 2) = (short)iVar2 + sVar3;
          if (-1 < iVar8) goto LAB_00fcf694;
        }
        bVar6 = *(byte *)((long)param_1 + 0x12) & 7;
      }
LAB_00fcf888:
      if (bVar6 < 2) {
        if (bVar6 == 1) goto LAB_00fcf898;
      }
      else if (bVar6 != 3) {
LAB_00fcf898:
        pbVar12 = (byte *)*param_1;
        goto LAB_00fcf89c;
      }
    }
LAB_00fcf694:
    if (uVar5 < uVar4) {
      iVar7 = 0;
      goto LAB_00fcf6a4;
    }
    iVar7 = 0;
LAB_00fcf7ac:
    bVar6 = *(byte *)((long)param_1 + 0x12) & 7;
    if ((uVar5 != 1) && (uVar4 == 1)) {
      if (bVar6 < 2) {
        if (bVar6 != 1) goto LAB_00fcf988;
LAB_00fcf7d4:
        plVar10 = param_1 + 1;
        uVar1 = *(int *)(*param_1 + 4) + 0x40;
        if (0x7f < uVar1) {
          plVar10 = (long *)param_1[1];
        }
        lVar14 = *plVar10;
      }
      else {
        if (bVar6 != 3) goto LAB_00fcf7d4;
LAB_00fcf988:
        lVar14 = 0;
        uVar1 = *(int *)(*param_1 + 4) + 0x40;
      }
      if (uVar1 < 0x80) {
        param_1[1] = lVar14;
      }
      else {
        FUN_00fccb98(param_1);
        param_1[1] = lVar14;
        bVar6 = *(byte *)((long)param_1 + 0x12) & 7;
      }
    }
  }
  else {
    puVar11 = (ulong *)param_1[1];
    bVar13 = 1;
    if (uVar1 < 0x80) {
      if ((long)puVar11 < 0) {
        puVar11 = (ulong *)(param_1 + 1);
        goto LAB_00fcf9c8;
      }
LAB_00fcf9b4:
      if (iVar8 < 0) {
        bVar6 = *(byte *)((long)param_1 + 0x12) & 7;
        goto LAB_00fcf888;
      }
      goto LAB_00fcf694;
    }
    if (-1 < (long)*puVar11) goto LAB_00fcf9b4;
LAB_00fcf9c8:
    bVar13 = 0;
    if ((*puVar11 >> 0x3e & 1) != 0) goto LAB_00fcf9b4;
    bVar13 = 1;
    if (-1 < iVar8) goto LAB_00fcf694;
    pbVar12 = &BYTE_0130b638;
LAB_00fcf89c:
    plVar10 = param_1 + 1;
    if (0x7f < *(int *)(pbVar12 + 4) + 0x40U) {
      plVar10 = (long *)param_1[1];
    }
    iVar7 = FUN_00fccb2c(plVar10,uVar5,-iVar8);
    FUN_00fdeef8(plVar10,uVar5,-iVar8);
    if (uVar4 <= uVar5) goto LAB_00fcf7ac;
LAB_00fcf6a4:
    pvVar9 = operator_new__((ulong)uVar4 << 3);
    FUN_00fdd164(pvVar9,0,uVar4);
    bVar6 = *(byte *)((long)param_1 + 0x12) & 7;
    if (bVar6 < 2) {
      if (bVar6 == 1) goto LAB_00fcf6d4;
    }
    else if (bVar6 != 3) {
LAB_00fcf6d4:
      plVar10 = param_1 + 1;
      if (0x7f < *(int *)(*param_1 + 4) + 0x40U) {
        plVar10 = (long *)param_1[1];
      }
      FUN_00fdd18c(pvVar9,plVar10,uVar5);
    }
    if (0x7f < *(int *)(*param_1 + 4) + 0x40U) {
      FUN_00fccb98(param_1);
    }
    param_1[1] = (long)pvVar9;
    bVar6 = *(byte *)((long)param_1 + 0x12) & 7;
  }
  *param_1 = (long)param_2;
  if (0 < iVar8) {
    if (bVar6 < 2) {
      if (bVar6 != 1) goto LAB_00fcf808;
    }
    else if (bVar6 == 3) goto LAB_00fcf808;
    plVar10 = param_1 + 1;
    if (0x7f < *(int *)(param_2 + 4) + 0x40U) {
      plVar10 = (long *)param_1[1];
    }
    FUN_00fde098(plVar10,uVar4,iVar8);
    bVar6 = *(byte *)((long)param_1 + 0x12) & 7;
  }
  if (bVar6 < 2) {
    if (bVar6 == 1) {
      *param_4 = bVar13 | iVar7 != 0;
      if (bVar13 != 0) {
        return 0;
      }
      if ((byte *)*param_1 == &BYTE_0130b638) {
        FUN_00fdd2b0(param_1[1],0x3f);
        return 0;
      }
      return 0;
    }
  }
  else if (bVar6 != 3) {
    iVar8 = FUN_00fce984(param_1,param_3,iVar7);
    *param_4 = iVar8 != 0;
    return iVar8;
  }
LAB_00fcf808:
  *param_4 = 0;
  return 0;
}

