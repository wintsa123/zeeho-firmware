// 功能：功能未能确认；检查条件 param_6 == 0。
// rea decompile_all
// name: FUN_00e9de8c
// address: 0xe9de8c
// body: available
// range: 0xe9de8c-0xe9dea3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00e9de8c(undefined8 *param_1,undefined8 param_2,long param_3,long param_4,
                   undefined8 param_5,long param_6)

{
  long lVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  undefined8 uVar5;
  long *plVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  long *plVar11;
  undefined8 uVar12;
  long lVar13;
  undefined8 uVar14;
  long lVar15;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [16];
  undefined1 uStack_68;
  undefined1 uStack_67;
  long alStack_60 [2];
  undefined1 uStack_50;
  undefined1 uStack_4f;
  long lStack_48;
  long lStack_40;
  long *plStack_38;
  long lStack_28;
  undefined4 uStack_20;
  long lStack_18;
  long lStack_10;
  
  if (param_6 == 0) {
    uVar12 = 0;
  }
  else {
    uVar12 = *(undefined8 *)(param_6 + 0x28);
  }
  if (param_1[4] == 0) {
    uVar5 = FUN_00ec6cdc(*param_1,0x25,0,0);
    param_1[4] = uVar5;
  }
  if ((param_3 != 0) && (((*(byte *)(param_3 + 1) & 0x7f) == 2 || (*(int *)(param_3 + 0xc) != 0))))
  {
    uVar4 = *(uint *)(param_1 + 0x2b);
    if (*(uint *)((long)param_1 + 0x15c) <= uVar4) {
      FUN_00e9d194(param_1 + 0x2a,0);
      uVar4 = *(uint *)(param_1 + 0x2b);
    }
    lVar8 = param_1[0x2a] + (ulong)uVar4 * 8;
    if (lVar8 != 0) {
      *(long *)(param_1[0x2a] + (ulong)uVar4 * 8) = param_3;
      FUN_00ef4498(lVar8,param_3,2);
      uVar4 = *(uint *)(param_1 + 0x2b);
    }
    *(uint *)(param_1 + 0x2b) = uVar4 + 1;
  }
  if ((param_4 != 0) && (((*(byte *)(param_4 + 1) & 0x7f) == 2 || (*(int *)(param_4 + 0xc) != 0))))
  {
    uVar4 = *(uint *)(param_1 + 0x2b);
    if (*(uint *)((long)param_1 + 0x15c) <= uVar4) {
      FUN_00e9d194(param_1 + 0x2a,0);
      uVar4 = *(uint *)(param_1 + 0x2b);
    }
    lVar8 = param_1[0x2a] + (ulong)uVar4 * 8;
    if (lVar8 != 0) {
      *(long *)(param_1[0x2a] + (ulong)uVar4 * 8) = param_4;
      FUN_00ef4498(lVar8,param_4,2);
      uVar4 = *(uint *)(param_1 + 0x2b);
    }
    *(uint *)(param_1 + 0x2b) = uVar4 + 1;
  }
  uVar14 = param_1[1];
  uVar5 = FUN_00ef578c(param_2);
  uStack_90 = FUN_00ef5ed8(uVar14,uVar5);
  uStack_88 = FUN_00ef5ed8(param_1[1],param_3);
  uStack_80 = FUN_00ef5ed8(param_1[1],param_4);
  FUN_00e9c580(&lStack_48,param_5,uVar12,param_6);
  lVar13 = param_1[4];
  lVar8 = lStack_18 + lStack_10 * 0x20;
  uStack_68 = 1;
  uStack_67 = 1;
  lVar15 = *(long *)(lVar13 + 0x18);
  uStack_50 = 1;
  uStack_4f = 1;
  if (lVar8 == lStack_18) {
    plVar6 = (long *)FUN_00f0bc48(0x48,4,(int)lStack_10 << 4);
    plVar11 = plVar6 + -0xc;
    iVar7 = 4;
    uVar12 = **(undefined8 **)(lVar15 + 0x10);
  }
  else {
    iVar7 = 0;
    lVar9 = lStack_18;
    do {
      lVar1 = lVar9 + 0x20;
      iVar7 = iVar7 + (int)(*(long *)(lVar9 + 0x10) - *(long *)(lVar9 + 8) >> 3);
      lVar9 = lVar1;
    } while (lVar8 != lVar1);
    plVar6 = (long *)FUN_00f0bc48(0x48,iVar7 + 4,(int)lStack_10 << 4);
    uVar10 = 0;
    uVar12 = **(undefined8 **)(lVar15 + 0x10);
    lVar9 = lStack_18;
    do {
      lVar1 = lVar9 + 0x20;
      uVar10 = (ulong)(uint)((int)uVar10 +
                            (int)(*(long *)(lVar9 + 0x10) - *(long *)(lVar9 + 8) >> 3));
      lVar9 = lVar1;
    } while (lVar8 != lVar1);
    iVar7 = 0;
    plVar11 = plVar6 + (uVar10 + 3) * -3 + -3;
    lVar9 = lStack_18;
    do {
      lVar1 = lVar9 + 0x20;
      iVar7 = iVar7 + (int)(*(long *)(lVar9 + 0x10) - *(long *)(lVar9 + 8) >> 3);
      lVar9 = lVar1;
    } while (lVar8 != lVar1);
    iVar7 = iVar7 + 4;
    lVar8 = lStack_18;
  }
  FUN_00ecda34(plVar6,uVar12,0x37,plVar11,iVar7,0);
  plVar6[7] = 0;
  FUN_00ed19b4(plVar6,lVar15,lVar13,&uStack_90,3,lVar8,lStack_10,alStack_60);
  bVar2 = *(byte *)(plVar6 + 2);
  if (bVar2 < 0x18) {
    if (bVar2 != 5) goto LAB_00e9dc64;
    uVar4 = (uint)*(ushort *)((long)plVar6 + 0x12);
  }
  else {
    uVar4 = bVar2 - 0x18;
  }
  if (uVar4 != 0x35) {
    if ((0x34 < uVar4) && (uVar4 - 0x3c < 3)) goto LAB_00e9dc64;
    cVar3 = *(char *)(*plVar6 + 8);
    if (cVar3 == '\x10') {
      cVar3 = *(char *)(**(long **)(*plVar6 + 0x10) + 8);
    }
    if (5 < (byte)(cVar3 - 1U)) goto LAB_00e9dc64;
  }
  if (lStack_28 != 0) {
    FUN_00efbf54(plVar6,3);
  }
  FUN_00ecdf6c(plVar6,uStack_20);
LAB_00e9dc64:
  if (lStack_40 != 0) {
    FUN_00e7cee0(lStack_40 + 0x28,plVar6);
    lVar8 = *plStack_38;
    plVar6[4] = (long)plStack_38;
    plVar6[3] = lVar8;
    *(long **)(lVar8 + 8) = plVar6 + 3;
    *plStack_38 = (long)(plVar6 + 3);
  }
  FUN_00f115ec(plVar6,auStack_78,1);
  if (lStack_48 != 0) {
    alStack_60[0] = lStack_48;
    plVar11 = plVar6 + 6;
    FUN_00ef4498(alStack_60,lStack_48,2);
    if (plVar11 == alStack_60) {
      if (alStack_60[0] != 0) {
        FUN_00ef1b74(alStack_60);
      }
    }
    else {
      if (plVar6[6] != 0) {
        FUN_00ef1b74(plVar11);
      }
      plVar6[6] = alStack_60[0];
      if (alStack_60[0] != 0) {
        FUN_00ef4ba0(alStack_60,alStack_60[0],plVar11);
      }
    }
    if (lStack_48 != 0) {
      FUN_00ef1b74(&lStack_48);
    }
  }
  return plVar6;
}

