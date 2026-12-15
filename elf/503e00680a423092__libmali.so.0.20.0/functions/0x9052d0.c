// 功能：功能未能确认；函数体调用了 FUN_00ef4498、FUN_008f88a8。
// rea decompile_all
// name: FUN_009052d0
// address: 0x9052d0
// body: available
// range: 0x9052d0-0x905c4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009052d0(undefined8 *param_1,long param_2,undefined1 (*param_3) [12],
                 undefined1 (*param_4) [12])

{
  undefined1 uVar1;
  char cVar2;
  char cVar3;
  undefined1 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  long *plVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined4 extraout_var;
  long lVar15;
  undefined8 uVar16;
  code *pcVar17;
  long lVar18;
  ulong uVar19;
  long lVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  long lVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [12];
  undefined8 in_stack_fffffffffffffdb8;
  ulong in_stack_fffffffffffffdc0;
  undefined1 *puVar29;
  ulong in_stack_fffffffffffffdd0;
  ulong local_1c0;
  long *local_1a0;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined1 local_f0 [16];
  undefined1 local_e0 [16];
  long local_c8;
  undefined4 local_c0;
  undefined1 local_b8 [16];
  undefined1 local_a8 [16];
  ulong local_98;
  long local_90;
  undefined1 local_88 [8];
  undefined8 local_80;
  char local_78 [8];
  undefined8 local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined1 local_20 [16];
  undefined8 local_10;
  long local_8;
  
  uVar5 = (uint)((ulong)in_stack_fffffffffffffdb8 >> 0x20);
  plVar11 = *(long **)(param_2 + 0x20);
  local_c8 = *(long *)(param_2 + 0x40);
  uVar8 = *(uint *)(plVar11 + 6);
  local_1c0 = (ulong)uVar8;
  lVar15 = plVar11[0xb];
  lVar20 = *plVar11;
  uVar22 = plVar11[1];
  uVar21 = (ulong)*(uint *)(plVar11 + 1);
  uVar19 = plVar11[6];
  lVar24 = plVar11[5];
  lVar18 = plVar11[10];
  if (local_c8 != 0) {
    FUN_00ef4498(&local_c8,local_c8,2);
  }
  local_c0 = *(undefined4 *)(param_2 + 0x3c);
  uVar23 = uVar22 & 0xffffffff00000000 | uVar21;
  FUN_008f88a8(param_1,lVar20,uVar23,param_3,param_4);
  if ((*(short *)(lVar18 + 0x18) != 10) && (*(short *)(lVar18 + 0x18) != 0x21)) {
    cVar3 = FUN_008f7c30(param_1,param_2,**(undefined1 **)(param_2 + 0x28),
                         *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8),1);
    if (cVar3 == '\0') {
      local_b8[0] = *(undefined1 *)(*(long *)(lVar20 + 0x28) + uVar21 * 0x10);
      local_b8._8_8_ = *(undefined8 *)(*(long *)(lVar20 + 0x28) + uVar21 * 0x10 + 8);
      local_a8 = FUN_0062f34c();
      local_20 = FUN_0062f260(local_b8);
      uVar7 = FUN_0062f470(local_20);
      auVar25 = local_a8;
      if (uVar7 < 8) {
        local_a8._8_8_ = 0;
        local_a8._1_7_ = auVar25._1_7_;
        local_a8[0] = 3;
        uVar9 = FUN_0062f3e0(local_b8);
        local_b8 = FUN_00901bb4(*(undefined8 *)(param_1[1] + 0x30),local_a8._0_8_,local_a8._8_8_,
                                uVar9);
        auVar25 = FUN_007df47c(param_1[1],0x9e,&local_c8,local_b8._0_8_,local_b8._8_8_,lVar20,uVar23
                               ,0);
        lVar20 = auVar25._0_8_;
        uVar21 = auVar25._8_8_ & 0xffffffff;
        uVar23 = uVar22 & 0xffffffff00000000;
        cVar3 = *(char *)(*(long *)(lVar24 + 0x28) + (ulong)uVar8 * 0x10);
        local_70 = *(undefined8 *)(*(long *)(lVar24 + 0x28) + (ulong)uVar8 * 0x10 + 8);
        local_78[0] = cVar3;
        if (cVar3 != '\x03') {
          uVar7 = FUN_005c814c(local_a8);
          if (cVar3 == '\0') {
            uVar10 = FUN_00b44b5c(local_78);
          }
          else {
            uVar10 = FUN_005c814c(local_78);
          }
          local_1a0 = &local_c8;
          if (uVar10 < uVar7) {
            uVar19 = uVar19 & 0xffffffff00000000 | (ulong)uVar8;
            auVar28 = FUN_007df47c(param_1[1],0x9e,local_1a0,local_a8._0_8_,local_a8._8_8_,lVar24,
                                   uVar19,0);
            lVar24 = auVar28._0_8_;
            local_1c0 = (ulong)auVar28._8_4_;
          }
        }
      }
      else {
      }
      local_1a0 = &local_c8;
      auVar25 = FUN_007d91b0(param_1[1],local_b8._0_8_,local_b8._8_8_,1);
      uVar22 = auVar25._8_8_;
      lVar12 = auVar25._0_8_;
      uVar16 = *(undefined8 *)(param_1[1] + 0x20);
      FUN_00a7a6c8(&local_68,uVar16,*(undefined4 *)(lVar12 + 0x4c),0);
      local_20._0_8_ = 0;
      local_20._8_8_ = 0;
      local_10 = 0;
      local_110 = local_68;
      uStack_108 = uStack_60;
      local_100 = local_58;
      puVar29 = local_20;
      auVar26 = FUN_007d8368(param_1[1],param_1[1] + 0x58,0,local_1a0,lVar20,
                             uVar23 & 0xffffffff00000000 | uVar21,lVar12,uVar22,&local_110,
                             (ulong)uVar5 << 0x20,in_stack_fffffffffffffdc0 & 0xffffffffffff0000,
                             local_20);
      auVar27 = FUN_0085bea0(*param_1,param_1[1],lVar12,uVar22,local_b8._0_8_,local_b8._8_8_,lVar18,
                             lVar15);
      uVar13 = FUN_00b44b98(local_b8,*(undefined8 *)(param_1[1] + 0x30));
      uVar14 = FUN_00a4f330(*(undefined8 *)(param_1[1] + 0x20));
      uVar8 = FUN_00ea1aec(uVar14,uVar13);
      uVar13 = param_1[1];
      FUN_00a7a7d0(&local_50,uVar16);
      local_20._0_8_ = 0;
      local_20._8_8_ = 0;
      local_10 = 0;
      local_110 = local_50;
      uStack_108 = uStack_48;
      local_100 = local_40;
      auVar25 = local_a8;
      auVar27 = FUN_007d8ac0(uVar13,auVar26._0_8_,auVar26._8_8_,local_1a0,lVar24,
                             uVar19 & 0xffffffff00000000 | local_1c0,auVar27._0_8_,auVar27._8_8_,
                             &local_110,local_a8,(ulong)puVar29 & 0xffffffff00000000,
                             in_stack_fffffffffffffdd0 & 0xffffffffffff0000,local_20);
      uVar21 = auVar26._8_8_ & 0xffffffff00000000 | auVar27._8_8_ & 0xffffffff;
      local_98 = local_98 & 0xffffffffffffff00;
      local_90 = 0;
      FUN_007c9440(local_20,param_1[1],local_b8);
      lVar24 = local_8;
      uVar16 = local_10;
      uVar14 = local_20._8_8_;
      uVar13 = local_20._0_8_;
      uVar23 = auVar25._8_8_ & 0xffffffffffff0000;
      local_110 = local_68;
      uStack_108 = uStack_60;
      local_98 = local_20._0_8_;
      local_90 = local_20._8_8_;
      local_100 = local_58;
      local_20._0_8_ = 0;
      local_20._8_8_ = 0;
      local_10 = 0;
      auVar28 = FUN_007d7e08(param_1[1],uVar13,uVar14,local_1a0,auVar27._0_8_,uVar21,lVar12,uVar22,
                             &local_110,auVar25._0_8_ & 0xffffffff00000000,uVar23,local_20,0);
      *param_3 = auVar28;
      uVar19 = FUN_0062f470(&local_98);
      uVar19 = uVar19 >> 3 & 0x1fffffff;
      lVar20 = (uVar22 & 0xffffffff) * 0x10;
      uVar13 = param_1[1];
      uVar1 = *(undefined1 *)(*(long *)(lVar12 + 0x28) + lVar20);
      uVar14 = *(undefined8 *)(*(long *)(lVar12 + 0x28) + lVar20 + 8);
      FUN_007e2ee4(uVar13,uVar19,local_1a0,uVar1,uVar14,0,0);
      uVar23 = uVar23 & 0xffffffffffff0000;
      uVar9 = extraout_var;
      auVar25 = FUN_007e3d8c(uVar13,0x35,local_1a0,uVar1,uVar14,lVar12,uVar22);
      uVar13 = param_1[1];
      FUN_007c4e6c(&local_38,&local_68,uVar19);
      local_20._0_8_ = 0;
      uVar8 = (uint)uVar19 | uVar8;
      local_20._8_8_ = 0;
      local_10 = 0;
      local_110 = local_38;
      uStack_108 = uStack_30;
      local_100 = local_28;
      auVar28 = FUN_007d7e08(uVar13,uVar16,lVar24,local_1a0,auVar27._0_8_,uVar21,auVar25._0_8_,
                             uVar22 & 0xffffffff00000000 | auVar25._8_8_ & 0xffffffff,&local_110,
                             CONCAT44(uVar9,-uVar8 & uVar8),uVar23 & 0xffffffffffff0000,local_20,0);
      *param_4 = auVar28;
      local_88[0] = **(undefined1 **)(param_2 + 0x28);
      local_80 = *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8);
      FUN_007c9440(local_20,param_1[1],local_88);
      uVar13 = local_10;
      cVar2 = (char)local_10;
      lVar20 = (ulong)*(uint *)(*param_3 + 8) * 0x10;
      lVar24 = *(long *)(*(long *)*param_3 + 0x28);
      local_98 = local_20._0_8_;
      uVar19 = local_98;
      local_90 = local_20._8_8_;
      cVar3 = *(char *)(lVar24 + lVar20);
      local_98._0_1_ = local_20[0];
      local_98 = uVar19;
      if ((cVar3 != (char)local_98) ||
         ((cVar3 == '\0' && (*(long *)(lVar24 + lVar20 + 8) != local_20._8_8_)))) {
        auVar28 = FUN_007df47c(param_1[1],0x9f,local_1a0,local_20._0_8_,local_20._8_8_,
                               *(undefined8 *)*param_3,*(undefined8 *)(*param_3 + 8),0);
        *param_3 = auVar28;
      }
      lVar24 = *(long *)(*(long *)*param_4 + 0x28);
      lVar20 = (ulong)*(uint *)(*param_4 + 8) * 0x10;
      if ((*(char *)(lVar24 + lVar20) != cVar2) ||
         ((cVar2 == '\0' && (*(long *)(lVar24 + lVar20 + 8) != local_8)))) {
        auVar28 = FUN_007df47c(param_1[1],0x9f,local_1a0,uVar13,local_8,*(undefined8 *)*param_4,
                               *(undefined8 *)(*param_4 + 8),0);
        *param_4 = auVar28;
      }
      if (local_c8 == 0) {
        return;
      }
      FUN_00ef1b74(local_1a0);
      return;
    }
    goto LAB_009053a0;
  }
  lVar20 = *(long *)(lVar18 + 0x50);
  if (*(uint *)(lVar20 + 0x20) < 0x41) {
    uVar8 = (uint)*(undefined8 *)(lVar20 + 0x18);
  }
  else {
    uVar8 = (uint)**(undefined8 **)(lVar20 + 0x18);
  }
  lVar24 = *(long *)(*(long *)*param_3 + 0x28);
  lVar20 = (ulong)*(uint *)(*param_3 + 8) * 0x10;
  local_20._8_8_ = *(undefined8 *)(lVar24 + lVar20 + 8);
  local_20[0] = *(char *)(lVar24 + lVar20);
  if (*(char *)(lVar24 + lVar20) == '\0') {
    uVar5 = FUN_00b44b50(local_20);
  }
  else {
    uVar5 = FUN_005c80c4(local_20);
  }
  if (uVar8 < uVar5) {
    local_e0 = FUN_007e15d4(param_1[1],0x75,&local_c8,*(undefined1 *)(lVar24 + lVar20),
                            *(undefined8 *)(lVar24 + lVar20 + 8),*(undefined8 *)*param_3,
                            *(undefined8 *)(*param_3 + 8));
    *(long *)*param_3 = local_e0._0_8_;
    *(undefined4 *)(*param_3 + 8) = local_e0._8_4_;
    goto LAB_009053a0;
  }
  plVar11 = (long *)*param_1;
  lVar24 = *(long *)(*(long *)*param_4 + 0x28);
  lVar20 = (ulong)*(uint *)(*param_4 + 8) * 0x10;
  lVar15 = param_1[1];
  uVar1 = *(undefined1 *)(lVar24 + lVar20);
  pcVar17 = *(code **)(*plVar11 + 0x30);
  uVar14 = *(undefined8 *)(lVar24 + lVar20 + 8);
  uVar13 = FUN_00a4f330(*(undefined8 *)(lVar15 + 0x20));
  if (pcVar17 == FUN_0062c514) {
    iVar6 = FUN_00e9f3a8(uVar13,0);
    uVar7 = iVar6 * 8;
    if (uVar7 == 0x10) {
      uVar4 = 4;
    }
    else if (uVar7 < 0x11) {
      uVar4 = 2;
      if ((uVar7 != 1) && (uVar4 = 3, uVar7 != 8)) {
LAB_0090550c:
        uVar4 = 0;
      }
    }
    else if (uVar7 == 0x40) {
      uVar4 = 6;
    }
    else {
      uVar4 = 7;
      if ((uVar7 != 0x80) && (uVar4 = 5, uVar7 != 0x20)) goto LAB_0090550c;
    }
  }
  else {
    uVar4 = (*pcVar17)(plVar11,uVar13);
  }
  FUN_007e2ee4(lVar15,uVar8 - uVar5,&local_c8,uVar4,0,0,0);
  local_f0 = FUN_007e15d4(lVar15,0x75,&local_c8,uVar1,uVar14,*(undefined8 *)*param_4,
                          *(undefined8 *)(*param_4 + 8));
  *(long *)*param_4 = local_f0._0_8_;
  *(undefined4 *)(*param_4 + 8) = local_f0._8_4_;
LAB_009053a0:
  if (local_c8 != 0) {
    FUN_00ef1b74(&local_c8);
  }
  return;
}

