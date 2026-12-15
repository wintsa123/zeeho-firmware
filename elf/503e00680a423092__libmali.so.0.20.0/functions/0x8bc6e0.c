// 功能：功能未能确认；根据 *(undefined2 *)(param_2 + 0x18) 分派处理分支。
// rea decompile_all
// name: FUN_008bc6e0
// address: 0x8bc6e0
// body: available
// range: 0x8bc6e0-0x8be943 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_008bc6e0(long *param_1,long param_2)

{
  undefined1 *puVar1;
  undefined8 uVar2;
  byte bVar3;
  byte bVar4;
  ushort uVar5;
  short sVar6;
  bool bVar7;
  char cVar8;
  undefined1 uVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  long lVar13;
  long *plVar14;
  undefined8 uVar15;
  long lVar16;
  undefined8 uVar17;
  undefined8 extraout_x1;
  undefined8 *puVar18;
  long lVar19;
  ulong uVar20;
  long lVar21;
  code *pcVar22;
  undefined8 uVar23;
  uint uVar24;
  undefined8 uVar25;
  long lVar26;
  undefined8 uVar27;
  ulong uVar28;
  long lVar29;
  long lVar30;
  uint uVar31;
  undefined1 auVar32 [16];
  undefined1 auVar33 [12];
  ulong in_stack_fffffffffffffe80;
  byte local_e0;
  undefined7 uStack_df;
  long local_d8;
  undefined1 local_d0 [16];
  long local_c0;
  undefined8 local_b8;
  undefined **local_b0;
  undefined8 local_a8;
  long local_a0;
  long *local_98;
  undefined1 local_90 [16];
  undefined8 local_80;
  undefined8 local_78;
  
  switch(*(undefined2 *)(param_2 + 0x18)) {
  case 2:
    param_2 = FUN_00890ed4(param_1,param_2);
    break;
  case 3:
  case 4:
    param_2 = FUN_0086cdec(param_1,param_2);
    break;
  default:
    param_2 = 0;
    break;
  case 0x33:
    param_2 = FUN_0086bbe0(param_1,param_2,**(undefined1 **)(param_2 + 0x28),
                           *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8));
    break;
  case 0x34:
    local_a0 = *param_1;
    local_a8 = *(undefined8 *)(local_a0 + 0x280);
    *(undefined ****)(local_a0 + 0x280) = &local_b0;
    local_b0 = &PTR_LAB_013a4e40;
    local_98 = param_1;
    for (lVar13 = *(long *)(param_2 + 0x30); lVar13 != 0; lVar13 = *(long *)(lVar13 + 0x20)) {
      FUN_0087c148(param_1,*(undefined8 *)(lVar13 + 0x10));
    }
    do {
      uVar5 = *(ushort *)(param_2 + 0x38);
      local_90._8_8_ = 0x800000000;
      local_90._0_8_ = &local_80;
      if (uVar5 != 0) {
        lVar13 = 0;
        uVar20 = 0;
        uVar12 = 8;
        while( true ) {
          puVar18 = (undefined8 *)(*(long *)(param_2 + 0x20) + lVar13);
          if (uVar12 <= (uint)uVar20) {
            FUN_00ffe354(local_90,&local_80,0,0x10);
            uVar20 = local_90._8_8_ & 0xffffffff;
          }
          uVar23 = puVar18[1];
          lVar13 = lVar13 + 0x28;
          *(undefined8 *)(local_90._0_8_ + (uVar20 & 0xffffffff) * 2 * 8) = *puVar18;
          ((undefined8 *)(local_90._0_8_ + (uVar20 & 0xffffffff) * 2 * 8))[1] = uVar23;
          uVar20 = (local_90._8_8_ & 0xffffffff) + 1;
          local_90._8_4_ = (int)uVar20;
          if (lVar13 == (ulong)(uVar5 - 1) * 0x28 + 0x28) break;
          uVar12 = local_90._12_4_;
        }
      }
      FUN_007ed190(*param_1,param_2,local_90._0_8_);
      if ((undefined8 *)local_90._0_8_ != &local_80) {
        free((void *)local_90._0_8_);
      }
    } while (*(long *)(param_2 + 0x30) != 0);
    FUN_0087d5a0(param_1,param_2);
    *(undefined8 *)(local_a0 + 0x280) = local_a8;
    break;
  case 0x35:
    param_2 = FUN_008b1618(param_1,param_2);
    break;
  case 0x36:
    param_2 = FUN_0087c590(param_1,param_2);
    break;
  case 0x37:
    param_2 = FUN_0087e864(param_1,param_2);
    break;
  case 0x38:
    param_2 = FUN_008967ac(param_1,param_2);
    break;
  case 0x39:
    puVar18 = *(undefined8 **)(param_2 + 0x20);
    plVar14 = (long *)param_1[1];
    cVar8 = **(char **)(param_2 + 0x28);
    uVar17 = *(undefined8 *)(*(char **)(param_2 + 0x28) + 8);
    uVar23 = *puVar18;
    uVar27 = puVar18[1];
    uVar25 = puVar18[5];
    uVar2 = puVar18[6];
    local_c0 = CONCAT71(local_c0._1_7_,cVar8);
    lVar13 = local_c0;
    pcVar22 = *(code **)(*plVar14 + 0x118);
    local_b8 = uVar17;
    uVar15 = FUN_00a4f330(*(undefined8 *)(*param_1 + 0x20));
    uVar9 = (*pcVar22)(plVar14,uVar15,*(undefined8 *)(*param_1 + 0x30),lVar13,uVar17);
    if (cVar8 == '\0') {
      cVar8 = FUN_00b44b3c(&local_c0);
    }
    else {
      cVar8 = (byte)(cVar8 - 0xeU) < 0x69;
    }
    if ((cVar8 != '\0') && (lVar13 = FUN_0087c2dc(param_1,param_2), lVar13 != 0)) {
      param_2 = lVar13;
      break;
    }
    local_b0 = *(undefined ***)(param_2 + 0x40);
    if (local_b0 != (undefined **)0x0) {
      FUN_00ef4498(&local_b0,local_b0,2);
    }
    local_a8 = CONCAT44(local_a8._4_4_,*(undefined4 *)(param_2 + 0x3c));
    lVar13 = FUN_007ca5e8(uVar23,uVar27,0);
    lVar26 = FUN_007ca5e8(uVar25,uVar2,0);
    if (lVar26 == 0) {
LAB_008bde70:
      lVar13 = FUN_00870b84(param_2,*param_1);
      if (lVar13 == 0) {
        lVar13 = FUN_00875134(param_1,param_2);
        if (lVar13 == 0) {
          auVar32 = FUN_00215b80(param_1,uVar23,uVar27,uVar25,uVar2,param_2);
          lVar13 = auVar32._0_8_;
          if (lVar13 == 0) {
            if (((lVar26 == 0) ||
                (cVar8 = (**(code **)(*(long *)param_1[1] + 0x58))
                                   ((long *)param_1[1],**(undefined1 **)(param_2 + 0x28),
                                    *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8),
                                    *(undefined8 *)(**(long **)(*param_1 + 0x20) + 0x70)),
                cVar8 != '\0')) && (lVar13 = FUN_00217b14(param_1,param_2), lVar13 != 0))
            goto LAB_008bde98;
            lVar13 = 0;
          }
          else {
            local_90._0_8_ = uVar23;
            local_90._8_8_ = uVar27;
            local_80 = uVar25;
            local_78 = uVar2;
            lVar26 = FUN_007d28f0(*param_1,0x3b,*(undefined8 *)(param_2 + 0x28),
                                  *(undefined2 *)(param_2 + 0x3a),local_90,2,0);
            if (lVar26 != 0) {
              uVar25 = FUN_007e3d8c(*param_1,0x37,&local_b0,local_c0,local_b8,lVar13,auVar32._8_8_);
              auVar32 = FUN_007e3d8c(*param_1,0x36,&local_b0,local_c0,local_b8,uVar23,uVar27);
              FUN_0087c148(param_1,uVar25);
              FUN_0087c148(param_1,auVar32._0_8_);
              local_90 = auVar32;
              FUN_0089269c(param_1,lVar26,local_90,1);
            }
          }
        }
        else {
LAB_008bde98:
        }
      }
    }
    else {
      if ((lVar13 != 0) &&
         (lVar13 = FUN_007e3158(*param_1,0x39,&local_b0,local_c0,local_b8,lVar13,lVar26),
         lVar13 != 0)) goto LAB_008bde98;
      lVar13 = *(long *)(lVar26 + 0x50);
      uVar12 = *(uint *)(lVar13 + 0x20);
      if (uVar12 < 0x41) {
        bVar7 = *(ulong *)(lVar13 + 0x18) == 0xffffffffffffffffU >> ((ulong)(0x40 - uVar12) & 0x3f);
      }
      else {
        uVar24 = FUN_00fda17c(lVar13 + 0x18);
        bVar7 = uVar12 == uVar24;
      }
      if (!bVar7) goto LAB_008bde70;
      lVar13 = *param_1;
      FUN_007c7c78(lVar13,0x11);
      auVar32 = FUN_007e15d4(lVar13,0x97,&local_b0,uVar9,extraout_x1,uVar23,uVar27);
      FUN_007e2ee4(*param_1,1,&local_b0,local_c0,local_b8,0,0);
      lVar16 = *param_1;
      FUN_007e2ee4(lVar16,0,&local_b0,local_c0,local_b8,0,0);
      uVar23 = local_b8;
      lVar26 = local_c0;
      lVar21 = *(long *)(auVar32._0_8_ + 0x28);
      lVar13 = (auVar32._8_8_ & 0xffffffff) * 0x10;
      cVar8 = *(char *)(lVar21 + lVar13);
      local_90._8_8_ = *(undefined8 *)(lVar21 + lVar13 + 8);
      local_90[0] = cVar8;
      if (cVar8 == '\0') {
        cVar8 = FUN_00b44b3c(local_90);
      }
      else {
        cVar8 = (byte)(cVar8 - 0xeU) < 0x69;
      }
      uVar10 = 0x95;
      if (cVar8 == '\0') {
        uVar10 = 0x94;
      }
      lVar13 = FUN_007e15d4(lVar16,uVar10,&local_b0,lVar26,uVar23,auVar32._0_8_,
                            auVar32._8_8_ & 0xffffffff);
    }
    param_2 = lVar13;
    if (local_b0 != (undefined **)0x0) {
      FUN_00ef1b74(&local_b0);
    }
    break;
  case 0x3a:
  case 0x3b:
    param_2 = FUN_008960d4(param_1,param_2);
    break;
  case 0x3c:
    param_2 = FUN_008c049c(param_1,param_2);
    break;
  case 0x3d:
    param_2 = FUN_008c01f0(param_1,param_2);
    break;
  case 0x41:
    param_2 = FUN_008a1230(param_1,param_2);
    break;
  case 0x42:
    param_2 = FUN_008a0b4c(param_1,param_2);
    break;
  case 0x43:
    plVar14 = *(long **)(param_2 + 0x20);
    lVar29 = plVar14[1];
    lVar13 = plVar14[5];
    lVar30 = plVar14[0xb];
    lVar21 = plVar14[10];
    lVar26 = *plVar14;
    lVar16 = plVar14[6];
    if (((*(short *)(lVar26 + 0x18) == 10 || *(short *)(lVar26 + 0x18) == 0x21) &&
        (*(short *)(lVar13 + 0x18) != 10)) && (*(short *)(lVar13 + 0x18) != 0x21)) {
      local_90._0_8_ = *(long *)(param_2 + 0x40);
      lVar19 = *param_1;
      FUN_00620e6c(local_90);
      local_90._8_4_ = *(undefined4 *)(param_2 + 0x3c);
      param_2 = FUN_007e8394(lVar19,0x43,local_90,*(undefined8 *)(param_2 + 0x28),
                             *(undefined2 *)(param_2 + 0x3a),lVar13,lVar16,
                             *(undefined4 *)(param_2 + 0x3c),lVar26,lVar29,lVar21,lVar30);
      if (local_90._0_8_ != 0) {
        FUN_00ef1b74(local_90);
      }
    }
    else if (*(short *)(lVar21 + 0x18) == 0x40) {
      local_90._0_8_ = *(long *)(param_2 + 0x40);
      lVar21 = *param_1;
      FUN_00620e6c(local_90);
      local_90._8_4_ = *(undefined4 *)(param_2 + 0x3c);
      param_2 = FUN_007e8370(lVar21,0x41,local_90,*(undefined8 *)(param_2 + 0x28),
                             *(undefined2 *)(param_2 + 0x3a),lVar26,lVar29,
                             *(undefined4 *)(param_2 + 0x3c),lVar13,lVar16);
      if (local_90._0_8_ != 0) {
        FUN_00ef1b74(local_90);
      }
    }
    else {
      param_2 = 0;
    }
    break;
  case 0x44:
    puVar18 = *(undefined8 **)(param_2 + 0x20);
    uVar23 = *puVar18;
    uVar27 = puVar18[1];
    uVar25 = puVar18[5];
    uVar2 = puVar18[6];
    if (*(short *)(puVar18[10] + 0x18) == 0x40) {
      local_90._0_8_ = *(long *)(param_2 + 0x40);
      lVar13 = *param_1;
      if (local_90._0_8_ != 0) {
        FUN_00ef4498(local_90,local_90._0_8_,2);
      }
      local_90._8_4_ = *(undefined4 *)(param_2 + 0x3c);
      param_2 = FUN_007e8370(lVar13,0x42,local_90,*(undefined8 *)(param_2 + 0x28),
                             *(undefined2 *)(param_2 + 0x3a),uVar23,uVar27,
                             *(undefined4 *)(param_2 + 0x3c),uVar25,uVar2);
      if (local_90._0_8_ != 0) {
        FUN_00ef1b74(local_90);
      }
    }
    else {
      param_2 = 0;
    }
    break;
  case 0x45:
    param_2 = FUN_008a013c(param_1,param_2);
    break;
  case 0x46:
    param_2 = FUN_008677e4(param_1,param_2);
    break;
  case 0x48:
    param_2 = FUN_008a0dd8(param_1,param_2);
    break;
  case 0x4a:
    param_2 = FUN_008a0850(param_1,param_2);
    break;
  case 0x4b:
    puVar18 = *(undefined8 **)(param_2 + 0x20);
    sVar6 = *(short *)(puVar18[5] + 0x18);
    if ((sVar6 == 10) || (sVar6 == 0x21)) {
      lVar13 = *(long *)(puVar18[5] + 0x50);
      uVar12 = *(uint *)(lVar13 + 0x20);
      if (uVar12 < 0x41) {
        lVar13 = *(long *)(lVar13 + 0x18);
      }
      else {
        iVar11 = FUN_00fd9f6c(lVar13 + 0x18);
        if (0x40 < uVar12 - iVar11) goto LAB_008bd4c4;
        lVar13 = **(long **)(lVar13 + 0x18);
      }
      if (lVar13 == 2) {
        local_90._0_8_ = *(long *)(param_2 + 0x40);
        lVar13 = *param_1;
        if (local_90._0_8_ != 0) {
          FUN_00ef4498(local_90);
          puVar18 = *(undefined8 **)(param_2 + 0x20);
        }
        local_90._8_4_ = *(undefined4 *)(param_2 + 0x3c);
        uVar23 = puVar18[1];
        param_2 = FUN_007e8370(lVar13,0x47,local_90,*(undefined8 *)(param_2 + 0x28),
                               *(undefined2 *)(param_2 + 0x3a),*puVar18,uVar23,uVar23,*puVar18,
                               uVar23);
        if (local_90._0_8_ != 0) {
          FUN_00ef1b74(local_90);
        }
        break;
      }
    }
