// 功能：功能未能确认；可见将 0 写入 lVar4 偏移 0x38 处的操作。
// rea decompile_all
// name: FUN_00d1eddc
// address: 0xd1eddc
// body: available
// range: 0xd1eddc-0xd1f003 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00d1eddc(long param_1,long param_2,undefined8 param_3,undefined8 param_4,long param_5,
                 undefined8 param_6)

{
  long lVar1;
  undefined4 uVar2;
  char cVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  long lVar12;
  long *plVar13;
  long lVar14;
  undefined1 auStack_18 [16];
  undefined1 local_8;
  undefined1 local_7;
  
  local_8 = 1;
  lVar14 = *(long *)(param_1 + 0x38);
  lVar12 = *(long *)(param_1 + 0x30);
  local_7 = 1;
  lVar6 = lVar12 + lVar14 * 0x20;
  iVar9 = (int)param_5;
  if (lVar6 == lVar12) {
    lVar4 = FUN_00f0bc48(0x48,iVar9 + 1,(int)lVar14 << 4);
    iVar11 = 0;
    uVar5 = **(undefined8 **)(param_2 + 0x10);
    lVar7 = lVar4 + param_5 * -0x18 + -0x18;
    lVar12 = lVar6;
  }
  else {
    iVar11 = 0;
    lVar7 = lVar12;
    do {
      lVar4 = lVar7 + 0x20;
      iVar11 = iVar11 + (int)(*(long *)(lVar7 + 0x10) - *(long *)(lVar7 + 8) >> 3);
      lVar7 = lVar4;
    } while (lVar6 != lVar4);
    lVar4 = FUN_00f0bc48(0x48,iVar9 + 1 + iVar11,(int)lVar14 << 4);
    uVar10 = 0;
    uVar5 = **(undefined8 **)(param_2 + 0x10);
    lVar7 = lVar12;
    do {
      lVar8 = lVar7 + 0x20;
      uVar10 = uVar10 + (int)(*(long *)(lVar7 + 0x10) - *(long *)(lVar7 + 8) >> 3);
      lVar7 = lVar8;
    } while (lVar6 != lVar8);
    iVar11 = 0;
    lVar7 = lVar4 + (param_5 + (ulong)uVar10) * -0x18 + -0x18;
    lVar8 = lVar12;
    do {
      lVar1 = lVar8 + 0x20;
      iVar11 = iVar11 + (int)(*(long *)(lVar8 + 0x10) - *(long *)(lVar8 + 8) >> 3);
      lVar8 = lVar1;
    } while (lVar6 != lVar1);
  }
  FUN_00ecda34(lVar4,uVar5,0x37,lVar7,iVar11 + iVar9 + 1,0);
  *(undefined8 *)(lVar4 + 0x38) = 0;
  FUN_00ed19b4(lVar4,param_2,param_3,param_4,param_5,lVar12,lVar14,auStack_18);
  cVar3 = FUN_006983d4(lVar4);
  if (cVar3 != '\0') {
    uVar2 = *(undefined4 *)(param_1 + 0x28);
    if (*(long *)(param_1 + 0x20) != 0) {
      FUN_00efbf54(lVar4,3);
    }
    FUN_00ecdf6c(lVar4,uVar2);
  }
  plVar13 = *(long **)(param_1 + 0x10);
  if (*(long *)(param_1 + 8) != 0) {
    FUN_00e7cee0(*(long *)(param_1 + 8) + 0x28,lVar4);
    lVar6 = *plVar13;
    *(long *)(lVar4 + 0x18) = lVar6;
    *(long **)(lVar4 + 0x20) = plVar13;
    *(long *)(lVar6 + 8) = lVar4 + 0x18;
    *plVar13 = lVar4 + 0x18;
  }
  FUN_00f115ec(lVar4,param_6,1);
  FUN_003b8320(param_1,lVar4);
  return lVar4;
}

