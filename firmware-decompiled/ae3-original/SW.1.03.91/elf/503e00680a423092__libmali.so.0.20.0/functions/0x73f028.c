// 功能：功能未能确认；检查条件 param_1[4] != 0。
// rea decompile_all
// name: FUN_0073f028
// address: 0x73f028
// body: available
// range: 0x73f028-0x73f427 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0073f028(long *param_1,undefined8 *param_2,undefined8 param_3,undefined4 param_4,
                   undefined4 param_5,long param_6,char param_7,undefined8 param_8)

{
  long lVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  undefined8 uVar5;
  long lVar6;
  long *plVar7;
  int iVar8;
  undefined4 uVar9;
  ulong uVar10;
  undefined8 *puVar11;
  long lVar12;
  long *plVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  long local_20;
  long local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  if (*(uint *)(param_6 + 0x20) < 0x41) {
    uVar14 = *(ulong *)(param_6 + 0x18);
  }
  else {
    uVar14 = **(ulong **)(param_6 + 0x18);
  }
  local_38 = param_3;
  uVar5 = FUN_00f04f3c(*param_2);
  local_30 = FUN_00e985c8(uVar5,param_4,0);
  local_28 = FUN_00e985c8(uVar5,param_5,0);
  uVar10 = uVar14 >> 0xc & 7;
  if (uVar10 == 5) {
    uVar9 = 0x660;
  }
  else {
    uVar9 = 0x65f;
    if ((uVar10 == 7) && (uVar9 = 0x65f, ((uint)(uVar14 >> 0x14) & 5) == 5)) {
      uVar9 = 0x660;
    }
  }
  local_20 = param_6;
  lVar6 = FUN_00ec6cdc(param_2,uVar9,&local_38,1);
  lVar17 = param_1[7];
  lVar15 = param_1[6];
  lVar16 = *(long *)(lVar6 + 0x18);
  local_40 = lVar15 + lVar17 * 0x20;
  local_8 = 1;
  local_7 = 1;
  if (local_40 == lVar15) {
    plVar7 = (long *)FUN_00f0bc48(0x48,4,(int)lVar17 << 4);
    plVar13 = plVar7 + -0xc;
    iVar8 = 4;
    uVar5 = **(undefined8 **)(lVar16 + 0x10);
  }
  else {
    iVar8 = 0;
    lVar12 = lVar15;
    do {
      lVar1 = lVar12 + 0x20;
      iVar8 = iVar8 + (int)(*(long *)(lVar12 + 0x10) - *(long *)(lVar12 + 8) >> 3);
      lVar12 = lVar1;
    } while (local_40 != lVar1);
    plVar7 = (long *)FUN_00f0bc48(0x48,iVar8 + 4,(int)lVar17 << 4);
    uVar14 = 0;
    uVar5 = **(undefined8 **)(lVar16 + 0x10);
    lVar12 = lVar15;
    do {
      lVar1 = lVar12 + 0x20;
      uVar14 = (ulong)(uint)((int)uVar14 +
                            (int)(*(long *)(lVar12 + 0x10) - *(long *)(lVar12 + 8) >> 3));
      lVar12 = lVar1;
    } while (local_40 != lVar1);
    iVar8 = 0;
    plVar13 = plVar7 + (uVar14 + 3) * -3 + -3;
    lVar12 = lVar15;
    do {
      lVar1 = lVar12 + 0x20;
      iVar8 = iVar8 + (int)(*(long *)(lVar12 + 0x10) - *(long *)(lVar12 + 8) >> 3);
      lVar12 = lVar1;
    } while (local_40 != lVar1);
    iVar8 = iVar8 + 4;
    local_40 = lVar15;
  }
  FUN_00ecda34(plVar7,uVar5,0x37,plVar13,iVar8,0);
  plVar7[7] = 0;
  FUN_00ed19b4(plVar7,lVar16,lVar6,&local_30,3,local_40,lVar17,local_18);
  bVar2 = *(byte *)(plVar7 + 2);
  if (bVar2 < 0x18) {
    if (bVar2 != 5) goto LAB_0073f20c;
    uVar4 = (uint)*(ushort *)((long)plVar7 + 0x12);
  }
  else {
    uVar4 = bVar2 - 0x18;
  }
  if (uVar4 != 0x35) {
    if ((0x34 < uVar4) && (uVar4 - 0x3c < 3)) goto LAB_0073f20c;
    cVar3 = *(char *)(*plVar7 + 8);
    if (cVar3 == '\x10') {
      cVar3 = *(char *)(**(long **)(*plVar7 + 0x10) + 8);
    }
    if (5 < (byte)(cVar3 - 1U)) goto LAB_0073f20c;
  }
  lVar6 = param_1[5];
  if (param_1[4] != 0) {
    FUN_00efbf54(plVar7,3);
  }
  FUN_00ecdf6c(plVar7,(int)lVar6);
LAB_0073f20c:
  plVar13 = (long *)param_1[2];
  if (param_1[1] != 0) {
    FUN_00e7cee0(param_1[1] + 0x28,plVar7);
    lVar6 = *plVar13;
    plVar7[4] = (long)plVar13;
    plVar7[3] = lVar6;
    *(long **)(lVar6 + 8) = plVar7 + 3;
    *plVar13 = (long)(plVar7 + 3);
  }
  FUN_00f115ec(plVar7,param_8,1);
  lVar6 = *param_1;
  if (lVar6 != 0) {
    plVar13 = plVar7 + 6;
    local_18[0] = lVar6;
    FUN_00ef4498(local_18,lVar6,2);
    if (plVar13 == local_18) {
      if (local_18[0] != 0) {
        FUN_00ef1b74(local_18);
      }
    }
    else {
      if (plVar7[6] != 0) {
        FUN_00ef1b74(plVar13);
      }
      plVar7[6] = local_18[0];
      if (local_18[0] != 0) {
        FUN_00ef4ba0(local_18,local_18[0],plVar13);
      }
    }
  }
  if (param_7 != '\0') {
    lVar6 = plVar7[((ulong)*(uint *)((long)plVar7 + 0x14) & 0xfffffff) * -3 + 6];
    puVar11 = *(undefined8 **)(lVar6 + 0x18);
    if (0x40 < *(uint *)(lVar6 + 0x20)) {
      puVar11 = (undefined8 *)*puVar11;
    }
    if (((uint)puVar11 >> 0x1d & 1) == 0) {
      if (*(uint *)(lVar6 + 0x20) < 0x41) {
        uVar14 = *(ulong *)(lVar6 + 0x18);
      }
      else {
        uVar14 = **(ulong **)(lVar6 + 0x18);
      }
      FUN_00ec4f80(*(undefined8 *)(plVar7[5] + 0x38));
      uVar5 = FUN_00f04f48();
      uVar5 = FUN_00e9566c(uVar5,uVar14 | 0x20000000,0);
      FUN_00f0b8e8(plVar7,lVar6,uVar5);
      return plVar7;
    }
  }
  return plVar7;
}

