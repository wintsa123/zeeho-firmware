// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_008ac924
// address: 0x8ac924
// body: available
// range: 0x8ac924-0x8add4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_008ac924(undefined8 *param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  char cVar5;
  short sVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  long lVar10;
  undefined8 *puVar11;
  long *plVar12;
  undefined8 extraout_x1;
  long lVar13;
  long lVar14;
  ulong *puVar15;
  long lVar16;
  undefined1 (*pauVar17) [16];
  undefined8 uVar18;
  ulong uVar19;
  long lVar20;
  undefined8 *puVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  byte bVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  ulong uVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined2 uVar32;
  ulong **local_c8;
  byte local_80;
  undefined7 uStack_7f;
  undefined8 local_78;
  ulong *local_70;
  uint local_68;
  void *local_60;
  uint local_58;
  undefined1 local_50 [8];
  undefined8 local_48;
  long local_40;
  undefined4 local_38;
  ulong *local_30;
  uint local_28;
  undefined1 local_20 [16];
  code *local_10;
  code *local_8;
  
  plVar12 = *(long **)(param_2 + 0x20);
  uVar28 = plVar12[1];
  uVar19 = (ulong)*(uint *)(plVar12 + 1);
  uVar23 = plVar12[6];
  uVar1 = *(uint *)(plVar12 + 6);
  uVar22 = (ulong)uVar1;
  lVar20 = plVar12[5];
  lVar16 = *plVar12;
  auVar29 = FUN_007e357c(*param_1,lVar16,uVar28 & 0xffffffff00000000 | uVar19,lVar20,
                         uVar23 & 0xffffffff00000000 | uVar22);
  if (auVar29._0_8_ == 0) {
    local_80 = *(byte *)(*(long *)(lVar16 + 0x28) + uVar19 * 0x10);
    local_78 = *(undefined8 *)(*(long *)(lVar16 + 0x28) + uVar19 * 0x10 + 8);
    local_20._8_8_ = local_78;
    if (local_80 == 0) {
      cVar5 = FUN_00b44b3c(&local_80);
      if (cVar5 == '\0') {
        local_20._0_8_ = local_20._0_8_ & 0xffffffffffffff00;
        bVar25 = 0;
      }
      else {
        cVar5 = FUN_00b45f20(&local_80);
        local_20[0] = cVar5;
        local_20._8_8_ = extraout_x1;
        bVar25 = local_80;
        if (cVar5 != '\0') goto LAB_008ac9f4;
      }
      uVar7 = FUN_00b44b5c(local_20);
    }
    else {
      if ((byte)(local_80 - 0xe) < 0x69) {
        switch(local_80) {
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
        local_20[0] = local_80;
      }
LAB_008ac9f4:
      bVar25 = local_80;
      uVar7 = FUN_005c814c(local_20);
    }
    if (bVar25 == 0) {
      cVar5 = FUN_00b44b3c(&local_80);
    }
    else {
      cVar5 = (byte)(bVar25 - 0xe) < 0x69;
    }
    if (cVar5 == '\0') goto LAB_008aca38;
    auVar29 = FUN_0087c2dc(param_1,param_2);
    if (auVar29._0_8_ != 0) goto LAB_008ac988;
    if (((*(short *)(lVar20 + 0x18) == 0x74) && (cVar5 = FUN_007d24ac(lVar20), cVar5 != '\0')) &&
       (*(short *)(lVar16 + 0x18) == 0x82)) {
      pauVar17 = *(undefined1 (**) [16])(lVar16 + 0x20);
      lVar10 = *(long *)(pauVar17[2] + 8);
      lVar13 = *(long *)*pauVar17;
      auVar29 = *pauVar17;
      if (((*(short *)(lVar10 + 0x18) != 0x74) || (cVar5 = FUN_007d24ac(lVar10), cVar5 == '\0')) ||
         ((*(short *)(lVar13 + 0x18) != 0x97 ||
          (plVar12 = *(long **)(lVar13 + 0x20), lVar13 = (ulong)*(uint *)(plVar12 + 1) * 0x10,
          lVar14 = *(long *)(*plVar12 + 0x28),
          iVar8 = FUN_007c5ea0(param_1[1],*(undefined1 *)(lVar14 + lVar13),
                               *(undefined8 *)(lVar14 + lVar13 + 8)), iVar8 != 2))))
      goto LAB_008aca38;
      local_20._0_8_ = *(undefined8 *)(param_2 + 0x40);
      uVar26 = *param_1;
      FUN_00620e6c(local_20);
      local_20._8_4_ = *(undefined4 *)(param_2 + 0x3c);
      lVar10 = FUN_007e61a4(uVar26,0x86,local_20,CONCAT71(uStack_7f,local_80),local_78,lVar10,lVar20
                           );
      if ((uint *)local_20._0_8_ != (uint *)0x0) {
        FUN_00ef1b74(local_20);
      }
      if (lVar10 == 0) goto LAB_008aca38;
      local_20._0_8_ = *(long *)(param_2 + 0x40);
      uVar18 = *param_1;
      FUN_00620e6c(local_20);
      uVar32 = 0x82;
      uVar26 = CONCAT71(uStack_7f,local_80);
      local_20._8_4_ = *(undefined4 *)(param_2 + 0x3c);
LAB_008acc1c:
      auVar29 = FUN_007e3d8c(uVar18,uVar32,local_20,uVar26,local_78,auVar29._0_8_,auVar29._8_8_);
    }
    else {
LAB_008aca38:
      uVar24 = uVar23 & 0xffffffff00000000 | uVar22;
      lVar10 = FUN_007ca5e8(lVar20,uVar24,0);
      if (((*(short *)(lVar16 + 0x18) != 10) && (*(short *)(lVar16 + 0x18) != 0x21)) ||
         (((*(byte *)(lVar16 + 0x1a) >> 3 & 1) != 0 ||
          ((lVar10 == 0 || ((*(byte *)(lVar10 + 0x1a) >> 3 & 1) != 0)))))) {
        auVar29 = FUN_00875134(param_1,param_2);
        if (auVar29._0_8_ != 0) goto LAB_008ac988;
        uVar26 = *param_1;
        FUN_007c3ee8(local_20,uVar7,0xffffffffffffffff,1);
        cVar5 = FUN_007cf4f0(uVar26,param_2,0,local_20,0);
        if ((0x40 < (uint)local_20._8_4_) && ((uint *)local_20._0_8_ != (uint *)0x0)) {
          operator_delete__((void *)local_20._0_8_);
        }
        if (cVar5 != '\0') {
LAB_008ace2c:
          local_20._0_8_ = *(long *)(param_2 + 0x40);
          uVar26 = *param_1;
          FUN_00620e6c(local_20);
          local_20._8_4_ = *(undefined4 *)(param_2 + 0x3c);
          auVar29 = FUN_007e2ee4(uVar26,0,local_20,CONCAT71(uStack_7f,local_80),local_78,0,0);
          goto joined_r0x008accdc;
        }
        if (((*(short *)(lVar20 + 0x18) == 0x9f) &&
            (*(short *)(**(long **)(lVar20 + 0x20) + 0x18) == 0x82)) &&
           (lVar13 = FUN_00881df4(param_1,lVar20), lVar13 != 0)) {
          local_20._0_8_ = *(long *)(param_2 + 0x40);
          auVar29._8_8_ = uVar28 & 0xffffffff00000000 | uVar19;
          auVar29._0_8_ = lVar16;
          uVar18 = *param_1;
          FUN_00620e6c(local_20);
          uVar32 = 0x86;
          uVar26 = CONCAT71(uStack_7f,local_80);
          local_20._8_4_ = *(undefined4 *)(param_2 + 0x3c);
          goto LAB_008acc1c;
        }
        if (lVar10 == 0) {
          sVar6 = *(short *)(lVar16 + 0x18);
          if (sVar6 == 0x86) {
LAB_008ad38c:
            lVar13 = *(long *)(lVar16 + 0x20);
            local_10 = (code *)0x0;
            local_20._0_8_ = operator_new(4);
            *(uint *)local_20._0_8_ = uVar7;
            local_10 = FUN_0086417c;
            local_8 = FUN_0086534c;
            cVar5 = FUN_007c6874(lVar20,uVar24,*(undefined8 *)(lVar13 + 0x28),
                                 *(undefined8 *)(lVar13 + 0x30),local_20,0);
            if (local_10 != (code *)0x0) {
              (*local_10)(local_20,local_20,3);
            }
            if (cVar5 != '\0') goto LAB_008ace2c;
            lVar13 = *(long *)(lVar16 + 0x20);
            local_10 = (code *)0x0;
            local_20._0_8_ = operator_new(4);
            *(uint *)local_20._0_8_ = uVar7;
            local_10 = FUN_00864208;
            local_8 = FUN_00865190;
            cVar5 = FUN_007c6874(lVar20,uVar24,*(undefined8 *)(lVar13 + 0x28),
                                 *(undefined8 *)(lVar13 + 0x30),local_20,0);
            if (local_10 != (code *)0x0) {
              (*local_10)(local_20,local_20,3);
            }
            if (cVar5 != '\0') {
              local_20._0_8_ = *(long *)(param_2 + 0x40);
              FUN_00620e6c(local_20);
              local_20._8_4_ = *(undefined4 *)(param_2 + 0x3c);
              puVar21 = (undefined8 *)(*(long *)(lVar16 + 0x20) + 0x28);
              FUN_007e3d8c(*param_1,0x35,local_20,
                           *(undefined1 *)(*(long *)(lVar20 + 0x28) + uVar22 * 0x10),
                           *(undefined8 *)(*(long *)(lVar20 + 0x28) + uVar22 * 0x10 + 8),lVar20,
                           uVar24,puVar21,*puVar21,*(undefined8 *)(*(long *)(lVar16 + 0x20) + 0x30),
                           0);
              uVar18 = *param_1;
              uVar32 = 0x86;
              uVar26 = CONCAT71(uStack_7f,local_80);
              auVar29 = **(undefined1 (**) [16])(lVar16 + 0x20);
              goto LAB_008acc1c;
            }
            if (lVar10 != 0) goto LAB_008ace84;
LAB_008ad490:
            sVar6 = *(short *)(lVar16 + 0x18);
          }
        }
        else {
          cVar5 = FUN_008a6c00(param_1,param_2,0);
          if (cVar5 != '\0') {
            uVar26 = 0;
            goto LAB_008ac990;
          }
          if (*(short *)(lVar16 + 0x18) == 0x86) goto LAB_008ad38c;
LAB_008ace84:
          auVar31._8_8_ = local_20._8_8_;
          auVar31._0_8_ = local_20._0_8_;
          if ((ushort)(*(short *)(lVar16 + 0x18) - 0x9cU) < 3) {
            lVar13 = **(long **)(lVar16 + 0x20);
            local_20 = auVar31;
            if (*(short *)(lVar13 + 0x18) != 0x86) goto LAB_008ace98;
            uVar2 = *(uint *)(*(long **)(lVar16 + 0x20) + 1);
            lVar14 = FUN_007ca5e8(*(undefined8 *)(*(long *)(lVar13 + 0x20) + 0x28),
                                  *(undefined8 *)(*(long *)(lVar13 + 0x20) + 0x30),0);
            if (lVar14 == 0) goto LAB_008ace98;
            local_68 = *(uint *)(*(long *)(lVar14 + 0x50) + 0x20);
            if (local_68 < 0x41) {
              local_70 = *(ulong **)(*(long *)(lVar14 + 0x50) + 0x18);
            }
            else {
              FUN_00fd8bd8();
            }
            local_c8 = &local_70;
            local_58 = *(uint *)(*(long *)(lVar10 + 0x50) + 0x20);
            if (local_58 < 0x41) {
              local_60 = *(void **)(*(long *)(lVar10 + 0x50) + 0x18);
            }
            else {
              FUN_00fd8bd8(&local_60);
            }
            FUN_008650e8(local_c8,&local_60,1);
            lVar14 = (ulong)uVar2 * 0x10;
            local_50[0] = *(undefined1 *)(*(long *)(lVar13 + 0x28) + lVar14);
            local_48 = *(undefined8 *)(*(long *)(lVar13 + 0x28) + lVar14 + 8);
            local_20 = FUN_0062f260(local_50);
            uVar28 = FUN_0062f470(local_20);
            cVar5 = FUN_007c46f8(&local_60,(ulong)uVar7 - (uVar28 & 0xffffffff));
            if (cVar5 != '\0') {
              if ((0x40 < local_58) && (local_60 != (void *)0x0)) {
                operator_delete__(local_60);
              }
              if ((0x40 < local_68) && (local_70 != (ulong *)0x0)) {
                operator_delete__(local_70);
              }
              goto LAB_008ace98;
            }
            local_40 = *(long *)(lVar16 + 0x40);
            FUN_00620e6c(&local_40);
            local_38 = *(undefined4 *)(lVar16 + 0x3c);
            local_20._8_4_ = local_68;
            if (local_68 < 0x41) {
              local_20._0_8_ = local_70;
            }
            else {
              FUN_00fd8bd8(local_20,local_c8);
            }
            FUN_00fd8f54(local_20,&local_60);
            uVar9 = local_20._8_4_;
            local_28 = local_20._8_4_;
            local_30 = (ulong *)local_20._0_8_;
            cVar5 = FUN_007c46f8(&local_30,(ulong)uVar7);
            if (cVar5 == '\0') {
              auVar29 = FUN_007e2ee4(*param_1,0,&local_40,CONCAT71(uStack_7f,local_80),local_78,0,0)
              ;
            }
            else {
              auVar29 = FUN_007df47c(*param_1,*(undefined2 *)(lVar16 + 0x18),&local_40,
                                     CONCAT71(uStack_7f,local_80),local_78,
                                     **(undefined8 **)(lVar13 + 0x20),
                                     (*(undefined8 **)(lVar13 + 0x20))[1],0);
              uVar26 = *param_1;
              puVar15 = local_30;
              if (0x40 < (uint)uVar9) {
                puVar15 = (ulong *)*local_30;
              }
              FUN_007e2ee4(uVar26,puVar15,&local_40,
                           *(undefined1 *)(*(long *)(lVar20 + 0x28) + uVar22 * 0x10),
                           *(undefined8 *)(*(long *)(lVar20 + 0x28) + uVar22 * 0x10 + 8),0,0);
              auVar29 = FUN_007e3d8c(uVar26,0x86,&local_40,CONCAT71(uStack_7f,local_80),local_78,
                                     auVar29._0_8_,auVar29._8_8_);
            }
            if ((0x40 < (uint)uVar9) && (local_30 != (ulong *)0x0)) {
              operator_delete__(local_30);
            }
            if (local_40 != 0) {
              FUN_00ef1b74(&local_40);
            }
            puVar15 = local_70;
            uVar1 = local_68;
            if ((0x40 < local_58) && (local_60 != (void *)0x0)) {
              operator_delete__(local_60);
              puVar15 = local_70;
              uVar1 = local_68;
            }
joined_r0x008ad9b8:
            uVar26 = auVar29._8_8_;
            param_2 = auVar29._0_8_;
            if ((0x40 < uVar1) && (puVar15 != (ulong *)0x0)) {
              operator_delete__(puVar15);
            }
            goto LAB_008ac990;
          }
LAB_008ace98:
          if (*(short *)(lVar16 + 0x18) == 0x9d) {
            cVar5 = FUN_007c9100(lVar16,1,uVar19);
            if ((cVar5 == '\0') || (*(short *)(**(long **)(lVar16 + 0x20) + 0x18) != 0x88))
            goto LAB_008acea4;
            lVar13 = *(long *)(**(long **)(lVar16 + 0x20) + 0x20);
            lVar13 = FUN_007ca5e8(*(undefined8 *)(lVar13 + 0x28),*(undefined8 *)(lVar13 + 0x30),0);
            if (lVar13 != 0) {
              lVar14 = *(long *)(lVar13 + 0x50);
              auVar29 = FUN_0062f260(&local_80);
              local_20 = auVar29;
              uVar9 = FUN_0062f470(local_20);
              cVar5 = FUN_007c46f8(lVar14 + 0x18,uVar9);
              if (cVar5 != '\0') {
                lVar13 = *(long *)(lVar13 + 0x50);
                if (*(uint *)(lVar13 + 0x20) < 0x41) {
                  puVar21 = *(undefined8 **)(lVar13 + 0x18);
                }
                else {
                  puVar21 = (undefined8 *)**(undefined8 **)(lVar13 + 0x18);
                }
                puVar11 = *(undefined8 **)(*(long *)(lVar10 + 0x50) + 0x18);
                if (0x40 < *(uint *)(*(long *)(lVar10 + 0x50) + 0x20)) {
                  puVar11 = (undefined8 *)*puVar11;
                }
                if (puVar21 == puVar11) {
                  plVar12 = *(long **)(lVar16 + 0x20);
                  local_30 = *(ulong **)(param_2 + 0x40);
                  lVar13 = *plVar12;
                  uVar1 = *(uint *)(plVar12 + 1);
                  uVar19 = plVar12[1];
                  lVar20 = (ulong)*(uint *)(*(long *)(lVar13 + 0x20) + 0x30) * 0x10;
                  lVar10 = *(long *)(*(long *)(*(long *)(lVar13 + 0x20) + 0x28) + 0x28);
                  uVar4 = *(undefined1 *)(lVar10 + lVar20);
                  uVar26 = *(undefined8 *)(lVar10 + lVar20 + 8);
                  FUN_00620e6c(&local_30);
                  local_28 = *(undefined4 *)(param_2 + 0x3c);
                  lVar20 = (ulong)uVar1 * 0x10;
                  uVar18 = *param_1;
                  uVar3 = *(undefined1 *)(*(long *)(lVar13 + 0x28) + lVar20);
                  uVar27 = *(undefined8 *)(*(long *)(lVar13 + 0x28) + lVar20 + 8);
                  auVar29 = FUN_007e2ee4(uVar18,puVar21,&local_30,uVar4,uVar26,0,0);
                  uVar32 = 0;
                  auVar31 = FUN_007e3d8c(uVar18,0x86,&local_30,uVar3,uVar27,lVar13,
                                         uVar19 & 0xffffffff00000000 | (ulong)uVar1);
                  FUN_0087c148(param_1,auVar31._0_8_);
                  uVar26 = *param_1;
                  local_20._0_8_ = *(long *)(lVar16 + 0x40);
                  FUN_00620e6c(local_20);
                  local_20._8_4_ = *(undefined4 *)(lVar16 + 0x3c);
                  auVar29 = FUN_007df47c(uVar26,0x9d,local_20,CONCAT71(uStack_7f,local_80),local_78,
                                         auVar31._0_8_,auVar31._8_8_,0,auVar29,uVar32);
                  uVar26 = auVar29._8_8_;
                  param_2 = auVar29._0_8_;
                  if (local_20._0_8_ != 0) {
                    FUN_00ef1b74(local_20);
                  }
                  if (local_30 != (ulong *)0x0) {
                    FUN_00ef1b74(&local_30);
                  }
                  goto LAB_008ac990;
                }
              }
            }
          }
          else {
LAB_008acea4:
            if (lVar10 == 0) goto LAB_008ad490;
          }
          if (((ushort)(*(short *)(lVar16 + 0x18) - 0x87U) < 2) &&
             ((*(ushort *)(lVar16 + 0x48) >> 3 & 1) != 0)) {
            lVar13 = FUN_007ca5e8(*(undefined8 *)(*(long *)(lVar16 + 0x20) + 0x28),
                                  *(undefined8 *)(*(long *)(lVar16 + 0x20) + 0x30),0);
            if (lVar13 != 0) {
              lVar13 = *(long *)(lVar13 + 0x50);
              if (*(uint *)(lVar13 + 0x20) < 0x41) {
                uVar19 = *(ulong *)(lVar13 + 0x18);
              }
              else {
                uVar19 = **(ulong **)(lVar13 + 0x18);
              }
              lVar10 = *(long *)(lVar10 + 0x50);
              if (*(uint *)(lVar10 + 0x20) < 0x41) {
                uVar23 = *(ulong *)(lVar10 + 0x18);
              }
              else {
                uVar23 = **(ulong **)(lVar10 + 0x18);
              }
              local_20._0_8_ = *(long *)(param_2 + 0x40);
              FUN_00620e6c(local_20);
              uVar18 = *param_1;
              local_20._8_4_ = *(undefined4 *)(param_2 + 0x3c);
              lVar10 = *(long *)(lVar20 + 0x28) + uVar22 * 0x10;
              uVar4 = *(undefined1 *)(*(long *)(lVar20 + 0x28) + uVar22 * 0x10);
              if (uVar23 < uVar19) {
                uVar32 = *(undefined2 *)(lVar16 + 0x18);
                pauVar17 = *(undefined1 (**) [16])(lVar16 + 0x20);
                FUN_007e2ee4(uVar18,uVar19 - uVar23,local_20,uVar4,*(undefined8 *)(lVar10 + 8),0,0);
                uVar26 = CONCAT71(uStack_7f,local_80);
              }
              else {
                pauVar17 = *(undefined1 (**) [16])(lVar16 + 0x20);
                FUN_007e2ee4(uVar18,uVar23 - uVar19,local_20,uVar4,*(undefined8 *)(lVar10 + 8),0,0);
                uVar26 = CONCAT71(uStack_7f,local_80);
                uVar32 = 0x86;
              }
              auVar29 = *pauVar17;
              goto LAB_008acc1c;
            }
          }
          sVar6 = *(short *)(lVar16 + 0x18);
          if ((lVar10 != 0) && (sVar6 == 0x88)) {
            cVar5 = FUN_007c9100(lVar16,1,uVar19);
            if (cVar5 != '\0') {
              cVar5 = (**(code **)(*(long *)param_1[1] + 0x4d0))
                                ((long *)param_1[1],param_2,*(undefined4 *)(param_1 + 2));
              if (cVar5 != '\0') {
                lVar13 = FUN_007ca5e8(*(undefined8 *)(*(long *)(lVar16 + 0x20) + 0x28),
                                      *(undefined8 *)(*(long *)(lVar16 + 0x20) + 0x30),0);
                if (lVar13 != 0) {
                  lVar13 = *(long *)(lVar13 + 0x50);
                  if (*(uint *)(lVar13 + 0x20) < 0x41) {
                    uVar19 = *(ulong *)(lVar13 + 0x18);
                  }
                  else {
                    uVar19 = **(ulong **)(lVar13 + 0x18);
                  }
                  if (uVar19 < uVar7) {
                    lVar10 = *(long *)(lVar10 + 0x50);
                    if (*(uint *)(lVar10 + 0x20) < 0x41) {
                      uVar23 = *(ulong *)(lVar10 + 0x18);
                    }
                    else {
                      uVar23 = **(ulong **)(lVar10 + 0x18);
                    }
                    iVar8 = (int)uVar19;
                    FUN_007c41e4(&local_30,uVar7,uVar7 - iVar8);
                    if (uVar19 < uVar23) {
                      uVar1 = (int)uVar23 - iVar8;
                      if (local_28 < 0x41) {
                        if (local_28 == uVar1) {
                          uVar28 = 0;
                        }
                        else {
                          uVar28 = (long)local_30 << ((ulong)uVar1 & 0x3f);
                        }
                        local_30 = (ulong *)(uVar28 & 0xffffffffffffffffU >> (-local_28 & 0x3f));
                      }
                      else {
                        FUN_00fde158(&local_30);
                      }
                      local_20._0_8_ = *(long *)(param_2 + 0x40);
                      FUN_00620e6c(local_20);
                      local_20._8_4_ = *(undefined4 *)(param_2 + 0x3c);
                      uVar26 = *param_1;
                      puVar21 = *(undefined8 **)(lVar16 + 0x20);
                      auVar29 = FUN_007e2ee4(uVar26,uVar23 - uVar19,local_20,
                                             *(undefined1 *)
                                              (*(long *)(lVar20 + 0x28) + uVar22 * 0x10),
                                             *(undefined8 *)
                                              (*(long *)(lVar20 + 0x28) + uVar22 * 0x10 + 8),0,0);
                      uVar32 = 0;
                      auVar31 = FUN_007e3d8c(uVar26,0x86,local_20,CONCAT71(uStack_7f,local_80),
                                             local_78,*puVar21,puVar21[1]);
                    }
                    else {
                      FUN_007c4588(&local_30,iVar8 - (int)uVar23);
                      local_20._0_8_ = *(long *)(param_2 + 0x40);
                      FUN_00620e6c(local_20);
                      local_20._8_4_ = *(undefined4 *)(param_2 + 0x3c);
                      uVar26 = *param_1;
                      puVar21 = *(undefined8 **)(lVar16 + 0x20);
                      auVar29 = FUN_007e2ee4(uVar26,uVar19 - uVar23,local_20,
                                             *(undefined1 *)
                                              (*(long *)(lVar20 + 0x28) + uVar22 * 0x10),
                                             *(undefined8 *)
                                              (*(long *)(lVar20 + 0x28) + uVar22 * 0x10 + 8),0,0);
                      uVar32 = 0;
                      auVar31 = FUN_007e3d8c(uVar26,0x88,local_20,CONCAT71(uStack_7f,local_80),
                                             local_78,*puVar21,puVar21[1]);
                    }
                    if (local_20._0_8_ != 0) {
                      FUN_00ef1b74(local_20);
                    }
                    local_20._0_8_ = *(undefined8 *)(lVar16 + 0x40);
                    FUN_00620e6c(local_20);
                    uVar26 = *param_1;
                    local_20._8_4_ = *(undefined4 *)(lVar16 + 0x3c);
                    FUN_007e2c9c(uVar26,&local_30,local_20,CONCAT71(uStack_7f,local_80),local_78,0,0
                                 ,*(undefined4 *)(lVar16 + 0x3c),auVar29,uVar32);
                    auVar29 = FUN_007e3d8c(uVar26,0x82,local_20,CONCAT71(uStack_7f,local_80),
                                           local_78,auVar31._0_8_,auVar31._8_8_ & 0xffffffff);
                    puVar15 = local_30;
                    uVar1 = local_28;
                    if ((ulong *)local_20._0_8_ != (ulong *)0x0) {
                      FUN_00ef1b74(local_20);
                      puVar15 = local_30;
                      uVar1 = local_28;
                    }
                    goto joined_r0x008ad9b8;
                  }
                }
              }
            }
            goto LAB_008ad490;
          }
        }
        if (sVar6 == 0x87) {
          if ((*(long *)(*(long *)(lVar16 + 0x20) + 0x28) == lVar20) &&
             (*(uint *)(*(long *)(lVar16 + 0x20) + 0x30) == uVar1)) {
            uVar24 = uVar23 & 0xffffffff00000000 | uVar22;
            cVar5 = FUN_0087281c(lVar20,uVar24,1);
            if (cVar5 != '\0') {
              local_20._0_8_ = *(long *)(param_2 + 0x40);
              FUN_00620e6c(local_20);
              local_20._8_4_ = *(undefined4 *)(param_2 + 0x3c);
              auVar29 = FUN_007e2d00(*param_1,local_20,CONCAT71(uStack_7f,local_80),local_78,0,0);
              FUN_007e3d8c(*param_1,0x86,local_20,CONCAT71(uStack_7f,local_80),local_78,
                           auVar29._0_8_,auVar29._8_8_);
              uVar18 = *param_1;
              uVar32 = 0x82;
              uVar26 = CONCAT71(uStack_7f,local_80);
              auVar29 = **(undefined1 (**) [16])(lVar16 + 0x20);
              goto LAB_008acc1c;
            }
            sVar6 = *(short *)(lVar16 + 0x18);
            goto LAB_008aced4;
          }
        }
        else {
LAB_008aced4:
          if ((sVar6 == 0x35) || (sVar6 == 0x83)) {
            lVar13 = *(long *)(lVar16 + 0x30);
            if (lVar13 != 0) {
              if (*(long *)(lVar13 + 0x20) == 0) {
                uVar24 = uVar24 & 0xffffffff00000000 | uVar22;
                cVar5 = FUN_0087281c(lVar20,uVar24,1);
                if (cVar5 != '\0') {
                  cVar5 = FUN_0087281c(*(undefined8 *)(*(long *)(lVar16 + 0x20) + 0x28),
                                       *(undefined8 *)(*(long *)(lVar16 + 0x20) + 0x30),1);
                  if (cVar5 != '\0') {
                    cVar5 = (**(code **)(*(long *)param_1[1] + 0x4c8))
                                      ((long *)param_1[1],param_2,*(undefined4 *)(param_1 + 2));
                    if (cVar5 != '\0') {
                      local_20._0_8_ = *(long *)(lVar16 + 0x40);
                      uVar26 = *param_1;
                      FUN_00620e6c(local_20);
                      local_20._8_4_ = *(undefined4 *)(lVar16 + 0x3c);
                      auVar29 = FUN_007e3d8c(uVar26,0x86,local_20,CONCAT71(uStack_7f,local_80),
                                             local_78,**(undefined8 **)(lVar16 + 0x20),
                                             (*(undefined8 **)(lVar16 + 0x20))[1]);
                      if (local_20._0_8_ != 0) {
                        FUN_00ef1b74(local_20);
                      }
                      local_20._0_8_ = *(long *)(lVar20 + 0x40);
                      uVar26 = *param_1;
                      FUN_00620e6c(local_20);
                      local_20._8_4_ = *(undefined4 *)(lVar20 + 0x3c);
                      uVar26 = FUN_007e3d8c(uVar26,0x86,local_20,CONCAT71(uStack_7f,local_80),
                                            local_78,*(undefined8 *)
                                                      (*(long *)(lVar16 + 0x20) + 0x28),
                                            *(undefined8 *)(*(long *)(lVar16 + 0x20) + 0x30));
                      if (local_20._0_8_ != 0) {
                        FUN_00ef1b74(local_20);
                      }
                      FUN_0087c148(param_1,auVar29._0_8_);
                      FUN_0087c148(param_1,uVar26);
                      uVar32 = *(undefined2 *)(lVar16 + 0x18);
                      local_20._0_8_ = *(long *)(param_2 + 0x40);
                      uVar18 = *param_1;
                      FUN_00620e6c(local_20);
                      uVar26 = CONCAT71(uStack_7f,local_80);
                      local_20._8_4_ = *(undefined4 *)(param_2 + 0x3c);
                      goto LAB_008acc1c;
                    }
                  }
                }
                sVar6 = *(short *)(lVar16 + 0x18);
                goto LAB_008acee4;
              }
              if (sVar6 != 0x37) goto LAB_008aceec;
              goto LAB_008acf1c;
            }
          }
          else {
LAB_008acee4:
            if ((sVar6 == 0x37) && (lVar13 = *(long *)(lVar16 + 0x30), lVar13 != 0)) {
LAB_008acf1c:
              if (*(long *)(lVar13 + 0x20) == 0) {
                cVar5 = FUN_0087281c(lVar20,uVar24 & 0xffffffff00000000 | uVar22,1);
                if (cVar5 != '\0') {
                  cVar5 = FUN_0087281c(*(undefined8 *)(*(long *)(lVar16 + 0x20) + 0x28),
                                       *(undefined8 *)(*(long *)(lVar16 + 0x20) + 0x30),1);
                  if (cVar5 != '\0') {
                    local_20._0_8_ = *(long *)(lVar20 + 0x40);
                    uVar26 = *param_1;
                    FUN_00620e6c(local_20);
                    local_20._8_4_ = *(undefined4 *)(lVar20 + 0x3c);
                    auVar29 = FUN_007e3d8c(uVar26,0x86,local_20,CONCAT71(uStack_7f,local_80),
                                           local_78,*(undefined8 *)(*(long *)(lVar16 + 0x20) + 0x28)
                                           ,*(undefined8 *)(*(long *)(lVar16 + 0x20) + 0x30));
                    if (local_20._0_8_ != 0) {
                      FUN_00ef1b74(local_20);
                    }
                    cVar5 = FUN_0087281c(auVar29._0_8_,auVar29._8_8_,0);
                    if (cVar5 != '\0') {
                      local_20._0_8_ = *(long *)(param_2 + 0x40);
                      uVar18 = *param_1;
                      FUN_00620e6c(local_20);
                      local_20._8_4_ = *(undefined4 *)(param_2 + 0x3c);
                      uVar32 = 0x37;
                      uVar26 = CONCAT71(uStack_7f,local_80);
                      auVar29 = **(undefined1 (**) [16])(lVar16 + 0x20);
                      goto LAB_008acc1c;
                    }
                  }
                }
              }
            }
          }
        }
LAB_008aceec:
        if ((lVar10 != 0) && ((*(byte *)(lVar10 + 0x1a) >> 3 & 1) == 0)) {
          auVar29 = FUN_0021299c(param_1,param_2);
          if (auVar29._0_8_ != 0) goto LAB_008ac988;
        }
        param_2 = 0;
        uVar26 = 0;
        goto LAB_008ac990;
      }
      local_20._0_8_ = *(long *)(param_2 + 0x40);
      uVar26 = *param_1;
      FUN_00620e6c(local_20);
      local_20._8_4_ = *(undefined4 *)(param_2 + 0x3c);
      auVar29 = FUN_007e3158(uVar26,0x86,local_20,CONCAT71(uStack_7f,local_80),local_78,lVar16,
                             lVar10);
    }
joined_r0x008accdc:
    uVar26 = auVar29._8_8_;
    param_2 = auVar29._0_8_;
    if (local_20._0_8_ != 0) {
      FUN_00ef1b74(local_20);
    }
  }
  else {
LAB_008ac988:
    uVar26 = auVar29._8_8_;
    param_2 = auVar29._0_8_;
  }
LAB_008ac990:
  auVar30._8_8_ = uVar26;
  auVar30._0_8_ = param_2;
  return auVar30;
}

