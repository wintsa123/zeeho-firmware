// 功能：功能未能确认；可见将 0 写入 lVar6 偏移 0x38 处的操作。
// rea decompile_all
// name: FUN_00c12b8c
// address: 0xc12b8c
// body: available
// range: 0xc12b8c-0xc12dcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00c12b8c(long param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  long lVar1;
  undefined4 uVar2;
  char cVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined1 auStack_30 [16];
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 auStack_18 [16];
  undefined1 local_8;
  undefined1 local_7;
  
  local_50 = *param_2;
  local_48 = param_3;
  local_40 = param_4;
  local_38 = param_5;
  uVar4 = FUN_00ecdb60(param_2);
  lVar5 = FUN_00ec6cdc(uVar4,0x5f8,&local_50,1);
  lVar15 = *(long *)(param_1 + 0x38);
  lVar12 = *(long *)(param_1 + 0x30);
  local_20 = 1;
  lVar8 = lVar12 + lVar15 * 0x20;
  local_1f = 1;
  local_8 = 1;
  local_7 = 1;
  lVar14 = *(long *)(lVar5 + 0x18);
  if (lVar8 == lVar12) {
    lVar6 = FUN_00f0bc48(0x48,4,(int)lVar15 << 4);
    lVar10 = lVar6 + -0x60;
    iVar7 = 4;
    uVar4 = **(undefined8 **)(lVar14 + 0x10);
  }
  else {
    iVar7 = 0;
    lVar10 = lVar12;
    do {
      lVar6 = lVar10 + 0x20;
      iVar7 = iVar7 + (int)(*(long *)(lVar10 + 0x10) - *(long *)(lVar10 + 8) >> 3);
      lVar10 = lVar6;
    } while (lVar8 != lVar6);
    lVar6 = FUN_00f0bc48(0x48,iVar7 + 4,(int)lVar15 << 4);
    uVar9 = 0;
    uVar4 = **(undefined8 **)(lVar14 + 0x10);
    lVar10 = lVar12;
    do {
      lVar13 = lVar10 + 0x20;
      uVar9 = (ulong)(uint)((int)uVar9 +
                           (int)(*(long *)(lVar10 + 0x10) - *(long *)(lVar10 + 8) >> 3));
      lVar10 = lVar13;
    } while (lVar8 != lVar13);
    iVar7 = 0;
    lVar10 = lVar6 + (uVar9 + 3) * -0x18 + -0x18;
    lVar13 = lVar12;
    do {
      lVar1 = lVar13 + 0x20;
      iVar7 = iVar7 + (int)(*(long *)(lVar13 + 0x10) - *(long *)(lVar13 + 8) >> 3);
      lVar13 = lVar1;
    } while (lVar8 != lVar1);
    iVar7 = iVar7 + 4;
    lVar8 = lVar12;
  }
  FUN_00ecda34(lVar6,uVar4,0x37,lVar10,iVar7,0);
  *(undefined8 *)(lVar6 + 0x38) = 0;
  FUN_00ed19b4(lVar6,lVar14,lVar5,&local_48,3,lVar8,lVar15,auStack_18);
  cVar3 = FUN_006983d4(lVar6);
  if (cVar3 != '\0') {
    uVar2 = *(undefined4 *)(param_1 + 0x28);
    if (*(long *)(param_1 + 0x20) != 0) {
      FUN_00efbf54(lVar6,3);
    }
    FUN_00ecdf6c(lVar6,uVar2);
  }
  plVar11 = *(long **)(param_1 + 0x10);
  if (*(long *)(param_1 + 8) != 0) {
    FUN_00e7cee0(*(long *)(param_1 + 8) + 0x28,lVar6);
    lVar8 = *plVar11;
    *(long *)(lVar6 + 0x18) = lVar8;
    *(long **)(lVar6 + 0x20) = plVar11;
    *(long *)(lVar8 + 8) = lVar6 + 0x18;
    *plVar11 = lVar6 + 0x18;
  }
  FUN_00f115ec(lVar6,auStack_30,1);
  FUN_00c12a00(param_1 + 0x40,lVar6);
  FUN_003b8320(param_1,lVar6);
  return lVar6;
}

