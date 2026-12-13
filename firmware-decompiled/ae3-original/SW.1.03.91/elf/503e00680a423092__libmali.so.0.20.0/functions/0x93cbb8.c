// 功能：功能未能确认；检查条件 param_3 == 1。
// rea decompile_all
// name: FUN_0093cbb8
// address: 0x93cbb8
// body: available
// range: 0x93cbb8-0x93cfb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0093cbb8(long param_1,long param_2,int param_3)

{
  uint uVar1;
  undefined1 uVar2;
  long lVar3;
  undefined4 uVar4;
  long lVar5;
  long *plVar6;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  undefined8 uVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  ulong in_stack_ffffffffffffff00;
  long local_20;
  undefined4 local_18;
  char local_10;
  undefined7 uStack_f;
  undefined8 local_8;
  
  if (param_3 == 1) {
    auVar14 = FUN_0092de50();
  }
  else {
    plVar6 = *(long **)(param_2 + 0x20);
    local_20 = *(long *)(param_2 + 0x40);
    lVar10 = *plVar6;
    uVar9 = plVar6[1];
    uVar1 = *(uint *)(plVar6 + 1);
    lVar8 = plVar6[5];
    uVar12 = plVar6[6];
    if (local_20 != 0) {
      FUN_00ef4498(&local_20,local_20,2);
    }
    lVar5 = *(long *)(lVar10 + 0x28);
    lVar3 = (ulong)uVar1 * 0x10;
    local_18 = *(undefined4 *)(param_2 + 0x3c);
    local_10 = *(char *)(lVar5 + lVar3);
    local_8 = *(undefined8 *)(lVar5 + lVar3 + 8);
    if (*(short *)(param_2 + 0x18) == 0x4b) {
      auVar14 = FUN_0093b8d4(param_1,lVar10,uVar9 & 0xffffffff00000000 | (ulong)uVar1);
      auVar15 = FUN_0093b8d4(param_1,lVar8,uVar12);
      uVar7 = auVar15._0_8_;
      uVar12 = uVar12 & 0xffffffff00000000 | auVar15._8_8_ & 0xffffffff;
    }
    else {
      auVar14 = FUN_0093c004();
      auVar15 = FUN_0093c004(param_1,lVar8,uVar12);
      uVar7 = auVar15._0_8_;
      uVar12 = uVar12 & 0xffffffff00000000 | auVar15._8_8_ & 0xffffffff;
    }
    uVar11 = auVar14._8_8_ & 0xffffffff;
    lVar10 = *(long *)(auVar14._0_8_ + 0x28);
    lVar8 = uVar11 * 0x10;
    auVar15 = FUN_007d44b0(*(undefined8 *)(param_1 + 8),*(undefined1 *)(lVar10 + lVar8),
                           *(undefined8 *)(lVar10 + lVar8 + 8),
                           *(undefined1 *)(*(long *)(param_2 + 0x28) + 0x10),
                           *(undefined8 *)(*(long *)(param_2 + 0x28) + 0x18));
    auVar14 = FUN_007e8370(*(undefined8 *)(param_1 + 8),*(undefined2 *)(param_2 + 0x18),&local_20,
                           auVar15._0_8_,auVar15._8_8_,auVar14._0_8_,
                           uVar9 & 0xffffffff00000000 | uVar11,*(undefined8 *)(param_1 + 8),uVar7,
                           uVar12);
    uVar9 = auVar14._8_8_;
    lVar8 = auVar14._0_8_;
    if (*(short *)(param_2 + 0x18) == 0x4c) {
      lVar10 = (uVar9 & 0xffffffff) * 0x10;
      uVar13 = *(undefined8 *)(param_1 + 8);
      uVar2 = *(undefined1 *)(*(long *)(lVar8 + 0x28) + lVar10);
      uVar7 = *(undefined8 *)(*(long *)(lVar8 + 0x28) + lVar10 + 8);
      if (local_10 == '\0') {
        uVar4 = FUN_00b44b5c();
      }
      else {
        uVar4 = FUN_005c814c(&local_10);
      }
      auVar15 = FUN_007e2ff8(uVar13,uVar4,&local_20,0);
      in_stack_ffffffffffffff00 = in_stack_ffffffffffffff00 & 0xffffffffffff0000;
      auVar16 = FUN_007e3d8c(uVar13,0x88,&local_20,uVar2,uVar7,lVar8,uVar9);
      lVar8 = (auVar16._8_8_ & 0xffffffff) * 0x10;
      uVar13 = *(undefined8 *)(param_1 + 8);
      lVar10 = *(long *)(auVar16._0_8_ + 0x28);
      uVar2 = *(undefined1 *)(*(long *)(param_2 + 0x28) + 0x10);
      uVar7 = *(undefined8 *)(*(long *)(param_2 + 0x28) + 0x18);
      auVar15 = FUN_007e2ee4(uVar13,0,&local_20,*(undefined1 *)(lVar10 + lVar8),
                             *(undefined8 *)(lVar10 + lVar8 + 8),0,0,uVar2,auVar15,
                             in_stack_ffffffffffffff00);
      auVar15 = FUN_0062f480(uVar13,&local_20,uVar2,uVar7,auVar16._0_8_,auVar16._8_8_,auVar15._0_8_,
                             auVar15._8_8_,0x16);
    }
    else {
      lVar10 = (uVar9 & 0xffffffff) * 0x10;
      uVar13 = *(undefined8 *)(param_1 + 8);
      uVar2 = *(undefined1 *)(*(long *)(lVar8 + 0x28) + lVar10);
      uVar7 = *(undefined8 *)(*(long *)(lVar8 + 0x28) + lVar10 + 8);
      FUN_007dcf54(uVar13,CONCAT71(uStack_f,local_10),local_8);
      auVar15 = FUN_007e3d8c(uVar13,0xa2,&local_20,uVar2,uVar7,lVar8,uVar9);
      uVar7 = *(undefined8 *)(param_1 + 8);
      uVar2 = *(undefined1 *)(*(long *)(param_2 + 0x28) + 0x10);
      uVar13 = *(undefined8 *)(*(long *)(param_2 + 0x28) + 0x18);
      FUN_007c7c78(uVar7,0x16);
      auVar15 = FUN_007e15d4(uVar7,0x97,&local_20,uVar2,uVar13,auVar15._0_8_,auVar15._8_8_);
    }
    auVar15 = FUN_007e3d8c(*(undefined8 *)(param_1 + 8),0x83,&local_20,
                           *(undefined1 *)(*(long *)(param_2 + 0x28) + 0x10),
                           *(undefined8 *)(*(long *)(param_2 + 0x28) + 0x18),auVar15._0_8_,
                           auVar15._8_8_ & 0xffffffff);
    FUN_008f5d78(param_1,param_2,1,auVar15._0_8_,auVar15._8_8_ & 0xffffffff);
    if (local_20 != 0) {
      FUN_00ef1b74(&local_20);
    }
  }
  return auVar14;
}

