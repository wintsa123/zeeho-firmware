// 功能：功能未能确认；函数体调用了 FUN_00ef4498、FUN_007c9144。
// rea decompile_all
// name: FUN_008a1230
// address: 0x8a1230
// body: available
// range: 0x8a1230-0x8a146f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_008a1230(undefined8 *param_1,long param_2)

{
  uint uVar1;
  undefined1 uVar2;
  char cVar3;
  int iVar4;
  long *plVar5;
  undefined8 uVar6;
  undefined8 in_x7;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [12];
  long local_30;
  undefined4 local_28;
  undefined1 local_20 [12];
  undefined1 local_10 [12];
  
  plVar5 = *(long **)(param_2 + 0x20);
  local_30 = *(long *)(param_2 + 0x40);
  lVar7 = *plVar5;
  uVar1 = *(uint *)(plVar5 + 1);
  uVar8 = (ulong)uVar1;
  uVar9 = plVar5[1];
  lVar10 = plVar5[6];
  lVar11 = plVar5[5];
  uVar2 = *(undefined1 *)(*(long *)(lVar7 + 0x28) + uVar8 * 0x10);
  uVar12 = *(undefined8 *)(*(long *)(lVar7 + 0x28) + uVar8 * 0x10 + 8);
  if (local_30 != 0) {
    FUN_00ef4498(&local_30,local_30,2);
  }
  local_28 = *(undefined4 *)(param_2 + 0x3c);
  cVar3 = FUN_007c9144(param_2,1);
  if (cVar3 == '\0') {
    uVar6 = *param_1;
    uVar8 = uVar9 & 0xffffffff00000000 | uVar8;
  }
  else {
    if (((*(short *)(lVar7 + 0x18) == 10 || *(short *)(lVar7 + 0x18) == 0x21) &&
        (*(short *)(lVar11 + 0x18) != 10)) && (*(short *)(lVar11 + 0x18) != 0x21)) {
      auVar13 = FUN_007e8370(*param_1,0x41,&local_30,*(undefined8 *)(param_2 + 0x28),
                             *(undefined2 *)(param_2 + 0x3a),lVar11,lVar10,in_x7,lVar7,
                             uVar9 & 0xffffffff00000000 | uVar8);
      goto LAB_008a1310;
    }
    cVar3 = FUN_007c8ad4(lVar11,lVar10);
    if (cVar3 != '\0') {
      local_10 = FUN_007d7788(*param_1,0x40,&local_30,0x78,0);
      local_20._0_8_ = lVar7;
      local_20._8_4_ = uVar1;
      auVar13 = FUN_00896d80(param_1,param_2,local_20,1);
      goto LAB_008a1310;
    }
    uVar8 = uVar9 & 0xffffffff00000000 | uVar8;
    iVar4 = FUN_007cf864(*param_1,lVar7,uVar8,lVar11,lVar10);
    if (iVar4 != 0) {
      auVar13 = ZEXT816(0);
      goto LAB_008a1310;
    }
    uVar6 = *param_1;
  }
  auVar14 = FUN_007e3d8c(uVar6,0x35,&local_30,uVar2,uVar12,lVar7,uVar8,in_x7,lVar11,lVar10,0);
  local_10 = FUN_007d7788(*param_1,0x40,&local_30,0x78,0);
  local_20 = auVar14;
  auVar13 = FUN_00896d80(param_1,param_2,local_20,1);
LAB_008a1310:
  if (local_30 != 0) {
    FUN_00ef1b74(&local_30);
  }
  return auVar13;
}

