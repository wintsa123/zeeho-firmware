// 功能：功能未能确认；检查条件 param_3[1] != 0。
// rea decompile_all
// name: FUN_00b0c284
// address: 0xb0c284
// body: available
// range: 0xb0c284-0xb0c6cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00b0c284(long *param_1,undefined8 param_2,long *param_3,undefined1 *param_4)

{
  long lVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long local_38;
  char *local_30 [2];
  undefined1 local_20;
  undefined1 local_1f;
  long local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  plVar5 = (long *)(**(code **)(*param_1 + 0x228))(param_1,param_3);
  if (plVar5 != (long *)0x0) {
    local_1f = 1;
    local_30[0] = "StackGuard";
    local_20 = 3;
    uVar11 = **(undefined8 **)(*plVar5 + 0x10);
    local_8 = 1;
    local_7 = 1;
    plVar6 = (long *)FUN_00f0bbf8(0x40,1);
    FUN_00ed2af8(plVar6,uVar11,plVar5,local_18,1,0);
    plVar5 = (long *)param_3[2];
    if (param_3[1] != 0) {
      FUN_00e7cee0(param_3[1] + 0x28,plVar6);
      lVar10 = *plVar5;
      plVar6[3] = lVar10;
      plVar6[4] = (long)plVar5;
      *(long **)(lVar10 + 8) = plVar6 + 3;
      *plVar5 = (long)(plVar6 + 3);
    }
    FUN_00f115ec(plVar6,local_30,1);
    local_38 = *param_3;
    if (local_38 == 0) {
      return plVar6;
    }
    plVar5 = plVar6 + 6;
    FUN_00ef4498(&local_38,local_38,2);
    if (plVar5 == &local_38) {
      if (local_38 == 0) {
        return plVar6;
      }
      FUN_00ef1b74(plVar5);
      return plVar6;
    }
    if (plVar6[6] != 0) {
      FUN_00ef1b74(plVar5);
    }
    plVar6[6] = local_38;
    if (local_38 == 0) {
      return plVar6;
    }
    FUN_00ef4ba0(&local_38,local_38,plVar5);
    return plVar6;
  }
  if (param_4 != (undefined1 *)0x0) {
    *param_4 = 1;
  }
  (**(code **)(*param_1 + 0x230))(param_1,param_2);
  lVar7 = FUN_00ec6cdc(param_2,0xce,0,0);
  lVar14 = param_3[7];
  lVar12 = param_3[6];
  local_20 = 1;
  local_1f = 1;
  lVar10 = lVar12 + lVar14 * 0x20;
  lVar13 = *(long *)(lVar7 + 0x18);
  local_8 = 1;
  local_7 = 1;
  if (lVar10 == lVar12) {
    plVar6 = (long *)FUN_00f0bc48(0x48,1,(int)lVar14 << 4);
    plVar5 = plVar6 + -3;
    iVar9 = 1;
    uVar11 = **(undefined8 **)(lVar13 + 0x10);
  }
  else {
    iVar9 = 0;
    lVar8 = lVar12;
    do {
      lVar1 = lVar8 + 0x20;
      iVar9 = iVar9 + (int)(*(long *)(lVar8 + 0x10) - *(long *)(lVar8 + 8) >> 3);
      lVar8 = lVar1;
    } while (lVar10 != lVar1);
    plVar6 = (long *)FUN_00f0bc48(0x48,iVar9 + 1,(int)lVar14 << 4);
    uVar4 = 0;
    uVar11 = **(undefined8 **)(lVar13 + 0x10);
    lVar8 = lVar12;
    do {
      lVar1 = lVar8 + 0x20;
      uVar4 = uVar4 + (int)(*(long *)(lVar8 + 0x10) - *(long *)(lVar8 + 8) >> 3);
      lVar8 = lVar1;
    } while (lVar10 != lVar1);
    iVar9 = 0;
    plVar5 = plVar6 + (ulong)uVar4 * -3 + -3;
    lVar8 = lVar12;
    do {
      lVar1 = lVar8 + 0x20;
      iVar9 = iVar9 + (int)(*(long *)(lVar8 + 0x10) - *(long *)(lVar8 + 8) >> 3);
      lVar8 = lVar1;
    } while (lVar10 != lVar1);
    iVar9 = iVar9 + 1;
    lVar10 = lVar12;
  }
  FUN_00ecda34(plVar6,uVar11,0x37,plVar5,iVar9,0);
  plVar6[7] = 0;
  FUN_00ed19b4(plVar6,lVar13,lVar7,0,0,lVar10,lVar14,local_18);
  bVar2 = *(byte *)(plVar6 + 2);
  if (bVar2 < 0x18) {
    if (bVar2 != 5) goto LAB_00b0c558;
    uVar4 = (uint)*(ushort *)((long)plVar6 + 0x12);
  }
  else {
    uVar4 = bVar2 - 0x18;
  }
  if (uVar4 != 0x35) {
    if ((0x34 < uVar4) && (uVar4 - 0x3c < 3)) goto LAB_00b0c558;
    cVar3 = *(char *)(*plVar6 + 8);
    if (cVar3 == '\x10') {
      cVar3 = *(char *)(**(long **)(*plVar6 + 0x10) + 8);
    }
    if (5 < (byte)(cVar3 - 1U)) goto LAB_00b0c558;
  }
  lVar10 = param_3[5];
  if (param_3[4] != 0) {
    FUN_00efbf54(plVar6,3);
  }
  FUN_00ecdf6c(plVar6,(int)lVar10);
LAB_00b0c558:
  plVar5 = (long *)param_3[2];
  if (param_3[1] != 0) {
    FUN_00e7cee0(param_3[1] + 0x28,plVar6);
    lVar10 = *plVar5;
    plVar6[4] = (long)plVar5;
    plVar6[3] = lVar10;
    *(long **)(lVar10 + 8) = plVar6 + 3;
    *plVar5 = (long)(plVar6 + 3);
  }
  FUN_00f115ec(plVar6,local_30,1);
  local_18[0] = *param_3;
  if (local_18[0] != 0) {
    plVar5 = plVar6 + 6;
    FUN_00ef4498(local_18,local_18[0],2);
    if (plVar5 == local_18) {
      if (local_18[0] != 0) {
        FUN_00ef1b74(local_18);
        return plVar6;
      }
    }
    else {
      if (plVar6[6] != 0) {
        FUN_00ef1b74(plVar5);
      }
      plVar6[6] = local_18[0];
      if (local_18[0] != 0) {
        FUN_00ef4ba0(local_18,local_18[0],plVar5);
        return plVar6;
      }
    }
  }
  return plVar6;
}

