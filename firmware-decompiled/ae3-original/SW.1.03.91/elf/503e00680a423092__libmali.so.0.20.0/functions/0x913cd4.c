// 功能：功能未能确认；函数体调用了 FUN_00b44b3c、FUN_0062f34c。
// rea decompile_all
// name: FUN_00913cd4
// address: 0x913cd4
// body: available
// range: 0x913cd4-0x91462b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00913cd4(undefined8 *param_1,long param_2)

{
  undefined2 uVar1;
  byte bVar2;
  undefined1 uVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 extraout_x1;
  long lVar12;
  long extraout_x1_00;
  undefined8 extraout_x1_01;
  long lVar13;
  undefined8 *puVar14;
  undefined4 uVar15;
  long lVar16;
  undefined8 uVar17;
  long lVar18;
  undefined8 uVar19;
  ulong uVar20;
  code *pcVar21;
  ulong uVar22;
  ulong unaff_x26;
  long *plVar23;
  ulong uVar24;
  ulong unaff_x27;
  ulong uVar25;
  ulong unaff_x28;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [12];
  ulong in_stack_fffffffffffffe20;
  undefined8 local_158;
  undefined8 local_150;
  long local_140;
  byte local_98;
  undefined7 uStack_97;
  undefined8 local_90;
  byte local_88;
  undefined7 uStack_87;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  undefined8 local_38;
  long local_30;
  undefined8 local_28;
  long local_20;
  undefined1 local_18 [16];
  undefined8 local_8;
  
  uVar22 = (*(long **)(param_2 + 0x20))[1];
  lVar18 = **(long **)(param_2 + 0x20);
  uVar19 = *(undefined8 *)(param_1[1] + 0x30);
  if ((*(short *)(param_2 + 0x18) == 0x95) &&
     ((*(ushort *)(lVar18 + 0x18) == 0x97 || (*(ushort *)(lVar18 + 0x18) - 0x82 < 3)))) {
    local_98 = **(byte **)(lVar18 + 0x28);
    local_90 = *(undefined8 *)(*(byte **)(lVar18 + 0x28) + 8);
    if (local_98 == 0) {
      cVar4 = FUN_00b44b3c(&local_98);
    }
    else {
      cVar4 = (byte)(local_98 - 0xe) < 0x69;
    }
    if (cVar4 == '\0') {
      local_18._8_8_ = local_90;
      bVar2 = local_98;
    }
    else {
      bVar2 = FUN_0062f34c(&local_98);
      local_18._8_8_ = extraout_x1_01;
    }
    local_18[0] = bVar2;
    if (bVar2 == 0) {
      iVar5 = FUN_00b44b5c(local_18);
    }
    else {
      iVar5 = FUN_005c814c(local_18);
    }
    if (iVar5 == 1) {
      local_88 = **(byte **)(param_2 + 0x28);
      local_80 = *(undefined8 *)(*(byte **)(param_2 + 0x28) + 8);
      if (local_88 == 0) {
        uVar6 = FUN_00b44b5c(&local_88);
      }
      else {
        uVar6 = FUN_005c814c(&local_88);
      }
      if ((uVar6 != 0) && ((uVar6 - 1 & uVar6) == 0)) {
        local_78 = CONCAT71(uStack_87,local_88);
        local_70 = local_80;
        bVar2 = local_88;
        while( true ) {
          unaff_x26 = unaff_x26 & 0xffffffffffffff00 | (ulong)bVar2;
          FUN_00b2b05c(local_18,*param_1,*(undefined8 *)(param_1[1] + 0x30),unaff_x26,local_70);
          if (local_18[0] != '\x06') break;
          auVar26 = FUN_0062f34c(&local_78);
          uVar20 = auVar26._0_8_;
          cVar4 = (char)local_78;
          if ((char)local_78 == '\0') {
            uVar9 = FUN_00b44b50(&local_78);
            uVar9 = uVar9 >> 1 & 0x7fffffff;
LAB_00913e70:
            uVar15 = (undefined4)uVar9;
            bVar2 = FUN_005c820c(uVar20 & 0xffffffff,uVar9);
          }
          else {
            uVar9 = FUN_005c80c4(&local_78);
            uVar9 = uVar9 >> 1 & 0x7fffffff;
            if ((0xb < (byte)(cVar4 + 0x95U)) && (0x1d < (byte)(cVar4 - 0x3cU))) goto LAB_00913e70;
            uVar15 = (undefined4)uVar9;
            bVar2 = FUN_0071b1b8(uVar20 & 0xffffffff,uVar9);
          }
          if (bVar2 == 0) {
            bVar2 = FUN_00b45044(uVar19,uVar20,auVar26._8_8_,uVar15);
            local_70 = extraout_x1;
          }
          else {
            local_70 = 0;
          }
          local_78 = CONCAT71(local_78._1_7_,bVar2);
        }
        if ((char)local_78 == '\0') {
          iVar5 = FUN_00b44b50(&local_78);
        }
        else {
          iVar5 = FUN_005c80c4(&local_78);
        }
        if (iVar5 != 1) {
          if (*(short *)(lVar18 + 0x18) == 0x97) {
            lVar10 = (ulong)*(uint *)(*(long **)(lVar18 + 0x20) + 1) * 0x10;
            lVar12 = *(long *)(**(long **)(lVar18 + 0x20) + 0x28);
            uVar17 = *(undefined8 *)(lVar12 + lVar10 + 8);
            bVar2 = *(byte *)(lVar12 + lVar10);
            while( true ) {
              uVar20 = (ulong)bVar2;
              unaff_x27 = unaff_x27 & 0xffffffffffffff00 | uVar20;
              unaff_x28 = unaff_x28 & 0xffffffffffffff00 | uVar20;
              FUN_00b2b05c(local_18,*param_1,uVar19,unaff_x27,uVar17);
              if (local_18[0] == '\0') break;
              FUN_00b2b05c(local_18,*param_1,uVar19,unaff_x28,uVar17);
              uVar17 = local_8;
              bVar2 = local_18[8];
            }
            plVar23 = (long *)*param_1;
            pcVar21 = *(code **)(*plVar23 + 0x118);
            uVar11 = FUN_00a4f330(*(undefined8 *)(param_1[1] + 0x20));
            uVar3 = (*pcVar21)(plVar23,uVar11,*(undefined8 *)(param_1[1] + 0x30),uVar20,uVar17);
            local_28 = CONCAT71(local_28._1_7_,uVar3);
            local_20 = extraout_x1_00;
            local_18 = FUN_0062f260(&local_28);
            iVar5 = FUN_0062f470(local_18);
            if (iVar5 == 1) goto LAB_00913d10;
          }
          else {
            cVar4 = FUN_0062f260(&local_98);
            if (cVar4 == '\x02') {
              while( true ) {
                FUN_00b2b05c(local_18,*param_1,uVar19,CONCAT71(uStack_97,local_98),local_90);
                if (local_18[0] == '\0') break;
                FUN_00b2b05c(local_18,*param_1,uVar19,CONCAT71(uStack_97,local_98),local_90);
                local_98 = local_18[8];
                local_90 = local_8;
              }
              cVar4 = FUN_0062f260(&local_98);
              if (cVar4 == '\x02') goto LAB_00913d10;
            }
          }
          lVar10 = *(long *)(param_2 + 0x20);
          local_158 = *(undefined8 *)(lVar10 + 0x28);
          local_150 = *(undefined8 *)(lVar10 + 0x50);
          uVar9 = *(ulong *)(lVar10 + 0x30);
          uVar20 = *(ulong *)(lVar10 + 0x58);
          FUN_00b2b05c(local_18,*param_1,*(undefined8 *)(param_1[1] + 0x30),local_88,local_80);
          if (local_18[0] == '\a') {
            FUN_00b2b05c(local_18,*param_1,uVar19,CONCAT71(uStack_87,local_88),local_80);
            local_88 = local_18[8];
            local_80 = local_8;
            auVar26 = FUN_0090f7a8(param_1,local_158,uVar9);
            local_158 = auVar26._0_8_;
            uVar9 = uVar9 & 0xffffffff00000000 | auVar26._8_8_ & 0xffffffff;
            auVar26 = FUN_0090f7a8(param_1,local_150,uVar20);
            local_150 = auVar26._0_8_;
            uVar20 = uVar20 & 0xffffffff00000000 | auVar26._8_8_ & 0xffffffff;
          }
          local_68._0_8_ = CONCAT71(uStack_87,local_88);
          local_68._8_8_ = local_80;
          auVar26 = FUN_0062f260(local_68);
          cVar4 = auVar26[0];
          if (cVar4 == '\0') {
            local_18 = auVar26;
            cVar4 = FUN_00b44b00(local_18);
            auVar26 = local_18;
          }
          else {
            cVar4 = (byte)(cVar4 - 0xeU) < 0x4c || (byte)(cVar4 - 2U) < 6;
          }
          local_18 = auVar26;
          if (cVar4 == '\0') {
            local_68 = FUN_0086f2ec(local_68);
          }
          if (*(ushort *)(lVar18 + 0x18) == 0x97) {
            lVar10 = (ulong)*(uint *)(*(long **)(lVar18 + 0x20) + 1) * 0x10;
            lVar12 = *(long *)(**(long **)(lVar18 + 0x20) + 0x28);
            auVar26 = FUN_00901b58(*param_1,param_1 + 1,*(undefined1 *)(lVar12 + lVar10),
                                   *(undefined8 *)(lVar12 + lVar10 + 8));
            auVar28 = FUN_0090d138(param_1,lVar18,uVar22,auVar26._0_8_,auVar26._8_8_,local_68._0_8_,
                                   local_68._8_8_);
LAB_00914370:
            uVar19 = param_1[1];
            local_18._0_8_ = *(long *)(param_2 + 0x40);
            FUN_00620e6c(local_18);
            local_18._8_4_ = *(undefined4 *)(param_2 + 0x3c);
            auVar26 = FUN_007e15d4(uVar19,0x95,local_18,CONCAT71(uStack_87,local_88),local_80,
                                   auVar28._0_8_,auVar28._8_4_,*(undefined4 *)(param_2 + 0x3c),
                                   local_158,uVar9,local_150,uVar20,0);
            if (local_18._0_8_ == 0) {
              return auVar26;
            }
            FUN_00ef1b74(local_18);
            return auVar26;
          }
          if (*(ushort *)(lVar18 + 0x18) - 0x82 < 3) {
            plVar23 = *(long **)(lVar18 + 0x20);
            lVar10 = *plVar23;
            if ((*(short *)(lVar10 + 0x18) == 0x97) &&
               (lVar12 = plVar23[5], *(short *)(lVar12 + 0x18) == 0x97)) {
              uVar25 = plVar23[1];
              uVar24 = plVar23[6];
              lVar13 = (ulong)*(uint *)(*(long **)(lVar10 + 0x20) + 1) * 0x10;
              lVar16 = *(long *)(**(long **)(lVar10 + 0x20) + 0x28);
              local_58 = FUN_00901b58(*param_1,param_1 + 1,*(undefined1 *)(lVar16 + lVar13),
                                      *(undefined8 *)(lVar16 + lVar13 + 8));
              lVar13 = (ulong)*(uint *)(*(long **)(lVar12 + 0x20) + 1) * 0x10;
              lVar16 = *(long *)(**(long **)(lVar12 + 0x20) + 0x28);
              local_48 = FUN_00901b58(*param_1,param_1 + 1,*(undefined1 *)(lVar16 + lVar13),
                                      *(undefined8 *)(lVar16 + lVar13 + 8));
              auVar26 = FUN_0062f260(local_58);
              local_18 = auVar26;
              uVar6 = FUN_0062f470(local_18);
              auVar26 = FUN_0062f260(local_48);
              local_18 = auVar26;
              uVar7 = FUN_0062f470(local_18);
              auVar26 = FUN_0062f260(local_68);
              local_18 = auVar26;
              uVar8 = FUN_0062f470(local_18);
              if (uVar6 == uVar7) {
                local_140 = local_58._8_8_;
                uVar19 = local_58._0_8_;
              }
              else {
                puVar14 = (undefined8 *)local_58;
                if (uVar7 <= uVar6) {
                  puVar14 = (undefined8 *)local_48;
                }
                local_38 = *puVar14;
                local_30 = puVar14[1];
                puVar14 = (undefined8 *)local_58;
                if ((((uint)local_58[0] == ((uint)local_38 & 0xff)) &&
                    (puVar14 = (undefined8 *)local_48, local_58[0] == 0)) &&
                   (local_58._8_8_ != local_30)) {
                  puVar14 = (undefined8 *)local_58;
                }
                local_28 = *puVar14;
                local_20 = puVar14[1];
                auVar26 = FUN_0062f260();
                local_18 = auVar26;
                uVar6 = FUN_0062f470(local_18);
                if (uVar8 < uVar6) {
                  auVar26 = FUN_0062f260(&local_38);
                  local_18 = auVar26;
                  uVar6 = FUN_0062f470(local_18);
                  if (uVar6 < uVar8) {
                    local_140 = local_68._8_8_;
                    uVar19 = local_68._0_8_;
                  }
                  else {
                    local_140 = local_30;
                    uVar19 = local_38;
                  }
                }
                else {
                  local_140 = local_20;
                  uVar19 = local_28;
                }
              }
              auVar26 = FUN_0090d138(param_1,lVar10,uVar25,local_58._0_8_,local_58._8_8_,uVar19,
                                     local_140);
              auVar27 = FUN_0090d138(param_1,lVar12,uVar24,local_48._0_8_,local_48._8_8_,uVar19,
                                     local_140);
              uVar1 = *(undefined2 *)(lVar18 + 0x18);
              local_18._0_8_ = *(long *)(lVar18 + 0x40);
              uVar17 = param_1[1];
              FUN_00620e6c(local_18);
              local_18._8_4_ = *(undefined4 *)(lVar18 + 0x3c);
              auVar26 = FUN_007e3d8c(uVar17,uVar1,local_18,uVar19,local_140,auVar26._0_8_,
                                     uVar25 & 0xffffffff00000000 | auVar26._8_8_ & 0xffffffff,
                                     *(undefined4 *)(lVar18 + 0x3c),auVar27._0_8_,
                                     uVar24 & 0xffffffff00000000 | auVar27._8_8_ & 0xffffffff,
                                     in_stack_fffffffffffffe20 & 0xffffffffffff0000);
              if (local_18._0_8_ != 0) {
                FUN_00ef1b74(local_18,local_18._0_8_);
              }
              auVar28 = FUN_0090d138(param_1,auVar26._0_8_,
                                     uVar22 & 0xffffffff00000000 | auVar26._8_8_ & 0xffffffff,uVar19
                                     ,local_140,local_68._0_8_,local_68._8_8_);
              goto LAB_00914370;
            }
          }
        }
      }
    }
  }
LAB_00913d10:
  return ZEXT816(0);
}

