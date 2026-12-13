// 功能：功能未能确认；函数体调用了 FUN_00f0e9b0、FUN_00ef4498。
// rea decompile_all
// name: FUN_0061a414
// address: 0x61a414
// body: available
// range: 0x61a414-0x61a777 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0061a414(long param_1,long param_2,undefined8 param_3,long param_4)

{
  long lVar1;
  byte bVar2;
  char cVar3;
  undefined4 uVar4;
  long lVar5;
  uint uVar6;
  long *plVar7;
  undefined8 uVar8;
  long lVar9;
  int iVar10;
  long lVar11;
  long *plVar12;
  int iVar13;
  long lVar14;
  long lVar15;
  undefined1 auStack_78 [16];
  undefined1 local_68;
  undefined1 local_67;
  long local_60 [2];
  undefined1 local_50;
  undefined1 local_4f;
  long local_48;
  long local_40;
  long *local_38;
  undefined8 local_30;
  long local_28;
  undefined4 local_20;
  long local_18;
  long local_10;
  
  local_30 = FUN_00f0e9b0();
  local_48 = 0;
  local_40 = *(long *)(param_1 + 0x28);
  local_38 = (long *)(param_1 + 0x18);
  local_60[0] = *(long *)(param_1 + 0x30);
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  if (local_60[0] == 0) {
    local_48 = 0;
  }
  else {
    FUN_00ef4498(local_60,local_60[0],2);
    if (local_48 != 0) {
      FUN_00ef1b74(&local_48);
    }
    local_48 = local_60[0];
    if (local_60[0] != 0) {
      FUN_00ef4ba0(local_60,local_60[0],&local_48);
    }
  }
  lVar5 = local_10;
  lVar14 = local_18;
  local_68 = 1;
  lVar9 = local_18 + local_10 * 0x20;
  local_67 = 1;
  local_50 = 1;
  local_4f = 1;
  lVar15 = *(long *)(param_2 + 0x18);
  iVar13 = (int)param_4;
  if (lVar9 == local_18) {
    plVar7 = (long *)FUN_00f0bc48(0x48,iVar13 + 1,(int)local_10 << 4);
    iVar10 = 0;
    uVar8 = **(undefined8 **)(lVar15 + 0x10);
    plVar12 = plVar7 + param_4 * -3 + -3;
    lVar14 = lVar9;
  }
  else {
    iVar10 = 0;
    lVar11 = local_18;
    do {
      lVar1 = lVar11 + 0x20;
      iVar10 = iVar10 + (int)(*(long *)(lVar11 + 0x10) - *(long *)(lVar11 + 8) >> 3);
      lVar11 = lVar1;
    } while (lVar9 != lVar1);
    plVar7 = (long *)FUN_00f0bc48(0x48,iVar13 + 1 + iVar10,(int)local_10 << 4);
    uVar6 = 0;
    uVar8 = **(undefined8 **)(lVar15 + 0x10);
    lVar11 = lVar14;
    do {
      lVar1 = lVar11 + 0x20;
      uVar6 = uVar6 + (int)(*(long *)(lVar11 + 0x10) - *(long *)(lVar11 + 8) >> 3);
      lVar11 = lVar1;
    } while (lVar9 != lVar1);
    iVar10 = 0;
    plVar12 = plVar7 + (param_4 + (ulong)uVar6) * -3 + -3;
    lVar11 = lVar14;
    do {
      lVar1 = lVar11 + 0x20;
      iVar10 = iVar10 + (int)(*(long *)(lVar11 + 0x10) - *(long *)(lVar11 + 8) >> 3);
      lVar11 = lVar1;
    } while (lVar9 != lVar1);
  }
  FUN_00ecda34(plVar7,uVar8,0x37,plVar12,iVar13 + iVar10 + 1,0);
  plVar7[7] = 0;
  FUN_00ed19b4(plVar7,lVar15,param_2,param_3,param_4,lVar14,lVar5,local_60);
  uVar4 = local_20;
  bVar2 = *(byte *)(plVar7 + 2);
  if (bVar2 < 0x18) {
    if (bVar2 != 5) goto LAB_0061a5f4;
    uVar6 = (uint)*(ushort *)((long)plVar7 + 0x12);
  }
  else {
    uVar6 = bVar2 - 0x18;
  }
  if (uVar6 != 0x35) {
    if ((0x34 < uVar6) && (uVar6 - 0x3c < 3)) goto LAB_0061a5f4;
    cVar3 = *(char *)(*plVar7 + 8);
    if (cVar3 == '\x10') {
      cVar3 = *(char *)(**(long **)(*plVar7 + 0x10) + 8);
    }
    if (5 < (byte)(cVar3 - 1U)) goto LAB_0061a5f4;
  }
  if (local_28 != 0) {
    FUN_00efbf54(plVar7,3);
  }
  FUN_00ecdf6c(plVar7,uVar4);
LAB_0061a5f4:
  plVar12 = local_38;
  if (local_40 != 0) {
    FUN_00e7cee0(local_40 + 0x28,plVar7);
    lVar9 = *plVar12;
    plVar7[4] = (long)plVar12;
    plVar7[3] = lVar9;
    *(long **)(lVar9 + 8) = plVar7 + 3;
    *plVar12 = (long)(plVar7 + 3);
  }
  FUN_00f115ec(plVar7,auStack_78,1);
  if (local_48 != 0) {
    local_60[0] = local_48;
    plVar12 = plVar7 + 6;
    FUN_00ef4498(local_60,local_48,2);
    if (plVar12 == local_60) {
      if (local_60[0] != 0) {
        FUN_00ef1b74(local_60);
      }
    }
    else {
      if (plVar7[6] != 0) {
        FUN_00ef1b74(plVar12);
      }
      plVar7[6] = local_60[0];
      if (local_60[0] != 0) {
        FUN_00ef4ba0(local_60,local_60[0],plVar12);
      }
    }
    if (local_48 != 0) {
      FUN_00ef1b74(&local_48);
    }
  }
  return plVar7;
}

