// 功能：功能未能确认；函数体调用了 FUN_0062f34c、FUN_00a7a8d4。
// rea decompile_all
// name: FUN_00216a40
// address: 0x216a40
// body: available
// range: 0x216a40-0x2170af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_00216a40(long *param_1,ulong param_2,undefined8 param_3,undefined8 param_4,long param_5,
            undefined8 param_6,long param_7)

{
  undefined1 uVar1;
  uint uVar2;
  char cVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  undefined8 *puVar14;
  undefined4 uVar15;
  long lVar16;
  long *plVar17;
  ulong uVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [12];
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined1 local_f0 [16];
  undefined1 local_e0 [16];
  undefined1 local_d0 [16];
  undefined8 local_c0;
  undefined8 uStack_b8;
  byte local_a8;
  undefined7 uStack_a7;
  undefined8 local_a0;
  undefined1 local_98 [16];
  long local_88;
  undefined4 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined **local_60;
  undefined8 local_58;
  long local_50;
  long *local_48;
  ulong local_40;
  undefined4 local_38;
  long local_30;
  undefined4 local_28;
  long local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  local_a8 = **(byte **)(param_2 + 0x28);
  local_a0 = *(undefined8 *)(*(byte **)(param_2 + 0x28) + 8);
  local_c0 = param_3;
  uStack_b8 = param_4;
  local_98 = FUN_0062f34c(&local_c0);
  uVar5 = FUN_00a7a8d4(*(undefined8 *)(param_7 + 0x60));
  uVar9 = FUN_00a4f330(*(undefined8 *)(*param_1 + 0x20));
  uVar10 = FUN_00b44b98(local_98,*(undefined8 *)(*param_1 + 0x30));
  uVar6 = FUN_00ea1a00(uVar9,uVar10);
  if (uVar6 <= uVar5) {
    plVar17 = (long *)param_1[1];
    cVar3 = FUN_007f5ac4(plVar17,0xca,local_98._0_8_,local_98._8_8_);
    if (cVar3 != '\0') {
      bVar4 = FUN_007c549c(&local_a8,local_98._0_8_,local_98._8_8_);
      cVar3 = (**(code **)(*plVar17 + 0x1b8))
                        (plVar17,param_7,bVar4 ^ 1,local_98._0_8_,local_98._8_8_);
      if (cVar3 != '\0') {
        lVar11 = *(long *)(param_7 + 0x20);
        local_88 = *(long *)(param_2 + 0x40);
        uVar5 = *(uint *)(lVar11 + 0x30);
        lVar16 = *(long *)(lVar11 + 0x28);
        uVar18 = *(ulong *)(lVar11 + 0x30);
        lVar12 = *(long *)(lVar16 + 0x28);
        lVar11 = (ulong)uVar5 * 0x10;
        uVar1 = *(undefined1 *)(lVar12 + lVar11);
        uVar9 = *(undefined8 *)(lVar12 + lVar11 + 8);
        FUN_00620e6c(&local_88);
        local_80 = *(undefined4 *)(param_2 + 0x3c);
        if ((*(short *)(param_5 + 0x18) == 10) || (*(short *)(param_5 + 0x18) == 0x21)) {
          lVar11 = *(long *)(param_5 + 0x50);
          if (*(uint *)(lVar11 + 0x20) < 0x41) {
            iVar8 = (int)*(undefined8 *)(lVar11 + 0x18);
          }
          else {
            iVar8 = (int)**(undefined8 **)(lVar11 + 0x18);
          }
          iVar7 = FUN_0062f470(local_98);
          uVar2 = (uint)(iVar7 * iVar8) >> 3;
          local_d0 = FUN_007e2ee4(*param_1,uVar2,&local_88,uVar1,uVar9,0,0);
          FUN_007c4e6c(&local_78,*(undefined8 *)(param_7 + 0x60),uVar2);
        }
        else {
          local_e0 = FUN_007e06b4(*param_1,param_5,param_6,&local_88,uVar1,uVar9);
          uVar13 = local_e0._8_8_;
          uVar10 = local_e0._0_8_;
          lVar11 = *param_1;
          iVar8 = FUN_0062f470(local_98);
          FUN_007e2ee4(lVar11,iVar8 + 7U >> 3,&local_88,uVar1,uVar9,0,0);
          local_f0 = FUN_007e3d8c(lVar11,0x37,&local_88,uVar1,uVar9,uVar10,uVar13 & 0xffffffff);
          puVar14 = *(undefined8 **)(param_7 + 0x60);
          local_68 = puVar14[2];
          local_78 = *puVar14;
          uStack_70 = puVar14[1];
        }
        uVar15 = 0;
        uVar18 = uVar18 & 0xffffffff00000000;
        auVar19 = FUN_007e3d8c(*param_1,0x35,&local_88,uVar1,uVar9,lVar16,uVar18 | uVar5);
        uVar18 = uVar18 | auVar19._8_8_ & 0xffffffff;
        cVar3 = FUN_007c549c(&local_a8,local_98._0_8_,local_98._8_8_);
        lVar11 = *param_1;
        local_40 = *(ulong *)(param_2 + 0x40);
        if (cVar3 == '\0') {
          FUN_00620e6c(&local_40);
          lVar12 = *(long *)(param_7 + 0x60);
          local_38 = *(undefined4 *)(param_2 + 0x3c);
          local_20 = *(long *)(lVar12 + 0x28);
          local_18 = *(undefined8 *)(lVar12 + 0x30);
          local_10 = *(undefined8 *)(lVar12 + 0x38);
          local_100 = local_68;
          local_110 = local_78;
          uStack_108 = uStack_70;
          auVar19 = FUN_007d7e08(lVar11,local_98._0_8_,local_98._8_8_,&local_40,
                                 **(undefined8 **)(param_7 + 0x20),
                                 (*(undefined8 **)(param_7 + 0x20))[1],auVar19._0_8_,uVar18,
                                 &local_110,CONCAT44(uVar15,uVar6),*(undefined2 *)(lVar12 + 0x20),
                                 &local_20,0);
          uVar9 = auVar19._0_8_;
          uVar18 = auVar19._8_8_ & 0xffffffff;
          if (local_40 != 0) {
            FUN_00ef1b74(&local_40,local_40);
          }
          cVar3 = FUN_007c5680(&local_a8,local_98._0_8_,local_98._8_8_);
          if (cVar3 == '\0') {
            auVar20 = FUN_007e0ac4(*param_1,CONCAT71(uStack_a7,local_a8),local_a0,uVar9,uVar18);
          }
          else {
            local_20 = *(long *)(param_2 + 0x40);
            lVar11 = *param_1;
            FUN_00620e6c(&local_20);
            local_18 = CONCAT44(local_18._4_4_,*(undefined4 *)(param_2 + 0x3c));
            auVar20 = FUN_007df47c(lVar11,0x9f,&local_20,CONCAT71(uStack_a7,local_a8),local_a0,uVar9
                                   ,uVar18,0);
            if (local_20 != 0) {
              FUN_00ef1b74(&local_20);
            }
          }
        }
        else {
          if ((local_a8 == 0) || (local_98[0] == '\0')) {
            uVar15 = 1;
          }
          else {
            uVar15 = 3;
            if ((int)(uint)*(ushort *)
                            (param_1[1] +
                             ((ulong)local_a8 * 0x7c + (ulong)(byte)local_98[0] + 0x4000) * 2 +
                            0xf54) >> 0xc != 0) {
              uVar15 = 1;
            }
          }
          FUN_00620e6c(&local_40);
          lVar12 = *(long *)(param_7 + 0x60);
          local_38 = *(undefined4 *)(param_2 + 0x3c);
          local_20 = *(long *)(lVar12 + 0x28);
          local_18 = *(undefined8 *)(lVar12 + 0x30);
          local_10 = *(undefined8 *)(lVar12 + 0x38);
          local_100 = local_68;
          local_110 = local_78;
          uStack_108 = uStack_70;
          auVar20 = FUN_007d7f2c(lVar11,uVar15,&local_40,CONCAT71(uStack_a7,local_a8),local_a0,
                                 **(undefined8 **)(param_7 + 0x20),
                                 (*(undefined8 **)(param_7 + 0x20))[1],local_98._8_8_,auVar19._0_8_,
                                 uVar18,&local_110,local_98,uVar6,*(undefined2 *)(lVar12 + 0x20),
                                 &local_20);
          uVar9 = auVar20._0_8_;
          if (local_40 != 0) {
            FUN_00ef1b74(&local_40,local_40);
          }
        }
        lVar11 = auVar20._0_8_;
        local_50 = *param_1;
        local_58 = *(undefined8 *)(local_50 + 0x280);
        *(undefined ****)(local_50 + 0x280) = &local_60;
        local_60 = &PTR_LAB_013a4e40;
        local_28 = 1;
        local_8 = 1;
        local_38 = 0;
        local_18 = CONCAT44(local_18._4_4_,auVar20._8_4_);
        local_48 = param_1;
        local_40 = param_2;
        local_30 = param_7;
        local_20 = lVar11;
        local_10 = uVar9;
        FUN_007ed38c(*param_1,&local_40,&local_20,2);
        FUN_0087c148(param_1,lVar11);
        for (lVar11 = *(long *)(lVar11 + 0x30); lVar11 != 0; lVar11 = *(long *)(lVar11 + 0x20)) {
          FUN_0087c148(param_1,*(undefined8 *)(lVar11 + 0x10));
        }
        FUN_0087c148(param_1,param_2);
        FUN_007a21bc(&PTR_s_dagcombine_013ba7e0);
        *(undefined8 *)(local_50 + 0x280) = local_58;
        if (local_88 != 0) {
          FUN_00ef1b74(&local_88);
        }
        goto LAB_00217088;
      }
    }
  }
  param_2 = 0;
LAB_00217088:
  auVar19._8_8_ = 0;
  auVar19._0_8_ = param_2;
  return auVar19;
}

