// 功能：功能未能确认；函数体调用了 FUN_00ef4498、FUN_00b2b05c。
// rea decompile_all
// name: FUN_00875958
// address: 0x875958
// body: available
// range: 0x875958-0x875d63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00875958(long *param_1,long param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  ushort uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  long lVar11;
  long lVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  long lVar16;
  undefined8 uVar17;
  long lVar18;
  long lVar19;
  undefined8 *puVar20;
  undefined8 uVar21;
  long lVar22;
  ulong uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined1 auVar26 [16];
  undefined8 in_stack_fffffffffffffe00;
  uint uVar27;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  long local_100;
  ulong local_f8;
  long local_f0;
  undefined4 local_e8;
  undefined1 local_e0 [8];
  undefined8 local_d8;
  ulong local_d0;
  ulong local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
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
  undefined1 local_60 [16];
  long local_50;
  uint local_48;
  long local_40;
  uint local_38;
  undefined8 local_30;
  undefined4 local_28;
  long local_20;
  uint local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  uVar27 = (uint)((ulong)in_stack_fffffffffffffe00 >> 0x20);
  if (0 < (int)param_1[2]) {
    return ZEXT816(0);
  }
  lVar16 = *(long *)(param_2 + 0x20);
  local_f0 = *(long *)(param_2 + 0x40);
  lVar22 = *(long *)(lVar16 + 0x50);
  local_100 = *(long *)(lVar16 + 0x28);
  local_f8 = *(ulong *)(lVar16 + 0x30);
  if (local_f0 != 0) {
    FUN_00ef4498(&local_f0,local_f0,2);
  }
  local_e8 = *(undefined4 *)(param_2 + 0x3c);
  if (*(short *)(lVar22 + 0x18) == 0x97) {
    lVar16 = (local_f8 & 0xffffffff) * 0x10;
    FUN_00b2b05c(local_60,param_1[1],*(undefined8 *)(*param_1 + 0x30),
                 *(undefined1 *)(*(long *)(local_100 + 0x28) + lVar16),
                 *(undefined8 *)(*(long *)(local_100 + 0x28) + lVar16 + 8));
    if (local_60[0] == '\x06') {
      FUN_008674b8(local_60,lVar22,*param_1);
      uVar13 = local_48;
      lVar22 = local_50;
      uVar5 = local_60._0_8_;
      uVar8 = local_60._8_4_;
      local_b8 = *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8);
      local_c0 = CONCAT71(local_c0._1_7_,**(undefined1 **)(param_2 + 0x28));
      FUN_007c9440(local_60,*param_1,&local_c0);
      local_e0[0] = *(undefined1 *)(param_2 + 0x50);
      uVar4 = *(ushort *)(*(long *)(param_2 + 0x60) + 0x22);
      uVar21 = **(undefined8 **)(param_2 + 0x20);
      uVar1 = *(undefined4 *)(*(undefined8 **)(param_2 + 0x20) + 1);
      local_d8 = *(undefined8 *)(param_2 + 0x58);
      local_d0 = local_d0 & 0xffffffffffffff00;
      local_c8 = 0;
      FUN_007c9440(local_60,*param_1,local_e0);
      local_d0 = local_60._0_8_;
      local_c8 = local_60._8_8_;
      FUN_008758bc(local_60,*param_1,&local_100,&local_f0);
      uVar14 = local_48;
      lVar11 = local_50;
      uVar6 = local_60._0_8_;
      lVar16 = *(long *)(param_2 + 0x20);
      uVar24 = *(undefined8 *)(lVar16 + 200);
      uVar2 = *(undefined4 *)(lVar16 + 0xd0);
      uVar25 = *(undefined8 *)(lVar16 + 0x78);
      uVar3 = *(undefined4 *)(lVar16 + 0x80);
      uVar9 = local_60._8_4_;
      uVar23 = local_60._8_8_ & 0xffffffff;
      FUN_008758bc(local_60,*param_1,lVar16 + 0xa0,&local_f0);
      lVar12 = local_50;
      uVar10 = local_60._8_4_;
      uVar7 = local_60._0_8_;
      puVar20 = *(undefined8 **)(param_2 + 0x60);
      uVar17 = *(undefined8 *)(*param_1 + 0x20);
      iVar15 = FUN_0062f470(&local_d0);
      local_60._0_8_ = puVar20[5];
      local_60._8_8_ = puVar20[6];
      local_50 = puVar20[7];
      local_120 = *puVar20;
      uStack_118 = puVar20[1];
      local_110 = puVar20[2];
      uVar17 = FUN_00a514c8(uVar17,&local_120,2,iVar15 + 7U >> 3,
                            (uint)(1 << (ulong)(uVar4 & 0x1f)) >> 1,local_60,puVar20[8],1,
                            (ulong)uVar27 << 0x20,0);
      lVar19 = *param_1;
      local_b8 = CONCAT44(local_b8._4_4_,uVar1);
      local_a0 = uVar5;
      local_98 = uVar8;
      local_80 = uVar7;
      local_78 = uVar10;
      local_b0 = uVar6;
      local_a8 = uVar9;
      lVar16 = uVar23 * 0x10;
      local_c0 = uVar21;
      local_90 = uVar25;
      local_88 = uVar3;
      local_70 = uVar24;
      local_68 = uVar2;
      auVar26 = FUN_007d7430(lVar19,1,0);
      lVar18 = *(long *)(uVar6 + 0x28);
      local_60 = FUN_007d3b64(lVar19,auVar26._0_8_,auVar26._8_8_,*(undefined1 *)(lVar18 + lVar16),
                              *(undefined8 *)(lVar18 + lVar16 + 8),&local_f0,&local_c0,6,uVar17);
      lVar16 = *param_1;
      local_40 = lVar22;
      local_38 = uVar13;
      local_20 = lVar12;
      local_18 = local_48;
      local_30 = uVar25;
      local_28 = uVar3;
      local_10 = uVar24;
      local_8 = uVar2;
      auVar26 = FUN_007d7430(lVar16,1,0);
      auVar26 = FUN_007d3b64(lVar16,auVar26._0_8_,auVar26._8_8_,
                             *(undefined1 *)(*(long *)(lVar11 + 0x28) + (ulong)uVar14 * 0x10),
                             *(undefined8 *)(*(long *)(lVar11 + 0x28) + (ulong)uVar14 * 0x10 + 8),
                             &local_f0,local_60,6,uVar17);
      goto LAB_00875a04;
    }
  }
  auVar26 = ZEXT816(0);
LAB_00875a04:
  if (local_f0 != 0) {
    FUN_00ef1b74(&local_f0);
  }
  return auVar26;
}

