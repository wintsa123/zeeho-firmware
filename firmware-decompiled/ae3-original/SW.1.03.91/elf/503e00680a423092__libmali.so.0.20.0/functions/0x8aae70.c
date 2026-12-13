// 功能：功能未能确认；可见对 operator_delete__、LZCOUNT 的调用。
// rea decompile_all
// name: FUN_008aae70
// address: 0x8aae70
// body: available
// range: 0x8aae70-0x8abd77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_008aae70(undefined8 *param_1,long param_2)

{
  uint uVar1;
  undefined1 uVar2;
  bool bVar3;
  char cVar4;
  short sVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  undefined8 *puVar9;
  long *plVar10;
  long lVar11;
  undefined8 extraout_x1;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  undefined8 uVar15;
  long lVar16;
  undefined8 uVar17;
  undefined8 *puVar18;
  ulong uVar19;
  long lVar20;
  ulong uVar21;
  byte bVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined2 uVar28;
  byte local_60;
  undefined7 uStack_5f;
  undefined8 local_58;
  undefined1 local_50;
  undefined7 uStack_4f;
  undefined8 local_48;
  void *local_40;
  uint local_38;
  uint *local_30;
  undefined8 local_28;
  undefined1 local_20 [16];
  code *local_10;
  code *local_8;
  
  plVar10 = *(long **)(param_2 + 0x20);
  uVar25 = plVar10[1];
  uVar19 = (ulong)*(uint *)(plVar10 + 1);
  uVar23 = plVar10[6];
  uVar1 = *(uint *)(plVar10 + 6);
  uVar21 = (ulong)uVar1;
  lVar20 = plVar10[5];
  lVar16 = *plVar10;
  uVar24 = uVar23 & 0xffffffff00000000 | uVar21;
  auVar26 = FUN_007e357c(*param_1,lVar16,uVar25 & 0xffffffff00000000 | uVar19,lVar20,uVar24);
  if (auVar26._0_8_ == 0) {
    local_60 = *(byte *)(*(long *)(lVar16 + 0x28) + uVar19 * 0x10);
    local_58 = *(undefined8 *)(*(long *)(lVar16 + 0x28) + uVar19 * 0x10 + 8);
    local_20._8_8_ = local_58;
    if (local_60 == 0) {
      cVar4 = FUN_00b44b3c(&local_60);
      if (cVar4 == '\0') {
        local_20._0_8_ = local_20._0_8_ & 0xffffffffffffff00;
        bVar22 = 0;
      }
      else {
        cVar4 = FUN_00b45f20(&local_60);
        local_20[0] = cVar4;
        local_20._8_8_ = extraout_x1;
        bVar22 = local_60;
        if (cVar4 != '\0') goto LAB_008aaf40;
      }
      uVar6 = FUN_00b44b5c(local_20);
    }
    else {
      if ((byte)(local_60 - 0xe) < 0x69) {
        switch(local_60) {
        case 0x19:
        case 0x1a:
        case 0x1b:
        case 0x1c:
        case 0x1d:
        case 0x1e:
        case 0x1f:
        case 0x20:
        case 0x21:
        case 0x22:
        case 0x42:
        case 0x43:
        case 0x44:
        case 0x45:
        case 0x46:
        case 0x47:
          local_20[0] = 3;
          break;
        case 0x23:
        case 0x24:
        case 0x25:
        case 0x26:
        case 0x27:
        case 0x28:
        case 0x29:
        case 0x2a:
        case 0x2b:
        case 0x48:
        case 0x49:
        case 0x4a:
        case 0x4b:
        case 0x4c:
        case 0x4d:
          local_20[0] = 4;
          break;
        case 0x2c:
        case 0x2d:
        case 0x2e:
        case 0x2f:
        case 0x30:
        case 0x31:
        case 0x32:
        case 0x33:
        case 0x4e:
        case 0x4f:
        case 0x50:
        case 0x51:
        case 0x52:
        case 0x53:
          local_20[0] = 5;
          break;
        case 0x34:
        case 0x35:
        case 0x36:
        case 0x37:
        case 0x38:
        case 0x39:
        case 0x3a:
        case 0x54:
        case 0x55:
        case 0x56:
        case 0x57:
        case 0x58:
        case 0x59:
          local_20[0] = 6;
          break;
        case 0x3b:
          local_20[0] = 7;
          break;
        default:
          local_20[0] = 2;
          break;
        case 0x5a:
        case 0x5b:
        case 0x5c:
        case 0x5d:
        case 0x5e:
        case 0x6b:
        case 0x6c:
        case 0x6d:
          local_20[0] = 8;
          break;
        case 0x5f:
        case 0x60:
        case 0x61:
        case 0x62:
        case 99:
        case 100:
        case 0x6e:
        case 0x6f:
        case 0x70:
        case 0x71:
        case 0x72:
          local_20[0] = 9;
          break;
        case 0x65:
        case 0x66:
        case 0x67:
        case 0x68:
        case 0x69:
        case 0x6a:
        case 0x73:
        case 0x74:
        case 0x75:
        case 0x76:
          local_20[0] = 10;
        }
        local_20._8_8_ = 0;
      }
      else {
        local_20[0] = local_60;
      }
LAB_008aaf40:
      bVar22 = local_60;
      uVar6 = FUN_005c814c(local_20);
    }
    if (bVar22 == 0) {
      cVar4 = FUN_00b44b3c(&local_60);
    }
    else {
      cVar4 = (byte)(bVar22 - 0xe) < 0x69;
    }
    if ((cVar4 == '\0') || (auVar26 = FUN_0087c2dc(param_1,param_2), auVar26._0_8_ == 0)) {
      lVar8 = FUN_007ca5e8(lVar20,uVar24,0);
      if (((*(short *)(lVar16 + 0x18) == 10) || (*(short *)(lVar16 + 0x18) == 0x21)) &&
         ((*(byte *)(lVar16 + 0x1a) >> 3 & 1) == 0)) {
        if (lVar8 == 0) {
          auVar26 = FUN_00875134(param_1,param_2);
          if (auVar26._0_8_ == 0) goto LAB_008ab014;
        }
        else {
          if ((*(byte *)(lVar8 + 0x1a) >> 3 & 1) == 0) {
            local_20._0_8_ = *(long *)(param_2 + 0x40);
            uVar15 = *param_1;
            FUN_00620e6c(local_20);
            local_20._8_4_ = *(undefined4 *)(param_2 + 0x3c);
            auVar26 = FUN_007e3158(uVar15,0x88,local_20,CONCAT71(uStack_5f,local_60),local_58,lVar16
                                   ,lVar8);
joined_r0x008ab428:
            uVar15 = auVar26._8_8_;
            param_2 = auVar26._0_8_;
            if (local_20._0_8_ != 0) {
              FUN_00ef1b74(local_20);
            }
            goto LAB_008aaedc;
          }
          auVar26 = FUN_00875134(param_1,param_2);
          if (auVar26._0_8_ == 0) goto LAB_008aafb4;
        }
      }
      else {
        auVar26 = FUN_00875134(param_1,param_2);
        if (auVar26._0_8_ != 0) goto LAB_008aaed4;
        if (lVar8 != 0) {
LAB_008aafb4:
          uVar15 = *param_1;
          FUN_007c3ee8(local_20,uVar6,0xffffffffffffffff,1);
          cVar4 = FUN_007cf4f0(uVar15,param_2,0,local_20,0);
          if ((0x40 < (uint)local_20._8_4_) && ((uint *)local_20._0_8_ != (uint *)0x0)) {
            operator_delete__((void *)local_20._0_8_);
          }
          if (cVar4 == '\0') goto LAB_008ab014;
LAB_008ab444:
          local_20._0_8_ = *(long *)(param_2 + 0x40);
          uVar15 = *param_1;
          FUN_00620e6c(local_20);
          local_20._8_4_ = *(undefined4 *)(param_2 + 0x3c);
          auVar26 = FUN_007e2ee4(uVar15,0,local_20,CONCAT71(uStack_5f,local_60),local_58,0,0);
          goto joined_r0x008ab428;
        }
LAB_008ab014:
        sVar5 = *(short *)(lVar16 + 0x18);
        if (sVar5 == 0x88) {
          lVar11 = *(long *)(lVar16 + 0x20);
          local_10 = (code *)0x0;
          uVar24 = uVar23 & 0xffffffff00000000 | uVar21;
          local_20._0_8_ = operator_new(4);
          *(uint *)local_20._0_8_ = uVar6;
          local_10 = FUN_00864330;
          local_8 = FUN_00865508;
          cVar4 = FUN_007c6874(lVar20,uVar24,*(undefined8 *)(lVar11 + 0x28),
                               *(undefined8 *)(lVar11 + 0x30),local_20,0);
          if (local_10 != (code *)0x0) {
            (*local_10)(local_20,local_20,3);
          }
          if (cVar4 != '\0') goto LAB_008ab444;
          lVar11 = *(long *)(lVar16 + 0x20);
          local_10 = (code *)0x0;
          local_20._0_8_ = operator_new(4);
          *(uint *)local_20._0_8_ = uVar6;
          local_10 = FUN_008643bc;
          local_8 = FUN_008656c4;
          cVar4 = FUN_007c6874(lVar20,uVar24,*(undefined8 *)(lVar11 + 0x28),
                               *(undefined8 *)(lVar11 + 0x30),local_20,0);
          if (local_10 != (code *)0x0) {
            (*local_10)(local_20,local_20,3);
          }
          if (cVar4 == '\0') {
            sVar5 = *(short *)(lVar16 + 0x18);
            goto LAB_008ab020;
          }
          local_20._0_8_ = *(long *)(param_2 + 0x40);
          FUN_00620e6c(local_20);
          local_20._8_4_ = *(undefined4 *)(param_2 + 0x3c);
          puVar9 = (undefined8 *)(*(long *)(lVar16 + 0x20) + 0x28);
          FUN_007e3d8c(*param_1,0x35,local_20,
                       *(undefined1 *)(*(long *)(lVar20 + 0x28) + uVar21 * 0x10),
                       *(undefined8 *)(*(long *)(lVar20 + 0x28) + uVar21 * 0x10 + 8),lVar20,uVar24,
                       puVar9,*puVar9,*(undefined8 *)(*(long *)(lVar16 + 0x20) + 0x30),0);
          puVar9 = (undefined8 *)(lVar16 + 0x20);
          uVar17 = *param_1;
          uVar12 = 0x88;
          uVar15 = CONCAT71(uStack_5f,local_60);
          lVar16 = *(long *)*puVar9;
          uVar19 = ((long *)*puVar9)[1];
LAB_008ab238:
          auVar26 = FUN_007e3d8c(uVar17,uVar12,local_20,uVar15,local_58,lVar16,uVar19);
          goto joined_r0x008ab428;
        }
LAB_008ab020:
        auVar26._8_8_ = local_20._8_8_;
        auVar26._0_8_ = local_20._0_8_;
        if ((lVar8 == 0) || (local_20 = auVar26, sVar5 != 0x9f)) {
LAB_008ab02c:
          auVar26 = local_20;
          if (((sVar5 == 0x86) && (lVar20 == *(long *)(*(long *)(lVar16 + 0x20) + 0x28))) &&
             (uVar1 == *(uint *)(*(long *)(lVar16 + 0x20) + 0x30))) {
            cVar4 = FUN_0087281c(lVar20,uVar24 & 0xffffffff00000000 | uVar21,1);
            auVar26 = local_20;
            if (cVar4 != '\0') {
              local_20._0_8_ = *(long *)(param_2 + 0x40);
              FUN_00620e6c(local_20);
              uVar15 = *param_1;
              local_20._8_4_ = *(undefined4 *)(param_2 + 0x3c);
              auVar26 = FUN_007e2d00(uVar15,local_20,CONCAT71(uStack_5f,local_60),local_58,0,0);
              uVar15 = FUN_007e3d8c(uVar15,0x88,local_20,CONCAT71(uStack_5f,local_60),local_58,
                                    auVar26._0_8_,auVar26._8_8_);
              FUN_0087c148(param_1,uVar15);
              puVar9 = (undefined8 *)(lVar16 + 0x20);
              uVar15 = CONCAT71(uStack_5f,local_60);
              uVar17 = *param_1;
              uVar12 = 0x82;
              lVar16 = *(long *)*puVar9;
              uVar19 = ((long *)*puVar9)[1];
              goto LAB_008ab238;
            }
          }
        }
        else if (*(short *)(**(long **)(lVar16 + 0x20) + 0x18) == 0x88) {
          lVar11 = *(long *)(**(long **)(lVar16 + 0x20) + 0x20);
          lVar11 = FUN_007ca5e8(*(undefined8 *)(lVar11 + 0x28),*(undefined8 *)(lVar11 + 0x30),0);
          if (lVar11 != 0) {
            lVar11 = *(long *)(lVar11 + 0x50);
            if (*(uint *)(lVar11 + 0x20) < 0x41) {
              lVar11 = *(long *)(lVar11 + 0x18);
            }
            else {
              lVar11 = **(long **)(lVar11 + 0x18);
            }
            puVar9 = *(undefined8 **)(*(long *)(lVar8 + 0x50) + 0x18);
            if (0x40 < *(uint *)(*(long *)(lVar8 + 0x50) + 0x20)) {
              puVar9 = (undefined8 *)*puVar9;
            }
            plVar10 = *(long **)(lVar16 + 0x20);
            local_28 = *(undefined8 *)
                        (*(long *)(*plVar10 + 0x28) + (ulong)*(uint *)(plVar10 + 1) * 0x10 + 8);
            local_30 = (uint *)CONCAT71(local_30._1_7_,
                                        *(undefined1 *)
                                         (*(long *)(*plVar10 + 0x28) +
                                         (ulong)*(uint *)(plVar10 + 1) * 0x10));
            lVar13 = (ulong)*(uint *)(*(long *)(*plVar10 + 0x20) + 0x30) * 0x10;
            lVar14 = *(long *)(*(long *)(*(long *)(*plVar10 + 0x20) + 0x28) + 0x28);
            uVar2 = *(undefined1 *)(lVar14 + lVar13);
            uVar15 = *(undefined8 *)(lVar14 + lVar13 + 8);
            local_20 = FUN_0062f260(&local_30);
            uVar23 = FUN_0062f470(local_20);
            if (lVar11 + (ulong)uVar6 == (uVar23 & 0xffffffff)) {
              local_20._0_8_ = *(long *)(lVar16 + 0x40);
              FUN_00620e6c(local_20);
              local_20._8_4_ = *(undefined4 *)(lVar16 + 0x3c);
              if ((ulong)((long)puVar9 + lVar11) < lVar11 + (ulong)uVar6) {
                uVar17 = *param_1;
                puVar18 = *(undefined8 **)(**(long **)(lVar16 + 0x20) + 0x20);
                auVar26 = FUN_007e2ee4(uVar17,(long)puVar9 + lVar11,local_20,uVar2,uVar15,0,0);
                uVar28 = 0;
                auVar27 = FUN_007e3d8c(uVar17,0x88,local_20,local_30,local_28,*puVar18,puVar18[1]);
                auVar26 = FUN_007df47c(uVar17,0x9f,local_20,CONCAT71(uStack_5f,local_60),local_58,
                                       auVar27._0_8_,auVar27._8_8_,0,auVar26,uVar28);
              }
              else {
                auVar26 = FUN_007e2ee4(*param_1,0,local_20,CONCAT71(uStack_5f,local_60),local_58,0,0
                                      );
              }
              goto joined_r0x008ab428;
            }
          }
          sVar5 = *(short *)(lVar16 + 0x18);
          goto LAB_008ab02c;
        }
        local_20 = auVar26;
        if (lVar8 == 0) {
          if ((*(short *)(lVar20 + 0x18) == 0x9f) &&
             (*(short *)(**(long **)(lVar20 + 0x20) + 0x18) == 0x82)) {
LAB_008ab9b4:
            local_20 = auVar26;
            lVar20 = FUN_00881df4(param_1,lVar20);
            if (lVar20 != 0) {
              local_20._0_8_ = *(long *)(param_2 + 0x40);
              uVar17 = *param_1;
              uVar19 = uVar25 & 0xffffffff00000000 | uVar19;
              FUN_00620e6c(local_20);
              uVar15 = CONCAT71(uStack_5f,local_60);
              uVar12 = 0x88;
              local_20._8_4_ = *(undefined4 *)(param_2 + 0x3c);
              goto LAB_008ab238;
            }
            if (lVar8 != 0) goto LAB_008ab080;
          }
        }
        else {
          sVar5 = *(short *)(lVar16 + 0x18);
          if (sVar5 == 0x9e) {
            lVar11 = (ulong)*(uint *)(*(long **)(lVar16 + 0x20) + 1) * 0x10;
            lVar13 = *(long *)(**(long **)(lVar16 + 0x20) + 0x28);
            local_50 = *(undefined1 *)(lVar13 + lVar11);
            local_48 = *(undefined8 *)(lVar13 + lVar11 + 8);
            auVar26 = FUN_0062f260(&local_50);
            local_20 = auVar26;
            uVar21 = FUN_0062f470(local_20);
            lVar11 = *(long *)(lVar8 + 0x50);
            if (*(uint *)(lVar11 + 0x20) < 0x41) {
              uVar23 = *(ulong *)(lVar11 + 0x18);
            }
            else {
              uVar23 = **(ulong **)(lVar11 + 0x18);
            }
            if ((uVar21 & 0xffffffff) <= uVar23) {
              auVar26 = FUN_007d7930(*param_1,CONCAT71(uStack_5f,local_60),local_58);
              uVar15 = auVar26._8_8_;
              param_2 = auVar26._0_8_;
              goto LAB_008aaedc;
            }
            if (*(char *)((long)param_1 + 0x19) != '\0') {
              cVar4 = (**(code **)(*(long *)param_1[1] + 0x4e0))
                                ((long *)param_1[1],0x88,CONCAT71(uStack_4f,local_50),local_48);
              if (cVar4 == '\0') {
                sVar5 = *(short *)(lVar16 + 0x18);
                goto LAB_008ab044;
              }
              lVar11 = *(long *)(lVar8 + 0x50);
            }
            if (*(uint *)(lVar11 + 0x20) < 0x41) {
              uVar15 = *(undefined8 *)(lVar11 + 0x18);
            }
            else {
              uVar15 = **(undefined8 **)(lVar11 + 0x18);
            }
            local_40 = *(void **)(lVar16 + 0x40);
            FUN_00620e6c(&local_40);
            uVar17 = *param_1;
            local_38 = *(undefined4 *)(lVar16 + 0x3c);
            puVar9 = *(undefined8 **)(lVar16 + 0x20);
            auVar26 = FUN_00863ca0(param_1,CONCAT71(uStack_4f,local_50),local_48);
            auVar26 = FUN_007e2ee4(uVar17,uVar15,&local_40,auVar26._0_8_,auVar26._8_8_,0,0);
            uVar28 = 0;
            auVar27 = FUN_007e3d8c(uVar17,0x88,&local_40,CONCAT71(uStack_4f,local_50),local_48,
                                   *puVar9,puVar9[1]);
            FUN_0087c148(param_1,auVar27._0_8_);
            FUN_007c4284(&local_30,uVar6,uVar6 - (int)uVar15);
            local_20._0_8_ = *(long *)(param_2 + 0x40);
            FUN_00620e6c(local_20);
            local_20._8_4_ = *(undefined4 *)(param_2 + 0x3c);
            auVar26 = FUN_007df47c(*param_1,0x9e,local_20,CONCAT71(uStack_5f,local_60),local_58,
                                   auVar27._0_8_,auVar27._8_8_,0,auVar26,uVar28);
            uVar15 = *param_1;
            FUN_007e2c9c(uVar15,&local_30,local_20,CONCAT71(uStack_5f,local_60),local_58,0,0);
            auVar26 = FUN_007e3d8c(uVar15,0x82,local_20,CONCAT71(uStack_5f,local_60),local_58,
                                   auVar26._0_8_,auVar26._8_8_);
            uVar15 = auVar26._8_8_;
            param_2 = auVar26._0_8_;
            if (local_20._0_8_ != 0) {
              FUN_00ef1b74(local_20);
            }
            if ((0x40 < (uint)local_28) && (local_30 != (uint *)0x0)) {
              operator_delete__(local_30);
            }
            if (local_40 != (void *)0x0) {
              FUN_00ef1b74(&local_40);
            }
            goto LAB_008aaedc;
          }
LAB_008ab044:
          lVar11 = *(long *)(lVar8 + 0x50);
          puVar9 = *(undefined8 **)(lVar11 + 0x18);
          if (0x40 < *(uint *)(lVar11 + 0x20)) {
            puVar9 = (undefined8 *)*puVar9;
          }
          if (((long)puVar9 + 1U == (ulong)uVar6) && (sVar5 == 0x87)) {
            local_20._0_8_ = *(long *)(param_2 + 0x40);
            uVar17 = *param_1;
            FUN_00620e6c(local_20);
            local_20._8_4_ = *(undefined4 *)(param_2 + 0x3c);
            uVar12 = 0x88;
            uVar15 = CONCAT71(uStack_5f,local_60);
            puVar9 = (undefined8 *)(lVar16 + 0x20);
            lVar16 = *(long *)*puVar9;
            uVar19 = ((long *)*puVar9)[1];
            goto LAB_008ab238;
          }
          if (sVar5 == 0x8f) {
            iVar7 = 0x20;
            if (uVar6 != 0) {
              iVar7 = (int)LZCOUNT(uVar6);
            }
            cVar4 = FUN_007c4698(lVar11 + 0x18,0x1f - iVar7);
            if (cVar4 != '\0') {
              FUN_007cf3b4(local_20,*param_1,**(undefined8 **)(lVar16 + 0x20),
                           (*(undefined8 **)(lVar16 + 0x20))[1],0);
              uVar1 = (uint)local_8;
              if ((uint)local_8 < 0x41) {
                bVar3 = local_10 == (code *)0x0;
              }
              else {
                uVar6 = FUN_00fd9f6c(&local_10);
                bVar3 = uVar1 == uVar6;
              }
              if (bVar3) {
                local_28 = CONCAT44(local_28._4_4_,local_20._8_4_);
                if ((uint)local_20._8_4_ < 0x41) {
                  local_30 = (uint *)local_20._0_8_;
                }
                else {
                  FUN_00fd8bd8(&local_30,local_20);
                }
                FUN_007c4ae8(&local_40,&local_30);
                if ((0x40 < (uint)local_28) && (local_30 != (uint *)0x0)) {
                  operator_delete__(local_30);
                }
                cVar4 = FUN_00864a6c(&local_40);
                if (cVar4 == '\0') {
                  cVar4 = FUN_007c3f70(&local_40);
                  if (cVar4 == '\0') {
                    if ((0x40 < local_38) && (local_40 != (void *)0x0)) {
                      operator_delete__(local_40);
                    }
                    FUN_007a2304(local_20);
                    goto LAB_008ab074;
                  }
                  iVar7 = FUN_00847168(&local_40);
                  plVar10 = *(long **)(lVar16 + 0x20);
                  uVar19 = plVar10[1];
                  lVar20 = *plVar10;
                  uVar21 = (ulong)*(uint *)(plVar10 + 1);
                  if (iVar7 != 0) {
                    local_30 = *(uint **)(lVar16 + 0x40);
                    FUN_00620e6c(&local_30);
                    local_28 = CONCAT44(local_28._4_4_,*(undefined4 *)(lVar16 + 0x3c));
                    uVar15 = *param_1;
                    auVar26 = FUN_00863ca0(param_1,*(undefined1 *)
                                                    (*(long *)(lVar20 + 0x28) + uVar21 * 0x10),
                                           *(undefined8 *)
                                            (*(long *)(lVar20 + 0x28) + uVar21 * 0x10 + 8));
                    FUN_007e2ee4(uVar15,iVar7,&local_30,auVar26._0_8_,auVar26._8_8_,0,0);
                    auVar26 = FUN_007e3d8c(uVar15,0x88,&local_30,CONCAT71(uStack_5f,local_60),
                                           local_58,lVar20,uVar19 & 0xffffffff00000000 | uVar21);
                    lVar20 = auVar26._0_8_;
                    uVar21 = auVar26._8_8_ & 0xffffffff;
                    uVar19 = uVar19 & 0xffffffff00000000;
                    FUN_0087c148(param_1,lVar20);
                    if (local_30 != (uint *)0x0) {
                      FUN_00ef1b74(&local_30);
                    }
                  }
                  local_30 = *(uint **)(param_2 + 0x40);
                  FUN_00620e6c(&local_30);
                  uVar15 = *param_1;
                  local_28 = CONCAT44(local_28._4_4_,*(undefined4 *)(param_2 + 0x3c));
                  FUN_007e2ee4(uVar15,1,&local_30,CONCAT71(uStack_5f,local_60),local_58,0,0);
                  auVar26 = FUN_007e3d8c(uVar15,0x84,&local_30,CONCAT71(uStack_5f,local_60),local_58
                                         ,lVar20,uVar19 & 0xffffffff00000000 | uVar21);
                }
                else {
                  local_30 = *(uint **)(lVar16 + 0x40);
                  uVar15 = *param_1;
                  FUN_00620e6c(&local_30);
                  local_28 = CONCAT44(local_28._4_4_,*(undefined4 *)(lVar16 + 0x3c));
                  auVar26 = FUN_007e2ee4(uVar15,1,&local_30,CONCAT71(uStack_5f,local_60),local_58,0,
                                         0);
                }
                if (local_30 != (uint *)0x0) {
                  FUN_00ef1b74(&local_30);
                }
                if ((0x40 < local_38) && (local_40 != (void *)0x0)) {
                  operator_delete__(local_40);
                }
              }
              else {
                local_30 = *(uint **)(lVar16 + 0x40);
                uVar15 = *param_1;
                FUN_00620e6c(&local_30);
                local_28 = CONCAT44(local_28._4_4_,*(undefined4 *)(lVar16 + 0x3c));
                auVar26 = FUN_007e2ee4(uVar15,0,&local_30,CONCAT71(uStack_5f,local_60),local_58,0,0)
                ;
                if (local_30 != (uint *)0x0) {
                  FUN_00ef1b74(&local_30);
                }
              }
              uVar15 = auVar26._8_8_;
              param_2 = auVar26._0_8_;
              FUN_007a2304(local_20);
              goto LAB_008aaedc;
            }
          }
LAB_008ab074:
          if ((*(short *)(lVar20 + 0x18) == 0x9f) &&
             (auVar26 = local_20, *(short *)(**(long **)(lVar20 + 0x20) + 0x18) == 0x82))
          goto LAB_008ab9b4;
LAB_008ab080:
          cVar4 = FUN_008a6c00(param_1,param_2,0);
          if (cVar4 != '\0') {
            uVar15 = 0;
            goto LAB_008aaedc;
          }
          if ((*(byte *)(lVar8 + 0x1a) >> 3 & 1) == 0) {
            auVar26 = FUN_0021299c(param_1,param_2);
            if (auVar26._0_8_ != 0) goto LAB_008aaed4;
          }
        }
        auVar26 = FUN_0087fc88(param_1,param_2);
        if (auVar26._0_8_ == 0) {
          lVar16 = *(long *)(param_2 + 0x30);
          if ((lVar16 != 0) && (*(long *)(lVar16 + 0x20) == 0)) {
            sVar5 = *(short *)(*(long *)(lVar16 + 0x10) + 0x18);
            if ((sVar5 == 0xd0) ||
               ((((sVar5 == 0x9f &&
                  (lVar16 = *(long *)(*(long *)(lVar16 + 0x10) + 0x30), lVar16 != 0)) &&
                 (*(long *)(lVar16 + 0x20) == 0)) &&
                (*(short *)(*(long *)(lVar16 + 0x10) + 0x18) == 0xd0)))) {
              FUN_0087c148(param_1);
            }
          }
          param_2 = 0;
          uVar15 = 0;
          goto LAB_008aaedc;
        }
      }
    }
  }
LAB_008aaed4:
  uVar15 = auVar26._8_8_;
  param_2 = auVar26._0_8_;
LAB_008aaedc:
  auVar27._8_8_ = uVar15;
  auVar27._0_8_ = param_2;
  return auVar27;
}

