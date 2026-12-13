// 功能：功能未能确认；函数体调用了 FUN_00ef4498、FUN_00b2b05c。
// rea decompile_all
// name: FUN_0088f818
// address: 0x88f818
// body: available
// range: 0x88f818-0x88fd27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0088f818(long *param_1,long param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  ushort uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined4 uVar14;
  int iVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  ulong uVar19;
  undefined8 uVar20;
  long lVar21;
  undefined8 *puVar22;
  ulong uVar23;
  ulong uVar24;
  undefined8 uVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined8 in_stack_fffffffffffffd70;
  uint uVar28;
  undefined8 in_stack_fffffffffffffd78;
  uint uVar29;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  long local_140;
  undefined4 local_138;
  undefined1 local_130;
  undefined7 uStack_12f;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined1 local_110 [8];
  undefined8 local_108;
  ulong local_100;
  ulong local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined1 local_e0 [16];
  undefined8 local_d0;
  ulong local_c8;
  ulong local_c0;
  ulong local_b8;
  ulong local_b0;
  undefined4 local_a8;
  ulong local_a0;
  undefined4 local_98;
  undefined8 local_90;
  undefined4 local_88;
  ulong local_80;
  undefined4 local_78;
  undefined8 local_70;
  undefined4 local_68;
  ulong local_60;
  ulong uStack_58;
  undefined8 local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 local_40;
  undefined4 local_38;
  undefined8 local_30;
  undefined4 local_28;
  undefined8 local_20;
  undefined4 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  uVar28 = (uint)((ulong)in_stack_fffffffffffffd70 >> 0x20);
  uVar29 = (uint)((ulong)in_stack_fffffffffffffd78 >> 0x20);
  if (0 < (int)param_1[2]) {
    return ZEXT816(0);
  }
  local_140 = *(long *)(param_2 + 0x40);
  lVar21 = *(long *)(*(long *)(param_2 + 0x20) + 0x50);
  if (local_140 != 0) {
    FUN_00ef4498(&local_140,local_140,2);
  }
  local_138 = *(undefined4 *)(param_2 + 0x3c);
  if (*(short *)(lVar21 + 0x18) == 0x97) {
    local_130 = **(undefined1 **)(param_2 + 0x28);
    local_128 = *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8);
    FUN_00b2b05c(&local_60,param_1[1],*(undefined8 *)(*param_1 + 0x30),
                 CONCAT71(uStack_12f,local_130),local_128);
    if ((char)local_60 == '\x06') {
      FUN_008674b8(&local_60,lVar21,*param_1);
      uVar14 = uStack_48;
      uVar11 = local_50;
      uVar24 = local_60;
      uVar7 = (undefined4)uStack_58;
      local_120 = *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x28);
      uStack_118 = *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x30);
      FUN_008758bc(&local_60,*param_1,&local_120,&local_140);
      uVar4 = local_60;
      uVar8 = (undefined4)uStack_58;
      FUN_007c9440(&local_60,*param_1,&local_130);
      uVar12 = local_50;
      uVar10 = uStack_58;
      uVar5 = local_60;
      uVar3 = *(ushort *)(*(long *)(param_2 + 0x60) + 0x22);
      uVar19 = **(ulong **)(param_2 + 0x20);
      local_108 = *(undefined8 *)(param_2 + 0x58);
      local_110[0] = *(undefined1 *)(param_2 + 0x50);
      uVar17 = CONCAT44(uStack_44,uStack_48);
      uVar23 = (*(ulong **)(param_2 + 0x20))[1];
      local_100 = local_100 & 0xffffffffffffff00;
      local_f8 = 0;
      FUN_007c9440(&local_60,*param_1,local_110);
      lVar21 = *(long *)(param_2 + 0x20);
      local_100 = local_60;
      local_f8 = uStack_58;
      uVar20 = *(undefined8 *)(lVar21 + 0x78);
      uVar1 = *(undefined4 *)(lVar21 + 0x80);
      uVar18 = *(undefined8 *)(lVar21 + 200);
      uVar2 = *(undefined4 *)(lVar21 + 0xd0);
      local_f0 = *(undefined8 *)(lVar21 + 0xa0);
      uStack_e8 = *(undefined8 *)(lVar21 + 0xa8);
      FUN_008758bc(&local_60,*param_1,&local_f0,&local_140);
      uVar6 = local_60;
      uVar9 = (undefined4)uStack_58;
      puVar22 = *(undefined8 **)(param_2 + 0x60);
      uVar25 = *(undefined8 *)(*param_1 + 0x20);
      iVar15 = FUN_0062f470(&local_100);
      uVar13 = local_50;
      local_60 = puVar22[5];
      uStack_58 = puVar22[6];
      local_50 = puVar22[7];
      local_160 = *puVar22;
      uStack_158 = puVar22[1];
      local_150 = puVar22[2];
      uVar25 = FUN_00a514c8(uVar25,&local_160,1,iVar15 + 7U >> 3,
                            (uint)(1 << (ulong)(uVar3 & 0x1f)) >> 1,&local_60,puVar22[8],1,
                            (ulong)uVar28 << 0x20,(ulong)uVar29 << 0x20);
      local_b0 = uVar4;
      lVar21 = *param_1;
      local_a8 = uVar8;
      local_a0 = uVar24;
      local_98 = uVar7;
      local_80 = uVar6;
      local_78 = uVar9;
      local_c0 = uVar19;
      local_b8 = uVar23;
      local_90 = uVar20;
      local_88 = uVar1;
      local_70 = uVar18;
      local_68 = uVar2;
      auVar26 = FUN_007d44b0(lVar21,uVar5,uVar10,1,0);
      auVar26 = FUN_007d3950(lVar21,auVar26._0_8_,auVar26._8_8_,uVar5,uVar10,&local_140,&local_c0,6,
                             uVar25);
      uVar16 = auVar26._0_8_;
      lVar21 = *param_1;
      local_40 = uVar11;
      local_38 = uVar14;
      local_18 = uStack_48;
      local_20 = uVar13;
      local_60 = uVar19;
      uStack_58 = uVar23;
      local_30 = uVar20;
      local_28 = uVar1;
      local_10 = uVar18;
      local_8 = uVar2;
      auVar27 = FUN_007d44b0(lVar21,uVar12,uVar17,1,0);
      uVar17 = FUN_007d3950(lVar21,auVar27._0_8_,auVar27._8_8_,uVar12,uVar17,&local_140,&local_60,6,
                            uVar25);
      FUN_0087c148(param_1,uVar16);
      FUN_0087c148(param_1,uVar17);
      auVar27 = FUN_007e3d8c(*param_1,2,&local_140,1,0,uVar16,1);
      uVar24 = uVar23 & 0xffffffff00000000 | auVar27._8_8_ & 0xffffffff;
      FUN_007ecae0(*param_1,param_2,1,auVar27._0_8_,uVar24);
      local_e0 = FUN_007e3d8c(*param_1,0x77,&local_140,CONCAT71(uStack_12f,local_130),local_128,
                              uVar16,auVar26._8_8_ & 0xffffffff);
      local_d0 = auVar27._0_8_;
      local_c8 = uVar24;
      auVar26 = FUN_007e80cc(*param_1,local_e0,2,&local_140);
      goto LAB_0088f8bc;
    }
  }
  auVar26 = ZEXT816(0);
LAB_0088f8bc:
  if (local_140 != 0) {
    FUN_00ef1b74(&local_140);
  }
  return auVar26;
}

