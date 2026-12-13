// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_0088fd28
// address: 0x88fd28
// body: available
// range: 0x88fd28-0x89037b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16] FUN_0088fd28(ulong *param_1,long param_2)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  code *pcVar9;
  uint uVar10;
  int iVar11;
  undefined8 uVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  undefined8 uVar18;
  ulong uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  long lVar23;
  ulong uVar24;
  ulong uVar25;
  ulong uVar26;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined8 in_stack_fffffffffffffdc0;
  uint uVar29;
  undefined8 in_stack_fffffffffffffdc8;
  uint uVar31;
  ulong uVar30;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  long local_88;
  undefined4 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined1 local_68 [8];
  undefined8 local_60;
  ulong local_58;
  undefined8 local_50;
  ulong local_48;
  ulong local_40;
  undefined1 local_38;
  undefined7 uStack_37;
  undefined8 local_30;
  undefined8 local_28;
  undefined1 local_20 [16];
  ulong local_10;
  ulong uStack_8;
  
  uVar29 = (uint)((ulong)in_stack_fffffffffffffdc0 >> 0x20);
  uVar31 = (uint)((ulong)in_stack_fffffffffffffdc8 >> 0x20);
  if (0 < (int)param_1[2]) {
    return ZEXT816(0);
  }
  if (*(short *)(param_2 + 0x18) != 0xfb) {
                    /* WARNING: Does not return */
    pcVar9 = (code *)SoftwareBreakpoint(1000,0x88fd98);
    (*pcVar9)();
  }
  local_88 = *(long *)(param_2 + 0x40);
  lVar23 = *(long *)(*(long *)(param_2 + 0x20) + 0x50);
  if (local_88 != 0) {
    FUN_00ef4498(&local_88,local_88,2);
  }
  local_80 = *(undefined4 *)(param_2 + 0x3c);
  if (*(short *)(lVar23 + 0x18) == 0x97) {
    uVar1 = **(undefined1 **)(param_2 + 0x28);
    uVar22 = *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8);
    FUN_00b2b05c(local_20,param_1[1],*(undefined8 *)(*param_1 + 0x30),uVar1,uVar22);
    if (local_20[0] == '\x06') {
      FUN_008674b8(local_20,lVar23,*param_1);
      uVar26 = local_10;
      uVar21 = local_20._0_8_;
      uVar19 = local_20._8_8_ & 0xffffffff;
      uVar15 = uStack_8 & 0xffffffff;
      local_78 = *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x78);
      uStack_70 = *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x80);
      FUN_008758bc(local_20,*param_1,&local_78,&local_88);
      uVar6 = local_10;
      uVar12 = local_20._0_8_;
      uVar17 = local_20._8_8_ & 0xffffffff;
      uVar16 = uStack_8 & 0xffffffff;
      local_38 = **(undefined1 **)(param_2 + 0x28);
      local_30 = *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8);
      FUN_007c9440(local_20,*param_1,&local_38);
      uVar5 = local_20._8_8_;
      uVar4 = local_20._0_8_;
      puVar13 = *(undefined8 **)(param_2 + 0x20);
      local_68[0] = *(undefined1 *)(param_2 + 0x50);
      local_60 = *(undefined8 *)(param_2 + 0x58);
      uVar20 = *puVar13;
      uVar25 = puVar13[1];
      uVar24 = puVar13[6];
      uVar14 = puVar13[5];
      local_20._8_8_ = *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8);
      uVar2 = 1 << (ulong)(*(ushort *)(*(long *)(param_2 + 0x60) + 0x22) & 0x1f);
      local_20[0] = **(undefined1 **)(param_2 + 0x28);
      uVar10 = FUN_0062f470(local_20);
      uVar8 = uStack_8;
      uVar7 = local_10;
      uVar3 = uVar2 >> 1;
      uVar2 = uVar2 >> 2;
      if (uVar3 != uVar10 >> 3) {
        uVar2 = uVar3;
      }
      local_58 = local_58 & 0xffffffffffffff00;
      local_50 = 0;
      local_48 = local_48 & 0xffffffffffffff00;
      local_40 = 0;
      FUN_007c9440(local_20,*param_1,local_68);
      puVar13 = *(undefined8 **)(param_2 + 0x60);
      local_58 = local_20._0_8_;
      local_50 = local_20._8_8_;
      uVar18 = *(undefined8 *)(*param_1 + 0x20);
      local_48 = local_10;
      local_40 = uStack_8;
      iVar11 = FUN_0062f470(&local_58);
      local_20._0_8_ = puVar13[5];
      local_20._8_8_ = puVar13[6];
      local_10 = puVar13[7];
      local_b0 = *puVar13;
      uStack_a8 = puVar13[1];
      local_a0 = puVar13[2];
      uVar18 = FUN_00a514c8(uVar18,&local_b0,1,iVar11 + 7U >> 3,uVar3,local_20,puVar13[8],1,
                            (ulong)uVar29 << 0x20,(ulong)uVar31 << 0x20);
      uVar30 = uVar19;
      auVar27 = FUN_007d4b9c(*param_1,uVar4,uVar5,&local_88,uVar20,uVar25,uVar14,uVar24,uVar21,
                             uVar19,uVar12,uVar17,local_58,local_50,uVar18,0,
                             *(byte *)(param_2 + 0x1b) >> 4 & 1);
      uVar12 = auVar27._0_8_;
      uVar30 = CONCAT71((int7)(uVar30 >> 8),*(byte *)(param_2 + 0x1b) >> 4) & 0xffffffffffffff01;
      uVar17 = *param_1;
      auVar28 = FUN_0085ba8c(param_1[1],uVar14,uVar24,uVar21,uVar19,&local_88,local_58,local_50,
                             uVar17,uVar30);
      iVar11 = FUN_0062f470(&local_58);
      uVar21 = *(undefined8 *)(*param_1 + 0x20);
      FUN_007c4e6c(&local_38,*(undefined8 *)(param_2 + 0x60),iVar11 + 7U >> 3);
      iVar11 = FUN_0062f470(&local_48);
      lVar23 = *(long *)(param_2 + 0x60);
      local_20._0_8_ = *(undefined8 *)(lVar23 + 0x28);
      local_20._8_8_ = *(undefined8 *)(lVar23 + 0x30);
      local_10 = *(undefined8 *)(lVar23 + 0x38);
      local_a0 = local_28;
      local_b0 = CONCAT71(uStack_37,local_38);
      uStack_a8 = local_30;
      uVar21 = FUN_00a514c8(uVar21,&local_b0,1,iVar11 + 7U >> 3,uVar2,local_20,
                            *(undefined8 *)(lVar23 + 0x40),1,uVar17 & 0xffffffff00000000,
                            uVar30 & 0xffffffff00000000);
      uVar21 = FUN_007d4b9c(*param_1,uVar7,uVar8,&local_88,uVar20,uVar25,auVar28._0_8_,
                            uVar24 & 0xffffffff00000000 | auVar28._8_8_ & 0xffffffff,uVar26,uVar15,
                            uVar6,uVar16,local_48,local_40,uVar21,0,
                            *(byte *)(param_2 + 0x1b) >> 4 & 1);
      FUN_0087c148(param_1,uVar12);
      FUN_0087c148(param_1,uVar21);
      auVar28 = FUN_007e3d8c(*param_1,2,&local_88,1,0,uVar12,1);
      uVar26 = uVar25 & 0xffffffff00000000 | auVar28._8_8_ & 0xffffffff;
      FUN_007ecae0(*param_1,param_2,1,auVar28._0_8_,uVar26);
      local_20 = FUN_007e3d8c(*param_1,0x77,&local_88,uVar1,uVar22,uVar12,auVar27._8_8_ & 0xffffffff
                             );
      local_10 = auVar28._0_8_;
      uStack_8 = uVar26;
      auVar27 = FUN_007e80cc(*param_1,local_20,2,&local_88);
      goto LAB_0088fddc;
    }
  }
  auVar27 = ZEXT816(0);
LAB_0088fddc:
  if (local_88 != 0) {
    FUN_00ef1b74(&local_88);
  }
  return auVar27;
}