LAB_008bd4c4:
    param_2 = 0;
    break;
  case 0x4c:
    puVar18 = *(undefined8 **)(param_2 + 0x20);
    sVar6 = *(short *)(puVar18[5] + 0x18);
    if ((sVar6 == 10) || (sVar6 == 0x21)) {
      lVar13 = *(long *)(puVar18[5] + 0x50);
      uVar12 = *(uint *)(lVar13 + 0x20);
      if (uVar12 < 0x41) {
        lVar13 = *(long *)(lVar13 + 0x18);
      }
      else {
        iVar11 = FUN_00fd9f6c(lVar13 + 0x18);
        if (0x40 < uVar12 - iVar11) goto LAB_008bd490;
        lVar13 = **(long **)(lVar13 + 0x18);
      }
      if (lVar13 == 2) {
        local_90._0_8_ = *(long *)(param_2 + 0x40);
        lVar13 = *param_1;
        if (local_90._0_8_ != 0) {
          FUN_00ef4498(local_90);
          puVar18 = *(undefined8 **)(param_2 + 0x20);
        }
        local_90._8_4_ = *(undefined4 *)(param_2 + 0x3c);
        uVar23 = puVar18[1];
        param_2 = FUN_007e8370(lVar13,0x48,local_90,*(undefined8 *)(param_2 + 0x28),
                               *(undefined2 *)(param_2 + 0x3a),*puVar18,uVar23,uVar23,*puVar18,
                               uVar23);
        if (local_90._0_8_ != 0) {
          FUN_00ef1b74(local_90);
        }
        break;
      }
    }
