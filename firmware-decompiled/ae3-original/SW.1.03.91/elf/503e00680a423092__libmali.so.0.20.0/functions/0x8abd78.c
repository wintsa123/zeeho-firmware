// 功能：功能未能确认；根据 local_170 分派处理分支。
// rea decompile_all
// name: FUN_008abd78
// address: 0x8abd78
// body: available
// range: 0x8abd78-0x8ac923 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_008abd78(long *param_1,long param_2)

{
  uint uVar1;
  bool bVar2;
  char cVar3;
  short sVar4;
  int iVar5;
  undefined4 uVar6;
  long lVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  ulong extraout_x1;
  undefined8 uVar11;
  long *plVar12;
  long lVar13;
  undefined8 uVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  int local_174;
  byte local_170;
  undefined7 uStack_16f;
  ulong local_168;
  long local_160;
  undefined4 local_158;
  undefined1 local_150;
  undefined7 uStack_14f;
  undefined8 local_148;
  undefined1 local_140 [16];
  long *local_130;
  undefined8 local_128;
  code *local_120;
  code *local_118;
  undefined1 local_110 [16];
  undefined1 local_100 [256];
  
  plVar12 = *(long **)(param_2 + 0x20);
  uVar18 = plVar12[1];
  uVar16 = (ulong)*(uint *)(plVar12 + 1);
  uVar1 = *(uint *)(plVar12 + 6);
  uVar19 = uVar18 & 0xffffffff00000000 | uVar16;
  lVar15 = *plVar12;
  lVar17 = plVar12[5];
  uVar20 = plVar12[6] & 0xffffffff00000000U | (ulong)uVar1;
  auVar21 = FUN_007e357c(*param_1,lVar15,uVar19,lVar17,uVar20);
  if (auVar21._0_8_ != 0) goto LAB_008abde0;
  local_170 = *(byte *)(*(long *)(lVar15 + 0x28) + uVar16 * 0x10);
  local_168 = *(ulong *)(*(long *)(lVar15 + 0x28) + uVar16 * 0x10 + 8);
  local_110._8_8_ = local_168;
  if (local_170 == 0) {
    cVar3 = FUN_00b44b3c(&local_170);
    if (cVar3 == '\0') {
      local_110._0_8_ = local_110._0_8_ & 0xffffffffffffff00;
    }
    else {
      cVar3 = FUN_00b45f20(&local_170);
      local_110[0] = cVar3;
      local_110._8_8_ = extraout_x1;
      if (cVar3 != '\0') goto LAB_008abe4c;
    }
    local_174 = FUN_00b44b5c(local_110);
  }
  else {
    if ((byte)(local_170 - 0xe) < 0x69) {
      switch(local_170) {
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
        local_110[0] = 3;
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
        local_110[0] = 4;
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
        local_110[0] = 5;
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
        local_110[0] = 6;
        break;
      case 0x3b:
        local_110[0] = 7;
        break;
      default:
        local_110[0] = 2;
        break;
      case 0x5a:
      case 0x5b:
      case 0x5c:
      case 0x5d:
      case 0x5e:
      case 0x6b:
      case 0x6c:
      case 0x6d:
        local_110[0] = 8;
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
        local_110[0] = 9;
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
        local_110[0] = 10;
      }
      local_110._8_8_ = 0;
    }
    else {
      local_110[0] = local_170;
    }
LAB_008abe4c:
    local_174 = FUN_005c814c(local_110);
  }
  iVar5 = FUN_007d2328(*param_1,lVar15,uVar19,0);
  if (iVar5 == local_174) goto LAB_008abde8;
  if (local_170 == 0) {
    cVar3 = FUN_00b44b3c(&local_170);
  }
  else {
    cVar3 = (byte)(local_170 - 0xe) < 0x69;
  }
  if ((cVar3 != '\0') && (auVar21 = FUN_0087c2dc(param_1,param_2), auVar21._0_8_ != 0))
  goto LAB_008abde0;
  lVar7 = FUN_007ca5e8(lVar17,uVar20,0);
  if (((*(short *)(lVar15 + 0x18) == 10) || (*(short *)(lVar15 + 0x18) == 0x21)) &&
     ((*(byte *)(lVar15 + 0x1a) >> 3 & 1) == 0)) {
    if (lVar7 == 0) {
      auVar21 = FUN_00875134(param_1,param_2);
      if (auVar21._0_8_ == 0) goto LAB_008ac380;
    }
    else {
      if ((*(byte *)(lVar7 + 0x1a) >> 3 & 1) == 0) {
        local_110._0_8_ = *(long *)(param_2 + 0x40);
        lVar17 = *param_1;
        FUN_00620e6c(local_110);
        local_110._8_4_ = *(undefined4 *)(param_2 + 0x3c);
        auVar21 = FUN_007e3158(lVar17,0x87,local_110,CONCAT71(uStack_16f,local_170),local_168,lVar15
                               ,lVar7);
        goto joined_r0x008ac298;
      }
      auVar21 = FUN_00875134(param_1,param_2);
      if (auVar21._0_8_ == 0) goto LAB_008abf1c;
    }
LAB_008abde0:
    uVar19 = auVar21._8_8_;
    lVar15 = auVar21._0_8_;
  }
  else {
    auVar21 = FUN_00875134(param_1,param_2);
    if (auVar21._0_8_ != 0) goto LAB_008abde0;
    if (lVar7 == 0) {
LAB_008ac380:
      sVar4 = *(short *)(lVar15 + 0x18);
LAB_008abf28:
      if (sVar4 == 0x87) {
        local_160 = *(long *)(param_2 + 0x40);
        FUN_00620e6c(&local_160);
        lVar8 = (ulong)uVar1 * 0x10;
        local_158 = *(undefined4 *)(param_2 + 0x3c);
        local_150 = *(undefined1 *)(*(long *)(lVar17 + 0x28) + lVar8);
        local_148 = *(undefined8 *)(*(long *)(lVar17 + 0x28) + lVar8 + 8);
        local_140 = FUN_0062f260(&local_150);
        local_110._8_8_ = 0x1000000000;
        local_110._0_8_ = local_100;
        lVar8 = *(long *)(lVar15 + 0x20);
        local_120 = (code *)0x0;
        local_130 = operator_new(0x28);
        *local_130 = (long)&local_174;
        local_130[4] = (long)local_140;
        local_130[1] = (long)local_110;
        local_130[2] = (long)param_1;
        local_130[3] = (long)&local_160;
        local_118 = FUN_00866a08;
        local_120 = FUN_00864294;
        cVar3 = FUN_007c6874(lVar17,uVar20,*(undefined8 *)(lVar8 + 0x28),
                             *(undefined8 *)(lVar8 + 0x30),&local_130,0);
        if (local_120 != (code *)0x0) {
          (*local_120)(&local_130,&local_130,3);
        }
        if (cVar3 != '\0') {
          if (local_170 == 0) {
            cVar3 = FUN_00b44b3c(&local_170);
          }
          else {
            cVar3 = (byte)(local_170 - 0xe) < 0x69;
          }
          if (cVar3 != '\0') {
            FUN_007e204c(*param_1,CONCAT71(uStack_14f,local_150),local_148,&local_160,
                         local_110._0_8_,local_110._8_8_ & 0xffffffff);
          }
          auVar21 = FUN_007e3d8c(*param_1,0x87,&local_160,CONCAT71(uStack_16f,local_170),local_168,
                                 **(undefined8 **)(lVar15 + 0x20),
                                 (*(undefined8 **)(lVar15 + 0x20))[1]);
          uVar19 = auVar21._8_8_;
          lVar15 = auVar21._0_8_;
          if ((undefined1 *)local_110._0_8_ != local_100) {
            free((void *)local_110._0_8_);
          }
          if (local_160 != 0) {
            FUN_00ef1b74(&local_160);
          }
          goto LAB_008abde8;
        }
        if ((undefined1 *)local_110._0_8_ != local_100) {
          free((void *)local_110._0_8_);
        }
        if (local_160 != 0) {
          FUN_00ef1b74(&local_160);
        }
        sVar4 = *(short *)(lVar15 + 0x18);
      }
LAB_008abf30:
      bVar2 = lVar7 != 0;
      if ((sVar4 == 0x86) && (bVar2)) {
        lVar8 = FUN_007ca5e8(*(undefined8 *)(*(long *)(lVar15 + 0x20) + 0x28),
                             *(undefined8 *)(*(long *)(lVar15 + 0x20) + 0x30),0);
        if (lVar8 == 0) goto LAB_008ac044;
        uVar14 = *(undefined8 *)(*param_1 + 0x30);
        puVar9 = *(undefined8 **)(*(long *)(lVar7 + 0x50) + 0x18);
        if (0x40 < *(uint *)(*(long *)(lVar7 + 0x50) + 0x20)) {
          puVar9 = (undefined8 *)*puVar9;
        }
        auVar21 = FUN_007f2b6c(uVar14,local_174 - (int)puVar9);
        if (local_170 == 0) {
          cVar3 = FUN_00b44b3c(&local_170);
        }
        else {
          cVar3 = (byte)(local_170 - 0xe) < 0x69;
        }
        if (cVar3 != '\0') {
          uVar6 = FUN_0062f3e0(&local_170);
          auVar21 = FUN_00866650(uVar14,auVar21._0_8_,auVar21._8_8_,uVar6);
        }
        uStack_1a8 = auVar21._8_8_;
        local_1b0 = auVar21._0_8_;
        puVar9 = *(undefined8 **)(*(long *)(lVar7 + 0x50) + 0x18);
        if (0x40 < *(uint *)(*(long *)(lVar7 + 0x50) + 0x20)) {
          puVar9 = (undefined8 *)*puVar9;
        }
        puVar10 = *(undefined8 **)(*(long *)(lVar8 + 0x50) + 0x18);
        if (0x40 < *(uint *)(*(long *)(lVar8 + 0x50) + 0x20)) {
          puVar10 = (undefined8 *)*puVar10;
        }
        iVar5 = (int)puVar9 - (int)puVar10;
        if (iVar5 < 1) goto LAB_008ac044;
        plVar12 = (long *)param_1[1];
        cVar3 = FUN_007f5ac4(plVar12,0x9c,local_1b0,uStack_1a8);
        if (cVar3 == '\0') goto LAB_008ac044;
        cVar3 = FUN_007f5ac4(plVar12,0x9f,CONCAT71(uStack_16f,local_170),local_168);
        if (cVar3 == '\0') goto LAB_008ac044;
        cVar3 = (**(code **)(*plVar12 + 0x368))
                          (plVar12,CONCAT71(uStack_16f,local_170),local_168,local_1b0,uStack_1a8);
        if (cVar3 == '\0') goto LAB_008ac044;
        local_110._0_8_ = *(long *)(param_2 + 0x40);
        FUN_00620e6c(local_110);
        lVar8 = *param_1;
        local_110._8_4_ = *(undefined4 *)(param_2 + 0x3c);
        lVar17 = (ulong)*(uint *)(*(long **)(lVar15 + 0x20) + 1) * 0x10;
        lVar7 = *(long *)(**(long **)(lVar15 + 0x20) + 0x28);
        auVar21 = FUN_00863ca0(param_1,*(undefined1 *)(lVar7 + lVar17),
                               *(undefined8 *)(lVar7 + lVar17 + 8));
        auVar21 = FUN_007e2ee4(lVar8,(long)iVar5,local_110,auVar21._0_8_,auVar21._8_8_,0,0);
        auVar21 = FUN_007e3d8c(*param_1,0x88,local_110,CONCAT71(uStack_16f,local_170),local_168,
                               **(undefined8 **)(lVar15 + 0x20),(*(undefined8 **)(lVar15 + 0x20))[1]
                               ,*param_1,auVar21,0);
        auVar21 = FUN_007df47c(*param_1,0x9f,local_110,local_1b0,uStack_1a8,auVar21._0_8_,
                               auVar21._8_8_,0);
        lVar15 = *param_1;
        uVar14 = 0x9c;
        uVar16 = (ulong)**(byte **)(param_2 + 0x28);
        uVar19 = *(ulong *)(*(byte **)(param_2 + 0x28) + 8);
LAB_008ac288:
        auVar21 = FUN_007df47c(lVar15,uVar14,local_110,uVar16,uVar19,auVar21._0_8_,auVar21._8_8_,0);
        goto joined_r0x008ac298;
      }
LAB_008ac044:
      if ((*(short *)(lVar17 + 0x18) != 0x9f) ||
         (*(short *)(**(long **)(lVar17 + 0x20) + 0x18) != 0x82)) {
LAB_008ac050:
        if (*(short *)(lVar15 + 0x18) == 0x9f) {
          lVar17 = **(long **)(lVar15 + 0x20);
          if (1 < (ushort)(*(short *)(lVar17 + 0x18) - 0x87U)) goto LAB_008ac05c;
          cVar3 = FUN_007c9100(lVar17,1,(int)(*(long **)(lVar15 + 0x20))[1]);
          if (cVar3 == '\0') goto LAB_008ac05c;
          lVar17 = *(long *)(**(long **)(lVar15 + 0x20) + 0x20);
          cVar3 = FUN_007c9100(*(undefined8 *)(lVar17 + 0x28),1,*(undefined4 *)(lVar17 + 0x30));
          if (cVar3 == '\0') goto LAB_008ac05c;
          if (bVar2) {
            lVar8 = **(long **)(lVar15 + 0x20);
            uVar1 = *(uint *)(*(long **)(lVar15 + 0x20) + 1);
            lVar17 = FUN_007ca5e8(*(undefined8 *)(*(long *)(lVar8 + 0x20) + 0x28),
                                  *(undefined8 *)(*(long *)(lVar8 + 0x20) + 0x30),0);
            if (lVar17 != 0) {
              lVar17 = *(long *)(lVar17 + 0x50);
              if (*(uint *)(lVar17 + 0x20) < 0x41) {
                uVar19 = *(ulong *)(lVar17 + 0x18);
              }
              else {
                uVar19 = **(ulong **)(lVar17 + 0x18);
              }
              lVar17 = (ulong)uVar1 * 0x10;
              local_128 = *(undefined8 *)(*(long *)(lVar8 + 0x28) + lVar17 + 8);
              local_130 = (long *)CONCAT71(local_130._1_7_,
                                           *(undefined1 *)(*(long *)(lVar8 + 0x28) + lVar17));
              local_110 = FUN_0062f260(&local_130);
              iVar5 = FUN_0062f470(local_110);
              if (iVar5 - local_174 == (int)uVar19) {
                local_110._0_8_ = *(long *)(param_2 + 0x40);
                FUN_00620e6c(local_110);
                lVar17 = *param_1;
                local_110._8_4_ = *(undefined4 *)(param_2 + 0x3c);
                lVar15 = *(long *)(lVar7 + 0x50);
                if (*(uint *)(lVar15 + 0x20) < 0x41) {
                  lVar15 = *(long *)(lVar15 + 0x18);
                }
                else {
                  lVar15 = **(long **)(lVar15 + 0x18);
                }
                lVar7 = (ulong)*(uint *)(*(long **)(lVar8 + 0x20) + 1) * 0x10;
                lVar13 = *(long *)(**(long **)(lVar8 + 0x20) + 0x28);
                auVar21 = FUN_00863ca0(param_1,*(undefined1 *)(lVar13 + lVar7),
                                       *(undefined8 *)(lVar13 + lVar7 + 8));
                auVar21 = FUN_007e2ee4(lVar17,lVar15 + (uVar19 & 0xffffffff),local_110,auVar21._0_8_
                                       ,auVar21._8_8_,0,0);
                auVar21 = FUN_007e3d8c(*param_1,0x87,local_110,local_130,local_128,
                                       **(undefined8 **)(lVar8 + 0x20),
                                       (*(undefined8 **)(lVar8 + 0x20))[1],*param_1,auVar21,0);
                uVar16 = CONCAT71(uStack_16f,local_170);
                lVar15 = *param_1;
                uVar14 = 0x9f;
                uVar19 = local_168;
                goto LAB_008ac288;
              }
            }
            goto LAB_008ac060;
          }
LAB_008ac524:
          uVar16 = uVar18 & 0xffffffff00000000 | uVar16;
          cVar3 = FUN_007d007c(*param_1,lVar15,uVar16,0);
          if (cVar3 != '\0') {
LAB_008ac71c:
            local_110._0_8_ = *(long *)(param_2 + 0x40);
            lVar17 = *param_1;
            FUN_00620e6c(local_110);
            uVar14 = CONCAT71(uStack_16f,local_170);
            uVar11 = 0x88;
            goto LAB_008ac514;
          }
        }
        else {
LAB_008ac05c:
          if (!bVar2) goto LAB_008ac524;
LAB_008ac060:
          cVar3 = FUN_008a6c00(param_1,param_2,0);
          if (cVar3 != '\0') {
            uVar19 = 0;
            lVar15 = param_2;
            goto LAB_008abde8;
          }
          uVar16 = uVar18 & 0xffffffff00000000 | uVar16;
          cVar3 = FUN_007d007c(*param_1,lVar15,uVar16,0);
          if (cVar3 != '\0') goto LAB_008ac71c;
          if ((*(byte *)(lVar7 + 0x1a) >> 3 & 1) == 0) {
            auVar21 = FUN_0021299c(param_1,param_2);
            if (auVar21._0_8_ != 0) goto LAB_008abde0;
          }
        }
        lVar15 = 0;
        uVar19 = 0;
        goto LAB_008abde8;
      }
      lVar17 = FUN_00881df4(param_1,lVar17);
      if (lVar17 == 0) goto LAB_008ac050;
      local_110._0_8_ = *(long *)(param_2 + 0x40);
      uVar16 = uVar18 & 0xffffffff00000000 | uVar16;
      lVar17 = *param_1;
      FUN_00620e6c(local_110);
      uVar14 = CONCAT71(uStack_16f,local_170);
      uVar11 = 0x87;
LAB_008ac514:
      local_110._8_4_ = *(undefined4 *)(param_2 + 0x3c);
    }
    else {
LAB_008abf1c:
      auVar21._8_8_ = local_140._8_8_;
      auVar21._0_8_ = local_140._0_8_;
      sVar4 = *(short *)(lVar15 + 0x18);
      if (sVar4 != 0x86) goto LAB_008abf28;
      if ((*(long *)(*(long *)(lVar15 + 0x20) + 0x28) != lVar17) ||
         (local_140 = auVar21, *(uint *)(*(long *)(lVar15 + 0x20) + 0x30) != uVar1))
      goto LAB_008abf30;
      lVar8 = *(long *)(lVar7 + 0x50);
      if (*(uint *)(lVar8 + 0x20) < 0x41) {
        iVar5 = (int)*(undefined8 *)(lVar8 + 0x18);
      }
      else {
        iVar5 = (int)**(undefined8 **)(lVar8 + 0x18);
      }
      auVar21 = FUN_007f2b6c(*(undefined8 *)(*param_1 + 0x30),local_174 - iVar5);
      if (local_170 == 0) {
        cVar3 = FUN_00b44b3c(&local_170);
      }
      else {
        cVar3 = (byte)(local_170 - 0xe) < 0x69;
      }
      if (cVar3 != '\0') {
        uVar6 = FUN_0062f3e0(&local_170);
        auVar21 = FUN_00866650(*(undefined8 *)(*param_1 + 0x30),auVar21._0_8_,auVar21._8_8_,uVar6);
      }
      local_1b0 = auVar21._8_8_;
      if (((char)param_1[3] != '\0') &&
         (cVar3 = FUN_00864568(param_1[1],0xa2,auVar21._0_8_ & 0xffffffff,local_1b0), cVar3 == '\0')
         ) goto LAB_008ac380;
      local_110._0_8_ = *(long *)(param_2 + 0x40);
      FUN_00620e6c(local_110);
      lVar17 = *param_1;
      local_110._8_4_ = *(undefined4 *)(param_2 + 0x3c);
      plVar12 = *(long **)(lVar15 + 0x20);
      FUN_007dcf54(lVar17,auVar21._0_8_,local_1b0);
      uVar14 = CONCAT71(uStack_16f,local_170);
      lVar15 = *plVar12;
      uVar16 = plVar12[1];
      uVar11 = 0xa2;
    }
    auVar21 = FUN_007e3d8c(lVar17,uVar11,local_110,uVar14,local_168,lVar15,uVar16);
joined_r0x008ac298:
    uVar19 = auVar21._8_8_;
    lVar15 = auVar21._0_8_;
    if (local_110._0_8_ != 0) {
      FUN_00ef1b74(local_110);
    }
  }
LAB_008abde8:
  auVar22._8_8_ = uVar19;
  auVar22._0_8_ = lVar15;
  return auVar22;
}

