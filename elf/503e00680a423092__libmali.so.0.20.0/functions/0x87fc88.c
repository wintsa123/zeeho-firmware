// 功能：功能未能确认；可见对 LZCOUNT、operator_delete__ 的调用。
// rea decompile_all
// name: FUN_0087fc88
// address: 0x87fc88
// body: available
// range: 0x87fc88-0x880a0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0087fc88(long *param_1,long param_2)

{
  byte bVar1;
  short sVar2;
  bool bVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  char cVar10;
  uint uVar13;
  uint uVar19;
  char cVar11;
  char *pcVar20;
  undefined1 uVar12;
  int iVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  undefined4 uVar18;
  long lVar21;
  undefined4 extraout_var;
  long extraout_x1;
  long extraout_x1_00;
  long extraout_x1_01;
  long lVar22;
  code *pcVar23;
  long *plVar24;
  ulong uVar25;
  undefined8 uVar26;
  undefined8 *puVar27;
  long *plVar28;
  int iVar29;
  short sVar30;
  long lVar31;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined8 in_stack_fffffffffffffe40;
  undefined6 uVar35;
  undefined1 *local_130;
  uint local_110;
  ulong local_f8;
  long local_f0 [2];
  undefined8 local_e0;
  long local_c8;
  long local_c0;
  ulong local_b8;
  char local_b0;
  undefined7 uStack_af;
  long local_a8;
  undefined1 local_a0 [16];
  long *local_90;
  undefined1 *local_88;
  long local_80;
  undefined4 local_78;
  undefined1 local_70 [16];
  long local_60;
  undefined4 local_58;
  long local_50;
  undefined4 local_48;
  undefined8 local_40;
  long local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined1 local_20 [16];
  long local_10;
  long *local_8;
  
  plVar28 = *(long **)(param_2 + 0x20);
  sVar30 = *(short *)(param_2 + 0x18);
  local_c0 = *plVar28;
  local_b8 = plVar28[1];
  cVar11 = **(char **)(param_2 + 0x28);
  local_a8 = *(long *)(*(char **)(param_2 + 0x28) + 8);
  local_a0._0_8_ = CONCAT71(uStack_af,cVar11);
  local_a0._8_8_ = local_a8;
  local_b0 = cVar11;
  if (cVar11 == '\0') {
    cVar10 = FUN_00b44b3c(&local_b0);
  }
  else {
    cVar10 = (byte)(cVar11 - 0xeU) < 0x69;
  }
  if (cVar10 != '\0') goto LAB_0087fd48;
  lVar21 = local_c0;
  if (sVar30 != 0xa2) {
    if (sVar30 != 0x88) {
      if (sVar30 != 0x82) {
        iVar29 = 0;
        bVar3 = false;
        uVar19 = 0;
        iVar14 = 0;
        sVar30 = *(short *)(local_c0 + 0x18);
        goto LAB_0087fd30;
      }
      sVar30 = *(short *)(plVar28[5] + 0x18);
      if ((sVar30 != 10) && (sVar30 != 0x21)) goto LAB_0087fd48;
      lVar22 = *(long *)(plVar28[5] + 0x50);
      lVar21 = lVar22 + 0x18;
      uVar19 = *(uint *)(lVar22 + 0x20);
      if (uVar19 < 0x41) {
        uVar25 = *(ulong *)(lVar22 + 0x18);
        if ((uVar25 != 0) && ((uVar25 + 1 & uVar25) == 0)) {
          uVar25 = ~uVar25;
          uVar17 = 0x40;
          if (uVar25 != 0) {
            uVar25 = (uVar25 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar25 & 0x5555555555555555) << 1;
            uVar25 = (uVar25 & 0xcccccccccccccccc) >> 2 | (uVar25 & 0x3333333333333333) << 2;
            uVar25 = (uVar25 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar25 & 0xf0f0f0f0f0f0f0f) << 4;
            uVar25 = (uVar25 & 0xff00ff00ff00ff00) >> 8 | (uVar25 & 0xff00ff00ff00ff) << 8;
            uVar25 = (uVar25 & 0xffff0000ffff0000) >> 0x10 | (uVar25 & 0xffff0000ffff) << 0x10;
            uVar17 = (uint)LZCOUNT(uVar25 >> 0x20 | uVar25 << 0x20);
          }
          goto LAB_00880250;
        }
LAB_008802d4:
        cVar11 = FUN_0086894c(lVar21);
        if (cVar11 == '\0') goto LAB_0087fd48;
        uVar19 = FUN_00847168(lVar21);
        FUN_007c44f4(local_20,lVar21,uVar19);
        uVar17 = FUN_007c49b8(local_20);
        if ((0x40 < (uint)local_20._8_4_) && ((void *)local_20._0_8_ != (void *)0x0)) {
          operator_delete__((void *)local_20._0_8_);
        }
        bVar3 = true;
      }
      else {
        uVar17 = FUN_00fda17c(lVar21);
        if ((uVar17 == 0) || (iVar14 = FUN_00fd9f6c(lVar21), uVar19 != iVar14 + uVar17))
        goto LAB_008802d4;
LAB_00880250:
        bVar3 = false;
        uVar19 = 0;
      }
      if (uVar17 == 0x10) {
        uVar12 = 4;
        local_a0._8_8_ = 0;
      }
      else if (uVar17 < 0x11) {
        if (uVar17 == 1) {
          uVar12 = 2;
          local_a0._8_8_ = 0;
        }
        else {
          uVar12 = 3;
          if (uVar17 == 8) {
            local_a0._8_8_ = 0;
          }
          else {
LAB_00880284:
            uVar12 = FUN_00b44aa4(*(undefined8 *)(*param_1 + 0x30),uVar17);
            local_a0._8_8_ = extraout_x1_00;
          }
        }
      }
      else if (uVar17 == 0x40) {
        uVar12 = 6;
        local_a0._8_8_ = 0;
      }
      else if (uVar17 == 0x80) {
        uVar12 = 7;
        local_a0._8_8_ = 0;
      }
      else {
        if (uVar17 != 0x20) goto LAB_00880284;
        uVar12 = 5;
        local_a0._8_8_ = 0;
      }
      iVar29 = 0xc;
      local_a0[0] = uVar12;
      iVar14 = 3;
      sVar30 = *(short *)(local_c0 + 0x18);
      lVar21 = local_c0;
      goto LAB_0087fd30;
    }
    local_b8 = local_b8 & 0xffffffff00000000;
    lVar21 = *plVar28;
    if (*(short *)(lVar21 + 0x18) == 0xca) {
      sVar30 = *(short *)(plVar28[5] + 0x18);
      if ((sVar30 == 10) || (sVar30 == 0x21)) {
        lVar22 = *(long *)(plVar28[5] + 0x50);
        if (*(uint *)(lVar22 + 0x20) < 0x41) {
          uVar25 = *(ulong *)(lVar22 + 0x18);
        }
        else {
          uVar25 = **(ulong **)(lVar22 + 0x18);
        }
        local_20._8_8_ = *(undefined8 *)(lVar21 + 0x58);
        local_20[0] = *(char *)(lVar21 + 0x50);
        local_c0 = param_2;
        if (*(char *)(lVar21 + 0x50) == '\0') {
          uVar19 = FUN_00b44b5c(local_20);
        }
        else {
          uVar19 = FUN_005c814c(local_20);
        }
        if ((uVar25 < uVar19) && ((*(byte *)(lVar21 + 0x1b) >> 2 & 3) != 2)) {
          uVar19 = uVar19 - (int)uVar25;
          if (uVar19 == 0x10) {
LAB_0088083c:
            uVar12 = 4;
          }
          else if (uVar19 < 0x11) {
            if (uVar19 == 1) {
LAB_00880844:
              uVar12 = 2;
            }
            else {
              uVar12 = 3;
              if (uVar19 != 8) {
LAB_008801cc:
                uVar12 = FUN_00b44aa4(*(undefined8 *)(*param_1 + 0x30));
                sVar30 = *(short *)(local_c0 + 0x18);
                local_a0._8_8_ = extraout_x1;
                lVar21 = local_c0;
                goto LAB_008801e0;
              }
            }
          }
          else if (uVar19 == 0x40) {
LAB_0088081c:
            uVar12 = 6;
          }
          else if (uVar19 == 0x80) {
LAB_00880814:
            uVar12 = 7;
          }
          else {
            if (uVar19 != 0x20) goto LAB_008801cc;
LAB_0088080c:
            uVar12 = 5;
          }
LAB_008806f4:
          local_a0._8_8_ = 0;
          sVar30 = 0x88;
          lVar21 = param_2;
        }
        else {
          uVar26 = *(undefined8 *)(*param_1 + 0x30);
          if (cVar11 == '\0') {
            iVar14 = FUN_00b44b5c(&local_b0);
          }
          else {
            iVar14 = FUN_005c814c(&local_b0);
          }
          uVar19 = iVar14 - (int)uVar25;
          if (uVar19 == 0x10) goto LAB_0088083c;
          if (uVar19 < 0x11) {
            if (uVar19 == 1) goto LAB_00880844;
            uVar12 = 3;
            if (uVar19 == 8) goto LAB_008806f4;
          }
          else {
            if (uVar19 == 0x40) goto LAB_0088081c;
            if (uVar19 == 0x80) goto LAB_00880814;
            if (uVar19 == 0x20) goto LAB_0088080c;
          }
          uVar12 = FUN_00b44aa4(uVar26);
          sVar30 = *(short *)(local_c0 + 0x18);
          local_a0._8_8_ = extraout_x1_01;
          lVar21 = local_c0;
        }
LAB_008801e0:
        local_a0[0] = uVar12;
        iVar29 = 0xc;
        bVar3 = false;
        uVar19 = 0;
        iVar14 = 3;
        goto LAB_0087fd30;
      }
    }
    goto LAB_0087fd48;
  }
  iVar29 = 8;
  bVar3 = false;
  uVar19 = 0;
  iVar14 = 2;
  local_a0._8_8_ = *(long *)(plVar28[5] + 0x58);
  local_a0[0] = *(undefined1 *)(plVar28[5] + 0x50);
  sVar30 = *(short *)(local_c0 + 0x18);
LAB_0087fd30:
  if (sVar30 == 0x88) {
    cVar11 = FUN_007c9100(lVar21,1,local_b8 & 0xffffffff);
    lVar22 = local_c0;
    auVar8._8_8_ = local_a0._8_8_;
    auVar8._0_8_ = local_a0._0_8_;
    auVar33._8_8_ = local_20._8_8_;
    auVar33._0_8_ = local_20._0_8_;
    lVar21 = local_c0;
    if (cVar11 == '\0') {
      sVar30 = *(short *)(local_c0 + 0x18);
      goto joined_r0x0087fe3c;
    }
    plVar28 = *(long **)(local_c0 + 0x20);
    sVar30 = *(short *)(plVar28[5] + 0x18);
    if ((sVar30 != 10) && (sVar30 != 0x21)) {
      sVar30 = *(short *)(local_c0 + 0x18);
      local_20 = auVar33;
      local_a0 = auVar8;
      goto joined_r0x0087fe3c;
    }
    lVar21 = *(long *)(plVar28[5] + 0x50);
    if (*(uint *)(lVar21 + 0x20) < 0x41) {
      uVar19 = (uint)*(undefined8 *)(lVar21 + 0x18);
    }
    else {
      uVar19 = (uint)**(undefined8 **)(lVar21 + 0x18);
    }
    if (local_a0[0] == '\0') {
      iVar16 = FUN_00b44b5c(local_a0);
    }
    else {
      iVar16 = FUN_005c814c(local_a0);
    }
    lVar21 = lVar22;
    if ((iVar16 - 1U & uVar19) == 0) {
      local_c0 = *plVar28;
      local_b8 = CONCAT44(local_b8._4_4_,(int)plVar28[1]);
      uVar17 = switchD_007c5b20::caseD_1(&local_c0);
      if ((uVar17 & iVar16 - 1U) != 0) goto LAB_0087fd48;
      lVar21 = local_c0;
    }
    if ((*(short *)(lVar21 + 0x18) == 0xca) && ((*(byte *)(lVar21 + 0x1b) >> 2 & 3) != 2)) {
      local_20._8_8_ = *(undefined8 *)(lVar21 + 0x58);
      local_20[0] = *(char *)(lVar21 + 0x50);
      if (*(char *)(lVar21 + 0x50) == '\0') {
        uVar17 = FUN_00b44b5c();
      }
      else {
        uVar17 = FUN_005c814c();
      }
      auVar9._8_8_ = local_a0._8_8_;
      auVar9._0_8_ = local_a0._0_8_;
      auVar4._8_8_ = local_20._8_8_;
      auVar4._0_8_ = local_20._0_8_;
      local_130 = local_20;
      if (uVar17 <= uVar19) goto LAB_0087fd48;
      lVar22 = *(long *)(*(long *)(lVar22 + 0x30) + 0x10);
      sVar30 = 0xca;
      if (*(short *)(lVar22 + 0x18) == 0x82) {
        lVar22 = *(long *)(*(long *)(lVar22 + 0x20) + 0x28);
        sVar2 = *(short *)(lVar22 + 0x18);
        if ((sVar2 == 10) || (local_20 = auVar4, local_a0 = auVar9, sVar2 == 0x21)) {
          lVar22 = *(long *)(lVar22 + 0x50) + 0x18;
          cVar11 = FUN_008688e0(lVar22);
          if (cVar11 != '\0') {
            uVar18 = FUN_007c49b8(lVar22);
            auVar33 = FUN_007f2b6c(*(undefined8 *)(*param_1 + 0x30),uVar18);
            local_20 = auVar33;
            uVar17 = FUN_0062f470(local_a0);
            uVar15 = FUN_0062f470(local_130);
            auVar7._8_8_ = local_a0._8_8_;
            auVar7._0_8_ = local_a0._0_8_;
            auVar6._8_8_ = local_a0._8_8_;
            auVar6._0_8_ = local_a0._0_8_;
            auVar5._8_8_ = local_a0._8_8_;
            auVar5._0_8_ = local_a0._0_8_;
            if (uVar15 < uVar17) {
              bVar1 = *(byte *)(*(long *)(local_c0 + 0x28) + (local_b8 & 0xffffffff) * 0x10);
              local_a0 = auVar5;
              if (((bVar1 != 0) && (local_a0 = auVar6, local_20[0] != '\0')) &&
                 (local_a0 = auVar7,
                 ((int)(uint)*(ushort *)
                              (param_1[1] +
                               ((ulong)bVar1 * 0x7c + (ulong)(byte)local_20[0] + 0x4000) * 2 + 0xf54
                              ) >> iVar29 & 0xfU) == 0)) {
                local_a0 = auVar33;
              }
            }
            sVar30 = *(short *)(local_c0 + 0x18);
            lVar21 = local_c0;
            goto joined_r0x0087fe3c;
          }
        }
      }
      goto LAB_0087fd3c;
    }
  }
  else {
joined_r0x0087fe3c:
    if ((uVar19 == 0) && (sVar30 == 0x86)) {
      cVar11 = FUN_007c9100(lVar21,1,local_b8 & 0xffffffff);
      if (((cVar11 == '\0') || (local_b0 != local_a0[0])) ||
         ((local_b0 == '\0' && (local_a8 != local_a0._8_8_)))) {
LAB_0087fdf0:
        sVar30 = *(short *)(local_c0 + 0x18);
        lVar21 = local_c0;
        goto LAB_0087fd3c;
      }
      lVar21 = (local_b8 & 0xffffffff) * 0x10;
      pcVar23 = *(code **)(*(long *)param_1[1] + 0x3f0);
      if (pcVar23 == (code *)&LAB_0062b18c) goto LAB_0087fdf0;
      cVar11 = (*pcVar23)((long *)param_1[1],*(undefined1 *)(*(long *)(local_c0 + 0x28) + lVar21),
                          *(undefined8 *)(*(long *)(local_c0 + 0x28) + lVar21 + 8),
                          CONCAT71(uStack_af,local_b0),local_a8);
      if (cVar11 == '\0') goto LAB_0087fdf0;
      plVar28 = *(long **)(local_c0 + 0x20);
      sVar30 = *(short *)(plVar28[5] + 0x18);
      if ((sVar30 != 10) && (sVar30 != 0x21)) goto LAB_0087fdf0;
      lVar21 = *(long *)(plVar28[5] + 0x50);
      if (*(uint *)(lVar21 + 0x20) < 0x41) {
        uVar17 = (uint)*(undefined8 *)(lVar21 + 0x18);
      }
      else {
        uVar17 = (uint)**(undefined8 **)(lVar21 + 0x18);
      }
      lVar21 = *plVar28;
      local_b8 = CONCAT44(local_b8._4_4_,(int)plVar28[1]);
      sVar30 = *(short *)(lVar21 + 0x18);
      local_c0 = lVar21;
    }
    else {
LAB_0087fd3c:
      uVar17 = 0;
    }
    if (sVar30 == 0xca) {
      local_c8 = lVar21;
      cVar11 = FUN_00871890(param_1,lVar21,iVar14,local_a0,uVar19);
      if (cVar11 != '\0') {
        local_90 = &local_c8;
        local_88 = local_a0;
        pcVar20 = (char *)FUN_00a4f330(*(undefined8 *)(*param_1 + 0x20));
        if (*pcVar20 != '\0') {
          uVar19 = FUN_0086af50(&local_90,uVar19);
        }
        uVar15 = uVar19 >> 3;
        lVar21 = (ulong)*(uint *)(*(long *)(local_c0 + 0x20) + 0x30) * 0x10;
        lVar22 = *(long *)(*(long *)(*(long *)(local_c0 + 0x20) + 0x28) + 0x28);
        uVar12 = *(undefined1 *)(lVar22 + lVar21);
        uVar26 = *(undefined8 *)(lVar22 + lVar21 + 8);
        uVar13 = FUN_00a7a8d4(*(undefined8 *)(local_c8 + 0x60));
        lVar21 = local_c8;
        local_110 = -(uVar15 | uVar13) & (uVar15 | uVar13);
        local_80 = *(long *)(local_c8 + 0x40);
        FUN_00620e6c(&local_80);
        lVar22 = *param_1;
        lVar31 = *(long *)(local_c8 + 0x20);
        local_78 = *(undefined4 *)(lVar21 + 0x3c);
        FUN_007e2ee4(lVar22,uVar15,&local_80,uVar12,uVar26,0,0);
        uVar35 = (undefined6)((ulong)in_stack_fffffffffffffe40 >> 0x10);
        uVar18 = extraout_var;
        auVar33 = FUN_007e3d8c(lVar22,0x35,&local_80,uVar12,uVar26,*(undefined8 *)(lVar31 + 0x28),
                               *(undefined8 *)(lVar31 + 0x30));
        FUN_0087c148(param_1,auVar33._0_8_);
        lVar21 = local_c0;
        if (iVar14 == 0) {
          lVar22 = *param_1;
          local_38 = *(long *)(local_c0 + 0x40);
          plVar24 = &local_38;
          FUN_00620e6c(plVar24);
          local_30 = *(undefined4 *)(lVar21 + 0x3c);
          puVar27 = *(undefined8 **)(local_c8 + 0x20);
          FUN_007c4e6c(&local_50,*(undefined8 *)(local_c8 + 0x60),uVar15);
          lVar21 = *(long *)(local_c8 + 0x60);
          local_20._0_8_ = *(undefined8 *)(lVar21 + 0x28);
          local_20._8_8_ = *(undefined8 *)(lVar21 + 0x30);
          local_10 = *(undefined8 *)(lVar21 + 0x38);
          local_f0[0] = local_50;
          local_e0 = local_40;
          plVar28 = (long *)CONCAT62(uVar35,*(undefined2 *)(lVar21 + 0x20));
          auVar33 = FUN_007d7e08(lVar22,CONCAT71(uStack_af,local_b0),local_a8,plVar24,*puVar27,
                                 puVar27[1],auVar33._0_8_,auVar33._8_8_,local_f0,
                                 CONCAT44(uVar18,local_110),plVar28,local_20,0);
          lVar21 = local_38;
        }
        else {
          lVar22 = *param_1;
          local_50 = *(long *)(local_c0 + 0x40);
          plVar24 = &local_50;
          FUN_00620e6c(plVar24);
          local_48 = *(undefined4 *)(lVar21 + 0x3c);
          puVar27 = *(undefined8 **)(local_c8 + 0x20);
          FUN_007c4e6c(&local_38,*(undefined8 *)(local_c8 + 0x60),uVar15);
          lVar21 = *(long *)(local_c8 + 0x60);
          plVar28 = local_f0;
          local_20._0_8_ = *(undefined8 *)(lVar21 + 0x28);
          local_20._8_8_ = *(undefined8 *)(lVar21 + 0x30);
          local_10 = *(undefined8 *)(lVar21 + 0x38);
          local_f0[0] = local_38;
          local_e0 = local_28;
          auVar33 = FUN_007d7f2c(lVar22,iVar14,plVar24,CONCAT71(uStack_af,local_b0),local_a8,
                                 *puVar27,puVar27[1],local_a0,auVar33,plVar28,local_a0,local_110,
                                 *(undefined2 *)(lVar21 + 0x20),local_20);
          lVar21 = local_50;
        }
        lVar22 = auVar33._0_8_;
        uVar25 = auVar33._8_8_ & 0xffffffff;
        if (lVar21 != 0) {
          FUN_00ef1b74(plVar24);
        }
        local_130 = local_20;
        local_10 = *param_1;
        local_20._8_8_ = *(undefined8 *)(local_10 + 0x280);
        *(undefined1 **)(local_10 + 0x280) = local_130;
        local_20._0_8_ = &PTR_LAB_013a4e40;
        local_8 = param_1;
        FUN_007ecae0(*param_1,local_c0,1,lVar22);
        if (uVar17 != 0) {
          local_70 = FUN_00863ca0(param_1,*(undefined1 *)(*(long *)(lVar22 + 0x28) + uVar25 * 0x10),
                                  *(undefined8 *)(*(long *)(lVar22 + 0x28) + uVar25 * 0x10 + 8));
          uVar15 = FUN_0062f470(local_70);
          lVar21 = local_c0;
          if ((uVar15 < 0x40) &&
             (0xffffffffffffffffU >> ((ulong)(0x40 - uVar15) & 0x3f) < (ulong)uVar17)) {
            local_70._1_7_ = uStack_af;
            local_70[0] = local_b0;
            local_70._8_8_ = local_a8;
          }
          local_60 = *(long *)(local_c0 + 0x40);
          FUN_00620e6c(&local_60);
          local_58 = *(undefined4 *)(lVar21 + 0x3c);
          uVar15 = FUN_0062f470(&local_b0);
          if (uVar17 < uVar15) {
            lVar21 = *param_1;
            FUN_007e2ee4(lVar21,(ulong)uVar17,&local_60,local_70._0_8_,local_70._8_8_,0,0);
            plVar28 = (long *)((ulong)plVar28 & 0xffffffffffff0000);
            auVar33 = FUN_007e3d8c(lVar21,0x86,&local_60,CONCAT71(uStack_af,local_b0),local_a8,
                                   lVar22,uVar25);
            local_f8 = uVar25;
          }
          else {
            auVar33 = FUN_007e2ee4(*param_1,0,&local_60,CONCAT71(uStack_af,local_b0),local_a8,0,0);
          }
          lVar22 = auVar33._0_8_;
          uVar25 = auVar33._8_8_ & 0xffffffff;
          if (local_60 != 0) {
            FUN_00ef1b74(&local_60);
          }
        }
        auVar34._8_8_ = uVar25;
        auVar34._0_8_ = lVar22;
        if (bVar3) {
          pcVar20 = (char *)FUN_00a4f330(*(undefined8 *)(*param_1 + 0x20));
          if (*pcVar20 != '\0') {
            uVar19 = FUN_0086af50(&local_90,uVar19);
          }
          auVar33 = FUN_007e2ee4(*param_1,uVar19,&local_80,CONCAT71(uStack_af,local_b0),local_a8,0,0
                                );
          auVar34 = FUN_007e3d8c(*param_1,0x86,&local_80,CONCAT71(uStack_af,local_b0),local_a8,
                                 lVar22,local_f8 & 0xffffffff00000000 | uVar25,*param_1,auVar33,
                                 (ulong)plVar28 & 0xffffffffffff0000);
          FUN_007ecae0(*param_1,param_2,0,auVar34._0_8_,
                       local_f8 & 0xffffffff00000000 | auVar34._8_8_ & 0xffffffff);
        }
        uVar26 = auVar34._0_8_;
        uVar25 = auVar34._8_8_ & 0xffffffff;
        *(undefined8 *)(local_10 + 0x280) = local_20._8_8_;
        if (local_80 != 0) {
          FUN_00ef1b74(&local_80);
        }
        goto LAB_0087fd50;
      }
    }
  }
LAB_0087fd48:
  uVar26 = 0;
  uVar25 = 0;
LAB_0087fd50:
  auVar32._8_8_ = uVar25;
  auVar32._0_8_ = uVar26;
  return auVar32;
}

