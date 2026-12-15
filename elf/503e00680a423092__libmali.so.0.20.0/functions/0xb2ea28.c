// 功能：功能未能确认；检查条件 param_2[4] != 0。
// rea decompile_all
// name: FUN_00b2ea28
// address: 0xb2ea28
// body: available
// range: 0xb2ea28-0xb2ed8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00b2ea28(long param_1,long *param_2)

{
  long lVar1;
  undefined1 **ppuVar2;
  byte bVar3;
  char cVar4;
  uint uVar5;
  long *plVar6;
  undefined8 uVar7;
  long *plVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  long *plVar12;
  undefined8 *puVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  undefined1 auStack_30 [4];
  undefined1 local_2c;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 *local_18;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_8;
  undefined1 local_7;
  
  if (*(int *)(*(long *)(param_1 + 8) + 0x1d8) != 10) {
    plVar6 = (long *)FUN_00b2e81c(param_1,param_2,1);
    return plVar6;
  }
  puVar13 = *(undefined8 **)(*(long *)(param_2[1] + 0x38) + 0x28);
  uVar7 = FUN_00f09ad4(*puVar13,0);
  uVar7 = thunk_FUN_00f09308(uVar7,0);
  local_10 = 0;
  local_c = 0;
  local_18 = &local_8;
  uVar7 = FUN_00f07558(uVar7,&local_8,0,0);
  local_2c = 0;
  plVar6 = (long *)FUN_00efd52c(puVar13,"__safestack_pointer_address",0x1b,uVar7,0,auStack_30);
  if (local_18 != &local_8) {
    free(local_18);
  }
  local_20 = 1;
  local_1f = 1;
  lVar16 = param_2[7];
  lVar14 = param_2[6];
  lVar10 = lVar14 + lVar16 * 0x20;
  lVar15 = **(long **)(*plVar6 + 0x10);
  local_8 = 1;
  local_7 = 1;
  if (lVar10 == lVar14) {
    plVar8 = (long *)FUN_00f0bc48(0x48,1,(int)lVar16 << 4);
    plVar12 = plVar8 + -3;
    iVar9 = 1;
    uVar7 = **(undefined8 **)(lVar15 + 0x10);
  }
  else {
    iVar9 = 0;
    lVar11 = lVar14;
    do {
      lVar1 = lVar11 + 0x20;
      iVar9 = iVar9 + (int)(*(long *)(lVar11 + 0x10) - *(long *)(lVar11 + 8) >> 3);
      lVar11 = lVar1;
    } while (lVar10 != lVar1);
    plVar8 = (long *)FUN_00f0bc48(0x48,iVar9 + 1,(int)lVar16 << 4);
    uVar5 = 0;
    uVar7 = **(undefined8 **)(lVar15 + 0x10);
    lVar11 = lVar14;
    do {
      lVar1 = lVar11 + 0x20;
      uVar5 = uVar5 + (int)(*(long *)(lVar11 + 0x10) - *(long *)(lVar11 + 8) >> 3);
      lVar11 = lVar1;
    } while (lVar10 != lVar1);
    iVar9 = 0;
    plVar12 = plVar8 + (ulong)uVar5 * -3 + -3;
    lVar11 = lVar14;
    do {
      lVar1 = lVar11 + 0x20;
      iVar9 = iVar9 + (int)(*(long *)(lVar11 + 0x10) - *(long *)(lVar11 + 8) >> 3);
      lVar11 = lVar1;
    } while (lVar10 != lVar1);
    iVar9 = iVar9 + 1;
    lVar10 = lVar14;
  }
  FUN_00ecda34(plVar8,uVar7,0x37,plVar12,iVar9,0);
  plVar8[7] = 0;
  FUN_00ed19b4(plVar8,lVar15,plVar6,0,0,lVar10,lVar16,&local_18);
  bVar3 = *(byte *)(plVar8 + 2);
  if (bVar3 < 0x18) {
    if (bVar3 != 5) goto LAB_00b2ec24;
    uVar5 = (uint)*(ushort *)((long)plVar8 + 0x12);
  }
  else {
    uVar5 = bVar3 - 0x18;
  }
  if (uVar5 != 0x35) {
    if ((0x34 < uVar5) && (uVar5 - 0x3c < 3)) goto LAB_00b2ec24;
    cVar4 = *(char *)(*plVar8 + 8);
    if (cVar4 == '\x10') {
      cVar4 = *(char *)(**(long **)(*plVar8 + 0x10) + 8);
    }
    if (5 < (byte)(cVar4 - 1U)) goto LAB_00b2ec24;
  }
  lVar10 = param_2[5];
  if (param_2[4] != 0) {
    FUN_00efbf54(plVar8,3);
  }
  FUN_00ecdf6c(plVar8,(int)lVar10);
LAB_00b2ec24:
  plVar6 = (long *)param_2[2];
  if (param_2[1] != 0) {
    FUN_00e7cee0(param_2[1] + 0x28,plVar8);
    lVar10 = *plVar6;
    plVar8[4] = (long)plVar6;
    plVar8[3] = lVar10;
    *(long **)(lVar10 + 8) = plVar8 + 3;
    *plVar6 = (long)(plVar8 + 3);
  }
  FUN_00f115ec(plVar8,auStack_30,1);
  local_18 = (undefined1 *)*param_2;
  if (local_18 != (undefined1 *)0x0) {
    ppuVar2 = (undefined1 **)(plVar8 + 6);
    FUN_00ef4498(&local_18,local_18,2);
    if (ppuVar2 == &local_18) {
      if (local_18 != (undefined1 *)0x0) {
        FUN_00ef1b74(&local_18);
      }
    }
    else {
      if (plVar8[6] != 0) {
        FUN_00ef1b74(ppuVar2);
      }
      plVar8[6] = (long)local_18;
      if (local_18 != (undefined1 *)0x0) {
        FUN_00ef4ba0(&local_18,local_18,ppuVar2);
      }
    }
  }
  return plVar8;
}

