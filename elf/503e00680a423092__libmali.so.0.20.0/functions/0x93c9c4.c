// 功能：功能未能确认；检查条件 param_3 == 1。
// rea decompile_all
// name: FUN_0093c9c4
// address: 0x93c9c4
// body: available
// range: 0x93c9c4-0x93cbb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0093c9c4(long param_1,long param_2,int param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  long lVar3;
  long lVar4;
  undefined4 uVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  ulong in_stack_ffffffffffffff60;
  long local_10;
  undefined4 local_8;
  
  if (param_3 == 1) {
    auVar10 = FUN_0092de50();
  }
  else {
    auVar10 = FUN_0093c004(param_1,**(undefined8 **)(param_2 + 0x20),
                           (*(undefined8 **)(param_2 + 0x20))[1]);
    auVar11 = FUN_0093c004(param_1,*(undefined8 *)(*(long *)(param_2 + 0x20) + 0x28),
                           *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x30));
    lVar3 = (auVar10._8_8_ & 0xffffffff) * 0x10;
    lVar7 = *(long *)(auVar10._0_8_ + 0x28);
    local_10 = *(long *)(param_2 + 0x40);
    uVar1 = *(undefined1 *)(lVar7 + lVar3);
    lVar4 = (ulong)*(uint *)(*(long **)(param_2 + 0x20) + 1) * 0x10;
    lVar6 = *(long *)(**(long **)(param_2 + 0x20) + 0x28);
    uVar8 = *(undefined8 *)(lVar7 + lVar3 + 8);
    uVar2 = *(undefined1 *)(lVar6 + lVar4);
    uVar9 = *(undefined8 *)(lVar6 + lVar4 + 8);
    if (local_10 != 0) {
      FUN_00ef4498(&local_10,local_10,2);
    }
    uVar5 = 0x35;
    if (*(short *)(param_2 + 0x18) != 0x48) {
      uVar5 = 0x36;
    }
    local_8 = *(undefined4 *)(param_2 + 0x3c);
    auVar10 = FUN_007e3d8c(*(undefined8 *)(param_1 + 8),uVar5,&local_10,uVar1,uVar8,auVar10._0_8_,
                           auVar10._8_8_,local_8,auVar11,
                           in_stack_ffffffffffffff60 & 0xffffffffffff0000);
    auVar11 = FUN_007e51ac(*(undefined8 *)(param_1 + 8),auVar10._0_8_,auVar10._8_8_,&local_10,uVar2,
                           uVar9);
    uVar9 = *(undefined8 *)(param_1 + 8);
    uVar1 = *(undefined1 *)(*(long *)(param_2 + 0x28) + 0x10);
    uVar8 = *(undefined8 *)(*(long *)(param_2 + 0x28) + 0x18);
    FUN_007c7c78(uVar9,0x16);
    auVar12 = FUN_007e15d4(uVar9,0x97,&local_10,uVar1,uVar8,auVar11._0_8_,auVar11._8_8_);
    FUN_008f5d78(param_1,param_2,1,auVar12._0_8_,
                 auVar11._8_8_ & 0xffffffff00000000 | auVar12._8_8_ & 0xffffffff);
    if (local_10 != 0) {
      FUN_00ef1b74(&local_10);
    }
  }
  return auVar10;
}

