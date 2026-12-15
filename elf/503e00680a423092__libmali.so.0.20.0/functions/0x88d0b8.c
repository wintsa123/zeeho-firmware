// 功能：功能未能确认；函数体调用了 FUN_00a4f330、FUN_00ef4498。
// rea decompile_all
// name: FUN_0088d0b8
// address: 0x88d0b8
// body: available
// range: 0x88d0b8-0x88d2b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0088d0b8(long *param_1,long param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 extraout_x1;
  long lVar9;
  long lVar10;
  undefined8 *puVar11;
  long *plVar12;
  long lVar13;
  undefined8 uVar14;
  code *pcVar15;
  undefined8 uVar16;
  undefined1 auVar17 [16];
  ulong in_stack_ffffffffffffff20;
  long local_28;
  undefined4 local_20;
  long *local_18;
  undefined4 local_10;
  undefined1 local_c;
  long local_8;
  
  lVar8 = *(long *)(param_2 + 0x20);
  plVar12 = (long *)param_1[1];
  lVar13 = *(long *)(lVar8 + 0x50);
  uVar1 = *(uint *)(lVar8 + 0x58);
  lVar6 = (ulong)uVar1 * 0x10;
  lVar9 = *(long *)(lVar13 + 0x28);
  lVar10 = *(long *)(lVar8 + 0x28);
  pcVar15 = *(code **)(*plVar12 + 0x118);
  uVar14 = *(undefined8 *)(lVar8 + 0x78);
  uVar2 = *(undefined4 *)(lVar8 + 0x80);
  uVar4 = *(undefined1 *)(lVar9 + lVar6);
  uVar16 = *(undefined8 *)(lVar9 + lVar6 + 8);
  uVar5 = FUN_00a4f330(*(undefined8 *)(*param_1 + 0x20));
  uVar4 = (*pcVar15)(plVar12,uVar5,*(undefined8 *)(*param_1 + 0x30),uVar4,uVar16);
  local_28 = *(long *)(param_2 + 0x40);
  uVar3 = *(undefined4 *)(lVar10 + 0x4c);
  if (local_28 != 0) {
    FUN_00ef4498(&local_28,local_28,2);
  }
  local_20 = *(undefined4 *)(param_2 + 0x3c);
  local_8 = *param_1;
  local_10 = (undefined4)param_1[2];
  local_c = 0;
  local_18 = param_1;
  lVar6 = FUN_00850ad8(param_1[1],uVar4,extraout_x1,lVar13,(ulong)uVar1,uVar14,uVar2,uVar3,
                       in_stack_ffffffffffffff20 & 0xffffffffffffff00,&local_18,&local_28);
  if (local_28 != 0) {
    FUN_00ef1b74(&local_28);
  }
  if ((lVar6 == 0) || (FUN_0087c148(param_1,lVar6), *(short *)(lVar6 + 0x18) != 0x97)) {
    auVar17 = ZEXT816(0);
  }
  else {
    local_18 = *(long **)(param_2 + 0x40);
    lVar8 = *param_1;
    if (local_18 != (long *)0x0) {
      FUN_00ef4498(&local_18,local_18,2);
    }
    local_10 = *(undefined4 *)(param_2 + 0x3c);
    puVar7 = *(undefined8 **)(param_2 + 0x20);
    puVar11 = *(undefined8 **)(lVar6 + 0x20);
    auVar17 = FUN_007e7e24(lVar8,0xd1,&local_18,1,0,*puVar7,puVar7[1],puVar11,puVar11[10],
                           puVar11[0xb],*puVar11,puVar11[1],puVar11[5],puVar11[6],puVar7[0x14],
                           puVar7[0x15]);
    if (local_18 != (long *)0x0) {
      FUN_00ef1b74(&local_18);
    }
  }
  return auVar17;
}