LAB_008bd490:
    param_2 = 0;
    break;
  case 0x4d:
  case 0x4e:
    param_2 = FUN_0086c7e8(param_1,param_2);
    break;
  case 0x4f:
  case 0x50:
    param_2 = FUN_00866bec(param_1,param_2);
    break;
  case 0x52:
    param_2 = FUN_008867d4(param_1,param_2);
    break;
  case 0x53:
    param_2 = FUN_00887f84(param_1,param_2);
    break;
  case 0x54:
    param_2 = FUN_00889924(param_1,param_2);
    break;
  case 0x55:
    param_2 = FUN_008b62f8(param_1,param_2);
    break;
  case 0x56:
    param_2 = FUN_00875784(param_1,param_2);
    break;
  case 0x6f:
    param_2 = FUN_0088aa2c(param_1,param_2);
    break;
  case 0x71:
    param_2 = FUN_0086a68c(param_1,param_2);
    break;
  case 0x74:
    param_2 = FUN_0088ec48(param_1,param_2);
    break;
  case 0x75:
    param_2 = FUN_0088e040(param_1,param_2);
    break;
  case 0x76:
    param_2 = FUN_008a53cc(param_1,param_2);
    break;
  case 0x77:
    param_2 = FUN_00873220(param_1,param_2);
    break;
  case 0x78:
    param_2 = FUN_008a32c8(param_1,param_2);
    break;
  case 0x79:
    param_2 = FUN_008a3cd0(param_1,param_2);
    break;
  case 0x7a:
    param_2 = FUN_008a16cc(param_1,param_2);
    break;
  case 0x7b:
    param_2 = FUN_008749d8(param_1,param_2);
    break;
  case 0x7c:
    param_2 = FUN_00872910(param_1,param_2);
    break;
  case 0x7d:
    param_2 = FUN_0086eee8(param_1,param_2);
    break;
  case 0x7e:
  case 0x7f:
  case 0x80:
  case 0x81:
    param_2 = FUN_0087d200(param_1,param_2);
    break;
  case 0x82:
    param_2 = FUN_008af83c(param_1,param_2);
    break;
  case 0x83:
    param_2 = FUN_008a7468(param_1,param_2);
    break;
  case 0x84:
    param_2 = FUN_008add4c(param_1,param_2);
    break;
  case 0x85:
    param_2 = FUN_00867228(param_1,param_2);
    break;
  case 0x86:
    param_2 = FUN_008ac924(param_1,param_2);
    break;
  case 0x87:
    param_2 = FUN_008abd78(param_1,param_2);
    break;
  case 0x88:
    param_2 = FUN_008aae70(param_1,param_2);
    break;
  case 0x89:
  case 0x8a:
    param_2 = FUN_00881f90(param_1,param_2);
    break;
  case 0x8b:
  case 0x8c:
    param_2 = FUN_0086c220(param_1,param_2);
    break;
  case 0x8d:
    lVar26 = **(long **)(param_2 + 0x20);
    lVar21 = (*(long **)(param_2 + 0x20))[1];
    uVar9 = **(undefined1 **)(param_2 + 0x28);
    uVar23 = *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8);
    lVar13 = FUN_007d25b8(*param_1,lVar26,lVar21);
    if (lVar13 == 0) {
      param_2 = 0;
      if (*(short *)(lVar26 + 0x18) == 0x8d) {
        param_2 = **(long **)(lVar26 + 0x20);
      }
    }
    else {
      local_90._0_8_ = *(long *)(param_2 + 0x40);
      lVar13 = *param_1;
      if (local_90._0_8_ != 0) {
        FUN_00ef4498(local_90,local_90._0_8_,2);
      }
      local_90._8_4_ = *(undefined4 *)(param_2 + 0x3c);
      param_2 = FUN_007df47c(lVar13,0x8d,local_90,uVar9,uVar23,lVar26,lVar21,0);
      if (local_90._0_8_ != 0) {
        FUN_00ef1b74(local_90);
      }
    }
    break;
  case 0x8e:
    param_2 = FUN_00869c90(param_1,param_2);
    break;
  case 0x8f:
    param_2 = FUN_00869af0(param_1,param_2);
    break;
  case 0x90:
    uVar27 = *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8);
    uVar23 = **(undefined8 **)(param_2 + 0x20);
    uVar25 = (*(undefined8 **)(param_2 + 0x20))[1];
    uVar9 = **(undefined1 **)(param_2 + 0x28);
    lVar13 = FUN_007d25b8(*param_1,uVar23,uVar25);
    if (lVar13 == 0) {
      param_2 = 0;
    }
    else {
      local_90._0_8_ = *(long *)(param_2 + 0x40);
      lVar13 = *param_1;
      FUN_00620e6c(local_90);
      local_90._8_4_ = *(undefined4 *)(param_2 + 0x3c);
      param_2 = FUN_007df47c(lVar13,0x90,local_90,uVar9,uVar27,uVar23,uVar25,0);
      if (local_90._0_8_ != 0) {
        FUN_00ef1b74(local_90);
      }
    }
    break;
  case 0x91:
    lVar26 = **(long **)(param_2 + 0x20);
    lVar21 = (*(long **)(param_2 + 0x20))[1];
    uVar9 = **(undefined1 **)(param_2 + 0x28);
    uVar23 = *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8);
    lVar13 = FUN_007d25b8(*param_1,lVar26,lVar21);
    if (lVar13 == 0) {
      param_2 = 0;
      if (*(short *)(lVar26 + 0x18) == 0x91) {
        param_2 = **(long **)(lVar26 + 0x20);
      }
    }
    else {
      local_90._0_8_ = *(long *)(param_2 + 0x40);
      lVar13 = *param_1;
      if (local_90._0_8_ != 0) {
        FUN_00ef4498(local_90,local_90._0_8_,2);
      }
      local_90._8_4_ = *(undefined4 *)(param_2 + 0x3c);
      param_2 = FUN_007df47c(lVar13,0x91,local_90,uVar9,uVar23,lVar26,lVar21,0);
      if (local_90._0_8_ != 0) {
        FUN_00ef1b74(local_90);
      }
    }
    break;
  case 0x92:
    uVar27 = *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8);
    uVar23 = **(undefined8 **)(param_2 + 0x20);
    uVar25 = (*(undefined8 **)(param_2 + 0x20))[1];
    uVar9 = **(undefined1 **)(param_2 + 0x28);
    lVar13 = FUN_007d25b8(*param_1,uVar23,uVar25);
    if (lVar13 == 0) {
      param_2 = 0;
    }
    else {
      local_90._0_8_ = *(long *)(param_2 + 0x40);
      lVar13 = *param_1;
      FUN_00620e6c(local_90);
      local_90._8_4_ = *(undefined4 *)(param_2 + 0x3c);
      param_2 = FUN_007df47c(lVar13,0x92,local_90,uVar9,uVar27,uVar23,uVar25,0);
      if (local_90._0_8_ != 0) {
        FUN_00ef1b74(local_90);
      }
    }
    break;
  case 0x93:
    uVar27 = *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8);
    uVar23 = **(undefined8 **)(param_2 + 0x20);
    uVar25 = (*(undefined8 **)(param_2 + 0x20))[1];
    uVar9 = **(undefined1 **)(param_2 + 0x28);
    lVar13 = FUN_007d25b8(*param_1,uVar23,uVar25);
    if (lVar13 == 0) {
      param_2 = 0;
    }
    else {
      local_90._0_8_ = *(long *)(param_2 + 0x40);
      lVar13 = *param_1;
      FUN_00620e6c(local_90);
      local_90._8_4_ = *(undefined4 *)(param_2 + 0x3c);
      param_2 = FUN_007df47c(lVar13,0x93,local_90,uVar9,uVar27,uVar23,uVar25,0);
      if (local_90._0_8_ != 0) {
        FUN_00ef1b74(local_90);
      }
    }
    break;
  case 0x94:
    param_2 = FUN_0089d448(param_1,param_2);
    break;
  case 0x95:
    param_2 = FUN_0089efac(param_1,param_2);
    break;
  case 0x96:
    param_2 = FUN_0089fdb8(param_1,param_2);
    break;
  case 0x97:
    param_2 = FUN_008af4e8(param_1,param_2);
    break;
  case 0x98:
    puVar18 = *(undefined8 **)(param_2 + 0x20);
    uVar23 = *puVar18;
    uVar2 = puVar18[1];
    uVar25 = puVar18[5];
    uVar15 = puVar18[6];
    uVar27 = puVar18[0xf];
    uVar17 = puVar18[0x10];
    cVar8 = FUN_007c8ad4(puVar18[10],puVar18[0xb]);
    if (cVar8 == '\0') {
      param_2 = 0;
    }
    else {
      local_90._0_8_ = *(long *)(param_2 + 0x40);
      lVar13 = *param_1;
      if (local_90._0_8_ != 0) {
        FUN_00ef4498(local_90,local_90._0_8_,2);
      }
      local_90._8_4_ = *(undefined4 *)(param_2 + 0x3c);
      param_2 = FUN_007e8394(lVar13,0x97,local_90,*(undefined8 *)(param_2 + 0x28),
                             *(undefined2 *)(param_2 + 0x3a),uVar23,uVar2,
                             *(undefined4 *)(param_2 + 0x3c),uVar25,uVar15,uVar27,uVar17);
      if (local_90._0_8_ != 0) {
        FUN_00ef1b74(local_90);
      }
    }
    break;
  case 0x9c:
    param_2 = FUN_0089be94(param_1,param_2);
    break;
  case 0x9d:
    param_2 = FUN_0089a174(param_1,param_2);
    break;
  case 0x9e:
    param_2 = FUN_00898f00(param_1,param_2);
    break;
  case 0x9f:
    param_2 = FUN_008a8a04(param_1,param_2);
    break;
  case 0xa0:
    param_2 = FUN_0087664c(param_1,param_2);
    break;
  case 0xa1:
    param_2 = FUN_00869e30(param_1,param_2);
    break;
  case 0xa2:
    param_2 = FUN_008aa2ac(param_1,param_2);
    break;
  case 0xa4:
    param_2 = FUN_008b2340(param_1,param_2);
    break;
  case 0xa5:
    param_2 = FUN_008b205c(param_1,param_2);
    break;
  case 0xa6:
    lVar13 = **(long **)(param_2 + 0x20);
    uVar9 = **(undefined1 **)(param_2 + 0x28);
    uVar23 = *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8);
    lVar26 = (*(long **)(param_2 + 0x20))[1];
    if (((*(short *)(lVar13 + 0x18) != 0xb) && (*(short *)(lVar13 + 0x18) != 0x22)) &&
       (cVar8 = FUN_007c65d4(lVar13), cVar8 == '\0')) {
LAB_008bdcac:
      param_2 = FUN_00870dd0(param_2,*param_1);
      break;
    }
    local_90._0_8_ = *(long *)(param_2 + 0x40);
    lVar21 = *param_1;
    if (local_90._0_8_ != 0) {
      FUN_00ef4498(local_90,local_90._0_8_,2);
    }
    uVar25 = 0xa6;
    goto LAB_008bcdb8;
  case 0xa7:
    lVar13 = **(long **)(param_2 + 0x20);
    uVar9 = **(undefined1 **)(param_2 + 0x28);
    uVar23 = *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8);
    lVar26 = (*(long **)(param_2 + 0x20))[1];
    if (((*(short *)(lVar13 + 0x18) != 0xb) && (*(short *)(lVar13 + 0x18) != 0x22)) &&
       (cVar8 = FUN_007c65d4(lVar13), cVar8 == '\0')) goto LAB_008bdcac;
    local_90._0_8_ = *(long *)(param_2 + 0x40);
    lVar21 = *param_1;
    if (local_90._0_8_ != 0) {
      FUN_00ef4498(local_90,local_90._0_8_,2);
    }
    uVar25 = 0xa7;
