// 功能：功能未能确认；函数体调用了 FUN_00b44b3c、FUN_00ef4498。
// rea decompile_all
// name: FUN_008a0dd8
// address: 0x8a0dd8
// body: available
// range: 0x8a0dd8-0x8a122f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_008a0dd8(undefined8 *param_1,long param_2)

{
  uint uVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  char cVar4;
  int iVar5;
  long *plVar6;
  undefined8 *puVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  long lVar14;
  undefined8 uVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [12];
  char local_40;
  undefined7 uStack_3f;
  undefined8 local_38;
  long local_30;
  undefined4 local_28;
  undefined1 local_20 [12];
  undefined1 local_10 [12];
  
  plVar6 = *(long **)(param_2 + 0x20);
  lVar14 = *plVar6;
  uVar1 = *(uint *)(plVar6 + 1);
  uVar8 = (ulong)uVar1;
  uVar9 = plVar6[1];
  lVar11 = plVar6[6];
  lVar12 = plVar6[5];
  local_40 = *(char *)(*(long *)(lVar14 + 0x28) + uVar8 * 0x10);
  local_38 = *(undefined8 *)(*(long *)(lVar14 + 0x28) + uVar8 * 0x10 + 8);
  if (local_40 == '\0') {
    cVar4 = FUN_00b44b3c(&local_40);
    if (cVar4 != '\0') goto LAB_008a0e44;
  }
  else if ((byte)(local_40 - 0xeU) < 0x69) {
LAB_008a0e44:
    return ZEXT816(0);
  }
  local_30 = *(long *)(param_2 + 0x40);
  uVar2 = *(undefined1 *)(*(long *)(param_2 + 0x28) + 0x10);
  uVar15 = *(undefined8 *)(*(long *)(param_2 + 0x28) + 0x18);
  if (local_30 != 0) {
    FUN_00ef4498(&local_30,local_30,2);
  }
  local_28 = *(undefined4 *)(param_2 + 0x3c);
  cVar4 = FUN_007c9144(param_2,1);
  if (cVar4 == '\0') {
    auVar17 = FUN_007e3d8c(*param_1,0x35,&local_30,CONCAT71(uStack_3f,local_40),local_38,lVar14,
                           uVar9 & 0xffffffff00000000 | uVar8);
    local_20._0_8_ = 0;
    local_20._8_4_ = 0;
    local_10 = FUN_007d7788(*param_1,0x31,local_20,uVar2,uVar15);
    if (local_20._0_8_ != 0) {
      FUN_00ef1b74(local_20);
    }
    local_20 = auVar17;
    auVar16 = FUN_00896d80(param_1,param_2,local_20,1);
    goto LAB_008a0f3c;
  }
  if (((*(short *)(lVar14 + 0x18) == 10 || *(short *)(lVar14 + 0x18) == 0x21) &&
      (*(short *)(lVar12 + 0x18) != 10)) && (*(short *)(lVar12 + 0x18) != 0x21)) {
    auVar16 = FUN_007e8370(*param_1,0x48,&local_30,*(undefined8 *)(param_2 + 0x28),
                           *(undefined2 *)(param_2 + 0x3a),lVar12,lVar11);
  }
  else {
    cVar4 = FUN_007c8ad4(lVar12,lVar11);
    if (cVar4 != '\0') {
      local_10 = FUN_007e2ee4(*param_1,0,&local_30,uVar2,uVar15,0,0);
      local_20._0_8_ = lVar14;
      local_20._8_4_ = uVar1;
      auVar16 = FUN_00896d80(param_1,param_2,local_20,1);
      goto LAB_008a0f3c;
    }
    uVar8 = uVar9 & 0xffffffff00000000 | uVar8;
    iVar5 = FUN_007cf864(*param_1,lVar14,uVar8,lVar12,lVar11);
    if (iVar5 == 0) {
      auVar17 = FUN_007e3d8c(*param_1,0x35,&local_30,CONCAT71(uStack_3f,local_40),local_38,lVar14,
                             uVar8);
      local_10 = FUN_007e2ee4(*param_1,0,&local_30,uVar2,uVar15,0,0);
      local_20 = auVar17;
      auVar16 = FUN_00896d80(param_1,param_2,local_20,1);
      goto LAB_008a0f3c;
    }
    cVar4 = FUN_007ca734(lVar14,uVar8);
    if ((cVar4 != '\0') && (cVar4 = FUN_007ca848(lVar12,lVar11), cVar4 != '\0')) {
      uVar10 = *param_1;
      uVar3 = *(undefined2 *)(param_2 + 0x3a);
      uVar13 = *(undefined8 *)(param_2 + 0x28);
      auVar16 = FUN_007e2ee4(uVar10,0,&local_30,CONCAT71(uStack_3f,local_40),local_38,0,0);
      puVar7 = *(undefined8 **)(lVar14 + 0x20);
      auVar17 = FUN_007e8370(uVar10,0x4a,&local_30,uVar13,uVar3,auVar16._0_8_,auVar16._8_8_,puVar7,
                             *puVar7,puVar7[1]);
      local_10 = FUN_00864cd0(auVar17._0_8_,1,&local_30,uVar2,uVar15,*param_1,param_1[1]);
      local_20 = auVar17;
      auVar16 = FUN_00896d80(param_1,param_2,local_20,1);
      goto LAB_008a0f3c;
    }
    auVar16 = FUN_008685b0(param_1,param_1 + 1,lVar14,uVar8,lVar12,lVar11,param_2);
    uVar9 = auVar16._8_8_;
    if (auVar16._0_8_ != 0) goto LAB_008a0f3c;
    auVar16 = FUN_008685b0(param_1,param_1 + 1,lVar12,lVar11,lVar14,uVar8,param_2);
    if (auVar16._0_8_ == 0) {
      auVar16._8_8_ = 0;
      auVar16._0_8_ = uVar9 & 0xffffffff00000000;
      auVar16 = auVar16 << 0x40;
      goto LAB_008a0f3c;
    }
  }
LAB_008a0f3c:
  if (local_30 == 0) {
    return auVar16;
  }
  FUN_00ef1b74(&local_30);
  return auVar16;
}

