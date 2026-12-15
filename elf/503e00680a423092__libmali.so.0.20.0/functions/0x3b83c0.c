// 功能：功能未能确认；函数体调用了 FUN_00f0bc48、FUN_00ecda34。
// rea decompile_all
// name: FUN_003b83c0
// address: 0x3b83c0
// body: available
// range: 0x3b83c0-0x3b863f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_003b83c0(long param_1,long param_2,undefined8 param_3,undefined8 param_4,long param_5,
                   undefined8 param_6)

{
  long lVar1;
  undefined4 uVar2;
  byte bVar3;
  char cVar4;
  uint uVar5;
  long *plVar6;
  undefined8 uVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  int iVar11;
  long *plVar12;
  long lVar13;
  long local_28;
  undefined1 auStack_18 [16];
  undefined1 local_8;
  undefined1 local_7;
  
  local_8 = 1;
  lVar13 = *(long *)(param_1 + 0x38);
  local_28 = *(long *)(param_1 + 0x30);
  local_7 = 1;
  lVar8 = local_28 + lVar13 * 0x20;
  iVar11 = (int)param_5;
  if (lVar8 == local_28) {
    plVar6 = (long *)FUN_00f0bc48(0x48,iVar11 + 1,(int)lVar13 << 4);
    iVar9 = 0;
    uVar7 = **(undefined8 **)(param_2 + 0x10);
    plVar12 = plVar6 + param_5 * -3 + -3;
    local_28 = lVar8;
  }
  else {
    iVar9 = 0;
    lVar10 = local_28;
    do {
      lVar1 = lVar10 + 0x20;
      iVar9 = iVar9 + (int)(*(long *)(lVar10 + 0x10) - *(long *)(lVar10 + 8) >> 3);
      lVar10 = lVar1;
    } while (lVar8 != lVar1);
    plVar6 = (long *)FUN_00f0bc48(0x48,iVar11 + 1 + iVar9,(int)lVar13 << 4);
    uVar5 = 0;
    uVar7 = **(undefined8 **)(param_2 + 0x10);
    lVar10 = local_28;
    do {
      lVar1 = lVar10 + 0x20;
      uVar5 = uVar5 + (int)(*(long *)(lVar10 + 0x10) - *(long *)(lVar10 + 8) >> 3);
      lVar10 = lVar1;
    } while (lVar8 != lVar1);
    iVar9 = 0;
    plVar12 = plVar6 + (param_5 + (ulong)uVar5) * -3 + -3;
    lVar10 = local_28;
    do {
      lVar1 = lVar10 + 0x20;
      iVar9 = iVar9 + (int)(*(long *)(lVar10 + 0x10) - *(long *)(lVar10 + 8) >> 3);
      lVar10 = lVar1;
    } while (lVar8 != lVar1);
  }
  FUN_00ecda34(plVar6,uVar7,0x37,plVar12,iVar9 + iVar11 + 1,0);
  plVar6[7] = 0;
  FUN_00ed19b4(plVar6,param_2,param_3,param_4,param_5,local_28,lVar13,auStack_18);
  bVar3 = *(byte *)(plVar6 + 2);
  if (bVar3 < 0x18) {
    if (bVar3 != 5) goto LAB_003b852c;
    uVar5 = (uint)*(ushort *)((long)plVar6 + 0x12);
  }
  else {
    uVar5 = bVar3 - 0x18;
  }
  if (uVar5 != 0x35) {
    if ((0x34 < uVar5) && (uVar5 - 0x3c < 3)) goto LAB_003b852c;
    cVar4 = *(char *)(*plVar6 + 8);
    if (cVar4 == '\x10') {
      cVar4 = *(char *)(**(long **)(*plVar6 + 0x10) + 8);
    }
    if (5 < (byte)(cVar4 - 1U)) goto LAB_003b852c;
  }
  uVar2 = *(undefined4 *)(param_1 + 0x28);
  if (*(long *)(param_1 + 0x20) != 0) {
    FUN_00efbf54(plVar6,3);
  }
  FUN_00ecdf6c(plVar6,uVar2);
LAB_003b852c:
  plVar12 = *(long **)(param_1 + 0x10);
  if (*(long *)(param_1 + 8) != 0) {
    FUN_00e7cee0(*(long *)(param_1 + 8) + 0x28,plVar6);
    lVar8 = *plVar12;
    plVar6[4] = (long)plVar12;
    plVar6[3] = lVar8;
    *(long **)(lVar8 + 8) = plVar6 + 3;
    *plVar12 = (long)(plVar6 + 3);
  }
  FUN_00f115ec(plVar6,param_6,1);
  FUN_003b8320(param_1,plVar6);
  return plVar6;
}

