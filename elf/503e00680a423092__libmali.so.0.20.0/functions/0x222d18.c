// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00222d18
// address: 0x222d18
// body: available
// range: 0x222d18-0x22308f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00222d18(undefined8 *param_1,long param_2)

{
  undefined4 uVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  undefined8 uVar5;
  long lVar6;
  long *plVar7;
  int iVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined1 auStack_30 [16];
  undefined1 local_20;
  undefined1 local_1f;
  undefined8 *local_18;
  uint local_10;
  undefined8 *local_8;
  
  local_8 = &local_50;
  lVar10 = param_1[-6];
  local_10 = 0;
  lVar11 = param_1[-3];
  local_18._0_4_ = 6;
  cVar3 = FUN_00c2ad24(&local_18,lVar10);
  if (cVar3 == '\0') {
    return (long *)0x0;
  }
  local_8 = &local_48;
  local_18 = (undefined8 *)CONCAT44(local_18._4_4_,6);
  local_10 = 0;
  cVar3 = FUN_00c2ad24(&local_18,lVar11);
  if (cVar3 == '\0') {
    local_18 = &local_40;
    cVar3 = FUN_00c15e98(&local_18,lVar11);
    if (cVar3 == '\0') {
      return (long *)0x0;
    }
    if (*(long *)(lVar10 + 8) == 0) {
      return (long *)0x0;
    }
    if (*(long *)(*(long *)(lVar10 + 8) + 8) != 0) {
      return (long *)0x0;
    }
    uVar5 = *param_1;
    FUN_00fe1740(&local_18,local_40);
    local_48 = FUN_00e9919c(uVar5,&local_18);
    if ((0x40 < local_10) && (local_18 != (undefined8 *)0x0)) {
      operator_delete__(local_18);
    }
  }
  else if ((*(long *)(lVar10 + 8) == 0) || (*(long *)(*(long *)(lVar10 + 8) + 8) != 0)) {
    if (*(long *)(lVar11 + 8) == 0) {
      return (long *)0x0;
    }
    if (*(long *)(*(long *)(lVar11 + 8) + 8) != 0) {
      return (long *)0x0;
    }
  }
  local_8._0_2_ = 0x101;
  local_38 = FUN_00c13614(param_2,*(byte *)(param_1 + 2) - 0x18,local_50,local_48,&local_18,0);
  uVar5 = FUN_00ecdb60(param_1);
  local_18 = (undefined8 *)*param_1;
  lVar6 = FUN_00ec6cdc(uVar5,6,&local_18,1);
  lVar14 = *(long *)(param_2 + 0x38);
  lVar12 = *(long *)(param_2 + 0x30);
  lVar13 = *(long *)(lVar6 + 0x18);
  iVar8 = 0;
  local_20 = 1;
  local_1f = 1;
  lVar11 = lVar12 + lVar14 * 0x20;
  local_8 = (undefined8 *)CONCAT62(local_8._2_6_,0x101);
  for (lVar10 = lVar12; lVar11 != lVar10; lVar10 = lVar10 + 0x20) {
    iVar8 = iVar8 + (int)(*(long *)(lVar10 + 0x10) - *(long *)(lVar10 + 8) >> 3);
  }
  plVar7 = (long *)FUN_00f0bc48(0x48,iVar8 + 2,(int)lVar14 << 4);
  uVar4 = 0;
  for (lVar10 = lVar12; lVar11 != lVar10; lVar10 = lVar10 + 0x20) {
    uVar4 = uVar4 + (int)(*(long *)(lVar10 + 0x10) - *(long *)(lVar10 + 8) >> 3);
  }
  iVar8 = 0;
  for (lVar10 = lVar12; lVar11 != lVar10; lVar10 = lVar10 + 0x20) {
    iVar8 = iVar8 + (int)(*(long *)(lVar10 + 0x10) - *(long *)(lVar10 + 8) >> 3);
  }
  FUN_00ecda34(plVar7,**(undefined8 **)(lVar13 + 0x10),0x37,
               (long)plVar7 + (-0x18 - ((ulong)uVar4 * 0x18 + 0x18)),iVar8 + 2,0);
  plVar7[7] = 0;
  FUN_00ed19b4(plVar7,lVar13,lVar6,&local_38,1,lVar12,lVar14,&local_18);
  bVar2 = *(byte *)(plVar7 + 2);
  if (bVar2 < 0x18) {
    if (bVar2 != 5) goto LAB_00223004;
    uVar4 = (uint)*(ushort *)((long)plVar7 + 0x12);
  }
  else {
    uVar4 = bVar2 - 0x18;
  }
  if (uVar4 != 0x35) {
    if ((0x34 < uVar4) && (uVar4 - 0x3c < 3)) goto LAB_00223004;
    lVar10 = *plVar7;
    if (*(char *)(lVar10 + 8) == '\x10') {
      lVar10 = **(long **)(lVar10 + 0x10);
    }
    if (5 < (byte)(*(char *)(lVar10 + 8) - 1U)) goto LAB_00223004;
  }
  uVar1 = *(undefined4 *)(param_2 + 0x28);
  if (*(long *)(param_2 + 0x20) != 0) {
    FUN_00efbf54(plVar7,3);
  }
  FUN_00ecdf6c(plVar7,uVar1);
LAB_00223004:
  plVar9 = *(long **)(param_2 + 0x10);
  if (*(long *)(param_2 + 8) != 0) {
    FUN_00e7cee0(*(long *)(param_2 + 8) + 0x28,plVar7);
    lVar10 = *plVar9;
    plVar7[3] = lVar10;
    plVar7[4] = (long)plVar9;
    *(long **)(lVar10 + 8) = plVar7 + 3;
    *plVar9 = (long)(plVar7 + 3);
  }
  FUN_00f115ec(plVar7,auStack_30,1);
  FUN_00c12a00(param_2 + 0x40,plVar7);
  FUN_003b8320(param_2,plVar7);
  return plVar7;
}

