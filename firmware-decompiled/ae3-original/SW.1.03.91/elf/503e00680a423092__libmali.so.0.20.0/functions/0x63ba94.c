// 功能：功能未能确认；函数体调用了 FUN_00ef4498、FUN_00b44b5c。
// rea decompile_all
// name: FUN_0063ba94
// address: 0x63ba94
// body: available
// range: 0x63ba94-0x63bde3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0063ba94(long param_1,long param_2,ulong param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  uint uVar3;
  undefined1 uVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  undefined8 uVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  ulong in_stack_ffffffffffffff00;
  long local_20;
  undefined4 local_18;
  char local_10;
  undefined7 uStack_f;
  undefined8 local_8;
  
  if (*(char *)(*(long *)(param_1 + 0x16a58) + 0x3e2) == '\0') {
    lVar7 = *(long *)(param_2 + 0x20);
    local_20 = *(long *)(param_2 + 0x40);
    uVar1 = *(undefined8 *)(lVar7 + 0x50);
    uVar2 = *(undefined8 *)(lVar7 + 0x58);
    uVar12 = *(ulong *)(lVar7 + 0x80);
    lVar11 = *(long *)(lVar7 + 0x78);
    uVar3 = *(uint *)(lVar7 + 0x80);
    uVar14 = *(undefined8 *)(lVar7 + 0xa0);
    uVar10 = *(ulong *)(lVar7 + 0xa8);
    if (local_20 != 0) {
      FUN_00ef4498(&local_20,local_20,2);
    }
    lVar7 = (param_3 & 0xffffffff) * 0x10;
    local_18 = *(undefined4 *)(param_2 + 0x3c);
    lVar5 = (ulong)uVar3 * 0x10;
    lVar8 = *(long *)(lVar11 + 0x28);
    local_10 = *(char *)(*(long *)(param_2 + 0x28) + lVar7);
    local_8 = *(undefined8 *)(*(long *)(param_2 + 0x28) + lVar7 + 8);
    uVar4 = *(undefined1 *)(lVar8 + lVar5);
    uVar9 = *(undefined8 *)(lVar8 + lVar5 + 8);
    if (local_10 == '\0') {
      iVar6 = FUN_00b44b5c();
    }
    else {
      iVar6 = FUN_005c814c(&local_10);
    }
    FUN_007e2ee4(param_4,iVar6 + -1,&local_20,uVar4,uVar9,0,0);
    in_stack_ffffffffffffff00 = in_stack_ffffffffffffff00 & 0xffffffffffff0000;
    auVar15 = FUN_007e3d8c(param_4,0x82,&local_20,uVar4,uVar9,lVar11,
                           uVar12 & 0xffffffff00000000 | (ulong)uVar3);
    uVar13 = uVar12 & 0xffffffff00000000 | auVar15._8_8_ & 0xffffffff;
    auVar16 = FUN_007e2ee4(param_4,iVar6 + -1,&local_20,uVar4,uVar9,0,0);
    in_stack_ffffffffffffff00 = in_stack_ffffffffffffff00 & 0xffffffffffff0000;
    auVar17 = FUN_007e3d8c(param_4,0x82,&local_20,uVar4,uVar9,uVar14,uVar10);
    uVar14 = auVar17._0_8_;
    uVar12 = uVar10 & 0xffffffff00000000 | auVar17._8_8_ & 0xffffffff;
    auVar16 = FUN_007e2ee4(param_4,0xffffffffffffffff,&local_20,CONCAT71(uStack_f,local_10),local_8,
                           0,0,uVar14,auVar16,in_stack_ffffffffffffff00);
    uVar10 = auVar16._8_8_;
    in_stack_ffffffffffffff00 = in_stack_ffffffffffffff00 & 0xffffffffffff0000;
    auVar16 = FUN_007e3d8c(param_4,0x86,&local_20,CONCAT71(uStack_f,local_10),local_8,auVar16._0_8_,
                           uVar10);
    auVar16 = FUN_007df47c(param_4,0x114,&local_20,CONCAT71(uStack_f,local_10),local_8,auVar16._0_8_
                           ,uVar10 & 0xffffffff00000000 | auVar16._8_8_ & 0xffffffff,0,uVar14,uVar12
                           ,in_stack_ffffffffffffff00);
    in_stack_ffffffffffffff00 = in_stack_ffffffffffffff00 & 0xffffffffffff0000;
    uVar14 = FUN_007e3d8c(param_4,0x86,&local_20,CONCAT71(uStack_f,local_10),local_8,auVar16._0_8_,
                          uVar10 & 0xffffffff00000000 | auVar16._8_8_ & 0xffffffff,auVar16._0_8_,
                          auVar15._0_8_,uVar13,in_stack_ffffffffffffff00);
    FUN_007e3d8c(param_4,0x86,&local_20,CONCAT71(uStack_f,local_10),local_8,uVar1,uVar2,uVar14,
                 auVar15._0_8_,uVar13,in_stack_ffffffffffffff00 & 0xffffffffffff0000);
    auVar15 = FUN_007e2ee4(param_4,0x52c,&local_20,6,0,0,0);
    auVar15 = FUN_007e7dec(param_4,0x2c,&local_20,CONCAT71(uStack_f,local_10),local_8,auVar15._0_8_,
                           auVar15._8_8_);
    if (local_20 != 0) {
      FUN_00ef1b74(&local_20);
    }
  }
  else {
    auVar15 = ZEXT816(0);
  }
  return auVar15;
}

