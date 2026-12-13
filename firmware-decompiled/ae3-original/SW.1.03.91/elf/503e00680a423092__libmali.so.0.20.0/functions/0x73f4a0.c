// 功能：功能未能确认；检查条件 param_1[4] != 0。
// rea decompile_all
// name: FUN_0073f4a0
// address: 0x73f4a0
// body: available
// range: 0x73f4a0-0x73f7bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0073f4a0(long *param_1,undefined8 *param_2,undefined8 param_3,ushort param_4,int param_5,
                   undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  undefined8 uVar5;
  long lVar6;
  long *plVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  long *plVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  long local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  local_38 = param_3;
  uVar5 = FUN_00f04f48(*param_2);
  local_30 = FUN_00e9566c(uVar5,(uint)param_4 | param_5 << 0x10,0);
  local_28 = param_6;
  local_20 = param_7;
  lVar6 = FUN_00ec6cdc(param_2,0x5b6,&local_38,1);
  lVar15 = param_1[7];
  lVar13 = param_1[6];
  lVar14 = *(long *)(lVar6 + 0x18);
  lVar9 = lVar13 + lVar15 * 0x20;
  local_8 = 1;
  local_7 = 1;
  if (lVar9 == lVar13) {
    plVar7 = (long *)FUN_00f0bc48(0x48,4,(int)lVar15 << 4);
    plVar12 = plVar7 + -0xc;
    iVar8 = 4;
    uVar5 = **(undefined8 **)(lVar14 + 0x10);
  }
  else {
    iVar8 = 0;
    lVar10 = lVar13;
    do {
      lVar1 = lVar10 + 0x20;
      iVar8 = iVar8 + (int)(*(long *)(lVar10 + 0x10) - *(long *)(lVar10 + 8) >> 3);
      lVar10 = lVar1;
    } while (lVar9 != lVar1);
    plVar7 = (long *)FUN_00f0bc48(0x48,iVar8 + 4,(int)lVar15 << 4);
    uVar11 = 0;
    uVar5 = **(undefined8 **)(lVar14 + 0x10);
    lVar10 = lVar13;
    do {
      lVar1 = lVar10 + 0x20;
      uVar11 = (ulong)(uint)((int)uVar11 +
                            (int)(*(long *)(lVar10 + 0x10) - *(long *)(lVar10 + 8) >> 3));
      lVar10 = lVar1;
    } while (lVar9 != lVar1);
    iVar8 = 0;
    plVar12 = plVar7 + (uVar11 + 3) * -3 + -3;
    lVar10 = lVar13;
    do {
      lVar1 = lVar10 + 0x20;
      iVar8 = iVar8 + (int)(*(long *)(lVar10 + 0x10) - *(long *)(lVar10 + 8) >> 3);
      lVar10 = lVar1;
    } while (lVar9 != lVar1);
    iVar8 = iVar8 + 4;
    lVar9 = lVar13;
  }
  FUN_00ecda34(plVar7,uVar5,0x37,plVar12,iVar8,0);
  plVar7[7] = 0;
  FUN_00ed19b4(plVar7,lVar14,lVar6,&local_30,3,lVar9,lVar15,local_18);
  bVar2 = *(byte *)(plVar7 + 2);
  if (bVar2 < 0x18) {
    if (bVar2 != 5) goto LAB_0073f64c;
    uVar4 = (uint)*(ushort *)((long)plVar7 + 0x12);
  }
  else {
    uVar4 = bVar2 - 0x18;
  }
  if (uVar4 != 0x35) {
    if ((0x34 < uVar4) && (uVar4 - 0x3c < 3)) goto LAB_0073f64c;
    cVar3 = *(char *)(*plVar7 + 8);
    if (cVar3 == '\x10') {
      cVar3 = *(char *)(**(long **)(*plVar7 + 0x10) + 8);
    }
    if (5 < (byte)(cVar3 - 1U)) goto LAB_0073f64c;
  }
  lVar9 = param_1[5];
  if (param_1[4] != 0) {
    FUN_00efbf54(plVar7,3);
  }
  FUN_00ecdf6c(plVar7,(int)lVar9);
LAB_0073f64c:
  plVar12 = (long *)param_1[2];
  if (param_1[1] != 0) {
    FUN_00e7cee0(param_1[1] + 0x28,plVar7);
    lVar9 = *plVar12;
    plVar7[4] = (long)plVar12;
    plVar7[3] = lVar9;
    *(long **)(lVar9 + 8) = plVar7 + 3;
    *plVar12 = (long)(plVar7 + 3);
  }
  FUN_00f115ec(plVar7,param_8,1);
  local_18[0] = *param_1;
  if (local_18[0] != 0) {
    plVar12 = plVar7 + 6;
    FUN_00ef4498(local_18,local_18[0],2);
    if (plVar12 == local_18) {
      if (local_18[0] != 0) {
        FUN_00ef1b74(local_18);
        return plVar7;
      }
    }
    else {
      if (plVar7[6] != 0) {
        FUN_00ef1b74(plVar12);
      }
      plVar7[6] = local_18[0];
      if (local_18[0] != 0) {
        FUN_00ef4ba0(local_18,local_18[0],plVar12);
      }
    }
  }
  return plVar7;
}