LAB_008bcdb8:
    local_90._8_4_ = *(undefined4 *)(param_2 + 0x3c);
    param_2 = FUN_007df47c(lVar21,uVar25,local_90,uVar9,uVar23,lVar13,lVar26,0);
    if (local_90._0_8_ != 0) {
      FUN_00ef1b74(local_90);
    }
    break;
  case 0xa8:
    param_2 = FUN_0088c318(param_1,param_2);
    break;
  case 0xaa:
    lVar26 = **(long **)(param_2 + 0x20);
    lVar13 = (*(long **)(param_2 + 0x20))[5];
    uVar9 = **(undefined1 **)(param_2 + 0x28);
    sVar6 = *(short *)(lVar26 + 0x18);
    uVar23 = *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8);
    bVar3 = *(byte *)(lVar13 + 0x50);
    uVar25 = *(undefined8 *)(lVar13 + 0x58);
    if (((sVar6 == 0xb) || (sVar6 == 0x22)) &&
       ((*(char *)((long)param_1 + 0x19) == '\0' ||
        ((bVar3 != 0 && (*(long *)(param_1[1] + ((ulong)bVar3 + 0xe) * 8) != 0)))))) {
      local_90._0_8_ = *(long *)(param_2 + 0x40);
      FUN_00620e6c(local_90);
      local_90._8_4_ = *(undefined4 *)(param_2 + 0x3c);
      auVar32 = FUN_007e3940(*param_1,*(undefined8 *)(lVar26 + 0x50),local_90,(ulong)bVar3,uVar25,0)
      ;
      param_2 = FUN_007df47c(*param_1,0xab,local_90,uVar9,uVar23,auVar32._0_8_,auVar32._8_8_,0);
      if (local_90._0_8_ != 0) {
        FUN_00ef1b74(local_90);
      }
    }
    else {
      param_2 = 0;
    }
    break;
  case 0xab:
    plVar14 = *(long **)(param_2 + 0x20);
    lVar13 = *(long *)(param_2 + 0x30);
    bVar3 = **(byte **)(param_2 + 0x28);
    lVar21 = *(long *)(*(byte **)(param_2 + 0x28) + 8);
    uVar28 = plVar14[1];
    lVar26 = *plVar14;
    uVar20 = (ulong)*(uint *)(plVar14 + 1);
    if (((lVar13 != 0) && (*(long *)(lVar13 + 0x20) == 0)) &&
       (*(short *)(*(long *)(lVar13 + 0x10) + 0x18) == 0xa8)) {
      param_2 = 0;
      break;
    }
    local_e0 = bVar3;
    local_d8 = lVar21;
    lVar13 = FUN_008645bc(lVar26);
    if (lVar13 == 0) {
      sVar6 = *(short *)(lVar26 + 0x18);
      if (sVar6 == 0xae) {
        if ((bVar3 != 0) && (*(char *)(param_1[1] + (ulong)bVar3 * 0x113 + 0xace) == '\0')) {
          local_90._0_8_ = *(long *)(param_2 + 0x40);
          lVar13 = *param_1;
          FUN_00620e6c(local_90);
          local_90._8_4_ = *(undefined4 *)(param_2 + 0x3c);
          param_2 = FUN_007df47c(lVar13,0xae,local_90,CONCAT71(uStack_df,local_e0),local_d8,
                                 **(undefined8 **)(lVar26 + 0x20),
                                 (*(undefined8 **)(lVar26 + 0x20))[1],0);
          if (local_90._0_8_ != 0) {
            FUN_00ef1b74(local_90);
          }
          break;
        }
      }
      else if (sVar6 == 0xa8) {
        plVar14 = *(long **)(lVar26 + 0x20);
        puVar18 = *(undefined8 **)(*(long *)(plVar14[5] + 0x50) + 0x18);
        if (0x40 < *(uint *)(*(long *)(plVar14[5] + 0x50) + 0x20)) {
          puVar18 = (undefined8 *)*puVar18;
        }
        if (puVar18 == (undefined8 *)0x1) {
          lVar13 = *plVar14;
          uVar20 = (ulong)*(uint *)(plVar14 + 1);
          uVar28 = plVar14[1];
          bVar4 = *(byte *)(*(long *)(lVar13 + 0x28) + uVar20 * 0x10);
          if ((bVar3 == bVar4) &&
             ((bVar4 != 0 || (lVar21 == *(long *)(*(long *)(lVar13 + 0x28) + uVar20 * 0x10 + 8)))))
          {
            param_2 = lVar13;
            break;
          }
          cVar8 = FUN_007c5680(&local_e0,bVar4);
          if (cVar8 == '\0') {
            local_90._0_8_ = *(long *)(param_2 + 0x40);
            lVar26 = *param_1;
            FUN_00620e6c(local_90);
            local_90._8_4_ = *(undefined4 *)(param_2 + 0x3c);
            param_2 = FUN_007df47c(lVar26,0xab,local_90,CONCAT71(uStack_df,local_e0),local_d8,lVar13
                                   ,uVar28 & 0xffffffff00000000 | uVar20,0);
            if (local_90._0_8_ != 0) {
              FUN_00ef1b74(local_90);
            }
            break;
          }
          local_90._0_8_ = *(long *)(param_2 + 0x40);
          lVar21 = *param_1;
          FUN_00620e6c(local_90);
          local_90._8_4_ = *(undefined4 *)(param_2 + 0x3c);
          puVar18 = (undefined8 *)(*(long *)(lVar26 + 0x20) + 0x28);
          param_2 = FUN_007e3d8c(lVar21,0xa8,local_90,CONCAT71(uStack_df,local_e0),local_d8,lVar13,
                                 uVar28 & 0xffffffff00000000 | uVar20,puVar18,*puVar18,
                                 *(undefined8 *)(*(long *)(lVar26 + 0x20) + 0x30),
                                 in_stack_fffffffffffffe80 & 0xffffffffffff0000);
          goto LAB_008bcd0c;
        }
      }
      else if ((((sVar6 == 0xca) && ((*(byte *)(lVar26 + 0x1b) >> 2 & 3) == 0)) &&
               ((*(ushort *)(lVar26 + 0x1a) >> 7 & 7) == 0)) &&
              (cVar8 = FUN_007c9100(lVar26,1,uVar20), cVar8 != '\0')) {
        lVar13 = uVar20 * 0x10;
        bVar4 = *(byte *)(*(long *)(lVar26 + 0x28) + lVar13);
        if (((bVar4 != 0) && (bVar3 != 0)) &&
           ((*(ushort *)(param_1[1] + ((ulong)bVar3 * 0x7c + (ulong)bVar4 + 0x4000) * 2 + 0xf54) >>
             4 & 0xf) == 0)) {
          local_90._0_8_ = *(long *)(param_2 + 0x40);
          lVar21 = *param_1;
          FUN_00620e6c(local_90);
          local_90._8_4_ = *(undefined4 *)(param_2 + 0x3c);
          puVar18 = *(undefined8 **)(lVar26 + 0x20);
          local_d0 = FUN_007d7d1c(lVar21,1,local_90,CONCAT71(uStack_df,local_e0),local_d8,*puVar18,
                                  puVar18[1],puVar18[6],puVar18[5],puVar18[6],
                                  *(undefined1 *)(*(long *)(lVar26 + 0x28) + lVar13),
                                  *(undefined8 *)(*(long *)(lVar26 + 0x28) + lVar13 + 8),
                                  *(undefined8 *)(lVar26 + 0x60));
          uVar25 = local_d0._8_8_;
          uVar23 = local_d0._0_8_;
          if (local_90._0_8_ != 0) {
            FUN_00ef1b74(local_90);
          }
          FUN_0089269c(param_1,param_2,local_d0,1);
          local_b0 = *(undefined ***)(lVar26 + 0x40);
          FUN_00620e6c(&local_b0);
          local_a8 = CONCAT44(local_a8._4_4_,*(undefined4 *)(lVar26 + 0x3c));
          lVar21 = *param_1;
          local_c0 = *(long *)(lVar26 + 0x40);
          uVar9 = *(undefined1 *)(*(long *)(lVar26 + 0x28) + lVar13);
          uVar27 = *(undefined8 *)(*(long *)(lVar26 + 0x28) + lVar13 + 8);
          FUN_00620e6c(&local_c0);
          local_b8 = CONCAT44(local_b8._4_4_,*(undefined4 *)(lVar26 + 0x3c));
          FUN_007e2ff8(lVar21,1,&local_c0,0);
          auVar33 = FUN_007e3d8c(lVar21,0xa8,&local_b0,uVar9,uVar27,uVar23,uVar25);
          local_90._0_8_ = auVar33._0_8_;
          local_90._8_4_ = auVar33._8_4_;
          local_78 = CONCAT44(local_78._4_4_,1);
          local_80 = uVar23;
          FUN_00896d80(param_1,lVar26,local_90,1);
          if (local_c0 != 0) {
            FUN_00ef1b74(&local_c0);
          }
          if (local_b0 != (undefined **)0x0) {
            FUN_00ef1b74(&local_b0);
          }
          break;
        }
      }
      param_2 = FUN_0086bee0(param_1,param_2);
      if (param_2 == 0) {
        param_2 = 0;
      }
      else {
      }
    }
    else {
      local_90._0_8_ = *(long *)(param_2 + 0x40);
      lVar13 = *param_1;
      FUN_00620e6c(local_90);
      local_90._8_4_ = *(undefined4 *)(param_2 + 0x3c);
      param_2 = FUN_007df47c(lVar13,0xab,local_90,CONCAT71(uStack_df,local_e0),local_d8,lVar26,
                             uVar28 & 0xffffffff00000000 | uVar20,0);
LAB_008bcd0c:
      if (local_90._0_8_ != 0) {
        FUN_00ef1b74(local_90);
      }
    }
    break;
  case 0xac:
    param_2 = FUN_00884a5c(param_1,param_2);
    break;
  case 0xae:
    lVar13 = **(long **)(param_2 + 0x20);
    if (*(short *)(lVar13 + 0x18) == 0x82) {
      lVar26 = *(long *)(*(long *)(lVar13 + 0x20) + 0x28);
      if (((*(short *)(lVar26 + 0x18) == 10) || (*(short *)(lVar26 + 0x18) == 0x21)) &&
         ((*(byte *)(lVar26 + 0x1a) >> 3 & 1) == 0)) {
        lVar26 = *(long *)(lVar26 + 0x50);
        uVar12 = *(uint *)(lVar26 + 0x20);
        if (uVar12 < 0x41) {
          lVar26 = *(long *)(lVar26 + 0x18);
        }
        else {
          iVar11 = FUN_00fd9f6c(lVar26 + 0x18);
          if (0x40 < uVar12 - iVar11) goto LAB_008bcb70;
          lVar26 = **(long **)(lVar26 + 0x18);
        }
        if (lVar26 == 0xffff) {
          local_90._0_8_ = *(long *)(param_2 + 0x40);
          lVar26 = *param_1;
          if (local_90._0_8_ != 0) {
            FUN_00ef4498(local_90,local_90._0_8_,2);
          }
          local_90._8_4_ = *(undefined4 *)(param_2 + 0x3c);
          param_2 = FUN_007df47c(lVar26,0xae,local_90,**(undefined1 **)(param_2 + 0x28),
                                 *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8),
                                 **(undefined8 **)(lVar13 + 0x20),
                                 (*(undefined8 **)(lVar13 + 0x20))[1],0);
          if (local_90._0_8_ != 0) {
            FUN_00ef1b74(local_90);
          }
          break;
        }
      }
    }
