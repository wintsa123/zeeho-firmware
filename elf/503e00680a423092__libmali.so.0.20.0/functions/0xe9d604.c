// 功能：功能未能确认；检查条件 param_1[3] == 0。
// rea decompile_all
// name: FUN_00e9d604
// address: 0xe9d604
// body: available
// range: 0xe9d604-0xe9da4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00e9d604(undefined8 *param_1,undefined8 param_2,long param_3,long param_4,
                   undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  undefined8 uVar5;
  long *plVar6;
  int iVar7;
  undefined4 uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  long *plVar12;
  long lVar13;
  undefined8 uVar14;
  long lVar15;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined1 auStack_78 [16];
  undefined1 local_68;
  undefined1 local_67;
  long local_60 [2];
  undefined1 local_50;
  undefined1 local_4f;
  long local_48;
  long local_40;
  long *local_38;
  long local_28;
  undefined4 local_20;
  long local_18;
  long local_10;
  
  if (param_1[3] == 0) {
    uVar8 = 0x22;
    if (DAT_013f8f50 == '\0') {
      uVar8 = 0x23;
    }
    uVar5 = FUN_00ec6cdc(*param_1,uVar8,0,0);
    param_1[3] = uVar5;
  }
  if ((param_3 != 0) && (((*(byte *)(param_3 + 1) & 0x7f) == 2 || (*(int *)(param_3 + 0xc) != 0))))
  {
    uVar4 = *(uint *)(param_1 + 0x2b);
    if (*(uint *)((long)param_1 + 0x15c) <= uVar4) {
      FUN_00e9d194(param_1 + 0x2a,0);
      uVar4 = *(uint *)(param_1 + 0x2b);
    }
    lVar9 = param_1[0x2a] + (ulong)uVar4 * 8;
    if (lVar9 != 0) {
      *(long *)(param_1[0x2a] + (ulong)uVar4 * 8) = param_3;
      FUN_00ef4498(lVar9,param_3,2);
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
    lVar9 = param_1[0x2a] + (ulong)uVar4 * 8;
    if (lVar9 != 0) {
      *(long *)(param_1[0x2a] + (ulong)uVar4 * 8) = param_4;
      FUN_00ef4498(lVar9,param_4,2);
      uVar4 = *(uint *)(param_1 + 0x2b);
    }
    *(uint *)(param_1 + 0x2b) = uVar4 + 1;
  }
  uVar14 = param_1[1];
  uVar5 = FUN_00ef578c(param_2);
  local_90 = FUN_00ef5ed8(uVar14,uVar5);
  local_88 = FUN_00ef5ed8(param_1[1],param_3);
  local_80 = FUN_00ef5ed8(param_1[1],param_4);
  FUN_00e9c580(&local_48,param_5,param_6,param_7);
  lVar13 = param_1[3];
  lVar9 = local_18 + local_10 * 0x20;
  local_68 = 1;
  local_67 = 1;
  lVar15 = *(long *)(lVar13 + 0x18);
  local_50 = 1;
  local_4f = 1;
  if (lVar9 == local_18) {
    plVar6 = (long *)FUN_00f0bc48(0x48,4,(int)local_10 << 4);
    plVar12 = plVar6 + -0xc;
    iVar7 = 4;
    uVar5 = **(undefined8 **)(lVar15 + 0x10);
  }
  else {
    iVar7 = 0;
    lVar10 = local_18;
    do {
      lVar1 = lVar10 + 0x20;
      iVar7 = iVar7 + (int)(*(long *)(lVar10 + 0x10) - *(long *)(lVar10 + 8) >> 3);
      lVar10 = lVar1;
    } while (lVar9 != lVar1);
    plVar6 = (long *)FUN_00f0bc48(0x48,iVar7 + 4,(int)local_10 << 4);
    uVar11 = 0;
    uVar5 = **(undefined8 **)(lVar15 + 0x10);
    lVar10 = local_18;
    do {
      lVar1 = lVar10 + 0x20;
      uVar11 = (ulong)(uint)((int)uVar11 +
                            (int)(*(long *)(lVar10 + 0x10) - *(long *)(lVar10 + 8) >> 3));
      lVar10 = lVar1;
    } while (lVar9 != lVar1);
    iVar7 = 0;
    plVar12 = plVar6 + (uVar11 + 3) * -3 + -3;
    lVar10 = local_18;
    do {
      lVar1 = lVar10 + 0x20;
      iVar7 = iVar7 + (int)(*(long *)(lVar10 + 0x10) - *(long *)(lVar10 + 8) >> 3);
      lVar10 = lVar1;
    } while (lVar9 != lVar1);
    iVar7 = iVar7 + 4;
    lVar9 = local_18;
  }
  FUN_00ecda34(plVar6,uVar5,0x37,plVar12,iVar7,0);
  plVar6[7] = 0;
  FUN_00ed19b4(plVar6,lVar15,lVar13,&local_90,3,lVar9,local_10,local_60);
  bVar2 = *(byte *)(plVar6 + 2);
  if (bVar2 < 0x18) {
    if (bVar2 != 5) goto LAB_00e9d810;
    uVar4 = (uint)*(ushort *)((long)plVar6 + 0x12);
  }
  else {
    uVar4 = bVar2 - 0x18;
  }
  if (uVar4 != 0x35) {
    if ((0x34 < uVar4) && (uVar4 - 0x3c < 3)) goto LAB_00e9d810;
    cVar3 = *(char *)(*plVar6 + 8);
    if (cVar3 == '\x10') {
      cVar3 = *(char *)(**(long **)(*plVar6 + 0x10) + 8);
    }
    if (5 < (byte)(cVar3 - 1U)) goto LAB_00e9d810;
  }
  if (local_28 != 0) {
    FUN_00efbf54(plVar6,3);
  }
  FUN_00ecdf6c(plVar6,local_20);
LAB_00e9d810:
  if (local_40 != 0) {
    FUN_00e7cee0(local_40 + 0x28,plVar6);
    lVar9 = *local_38;
    plVar6[4] = (long)local_38;
    plVar6[3] = lVar9;
    *(long **)(lVar9 + 8) = plVar6 + 3;
    *local_38 = (long)(plVar6 + 3);
  }
  FUN_00f115ec(plVar6,auStack_78,1);
  if (local_48 != 0) {
    local_60[0] = local_48;
    plVar12 = plVar6 + 6;
    FUN_00ef4498(local_60,local_48,2);
    if (plVar12 == local_60) {
      if (local_60[0] != 0) {
        FUN_00ef1b74(local_60);
      }
    }
    else {
      if (plVar6[6] != 0) {
        FUN_00ef1b74(plVar12);
      }
      plVar6[6] = local_60[0];
      if (local_60[0] != 0) {
        FUN_00ef4ba0(local_60,local_60[0],plVar12);
      }
    }
    if (local_48 != 0) {
      FUN_00ef1b74(&local_48);
    }
  }
  return plVar6;
}

