// 功能：功能未能确认；函数体调用了 FUN_00b44b3c、FUN_00ef4498。
// rea decompile_all
// name: FUN_008a0850
// address: 0x8a0850
// body: available
// range: 0x8a0850-0x8a0b4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_008a0850(undefined8 *param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  undefined1 uVar3;
  char cVar4;
  long *plVar5;
  undefined8 in_x7;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  undefined8 uVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [12];
  char local_40;
  undefined7 uStack_3f;
  undefined8 local_38;
  long local_30;
  undefined4 local_28;
  undefined1 local_20 [12];
  undefined1 local_10 [12];
  
  plVar5 = *(long **)(param_2 + 0x20);
  lVar10 = *plVar5;
  uVar1 = *(uint *)(plVar5 + 1);
  uVar6 = (ulong)uVar1;
  uVar9 = plVar5[1];
  uVar7 = plVar5[6];
  lVar8 = plVar5[5];
  uVar2 = *(uint *)(plVar5 + 6);
  local_40 = *(char *)(*(long *)(lVar10 + 0x28) + uVar6 * 0x10);
  local_38 = *(undefined8 *)(*(long *)(lVar10 + 0x28) + uVar6 * 0x10 + 8);
  if (local_40 == '\0') {
    cVar4 = FUN_00b44b3c(&local_40);
    if (cVar4 != '\0') goto LAB_008a08c4;
  }
  else if ((byte)(local_40 - 0xeU) < 0x69) {
LAB_008a08c4:
    return ZEXT816(0);
  }
  local_30 = *(long *)(param_2 + 0x40);
  uVar3 = *(undefined1 *)(*(long *)(param_2 + 0x28) + 0x10);
  uVar11 = *(undefined8 *)(*(long *)(param_2 + 0x28) + 0x18);
  if (local_30 != 0) {
    FUN_00ef4498(&local_30,local_30,2);
  }
  local_28 = *(undefined4 *)(param_2 + 0x3c);
  cVar4 = FUN_007c9144(param_2,1);
  if (cVar4 == '\0') {
    auVar13 = FUN_007e3d8c(*param_1,0x36,&local_30,CONCAT71(uStack_3f,local_40),local_38,lVar10,
                           uVar9 & 0xffffffff00000000 | uVar6,in_x7,lVar8,
                           uVar7 & 0xffffffff00000000 | (ulong)uVar2,0);
    local_20._0_8_ = 0;
    local_20._8_4_ = 0;
    local_10 = FUN_007d7788(*param_1,0x31,local_20,uVar3,uVar11);
    if (local_20._0_8_ != 0) {
      FUN_00ef1b74(local_20);
    }
    local_20 = auVar13;
    auVar12 = FUN_00896d80(param_1,param_2,local_20,1);
    goto LAB_008a0a30;
  }
  if ((lVar10 == lVar8) && (uVar1 == uVar2)) {
    local_20 = FUN_007e2ee4(*param_1,0,&local_30,CONCAT71(uStack_3f,local_40),local_38,0,0);
  }
  else {
    uVar7 = uVar7 & 0xffffffff00000000 | (ulong)uVar2;
    cVar4 = FUN_007c8ad4(lVar8,uVar7);
    if (cVar4 != '\0') {
      local_10 = FUN_007e2ee4(*param_1,0,&local_30,uVar3,uVar11,0,0);
      local_20._0_8_ = lVar10;
      local_20._8_4_ = uVar1;
      auVar12 = FUN_00896d80(param_1,param_2,local_20,1);
      goto LAB_008a0a30;
    }
    uVar6 = uVar9 & 0xffffffff00000000 | uVar6;
    cVar4 = FUN_007c8e2c(lVar10,uVar6);
    if (cVar4 == '\0') {
      auVar12 = ZEXT816(0);
      goto LAB_008a0a30;
    }
    local_20 = FUN_007e3d8c(*param_1,0x84,&local_30,CONCAT71(uStack_3f,local_40),local_38,lVar8,
                            uVar7,in_x7,lVar10,uVar6,0);
  }
  local_10 = FUN_007e2ee4(*param_1,0,&local_30,uVar3,uVar11,0,0);
  auVar12 = FUN_00896d80(param_1,param_2,local_20,1);
LAB_008a0a30:
  if (local_30 == 0) {
    return auVar12;
  }
  FUN_00ef1b74(&local_30);
  return auVar12;
}

