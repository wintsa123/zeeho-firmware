// 功能：功能未能确认；检查 uVar9 与掩码 7 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00909ca8
// address: 0x909ca8
// body: available
// range: 0x909ca8-0x90a15b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00909ca8(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  byte bVar3;
  ushort uVar4;
  undefined2 uVar5;
  long lVar6;
  uint uVar7;
  long lVar8;
  ulong uVar9;
  undefined8 *puVar10;
  ulong *puVar11;
  undefined8 uVar12;
  ulong uVar13;
  ulong uVar14;
  undefined1 auVar15 [16];
  undefined8 in_stack_fffffffffffffe38;
  undefined4 uVar16;
  undefined8 in_stack_fffffffffffffe48;
  undefined4 uVar17;
  ulong *local_140;
  ulong local_d0;
  ulong uStack_c8;
  ulong local_c0;
  long local_b0;
  undefined4 local_a8;
  undefined1 local_a0 [8];
  undefined8 local_98;
  undefined1 local_90 [12];
  undefined4 uStack_84;
  undefined1 local_80 [12];
  undefined4 uStack_74;
  ulong local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  ulong local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  ulong local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  uVar17 = (undefined4)((ulong)in_stack_fffffffffffffe48 >> 0x20);
  uVar16 = (undefined4)((ulong)in_stack_fffffffffffffe38 >> 0x20);
  local_b0 = *(long *)(param_2 + 0x40);
  if (local_b0 != 0) {
    FUN_00ef4498(&local_b0,local_b0,2);
  }
  lVar8 = *(long *)(param_2 + 0x60);
  puVar10 = *(undefined8 **)(param_2 + 0x20);
  local_a8 = *(undefined4 *)(param_2 + 0x3c);
  local_40 = *(undefined8 *)(lVar8 + 0x38);
  uVar4 = *(ushort *)(lVar8 + 0x22);
  uVar5 = *(undefined2 *)(lVar8 + 0x20);
  local_50 = *(undefined8 *)(lVar8 + 0x28);
  uStack_48 = *(undefined8 *)(lVar8 + 0x30);
  uVar1 = *puVar10;
  uVar2 = puVar10[1];
  local_98 = *(undefined8 *)(param_2 + 0x58);
  local_a0[0] = *(undefined1 *)(param_2 + 0x50);
  local_90._0_8_ = 0;
  local_90._8_4_ = 0;
  local_80._0_8_ = 0;
  local_80._8_4_ = 0;
  uVar13 = puVar10[0xb];
  lVar8 = puVar10[10];
  uVar14 = (ulong)*(uint *)(puVar10 + 0xb);
  bVar3 = *(byte *)(param_2 + 0x1b);
  FUN_008f88a8(param_1,puVar10[5],puVar10[6],local_90,local_80);
  local_70 = local_70 & 0xffffffffffffff00;
  local_68 = 0;
  FUN_007c9440(&local_20,param_1[1],local_a0);
  local_68 = local_18;
  local_70 = local_20;
  local_60 = local_10;
  uStack_58 = uStack_8;
  if ((char)local_20 == '\0') {
    uVar9 = FUN_00b44b5c(&local_70);
  }
  else {
    uVar9 = FUN_005c814c(&local_70);
  }
  if ((uVar9 & 7) == 0) {
    if ((char)local_60 == '\0') {
      uVar7 = FUN_00b44b5c(&local_60);
    }
    else {
      uVar7 = FUN_005c814c(&local_60);
    }
    if ((uVar7 & 7) == 0) {
      bVar3 = bVar3 >> 2;
      uVar7 = (uint)(1 << (ulong)(uVar4 & 0x1f)) >> 1;
      if ((bVar3 & 1) == 0) {
        puVar11 = *(ulong **)(param_2 + 0x60);
        uVar13 = uVar13 & 0xffffffff00000000 | uVar14;
        puVar10 = &local_50;
        local_d0 = *puVar11;
        uStack_c8 = puVar11[1];
        local_c0 = puVar11[2];
        local_90 = FUN_007d8368(param_1[1],uVar1,uVar2,&local_b0,local_90._0_8_,
                                CONCAT44(uStack_84,local_90._8_4_),lVar8,uVar13,&local_d0,
                                CONCAT44(uVar16,uVar7),uVar5,puVar10);
        uVar16 = (undefined4)((ulong)puVar10 >> 0x20);
      }
      else {
        puVar11 = *(ulong **)(param_2 + 0x60);
        uVar13 = uVar13 & 0xffffffff00000000 | uVar14;
        local_d0 = *puVar11;
        uStack_c8 = puVar11[1];
        local_c0 = puVar11[2];
        uVar12 = CONCAT44(uVar17,uVar7);
        local_90 = FUN_007d8ac0(param_1[1],uVar1,uVar2,&local_b0,local_90._0_8_,
                                CONCAT44(uStack_84,local_90._8_4_),lVar8,uVar13,&local_d0,local_70,
                                local_68,uVar12,uVar5,&local_50);
        uVar16 = (undefined4)((ulong)uVar12 >> 0x20);
      }
      local_140 = &local_d0;
      lVar6 = uVar14 * 0x10;
      uVar9 = uVar9 >> 3 & 0x1fffffff;
      uVar12 = param_1[1];
      auVar15 = FUN_007e2ee4(uVar12,uVar9,&local_b0,*(undefined1 *)(*(long *)(lVar8 + 0x28) + lVar6)
                             ,*(undefined8 *)(*(long *)(lVar8 + 0x28) + lVar6 + 8),0,0);
      uVar17 = auVar15._12_4_;
      auVar15 = FUN_007e3d8c(uVar12,0x35,&local_b0,*(undefined1 *)(*(long *)(lVar8 + 0x28) + lVar6),
                             *(undefined8 *)(*(long *)(lVar8 + 0x28) + lVar6 + 8),lVar8,uVar14,lVar6
                             ,auVar15,3);
      if ((bVar3 & 1) == 0) {
        uVar12 = param_1[1];
        FUN_007c4e6c(&local_20,*(undefined8 *)(param_2 + 0x60),uVar9);
        local_d0 = local_20;
        uStack_c8 = local_18;
        local_c0 = local_10;
        local_80 = FUN_007d8368(uVar12,uVar1,uVar2,&local_b0,local_80._0_8_,
                                CONCAT44(uStack_74,local_80._8_4_),auVar15._0_8_,
                                uVar13 & 0xffffffff00000000 | auVar15._8_8_ & 0xffffffff,local_140,
                                CONCAT44(uVar17,uVar7),uVar5,&local_50);
      }
      else {
        uVar12 = param_1[1];
        FUN_007c4e6c(&local_38,*(undefined8 *)(param_2 + 0x60),uVar9);
        local_d0 = local_38;
        uStack_c8 = uStack_30;
        local_c0 = local_28;
        local_80 = FUN_007d8ac0(uVar12,uVar1,uVar2,&local_b0,local_80._0_8_,
                                CONCAT44(uStack_74,local_80._8_4_),auVar15._0_8_,
                                uVar13 & 0xffffffff00000000 | auVar15._8_8_ & 0xffffffff,local_140,
                                local_60,uStack_58,CONCAT44(uVar16,uVar7),uVar5,&local_50);
      }
      auVar15 = FUN_007e3d8c(param_1[1],2,&local_b0,1,0,local_90._0_8_,
                             CONCAT44(uStack_84,local_90._8_4_));
      goto LAB_00909ff4;
    }
  }
  auVar15 = FUN_0085b284(*param_1,param_2,param_1[1]);
LAB_00909ff4:
  if (local_b0 != 0) {
    FUN_00ef1b74(&local_b0);
  }
  return auVar15;
}

