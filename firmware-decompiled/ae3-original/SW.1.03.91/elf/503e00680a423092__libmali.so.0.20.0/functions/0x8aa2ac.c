// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_008aa2ac
// address: 0x8aa2ac
// body: available
// range: 0x8aa2ac-0x8aae6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_008aa2ac(undefined8 *param_1,long param_2)

{
  ushort uVar1;
  undefined1 uVar2;
  char cVar3;
  short sVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  long *plVar9;
  ulong uVar10;
  long lVar11;
  undefined8 *puVar12;
  void *pvVar13;
  undefined8 uVar14;
  ulong extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 *puVar17;
  long lVar18;
  byte bVar19;
  undefined8 uVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  uint uVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  byte local_70;
  undefined7 uStack_6f;
  undefined8 local_68;
  byte local_60;
  undefined7 uStack_5f;
  ulong local_58;
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  undefined8 local_30;
  ulong local_28;
  void *local_20;
  ulong local_18;
  void *local_10;
  undefined4 local_8;
  
  plVar9 = *(long **)(param_2 + 0x20);
  local_70 = **(byte **)(param_2 + 0x28);
  local_68 = *(undefined8 *)(*(byte **)(param_2 + 0x28) + 8);
  bVar19 = *(byte *)(plVar9[5] + 0x50);
  local_58 = *(ulong *)(plVar9[5] + 0x58);
  lVar18 = *plVar9;
  uVar21 = plVar9[1];
  uVar23 = (ulong)*(uint *)(plVar9 + 1);
  local_18 = local_68;
  local_60 = bVar19;
  if (local_70 == 0) {
    cVar3 = FUN_00b44b3c(&local_70);
    if (cVar3 == '\0') {
      local_20 = (void *)((ulong)local_20 & 0xffffffffffffff00);
    }
    else {
      cVar3 = FUN_00b45f20(&local_70);
      local_20 = (void *)CONCAT71(local_20._1_7_,cVar3);
      local_18 = extraout_x1_00;
      bVar19 = local_60;
      if (cVar3 != '\0') goto LAB_008aa328;
    }
    uVar10 = FUN_00b44b5c(&local_20);
    uVar10 = uVar10 & 0xffffffff;
    if (bVar19 == 0) goto LAB_008aa450;
LAB_008aa33c:
    if ((byte)(bVar19 - 0xe) < 0x69) {
      switch(bVar19) {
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
        bVar19 = 3;
        local_18 = 0;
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
        bVar19 = 4;
        local_18 = 0;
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
        bVar19 = 5;
        local_18 = 0;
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
        bVar19 = 6;
        local_18 = 0;
        break;
      case 0x3b:
        bVar19 = 7;
        local_18 = 0;
        break;
      default:
        bVar19 = 2;
        local_18 = 0;
        break;
      case 0x5a:
      case 0x5b:
      case 0x5c:
      case 0x5d:
      case 0x5e:
      case 0x6b:
      case 0x6c:
      case 0x6d:
        bVar19 = 8;
        local_18 = 0;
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
        bVar19 = 9;
        local_18 = 0;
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
        bVar19 = 10;
        local_18 = 0;
      }
    }
    else {
LAB_008aa34c:
      local_18 = local_58;
    }
    local_20 = (void *)CONCAT71(local_20._1_7_,bVar19);
    if (bVar19 == 0) goto LAB_008aa360;
LAB_008aa488:
    uVar5 = FUN_005c814c(&local_20);
    sVar4 = *(short *)(lVar18 + 0x18);
    if (sVar4 == 0x31) goto LAB_008aa49c;
LAB_008aa374:
    uVar22 = uVar21 & 0xffffffff00000000 | uVar23;
    auVar25._8_8_ = uVar22;
    auVar25._0_8_ = lVar18;
    lVar11 = FUN_007d25b8(*param_1,lVar18,uVar22);
    if (lVar11 == 0) {
      uVar6 = FUN_007d2328(*param_1,lVar18,uVar22,0);
      uVar24 = (uint)uVar10;
      if ((uVar24 + 1) - uVar5 <= uVar6) goto LAB_008aa3f8;
      uVar1 = *(ushort *)(lVar18 + 0x18);
      if (uVar1 != 0xa2) {
        if ((uVar1 & 0xfffd) == 0x9c) {
          local_30 = **(undefined8 **)(lVar18 + 0x20);
          local_28 = (*(undefined8 **)(lVar18 + 0x20))[1];
          uVar6 = FUN_0071b450();
          if (((uVar5 < uVar6) &&
              (iVar7 = FUN_007d2328(*param_1,local_30,local_28,0), uVar5 <= uVar6 - iVar7)) ||
             ((*(char *)(param_1 + 3) != '\0' &&
              (cVar3 = FUN_00864568(param_1[1],0x9c,local_70,local_68), cVar3 == '\0')))) {
            uVar1 = *(ushort *)(lVar18 + 0x18);
            goto LAB_008aa558;
          }
          local_20 = *(void **)(param_2 + 0x40);
          uVar14 = *param_1;
          FUN_00620e6c(&local_20);
          uVar16 = CONCAT71(uStack_6f,local_70);
          uVar15 = 0x9c;
          local_18 = CONCAT44(local_18._4_4_,*(undefined4 *)(param_2 + 0x3c));
          uVar20 = local_30;
          uVar21 = local_28;
LAB_008aa710:
          auVar25 = FUN_007df47c(uVar14,uVar15,&local_20,uVar16,local_68,uVar20,uVar21,0);
          goto joined_r0x008aa720;
        }
LAB_008aa558:
        iVar7 = (int)(short)uVar1;
        if ((iVar7 - 0xa3U & 0xffff) < 3) {
          uVar6 = FUN_0071b450(*(undefined8 *)(lVar18 + 0x20));
          if ((uVar6 == uVar5) &&
             ((*(char *)(param_1 + 3) == '\0' ||
              (cVar3 = FUN_00864568(param_1[1],0xa4,local_70,local_68), cVar3 != '\0')))) {
            local_20 = *(void **)(param_2 + 0x40);
            uVar14 = *param_1;
            FUN_00620e6c(&local_20);
            local_18 = CONCAT44(local_18._4_4_,*(undefined4 *)(param_2 + 0x3c));
            uVar16 = CONCAT71(uStack_6f,local_70);
            uVar15 = 0xa4;
            uVar20 = **(undefined8 **)(lVar18 + 0x20);
            uVar21 = (*(undefined8 **)(lVar18 + 0x20))[1];
            goto LAB_008aa710;
          }
          iVar7 = (int)*(short *)(lVar18 + 0x18);
        }
        if (iVar7 == 0x9d) {
          local_40._0_8_ = **(undefined8 **)(lVar18 + 0x20);
          local_40._8_8_ = (*(undefined8 **)(lVar18 + 0x20))[1];
          uVar6 = FUN_0071b450();
          if ((uVar6 == uVar5) &&
             ((*(char *)(param_1 + 3) == '\0' ||
              (cVar3 = FUN_00864568(param_1[1],0x9c,local_70,local_68), cVar3 != '\0')))) {
            local_20 = *(void **)(param_2 + 0x40);
            uVar20 = *param_1;
            FUN_00620e6c(&local_20);
            auVar25._8_8_ = local_40._8_8_;
            auVar25._0_8_ = local_40._0_8_;
            uVar16 = CONCAT71(uStack_6f,local_70);
            uVar14 = 0x9c;
            goto LAB_008aa3d4;
          }
        }
LAB_008aa570:
        local_18 = CONCAT44(local_18._4_4_,uVar24);
        uVar16 = *param_1;
        if (uVar24 < 0x41) {
          local_20 = (void *)0x0;
        }
        else {
          FUN_00fd8a88(&local_20,0,0);
        }
        uVar22 = 1L << (uVar5 - 1 & 0x3f);
        if ((uint)local_18 < 0x41) {
          local_20 = (void *)((ulong)local_20 | uVar22);
        }
        else {
          uVar6 = uVar5 - 1 >> 6;
          *(ulong *)((long)local_20 + (ulong)uVar6 * 8) =
               *(ulong *)((long)local_20 + (ulong)uVar6 * 8) | uVar22;
        }
        uVar21 = uVar21 & 0xffffffff00000000 | uVar23;
        cVar3 = FUN_007cf4f0(uVar16,lVar18,uVar21,&local_20,0);
        if ((0x40 < (uint)local_18) && (local_20 != (void *)0x0)) {
          operator_delete__(local_20);
        }
        if (cVar3 != '\0') {
          local_20 = *(void **)(param_2 + 0x40);
          uVar16 = *param_1;
          FUN_00620e6c(&local_20);
          local_18 = CONCAT44(local_18._4_4_,*(undefined4 *)(param_2 + 0x3c));
          auVar25 = FUN_0062f260(&local_60);
          auVar25 = FUN_007e51ac(uVar16,lVar18,uVar21,&local_20,auVar25._0_8_,auVar25._8_8_);
          goto joined_r0x008aa720;
        }
        cVar3 = FUN_008a6c00(param_1,param_2,0);
        if (cVar3 != '\0') {
          uVar22 = 0;
          lVar18 = param_2;
          goto LAB_008aa3f8;
        }
        auVar25 = FUN_0087fc88(param_1,param_2);
        uVar22 = auVar25._8_8_;
        if (auVar25._0_8_ != 0) {
          lVar18 = auVar25._0_8_;
          goto LAB_008aa3f8;
        }
        sVar4 = *(short *)(lVar18 + 0x18);
        if (sVar4 == 0x88) {
          puVar17 = *(undefined8 **)(lVar18 + 0x20);
          lVar11 = puVar17[5];
          if ((*(short *)(lVar11 + 0x18) == 10) || (*(short *)(lVar11 + 0x18) == 0x21)) {
            puVar12 = *(undefined8 **)(*(long *)(lVar11 + 0x50) + 0x18);
            if (0x40 < *(uint *)(*(long *)(lVar11 + 0x50) + 0x20)) {
              puVar12 = (undefined8 *)*puVar12;
            }
            if ((long)puVar12 + (ulong)uVar5 <= uVar10) {
              uVar21 = FUN_007d2328(*param_1,*puVar17,puVar17[1],0);
              puVar17 = *(undefined8 **)(*(long *)(lVar11 + 0x50) + 0x18);
              if (0x40 < *(uint *)(*(long *)(lVar11 + 0x50) + 0x20)) {
                puVar17 = (undefined8 *)*puVar17;
              }
              if ((uVar10 - uVar5) - (long)puVar17 < (uVar21 & 0xffffffff)) {
                local_20 = *(void **)(param_2 + 0x40);
                uVar20 = *param_1;
                FUN_00620e6c(&local_20);
                local_18 = CONCAT44(local_18._4_4_,*(undefined4 *)(param_2 + 0x3c));
                uVar14 = 0x87;
                uVar16 = CONCAT71(uStack_6f,local_70);
                auVar25 = **(undefined1 (**) [16])(lVar18 + 0x20);
                goto LAB_008aa3dc;
              }
              sVar4 = *(short *)(lVar18 + 0x18);
              goto LAB_008aaa24;
            }
          }
        }
        else {
LAB_008aaa24:
          if (sVar4 == 0xca) {
            if (((*(byte *)(lVar18 + 0x1b) >> 2 & 3) == 1) &&
               ((*(ushort *)(lVar18 + 0x1a) >> 7 & 7) == 0)) {
              if (*(byte *)(lVar18 + 0x50) == local_60) {
                if (*(byte *)(lVar18 + 0x50) == 0) {
                  if ((local_58 != *(ulong *)(lVar18 + 0x58)) || (*(char *)(param_1 + 3) != '\0'))
                  goto LAB_008aaa64;
LAB_008aac7c:
                  if (((*(byte *)(lVar18 + 0x1a) >> 3 & 1) != 0) ||
                     (cVar3 = FUN_007c9100(lVar18,1,uVar23), cVar3 == '\0')) goto LAB_008aac84;
                }
                else {
                  if (*(char *)(param_1 + 3) == '\0') goto LAB_008aac7c;
LAB_008aac84:
                  if (((local_70 == 0) || (local_60 == 0)) ||
                     ((*(byte *)(param_1[1] +
                                 ((ulong)local_70 * 0x7c + (ulong)local_60 + 0x4000) * 2 + 0xf55) &
                      0xf) != 0)) {
                    sVar4 = *(short *)(lVar18 + 0x18);
                    goto LAB_008aaa2c;
                  }
                }
                local_20 = *(void **)(param_2 + 0x40);
                uVar16 = *param_1;
                FUN_00620e6c(&local_20);
                local_18 = CONCAT44(local_18._4_4_,*(undefined4 *)(param_2 + 0x3c));
                puVar17 = *(undefined8 **)(lVar18 + 0x20);
                auVar25 = FUN_007d7d1c(uVar16,2,&local_20,CONCAT71(uStack_6f,local_70),local_68,
                                       *puVar17,puVar17[1],puVar17[6],puVar17[5],puVar17[6],
                                       CONCAT71(uStack_5f,local_60),local_58,
                                       *(undefined8 *)(lVar18 + 0x60));
                pvVar13 = auVar25._0_8_;
                if (local_20 != (void *)0x0) {
                  FUN_00ef1b74(&local_20);
                }
                local_50 = auVar25;
                FUN_0089269c(param_1,param_2,local_50,1);
                local_18 = CONCAT44(local_18._4_4_,auVar25._8_4_);
                uVar22 = 0;
                local_8 = 1;
                local_20 = pvVar13;
                local_10 = pvVar13;
                FUN_00896d80(param_1,lVar18,&local_20,1);
                FUN_0087c148(param_1,pvVar13);
                lVar18 = param_2;
                goto LAB_008aa3f8;
              }
            }
          }
          else {
LAB_008aaa2c:
            if (sVar4 != 0xca) goto LAB_008aaa34;
          }
LAB_008aaa64:
          if ((((*(byte *)(lVar18 + 0x1b) >> 2 & 3) == 3) &&
              ((*(ushort *)(lVar18 + 0x1a) >> 7 & 7) == 0)) &&
             ((cVar3 = FUN_007c9100(lVar18,1,uVar23), cVar3 != '\0' &&
              (*(byte *)(lVar18 + 0x50) == local_60)))) {
            if (local_60 == 0) {
              if ((*(ulong *)(lVar18 + 0x58) == local_58) && (*(char *)(param_1 + 3) == '\0')) {
LAB_008aaac4:
                if ((*(byte *)(lVar18 + 0x1a) >> 3 & 1) != 0) goto LAB_008aaacc;
                goto LAB_008aaafc;
              }
            }
            else {
              if (*(char *)(param_1 + 3) == '\0') goto LAB_008aaac4;
LAB_008aaacc:
              if (((local_70 != 0) && (local_60 != 0)) &&
                 ((*(byte *)(param_1[1] + ((ulong)local_70 * 0x7c + (ulong)local_60 + 0x4000) * 2 +
                            0xf55) & 0xf) == 0)) {
LAB_008aaafc:
                local_20 = *(void **)(param_2 + 0x40);
                uVar16 = *param_1;
                FUN_00620e6c(&local_20);
                local_18 = CONCAT44(local_18._4_4_,*(undefined4 *)(param_2 + 0x3c));
                puVar17 = *(undefined8 **)(lVar18 + 0x20);
                auVar25 = FUN_007d7d1c(uVar16,2,&local_20,CONCAT71(uStack_6f,local_70),local_68,
                                       *puVar17,puVar17[1],puVar17[6],puVar17[5],puVar17[6],
                                       CONCAT71(uStack_5f,local_60),local_58,
                                       *(undefined8 *)(lVar18 + 0x60));
                if (local_20 != (void *)0x0) {
                  FUN_00ef1b74(&local_20);
                }
                local_40 = auVar25;
                FUN_0089269c(param_1,param_2,local_40,1);
                local_18 = CONCAT44(local_18._4_4_,auVar25._8_4_);
                uVar22 = 0;
                local_8 = 1;
                local_20 = auVar25._0_8_;
                local_10 = auVar25._0_8_;
                FUN_00896d80(param_1,lVar18,&local_20,1);
                lVar18 = param_2;
                goto LAB_008aa3f8;
              }
            }
          }
        }
LAB_008aaa34:
        if (((0x10 < uVar5) || (*(short *)(lVar18 + 0x18) != 0x83)) ||
           (auVar25 = FUN_002143a8(param_1,lVar18,**(undefined8 **)(lVar18 + 0x20),
                                   (*(undefined8 **)(lVar18 + 0x20))[5],0), auVar25._0_8_ == 0)) {
          uVar22 = 0;
          lVar18 = 0;
          goto LAB_008aa3f8;
        }
        local_20 = *(void **)(param_2 + 0x40);
        uVar20 = *param_1;
        FUN_00620e6c(&local_20);
        uVar16 = CONCAT71(uStack_6f,local_70);
        uVar14 = 0xa2;
        goto LAB_008aa3d4;
      }
      lVar11 = *(long *)(*(long *)(lVar18 + 0x20) + 0x28);
      bVar19 = *(byte *)(lVar11 + 0x50);
      local_28 = *(ulong *)(lVar11 + 0x58);
      local_30 = CONCAT71(local_30._1_7_,bVar19);
      if (bVar19 == local_60) {
        if ((bVar19 == 0) && (local_28 != local_58)) {
LAB_008aa894:
          uVar6 = FUN_00b44b5c(&local_60);
          goto LAB_008aa8a8;
        }
        goto LAB_008aa570;
      }
      if (local_60 == 0) goto LAB_008aa894;
      uVar6 = FUN_005c814c(&local_60);
LAB_008aa8a8:
      if (bVar19 == 0) {
        uVar8 = FUN_00b44b5c();
      }
      else {
        uVar8 = FUN_005c814c(&local_30);
      }
      if (uVar8 <= uVar6) goto LAB_008aa570;
      local_20 = *(void **)(param_2 + 0x40);
      uVar20 = *param_1;
      FUN_00620e6c(&local_20);
      local_18 = CONCAT44(local_18._4_4_,*(undefined4 *)(param_2 + 0x3c));
      uVar14 = 0xa2;
      uVar16 = CONCAT71(uStack_6f,local_70);
      auVar25 = **(undefined1 (**) [16])(lVar18 + 0x20);
    }
    else {
      local_20 = *(void **)(param_2 + 0x40);
      uVar20 = *param_1;
      if (local_20 != (void *)0x0) {
        FUN_00ef4498(&local_20,local_20,2);
      }
      uVar16 = CONCAT71(uStack_6f,local_70);
      uVar14 = 0xa2;
LAB_008aa3d4:
      local_18 = CONCAT44(local_18._4_4_,*(undefined4 *)(param_2 + 0x3c));
    }
LAB_008aa3dc:
    auVar25 = FUN_007e3d8c(uVar20,uVar14,&local_20,uVar16,local_68,auVar25._0_8_,auVar25._8_8_);
  }
  else {
    if ((byte)(local_70 - 0xe) < 0x69) {
      switch(local_70) {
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
        uVar2 = 3;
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
        uVar2 = 4;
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
        uVar2 = 5;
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
        uVar2 = 6;
        break;
      case 0x3b:
        uVar2 = 7;
        break;
      default:
        uVar2 = 2;
        break;
      case 0x5a:
      case 0x5b:
      case 0x5c:
      case 0x5d:
      case 0x5e:
      case 0x6b:
      case 0x6c:
      case 0x6d:
        uVar2 = 8;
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
        uVar2 = 9;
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
        uVar2 = 10;
      }
      local_20 = (void *)CONCAT71(local_20._1_7_,uVar2);
      local_18 = 0;
    }
    else {
      local_20 = (void *)CONCAT71(local_20._1_7_,local_70);
    }
LAB_008aa328:
    bVar19 = local_60;
    uVar10 = FUN_005c814c(&local_20);
    uVar10 = uVar10 & 0xffffffff;
    if (bVar19 != 0) goto LAB_008aa33c;
LAB_008aa450:
    cVar3 = FUN_00b44b3c(&local_60);
    if (cVar3 == '\0') goto LAB_008aa34c;
    cVar3 = FUN_00b45f20(&local_60);
    local_20 = (void *)CONCAT71(local_20._1_7_,cVar3);
    local_18 = extraout_x1;
    if (cVar3 != '\0') goto LAB_008aa488;
LAB_008aa360:
    uVar5 = FUN_00b44b5c();
    sVar4 = *(short *)(lVar18 + 0x18);
    if (sVar4 != 0x31) goto LAB_008aa374;
LAB_008aa49c:
    local_20 = (void *)0x0;
    local_18 = local_18 & 0xffffffff00000000;
    auVar25 = FUN_007d7788(*param_1,(long)sVar4,&local_20,CONCAT71(uStack_6f,local_70),local_68);
  }
joined_r0x008aa720:
  uVar22 = auVar25._8_8_;
  lVar18 = auVar25._0_8_;
  if (local_20 != (void *)0x0) {
    FUN_00ef1b74(&local_20);
  }
LAB_008aa3f8:
  auVar26._8_8_ = uVar22;
  auVar26._0_8_ = lVar18;
  return auVar26;
}