LAB_008bcb70:
    param_2 = 0;
    break;
  case 0xaf:
    if (*(short *)(**(long **)(param_2 + 0x20) + 0x18) == 0xae) {
      param_2 = **(long **)(**(long **)(param_2 + 0x20) + 0x20);
    }
    else {
      param_2 = 0;
    }
    break;
  case 0xb0:
    param_2 = FUN_0088c664(param_1,param_2);
    break;
  case 0xb1:
    param_2 = FUN_0088cc3c(param_1,param_2);
    break;
  case 0xb2:
    param_2 = FUN_0088c264(param_1,param_2);
    break;
  case 0xb7:
    lVar13 = FUN_007ca504(*(undefined8 *)(*(long *)(param_2 + 0x20) + 0x28),
                          *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x30),0);
    if (lVar13 == 0) {
LAB_008bcaec:
      lVar26 = 0;
    }
    else {
      bVar3 = **(byte **)(param_2 + 0x28);
      uVar20 = (ulong)bVar3;
      uVar23 = *(undefined8 *)(*(byte **)(param_2 + 0x28) + 8);
      if (bVar3 != 9) {
        if (bVar3 != 10) goto LAB_008bca88;
        lVar26 = *(long *)(lVar13 + 0x50);
        puVar1 = local_90 + 8;
        FUN_00fd1da8(0x3fd5555555555555,&local_b0);
        uVar25 = FUN_00fcdbf8();
        FUN_00fd5fac(puVar1,&local_b0,uVar25);
        FUN_00fce240(&local_b0);
        FUN_00fd6248(local_90,*(undefined8 *)(lVar26 + 0x20),0,&local_b0);
        lVar21 = *(long *)(lVar26 + 0x20);
        if (lVar21 == local_90._8_8_) {
          lVar16 = FUN_00fcdc28();
          if (lVar21 == lVar16) {
            cVar8 = FUN_00fd4970(lVar26 + 0x20,puVar1);
          }
          else {
            cVar8 = FUN_00fce01c();
          }
          FUN_005deeac(local_90 + 8);
          if (cVar8 != '\0') goto LAB_008be17c;
        }
        else {
          FUN_005deeac(puVar1);
        }
LAB_008bca90:
        puVar1 = local_90 + 8;
        lVar26 = *(long *)(lVar13 + 0x50);
        FUN_00fd1da8(0x3fd0000000000000,&local_b0);
        FUN_00fd5fac(puVar1,&local_b0,uVar25);
        FUN_00fce240(&local_b0);
        FUN_00fd6248(local_90,*(undefined8 *)(lVar26 + 0x20),0,&local_b0);
        lVar13 = *(long *)(lVar26 + 0x20);
        if (lVar13 == local_90._8_8_) {
          lVar21 = FUN_00fcdc28();
          if (lVar13 == lVar21) {
            cVar8 = FUN_00fd4970(lVar26 + 0x20,puVar1);
          }
          else {
            cVar8 = FUN_00fce01c();
          }
          FUN_005deeac(local_90 + 8);
          if (cVar8 != '\0') {
            uVar5 = *(ushort *)(param_2 + 0x48);
            uVar31 = uVar5 >> 5 & 1;
            uVar24 = uVar5 >> 6 & 1;
            uVar12 = (uint)uVar5;
            if (((uVar24 & uVar31) != 0) && ((uVar5 >> 10 & 1) != 0)) {
              lVar13 = *(long *)(*param_1 + 0x10);
              if ((((bVar3 == 1) ||
                   ((bVar3 != 0 && (*(long *)(lVar13 + (ulong)bVar3 * 8 + 0x70) != 0)))) &&
                  ((*(byte *)(lVar13 + uVar20 * 0x113 + 0xad2) & 0xfb) == 0)) &&
                 (cVar8 = FUN_0086ab90(**(undefined8 **)(*param_1 + 0x20)), cVar8 == '\0')) {
                local_90._0_8_ = *(long *)(param_2 + 0x40);
                FUN_00620e6c(local_90);
                uVar12 = uVar12 & 0xfffff800 | uVar12 & 0x380 | (uVar5 >> 10 & 1) << 10 |
                         uVar12 & 0x1f | uVar31 << 5 | uVar24 << 6 | 0x400;
                local_90._8_4_ = *(undefined4 *)(param_2 + 0x3c);
                auVar32 = FUN_007df47c(*param_1,0xb2,local_90,uVar20,uVar23,
                                       **(undefined8 **)(param_2 + 0x20),
                                       (*(undefined8 **)(param_2 + 0x20))[1],uVar12);
                lVar13 = *param_1;
                uVar25 = 0xb2;
                goto LAB_008be278;
              }
            }
          }
        }
        else {
          FUN_005deeac(puVar1);
        }
        goto LAB_008bcaec;
      }
      lVar26 = *(long *)(lVar13 + 0x50);
      puVar1 = local_90 + 8;
      FUN_00fd1da8(0x3fd5555560000000,&local_b0);
      uVar25 = FUN_00fcdbf8();
      FUN_00fd5fac(puVar1,&local_b0,uVar25);
      FUN_00fce240(&local_b0);
      FUN_00fd6248(local_90,*(undefined8 *)(lVar26 + 0x20),0,&local_b0);
      lVar21 = *(long *)(lVar26 + 0x20);
      if (lVar21 != local_90._8_8_) {
        FUN_005deeac(puVar1);
LAB_008bca88:
        uVar25 = FUN_00fcdbf8();
        goto LAB_008bca90;
      }
      lVar16 = FUN_00fcdc28();
      if (lVar21 == lVar16) {
        cVar8 = FUN_00fd4970(lVar26 + 0x20,puVar1);
      }
      else {
        cVar8 = FUN_00fce01c();
      }
      FUN_005deeac(local_90 + 8);
      if (cVar8 == '\0') goto LAB_008bca88;
LAB_008be17c:
      uVar5 = *(ushort *)(param_2 + 0x48);
      uVar12 = (uint)uVar5;
      if ((((uVar5 >> 6 & 1 & uVar5 >> 5 & 1 & uVar5 >> 4 & 1) == 0) || ((uVar5 >> 10 & 1) == 0)) ||
         (lVar13 = *param_1, (*(byte *)(**(long **)(lVar13 + 0x18) + 0x26) & 3) == 0))
      goto LAB_008bcaec;
      if (((bVar3 == 0) || (*(long *)(*(long *)(lVar13 + 0x10) + (ulong)bVar3 * 8 + 0x70) == 0)) ||
         ((lVar21 = *(long *)(lVar13 + 0x10) + (ulong)(uint)bVar3 * 0x113,
          *(char *)(lVar21 + 0xad7) == '\x02' || (lVar26 = 0, *(char *)(lVar21 + 0xad3) != '\x02')))
         ) {
        local_90._0_8_ = *(long *)(param_2 + 0x40);
        if (local_90._0_8_ != 0) {
          FUN_00ef4498(local_90,local_90._0_8_,2);
        }
        local_90._8_4_ = *(undefined4 *)(param_2 + 0x3c);
        uVar12 = uVar12 & 0xfffff800 | uVar12 & 0x380 | (uVar5 >> 10 & 1) << 10 |
                 uVar12 & 0xf | (uVar5 >> 4 & 1) << 4 | (uVar5 >> 5 & 1) << 5 |
                 (uVar5 >> 6 & 1) << 6 | 0x400;
        auVar32 = **(undefined1 (**) [16])(param_2 + 0x20);
        uVar25 = 0xb3;
LAB_008be278:
        lVar26 = FUN_007df47c(lVar13,uVar25,local_90,uVar20,uVar23,auVar32._0_8_,auVar32._8_8_,
                              uVar12);
        if (local_90._0_8_ != 0) {
          FUN_00ef1b74(local_90);
        }
      }
    }
    param_2 = lVar26;
    break;
  case 0xbd:
    uVar23 = **(undefined8 **)(param_2 + 0x20);
    uVar9 = **(undefined1 **)(param_2 + 0x28);
    uVar27 = *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8);
    uVar25 = (*(undefined8 **)(param_2 + 0x20))[1];
    lVar13 = FUN_008645bc(uVar23);
    if (lVar13 == 0) {
      param_2 = 0;
    }
    else {
      local_90._0_8_ = *(long *)(param_2 + 0x40);
      lVar13 = *param_1;
      FUN_00620e6c(local_90);
      local_90._8_4_ = *(undefined4 *)(param_2 + 0x3c);
      param_2 = FUN_007df47c(lVar13,0xbd,local_90,uVar9,uVar27,uVar23,uVar25,0);
      if (local_90._0_8_ != 0) {
        FUN_00ef1b74(local_90);
      }
    }
    break;
  case 0xbe:
    lVar13 = **(long **)(param_2 + 0x20);
    uVar9 = **(undefined1 **)(param_2 + 0x28);
    uVar23 = *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8);
    lVar26 = (*(long **)(param_2 + 0x20))[1];
    if (((*(short *)(lVar13 + 0x18) == 0xb) || (*(short *)(lVar13 + 0x18) == 0x22)) ||
       (cVar8 = FUN_007c65d4(lVar13), cVar8 != '\0')) {
      local_90._0_8_ = *(long *)(param_2 + 0x40);
      lVar21 = *param_1;
      if (local_90._0_8_ != 0) {
        FUN_00ef4498(local_90,local_90._0_8_,2);
      }
      local_90._8_4_ = *(undefined4 *)(param_2 + 0x3c);
      param_2 = FUN_007df47c(lVar21,0xbe,local_90,uVar9,uVar23,lVar13,lVar26,0);
      if (local_90._0_8_ != 0) {
        FUN_00ef1b74(local_90);
      }
    }
    else {
      uVar5 = *(ushort *)(lVar13 + 0x18);
      if ((uVar5 < 0xbd) || ((param_2 = lVar13, 0xc0 < uVar5 && (uVar5 != 0xc2)))) {
        param_2 = 0;
      }
    }
    break;
  case 0xc2:
    uVar23 = **(undefined8 **)(param_2 + 0x20);
    uVar9 = **(undefined1 **)(param_2 + 0x28);
    uVar27 = *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8);
    uVar25 = (*(undefined8 **)(param_2 + 0x20))[1];
    lVar13 = FUN_008645bc(uVar23);
    if (lVar13 == 0) {
      param_2 = 0;
    }
    else {
      local_90._0_8_ = *(long *)(param_2 + 0x40);
      lVar13 = *param_1;
      FUN_00620e6c(local_90);
      local_90._8_4_ = *(undefined4 *)(param_2 + 0x3c);
      param_2 = FUN_007df47c(lVar13,0xc2,local_90,uVar9,uVar27,uVar23,uVar25,0);
      if (local_90._0_8_ != 0) {
        FUN_00ef1b74(local_90);
      }
    }
    break;
  case 0xc3:
    param_2 = FUN_00868aac(*param_1,param_2,FUN_00865f34);
    break;
  case 0xc4:
    param_2 = FUN_00868aac(*param_1,param_2,FUN_00865df0);
    break;
  case 199:
    param_2 = FUN_00868aac(*param_1,param_2,FUN_00866da0);
    break;
  case 200:
    param_2 = FUN_00868aac(*param_1,param_2,FUN_00866fe4);
    break;
  case 0xca:
    param_2 = FUN_00897930(param_1,param_2);
    break;
  case 0xcb:
    param_2 = FUN_008b9f90(param_1,param_2);
    break;
  case 0xd0:
    param_2 = FUN_008af64c(param_1,param_2);
    break;
  case 0xd1:
    param_2 = FUN_0088d0b8(param_1,param_2);
    break;
  case 0xfb:
    param_2 = FUN_0088fd28(param_1,param_2);
    break;
  case 0xfc:
    param_2 = FUN_0089037c(param_1,param_2);
    break;
  case 0xfd:
    param_2 = FUN_0088f818(param_1,param_2);
    break;
  case 0xfe:
    param_2 = FUN_00875958(param_1,param_2);
  }
  return param_2;
}

