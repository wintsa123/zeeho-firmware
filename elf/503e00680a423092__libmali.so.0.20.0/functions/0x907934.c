// 功能：功能未能确认；函数体调用了 FUN_00ef4498、FUN_008f88a8。
// rea decompile_all
// name: FUN_00907934
// address: 0x907934
// body: available
// range: 0x907934-0x907d2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00907934(long param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  ulong uVar8;
  long *plVar9;
  long lVar10;
  ulong uVar11;
  undefined8 uVar12;
  ulong *puVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  ulong uVar16;
  undefined2 uVar17;
  long local_c0;
  ulong local_b8;
  long local_b0;
  ulong local_a8;
  long local_a0;
  ulong local_98;
  undefined1 local_90;
  undefined7 uStack_8f;
  undefined8 local_88;
  long local_80;
  undefined4 local_78;
  undefined8 local_70;
  undefined4 local_68;
  undefined8 local_60;
  undefined4 local_58;
  ulong local_50 [3];
  undefined8 local_38;
  undefined1 local_30 [8];
  undefined8 local_28;
  ulong local_20;
  undefined4 local_18;
  undefined4 uStack_14;
  ulong local_10;
  uint local_8;
  undefined4 uStack_4;
  
  plVar9 = *(long **)(param_2 + 0x20);
  local_80 = *(long *)(param_2 + 0x40);
  local_c0 = *plVar9;
  local_b8 = plVar9[1];
  local_b0 = plVar9[5];
  local_a8 = plVar9[6];
  local_a0 = plVar9[10];
  local_98 = plVar9[0xb];
  lVar10 = (local_a8 & 0xffffffff) * 0x10;
  local_90 = *(undefined1 *)(*(long *)(local_b0 + 0x28) + lVar10);
  local_88 = *(undefined8 *)(*(long *)(local_b0 + 0x28) + lVar10 + 8);
  if (local_80 != 0) {
    FUN_00ef4498(&local_80,local_80,2);
    plVar9 = *(long **)(param_2 + 0x20);
  }
  local_78 = *(undefined4 *)(param_2 + 0x3c);
  local_70 = 0;
  local_68 = 0;
  local_60 = 0;
  local_58 = 0;
  FUN_008f88a8(param_1,*plVar9,plVar9[1],&local_70,&local_60);
  FUN_007c9440(&local_20,*(undefined8 *)(param_1 + 8),&local_90);
  uVar8 = local_10;
  uVar3 = local_20;
  local_50[0] = local_50[0] & 0xffffffffffffff00;
  local_50[1] = 0;
  local_50[2] = local_50[2] & 0xffffffffffffff00;
  local_38 = 0;
  lVar10 = (local_a8 & 0xffffffff) * 0x10;
  uVar12 = *(undefined8 *)(param_1 + 8);
  uVar1 = CONCAT44(uStack_14,local_18);
  uVar2 = CONCAT44(uStack_4,local_8);
  local_30[0] = *(undefined1 *)(*(long *)(local_b0 + 0x28) + lVar10);
  local_28 = *(undefined8 *)(*(long *)(local_b0 + 0x28) + lVar10 + 8);
  FUN_007c9440(&local_20,uVar12,local_30);
  puVar13 = local_50 + 2;
  local_50[2] = local_10;
  local_50[0] = local_20;
  FUN_007e68d4(&local_20,uVar12,&local_b0,&local_80,local_50,puVar13);
  uVar6 = local_18;
  uVar4 = local_20;
  local_50[0] = local_50[0] & 0xffffffffffffff00;
  local_50[1] = 0;
  local_50[2] = local_50[2] & 0xffffffffffffff00;
  local_38 = 0;
  lVar10 = (local_98 & 0xffffffff) * 0x10;
  uVar12 = *(undefined8 *)(param_1 + 8);
  local_30[0] = *(undefined1 *)(*(long *)(local_a0 + 0x28) + lVar10);
  local_28 = *(undefined8 *)(*(long *)(local_a0 + 0x28) + lVar10 + 8);
  FUN_007c9440(&local_20,uVar12,local_30);
  local_50[0] = local_20;
  local_50[2] = local_10;
  FUN_007e68d4(&local_20,uVar12,&local_a0,&local_80,local_50,puVar13);
  uVar16 = local_10;
  uVar7 = local_18;
  uVar5 = local_20;
  local_50[0] = local_50[0] & 0xffffffffffffff00;
  local_50[1] = 0;
  local_50[2] = local_50[2] & 0xffffffffffffff00;
  local_38 = 0;
  lVar10 = (local_b8 & 0xffffffff) * 0x10;
  uVar12 = *(undefined8 *)(param_1 + 8);
  local_30[0] = *(undefined1 *)(*(long *)(local_c0 + 0x28) + lVar10);
  uVar11 = (ulong)local_8;
  local_28 = *(undefined8 *)(*(long *)(local_c0 + 0x28) + lVar10 + 8);
  FUN_007c9440(&local_20,uVar12,local_30);
  local_50[0] = local_20;
  local_50[2] = local_10;
  FUN_007e68d4(&local_20,uVar12,&local_c0,&local_80,local_50,puVar13);
  auVar14 = FUN_007e15d4(*(undefined8 *)(param_1 + 8),0x95,&local_80,uVar3,uVar1,local_20,local_18,
                         local_8,uVar4,uVar6,uVar5,uVar7,0);
  uVar17 = 0;
  auVar15 = FUN_007e15d4(*(undefined8 *)(param_1 + 8),0x95,&local_80,uVar8,uVar2,local_10,local_8);
  auVar14 = FUN_007e3d8c(*(undefined8 *)(param_1 + 8),0x77,&local_80,CONCAT71(uStack_8f,local_90),
                         local_88,auVar14._0_8_,auVar14._8_8_,*(undefined8 *)(param_1 + 8),auVar15,
                         uVar16 & 0xffffffffffff0000,uVar11,uVar17);
  if (local_80 != 0) {
    FUN_00ef1b74(&local_80);
  }
  return auVar14;
}

