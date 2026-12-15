// 功能：功能未能确认；函数体调用了 FUN_00ef4498、FUN_007e3d8c。
// rea decompile_all
// name: FUN_0093601c
// address: 0x93601c
// body: available
// range: 0x93601c-0x9363e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0093601c(long param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  undefined1 uVar4;
  long lVar5;
  long *plVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  ulong uVar9;
  undefined8 uVar10;
  long lVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  ulong in_stack_ffffffffffffff10;
  long local_10;
  undefined4 local_8;
  
  plVar6 = *(long **)(param_2 + 0x20);
  local_10 = *(long *)(param_2 + 0x40);
  lVar11 = *plVar6;
  lVar1 = plVar6[5];
  lVar2 = plVar6[6];
  uVar9 = plVar6[1];
  uVar3 = *(uint *)(plVar6 + 1);
  if (local_10 != 0) {
    FUN_00ef4498(&local_10,local_10,2);
  }
  lVar5 = (ulong)uVar3 * 0x10;
  local_8 = *(undefined4 *)(param_2 + 0x3c);
  uVar9 = uVar9 & 0xffffffff00000000 | (ulong)uVar3;
  uVar7 = 0x35;
  if (*(short *)(param_2 + 0x18) != 0x47) {
    uVar7 = 0x36;
  }
  auVar12 = FUN_007e3d8c(*(undefined8 *)(param_1 + 8),uVar7,&local_10,
                         *(undefined1 *)(*(long *)(lVar11 + 0x28) + lVar5),
                         *(undefined8 *)(*(long *)(lVar11 + 0x28) + lVar5 + 8),lVar11,uVar9,lVar1,
                         lVar1,lVar2,in_stack_ffffffffffffff10 & 0xffffffffffff0000);
  FUN_008f05cc(param_1,auVar12._0_8_,auVar12._8_8_,param_3,param_4);
  uVar10 = *(undefined8 *)(*(long *)(param_2 + 0x28) + 0x18);
  uVar4 = *(undefined1 *)(*(long *)(param_2 + 0x28) + 0x10);
  auVar13 = FUN_007e2ee4(*(undefined8 *)(param_1 + 8),0,&local_10,
                         *(undefined1 *)(*(long *)(lVar11 + 0x28) + lVar5),
                         *(undefined8 *)(*(long *)(lVar11 + 0x28) + lVar5 + 8),0,0);
  uVar8 = *(undefined8 *)(param_1 + 8);
  auVar14 = FUN_007c7c78(uVar8,0x13);
  auVar13 = FUN_007e15d4(uVar8,0x97,&local_10,uVar4,uVar10,lVar11,uVar9,uVar8,auVar13,auVar14,0);
  uVar8 = *(undefined8 *)(param_1 + 8);
  FUN_007c7c78(uVar8,0x13);
  FUN_007e15d4(uVar8,0x97,&local_10,uVar4,uVar10,lVar1,lVar2);
  uVar8 = *(undefined8 *)(param_1 + 8);
  uVar7 = 0x11;
  if (*(short *)(param_2 + 0x18) != 0x47) {
    uVar7 = 0x16;
  }
  FUN_007c7c78(uVar8,uVar7);
  auVar14 = FUN_007e15d4(uVar8,0x97,&local_10,uVar4,uVar10,auVar13._0_8_,auVar13._8_8_ & 0xffffffff)
  ;
  uVar8 = *(undefined8 *)(param_1 + 8);
  FUN_007c7c78(uVar8,0x13);
  FUN_007e15d4(uVar8,0x97,&local_10,uVar4,uVar10,auVar12._0_8_,auVar12._8_8_);
  uVar8 = *(undefined8 *)(param_1 + 8);
  FUN_007c7c78(uVar8,0x16);
  FUN_007e15d4(uVar8,0x97,&local_10,uVar4,uVar10,auVar13._0_8_,auVar13._8_8_ & 0xffffffff);
  auVar12 = FUN_007e3d8c(*(undefined8 *)(param_1 + 8),0x82,&local_10,uVar4,uVar10,auVar14._0_8_,
                         auVar14._8_8_);
  FUN_008f5d78(param_1,param_2,1,auVar12._0_8_,auVar12._8_8_);
  if (local_10 != 0) {
    FUN_00ef1b74(&local_10);
  }
  return;
}

