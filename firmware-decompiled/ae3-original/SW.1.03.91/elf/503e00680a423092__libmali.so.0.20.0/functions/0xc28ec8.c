// 功能：功能未能确认；可见对 operator_delete__、LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00c28ec8
// address: 0xc28ec8
// body: available
// range: 0xc28ec8-0xc2a307 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

long * FUN_00c28ec8(long *param_1,long *param_2)

{
  ulong uVar1;
  bool bVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  long *plVar10;
  ulong *******pppppppuVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  ulong *******pppppppuVar14;
  long lVar15;
  ulong *****pppppuVar16;
  ulong *****pppppuVar17;
  ulong *******pppppppuVar18;
  long lVar19;
  ulong *******pppppppuVar20;
  ulong *****pppppuVar21;
  ulong ******ppppppuVar22;
  ulong ******ppppppuVar23;
  ulong ******local_e0;
  ulong *******local_d8;
  ulong *******local_a8;
  ulong *******local_a0;
  ulong *****local_98;
  ulong *****local_90;
  ulong ******local_88;
  ulong ******local_80;
  ulong *******local_78;
  uint local_70;
  ulong ******local_68;
  uint local_60;
  ulong *******local_58;
  undefined8 local_50;
  undefined1 local_48 [16];
  undefined1 local_38;
  undefined1 local_37;
  ulong *******local_30;
  ulong *******local_28;
  ulong *******local_20;
  ulong *******local_18;
  long *local_10;
  long lStack_8;
  
  lVar15 = param_2[-6];
  lVar19 = param_2[-3];
  uVar4 = FUN_00ecdef4(param_2);
  uVar5 = FUN_00ecdee8(param_2);
  local_30 = (ulong *******)param_1[9];
  local_28 = (ulong *******)param_1[10];
  lStack_8 = param_1[0xe];
  local_20 = (ulong *******)param_1[0xb];
  local_18 = (ulong *******)param_1[0xc];
  local_10 = param_2;
  lVar15 = FUN_00da2464(lVar15,lVar19,uVar4,uVar5,&local_30);
  if (lVar15 != 0) {
LAB_00c28f54:
    plVar10 = (long *)FUN_00c24218(param_1 + 1,param_2,lVar15);
    return plVar10;
  }
  cVar3 = FUN_00c1c2f8(param_1,param_2);
  if (cVar3 != '\0') {
    return param_2;
  }
  plVar10 = (long *)FUN_00c13fb8(param_1,param_2);
  if (plVar10 != (long *)0x0) {
    return plVar10;
  }
  lVar15 = FUN_00c16498(param_1,param_2);
  if (lVar15 != 0) goto LAB_00c28f54;
  plVar10 = (long *)FUN_00c28800(param_1,param_2);
  if (plVar10 != (long *)0x0) {
    return plVar10;
  }
  pppppppuVar20 = (ulong *******)param_2[-3];
  pppppppuVar11 = (ulong *******)param_2[-6];
  lVar15 = *param_2;
  if (*(char *)(pppppppuVar20 + 2) == '\r') {
    local_30 = (ulong *******)&local_78;
    local_78 = (ulong *******)0x0;
    local_68 = (ulong ******)0x0;
    local_28 = &local_68;
    cVar3 = FUN_00c22cbc(&local_30,pppppppuVar11);
    if (cVar3 != '\0') {
      pppppppuVar14 = pppppppuVar20 + 3;
      iVar9 = FUN_00f04d88(lVar15);
      ppppppuVar23 = local_68;
      local_48._8_4_ = *(uint *)(pppppppuVar20 + 4);
      ppppppuVar22 = local_68 + 3;
      if (*(uint *)(pppppppuVar20 + 4) < 0x41) {
        local_48._0_8_ = pppppppuVar20[3];
      }
      else {
        FUN_00fd8bd8(local_48,pppppppuVar14);
      }
      FUN_00868a08(&local_30,local_48);
      if (*(uint *)(ppppppuVar23 + 4) < 0x41) {
        cVar3 = (ulong *******)ppppppuVar23[3] == local_30;
      }
      else {
        cVar3 = FUN_00fd9568(ppppppuVar22,&local_30);
      }
      if ((0x40 < (uint)local_28) && (local_30 != (ulong *******)0x0)) {
        operator_delete__(local_30);
      }
      if ((0x40 < (uint)local_48._8_4_) && ((ulong *******)local_48._0_8_ != (ulong *******)0x0)) {
        operator_delete__((void *)local_48._0_8_);
      }
      if (cVar3 == '\0') goto LAB_00c291e0;
      cVar3 = FUN_007c3f70(pppppppuVar14);
      ppppppuVar22 = local_68;
      if (cVar3 == '\0') {
        ppppppuVar23 = local_68 + 3;
        cVar3 = FUN_007c3f70(ppppppuVar23);
        if (cVar3 != '\0') {
          iVar6 = FUN_007c48c8(ppppppuVar23);
          iVar6 = (iVar9 - *(int *)(ppppppuVar22 + 4)) + iVar6;
          goto LAB_00c29188;
        }
LAB_00c291e4:
        ppppppuVar23 = pppppppuVar11[1];
        if (ppppppuVar23 != (ulong ******)0x0) {
LAB_00c291f0:
          if (ppppppuVar23[1] == (ulong *****)0x0) {
            uVar8 = *(uint *)(ppppppuVar22 + 4);
            local_48._8_4_ = uVar8;
            if (uVar8 < 0x41) {
              local_48._0_8_ = ppppppuVar22[3];
            }
            else {
              FUN_00fd8bd8(local_48);
            }
            FUN_00fd902c(local_48,1);
            uVar4 = local_48._8_4_;
            uVar12 = local_48._0_8_;
            local_28 = (ulong *******)CONCAT44(local_28._4_4_,local_48._8_4_);
            local_30 = (ulong *******)local_48._0_8_;
            local_48._8_8_ = (ulong)(uint)local_48._12_4_ << 0x20;
            cVar3 = FUN_007c3f70(&local_30);
            if ((0x40 < (uint)uVar4) && ((ulong *******)uVar12 != (ulong *******)0x0)) {
              operator_delete__((void *)uVar12);
            }
            if ((0x40 < (uint)local_48._8_4_) &&
               ((ulong *******)local_48._0_8_ != (ulong *******)0x0)) {
              operator_delete__((void *)local_48._0_8_);
            }
            if (cVar3 != '\0') {
              FUN_00e50a14(&local_30,local_78,param_1[8],0,param_1[5],param_2,param_1[7],0,1);
              local_50 = (ulong ******)CONCAT44(local_50._4_4_,*(uint *)(local_68 + 4));
              if (*(uint *)(local_68 + 4) < 0x41) {
                local_58 = (ulong *******)local_68[3];
              }
              else {
                FUN_00fd8bd8(&local_58);
              }
              FUN_008471a4(local_48,&local_58,&local_30);
              cVar3 = FUN_007c3f24(local_48);
              if ((0x40 < (uint)local_48._8_4_) &&
                 ((ulong *******)local_48._0_8_ != (ulong *******)0x0)) {
                operator_delete__((void *)local_48._0_8_);
              }
              if ((0x40 < (uint)local_50) && (local_58 != (ulong *******)0x0)) {
                operator_delete__(local_58);
              }
              if (cVar3 != '\0') {
                uVar12 = FUN_00e9b090(local_68,pppppppuVar20,0,0);
                local_38 = 1;
                local_37 = 1;
                plVar10 = (long *)FUN_00ed403c(0xe,uVar12,local_78,local_48,0);
                FUN_007a2304(&local_30);
                return plVar10;
              }
              FUN_007a2304(&local_30);
            }
            goto LAB_00c29448;
          }
        }
      }
      else {
        iVar6 = FUN_007c48c8(pppppppuVar14);
        iVar6 = (iVar9 - *(int *)(pppppppuVar20 + 4)) + iVar6;
LAB_00c29188:
        if (iVar6 == 0) {
LAB_00c291e0:
          ppppppuVar22 = local_68;
          goto LAB_00c291e4;
        }
        FUN_007c41e4(&local_30,iVar9,iVar6);
        cVar3 = FUN_00e5534c(local_78,&local_30,param_1[8],0,param_1[5],param_2,param_1[7],1);
        if (cVar3 != '\0') {
          if ((0x40 < (uint)local_28) && (local_30 != (ulong *******)0x0)) {
            operator_delete__(local_30);
          }
          uVar12 = FUN_00e985c8(lVar15,iVar6,0);
          local_30 = (ulong *******)&DAT_012a6200;
          local_20._0_2_ = 0x103;
          uVar13 = FUN_00c21bf0(param_1[2],local_78,uVar12,&local_30,0,0);
          local_20 = (ulong *******)CONCAT62(local_20._2_6_,0x101);
          plVar10 = (long *)FUN_00ed403c(0x1a,uVar13,uVar12,&local_30,0);
          return plVar10;
        }
        if (0x40 < (uint)local_28) {
          if (local_30 != (ulong *******)0x0) {
            operator_delete__(local_30);
          }
          goto LAB_00c291e0;
        }
        ppppppuVar23 = pppppppuVar11[1];
        if (ppppppuVar23 != (ulong ******)0x0) {
          ppppppuVar22 = local_68;
          goto LAB_00c291f0;
        }
LAB_00c29448:
        ppppppuVar22 = local_68;
      }
      cVar3 = FUN_00846f50(ppppppuVar22 + 3);
      pppppppuVar14 = local_78;
      if (cVar3 != '\0') {
        pppppppuVar20 = (ulong *******)FUN_00e9b2dc(ppppppuVar22,pppppppuVar20);
        uVar12 = 0xc;
        goto LAB_00c29380;
      }
    }
  }
  lVar19 = lVar15;
  if (*(char *)(lVar15 + 8) == '\x10') {
    lVar19 = **(long **)(lVar15 + 0x10);
  }
  cVar3 = FUN_00f04408(lVar19,1);
  pppppppuVar14 = pppppppuVar11;
  if (cVar3 != '\0') {
    uVar12 = 0x1d;
    goto LAB_00c29380;
  }
  if (pppppppuVar11 == pppppppuVar20) {
    uVar12 = FUN_00e985c8(lVar15,1,0);
    local_20 = (ulong *******)CONCAT62(local_20._2_6_,0x101);
    plVar10 = (long *)FUN_00ed403c(0x18,pppppppuVar11,uVar12,&local_30,0);
    uVar4 = FUN_00ecdef4(param_2);
    FUN_00ecdea4(plVar10,uVar4);
    uVar4 = FUN_00ecdee8(param_2);
    FUN_00ecde84(plVar10,uVar4);
    return plVar10;
  }
  local_28 = (ulong *******)&local_a8;
  cVar3 = FUN_00c22d60(&local_30,pppppppuVar11);
  if (cVar3 == '\0') {
    local_28 = (ulong *******)&local_a0;
    cVar3 = FUN_00c22d60(&local_30,pppppppuVar20);
    if (cVar3 != '\0') {
      uVar12 = 0xe;
      pppppppuVar20 = local_a0;
      goto LAB_00c29380;
    }
    pppppuVar16 = (ulong *****)param_2[-6];
    lVar15 = param_1[2];
    pppppuVar21 = (ulong *****)param_2[-3];
    if (((pppppuVar16[1] != (ulong ****)0x0) && (pppppuVar16[1][1] == (ulong ***)0x0)) ||
       ((pppppuVar21[1] != (ulong ****)0x0 && (pppppuVar21[1][1] == (ulong ***)0x0)))) {
      local_98 = (ulong *****)0x0;
      local_90 = (ulong *****)0x0;
      local_88 = (ulong ******)0x0;
      local_80 = (ulong ******)0x0;
      local_78 = (ulong *******)0x0;
      local_30 = (ulong *******)&local_98;
      cVar3 = FUN_00c24d54(&local_30,pppppuVar21);
      pppppuVar17 = pppppuVar16;
      if (cVar3 != '\0') {
        pppppuVar17 = pppppuVar21;
        pppppuVar21 = pppppuVar16;
      }
      local_30 = (ulong *******)&local_98;
      cVar3 = FUN_00c24d54(&local_30,pppppuVar17);
      if (cVar3 == '\0') {
LAB_00c29500:
        local_d8 = &local_80;
        local_e0 = &local_90;
        pppppuVar16 = (ulong *****)param_2[-3];
        local_30 = (ulong *******)local_e0;
        pppppuVar17 = (ulong *****)param_2[-6];
        local_28 = local_d8;
        cVar3 = FUN_00c25184(&local_30,pppppuVar16);
        pppppuVar21 = pppppuVar17;
        if (cVar3 != '\0') {
          pppppuVar21 = pppppuVar16;
          pppppuVar16 = pppppuVar17;
        }
        local_30 = (ulong *******)local_e0;
        local_28 = local_d8;
        cVar3 = FUN_00c25184(&local_30,pppppuVar21);
        if (cVar3 != '\0') {
          uVar8 = *(uint *)(local_80 + 1);
          if (uVar8 < 0x41) {
            pppppuVar21 = *local_80;
            uVar7 = 0x40;
            if (pppppuVar21 != (ulong *****)0x0) {
              uVar1 = ((ulong)pppppuVar21 & 0xaaaaaaaaaaaaaaaa) >> 1 |
                      ((ulong)pppppuVar21 & 0x5555555555555555) << 1;
              uVar1 = (uVar1 & 0xcccccccccccccccc) >> 2 | (uVar1 & 0x3333333333333333) << 2;
              uVar1 = (uVar1 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar1 & 0xf0f0f0f0f0f0f0f) << 4;
              uVar1 = (uVar1 & 0xff00ff00ff00ff00) >> 8 | (uVar1 & 0xff00ff00ff00ff) << 8;
              uVar1 = (uVar1 & 0xffff0000ffff0000) >> 0x10 | (uVar1 & 0xffff0000ffff) << 0x10;
              uVar7 = (uint)LZCOUNT(uVar1 >> 0x20 | uVar1 << 0x20);
            }
            if (uVar7 <= uVar8) {
              uVar8 = uVar7;
            }
          }
          else {
            uVar8 = FUN_00fda110();
          }
          if (uVar8 == 0) {
            local_30 = &local_88;
            local_28 = (ulong *******)&local_78;
            cVar3 = FUN_00c25200(&local_30,local_90);
            ppppppuVar22 = local_80;
            if (cVar3 != '\0') {
              uVar8 = *(uint *)(local_78 + 1);
              local_50._0_4_ = uVar8;
              if (uVar8 < 0x41) {
                local_58 = (ulong *******)*local_78;
              }
              else {
                FUN_00fd8bd8(&local_58);
              }
              FUN_00fd902c(&local_58,1);
              uVar8 = (uint)local_50;
              local_48._8_4_ = (uint)local_50;
              local_48._0_8_ = local_58;
              local_50 = (ulong ******)((ulong)local_50._4_4_ << 0x20);
              if (*(uint *)(ppppppuVar22 + 1) < 0x41) {
                cVar3 = (ulong *******)*ppppppuVar22 == local_58;
              }
              else {
                cVar3 = FUN_00fd9568(ppppppuVar22,local_48);
              }
              if ((0x40 < uVar8) && ((ulong *******)local_48._0_8_ != (ulong *******)0x0)) {
                operator_delete__((void *)local_48._0_8_);
              }
              if ((0x40 < (uint)local_50) && (local_58 != (ulong *******)0x0)) {
                operator_delete__(local_58);
              }
              ppppppuVar22 = local_88;
              if (cVar3 != '\0') {
                local_60 = *(uint *)(local_78 + 1);
                if (local_60 < 0x41) {
                  local_68 = *local_78;
                }
                else {
                  FUN_00fd8bd8(&local_68);
                }
                FUN_007c4ae8(&local_58,&local_68);
                local_38 = 1;
                local_37 = 1;
                lVar19 = FUN_00e9919c(*ppppppuVar22,&local_58);
                if (*(byte *)(lVar19 + 0x10) < 0x11) {
                  cVar3 = FUN_00e8e9b0();
                  if (cVar3 == '\0') {
                    if (0x10 < *(byte *)(ppppppuVar22 + 2)) goto LAB_00c296ac;
                    ppppppuVar23 = (ulong ******)FUN_00e9b2cc(ppppppuVar22,lVar19);
                    ppppppuVar22 = (ulong ******)
                                   FUN_00d82e4c(ppppppuVar23,*(undefined8 *)(lVar15 + 0x60),0);
                    if (ppppppuVar22 == (ulong ******)0x0) {
                      ppppppuVar22 = ppppppuVar23;
                    }
                  }
                }
                else {
LAB_00c296ac:
                  local_20 = (ulong *******)CONCAT62(local_20._2_6_,0x101);
                  uVar12 = FUN_00ed403c(0x1c,ppppppuVar22,lVar19,&local_30,0);
                  ppppppuVar22 = (ulong ******)FUN_00c224a0(lVar15,uVar12,local_48);
                }
                if ((0x40 < (uint)local_50) && (local_58 != (ulong *******)0x0)) {
                  operator_delete__(local_58);
                }
                if ((0x40 < local_60) && (local_68 != (ulong ******)0x0)) {
                  operator_delete__(local_68);
                }
                goto LAB_00c29728;
              }
            }
          }
        }
      }
      else {
        local_30 = (ulong *******)&local_90;
        local_28 = &local_80;
        cVar3 = FUN_00c25184(&local_30,pppppuVar21);
        pppppuVar16 = pppppuVar21;
        if (cVar3 != '\0') {
          pppppuVar16 = local_98;
          local_98 = pppppuVar21;
        }
        local_30 = (ulong *******)&local_90;
        local_28 = &local_80;
        cVar3 = FUN_00c25184(&local_30,local_98);
        if (cVar3 == '\0') goto LAB_00c29500;
        local_30 = &local_88;
        local_28 = (ulong *******)&local_78;
        cVar3 = FUN_00c252f8(&local_30,local_90);
        pppppppuVar18 = local_78;
        if (cVar3 == '\0') {
LAB_00c298e0:
          local_30 = &local_88;
          local_28 = (ulong *******)&local_78;
          cVar3 = FUN_00c25200(&local_30,local_90);
          ppppppuVar22 = local_80;
          if (cVar3 == '\0') goto LAB_00c29500;
          if (*(uint *)(local_80 + 1) < 0x41) {
            cVar3 = (ulong ******)*local_80 == *local_78;
          }
          else {
            cVar3 = FUN_00fd9568(local_80);
          }
          ppppppuVar23 = local_88;
          if (cVar3 == '\0') goto LAB_00c29500;
          local_50 = (ulong ******)CONCAT44(local_50._4_4_,*(uint *)(ppppppuVar22 + 1));
          if (*(uint *)(ppppppuVar22 + 1) < 0x41) {
            local_58 = (ulong *******)*ppppppuVar22;
          }
          else {
            FUN_00fd8bd8(&local_58,ppppppuVar22);
          }
          FUN_007c4ae8(local_48,&local_58);
          local_20 = (ulong *******)CONCAT62(local_20._2_6_,0x101);
          ppppppuVar22 = (ulong ******)FUN_00c21908(lVar15,ppppppuVar23,local_48,&local_30);
          if ((0x40 < (uint)local_48._8_4_) && ((ulong *******)local_48._0_8_ != (ulong *******)0x0)
             ) {
            operator_delete__((void *)local_48._0_8_);
          }
          if ((0x40 < (uint)local_50) && (local_58 != (ulong *******)0x0)) {
            operator_delete__(local_58);
          }
LAB_00c29728:
          local_30 = (ulong *******)0x12ced98;
          local_20 = (ulong *******)CONCAT62(local_20._2_6_,0x100);
          local_20 = (ulong *******)CONCAT71(local_20._1_7_,3);
          lVar15 = FUN_00c2174c(lVar15,pppppuVar16,ppppppuVar22,&local_30,0,0);
        }
        else {
          local_50 = (ulong ******)CONCAT44(local_50._4_4_,*(uint *)(local_80 + 1));
          if (*(uint *)(local_80 + 1) < 0x41) {
            local_58 = (ulong *******)*local_80;
          }
          else {
            FUN_00fd8bd8(&local_58);
          }
          FUN_007c4ae8(local_48,&local_58);
          if (*(uint *)(pppppppuVar18 + 1) < 0x41) {
            cVar3 = *pppppppuVar18 == (ulong ******)local_48._0_8_;
          }
          else {
            cVar3 = FUN_00fd9568(pppppppuVar18,local_48);
          }
          if ((0x40 < (uint)local_48._8_4_) && ((ulong *******)local_48._0_8_ != (ulong *******)0x0)
             ) {
            operator_delete__((void *)local_48._0_8_);
          }
          if ((0x40 < (uint)local_50) && (local_58 != (ulong *******)0x0)) {
            operator_delete__(local_58);
          }
          if (cVar3 == '\0') goto LAB_00c298e0;
          local_20._0_2_ = 0x101;
          uVar12 = FUN_00c225a8(lVar15,local_88,local_80,&local_30);
          local_20 = (ulong *******)CONCAT62(local_20._2_6_,0x100);
          local_30 = (ulong *******)0x12ced98;
          local_20 = (ulong *******)CONCAT71(local_20._1_7_,3);
          lVar15 = FUN_00c2174c(lVar15,pppppuVar16,uVar12,&local_30,0,0);
        }
        if (lVar15 != 0) goto LAB_00c29750;
      }
    }
    local_30 = (ulong *******)&local_a8;
    local_20 = (ulong *******)&local_a0;
    cVar3 = FUN_00c24d54(&local_30,param_2[-6]);
    if (((cVar3 == '\0') || (cVar3 = FUN_00c2440c(&local_20,param_2[-3]), cVar3 == '\0')) &&
       ((cVar3 = FUN_00c24d54(&local_30,param_2[-3]), cVar3 == '\0' ||
        (cVar3 = FUN_00c2440c(&local_20,param_2[-6]), cVar3 == '\0')))) {
      lVar15 = FUN_00c25a20(param_1,param_2);
      if (lVar15 != 0) {
LAB_00c29750:
        plVar10 = (long *)FUN_00c24218(param_1 + 1,param_2,lVar15);
        return plVar10;
      }
      cVar3 = (**(code **)(*param_1 + 0x38))(param_1);
      if ((cVar3 != '\0') &&
         (cVar3 = FUN_00e4fa60(pppppppuVar11,pppppppuVar20,param_1[8],param_1[5],param_2,param_1[7],
                               1), cVar3 != '\0')) {
        return (long *)0x0;
      }
      cVar3 = FUN_00e4fa60(pppppppuVar11,pppppppuVar20,param_1[8],param_1[5],param_2,param_1[7],1);
      if (cVar3 != '\0') {
        uVar12 = 0x1c;
        goto LAB_00c29380;
      }
      if (((*(char *)(pppppppuVar20 + 2) == '\r') && (pppppppuVar11[1] != (ulong ******)0x0)) &&
         (pppppppuVar11[1][1] == (ulong *****)0x0)) {
        local_58 = &local_88;
        local_50 = (ulong ******)&local_80;
        cVar3 = FUN_00c22fd0(&local_58,pppppppuVar11);
        if (cVar3 != '\0') {
          pppppppuVar14 = pppppppuVar20 + 3;
          local_48._8_4_ = *(uint *)(pppppppuVar20 + 4);
          if (*(uint *)(pppppppuVar20 + 4) < 0x41) {
            local_48._0_8_ = pppppppuVar20[3];
          }
          else {
            FUN_00fd8bd8(local_48,pppppppuVar14);
          }
          FUN_007c4b68(&local_30,local_48,local_80 + 3);
          if (*(uint *)(pppppppuVar20 + 4) < 0x41) {
            cVar3 = (ulong *******)pppppppuVar20[3] == local_30;
          }
          else {
            cVar3 = FUN_00fd9568(pppppppuVar14,&local_30);
          }
          if ((0x40 < (uint)local_28) && (local_30 != (ulong *******)0x0)) {
            operator_delete__(local_30);
          }
          if ((0x40 < (uint)local_48._8_4_) && ((ulong *******)local_48._0_8_ != (ulong *******)0x0)
             ) {
            operator_delete__((void *)local_48._0_8_);
          }
          if (cVar3 != '\0') {
            local_60 = *(uint *)(pppppppuVar20 + 4);
            if (local_60 < 0x41) {
              local_68 = pppppppuVar20[3];
            }
            else {
              FUN_00fd8bd8(&local_68,pppppppuVar14);
            }
            FUN_00868a08(&local_58,&local_68);
            if ((uint)local_50 < 0x41) {
              local_58 = (ulong *******)((ulong)local_58 & (ulong)pppppppuVar20[3]);
            }
            else {
              FUN_00fd925c(&local_58,pppppppuVar14);
            }
            local_48._8_4_ = (uint)local_50;
            local_48._0_8_ = local_58;
            local_50 = (ulong ******)((ulong)local_50 & 0xffffffff00000000);
            FUN_00fd91b4(local_48,1);
            local_28 = (ulong *******)CONCAT44(local_28._4_4_,local_48._8_4_);
            local_30 = (ulong *******)local_48._0_8_;
            local_48._8_8_ = (ulong)(uint)local_48._12_4_ << 0x20;
            FUN_007c4ae8(&local_78,&local_30);
            if ((0x40 < (uint)local_28) && (local_30 != (ulong *******)0x0)) {
              operator_delete__(local_30);
            }
            if ((0x40 < (uint)local_48._8_4_) &&
               ((ulong *******)local_48._0_8_ != (ulong *******)0x0)) {
              operator_delete__((void *)local_48._0_8_);
            }
            if ((0x40 < (uint)local_50) && (local_58 != (ulong *******)0x0)) {
              operator_delete__(local_58);
            }
            if ((0x40 < local_60) && (local_68 != (ulong ******)0x0)) {
              operator_delete__(local_68);
            }
            local_28 = (ulong *******)CONCAT44(local_28._4_4_,local_70);
            if (local_70 < 0x41) {
              local_30 = local_78;
            }
            else {
              FUN_00fd8bd8(&local_30,&local_78);
            }
            FUN_007c4b68(&local_58,&local_30,local_80 + 3);
            if ((0x40 < (uint)local_28) && (local_30 != (ulong *******)0x0)) {
              operator_delete__(local_30);
            }
            uVar8 = local_70;
            if (local_70 < 0x41) {
              cVar3 = local_78 == local_58;
            }
            else {
              cVar3 = FUN_00fd9568(&local_78,&local_58);
            }
            ppppppuVar22 = local_88;
            if (cVar3 != '\0') {
              lVar15 = param_1[2];
              local_48 = FUN_00f0c9c8(pppppppuVar11);
              local_20 = (ulong *******)CONCAT62(local_20._2_6_,0x100);
              local_20._0_1_ = 5;
              local_30 = (ulong *******)local_48;
              uVar12 = FUN_00c21dac(lVar15,ppppppuVar22,pppppppuVar20,&local_30,0,0);
              local_20 = (ulong *******)CONCAT62(local_20._2_6_,0x101);
              plVar10 = (long *)FUN_00ed403c(0x1b,uVar12,local_80,&local_30,0);
              if ((0x40 < (uint)local_50) && (local_58 != (ulong *******)0x0)) {
                operator_delete__(local_58);
              }
              if ((0x40 < local_70) && (local_78 != (ulong *******)0x0)) {
                operator_delete__(local_78);
              }
              return plVar10;
            }
            if ((0x40 < (uint)local_50) && (local_58 != (ulong *******)0x0)) {
              operator_delete__(local_58);
              uVar8 = local_70;
            }
            if ((0x40 < uVar8) && (local_78 != (ulong *******)0x0)) {
              operator_delete__(local_78);
            }
          }
        }
      }
      if (*(char *)(pppppppuVar11 + 2) == 'P') {
        pppppppuVar18 = pppppppuVar11;
        pppppppuVar14 = pppppppuVar20;
LAB_00c29e88:
        if ((pppppppuVar18[1] != (ulong ******)0x0) && (pppppppuVar18[1][1] == (ulong *****)0x0)) {
          ppppppuVar22 = pppppppuVar18[-3];
          ppppppuVar23 = pppppppuVar18[-6];
          cVar3 = FUN_002228e4(ppppppuVar22);
          if (cVar3 != '\0') {
            local_30 = (ulong *******)local_48;
            local_28 = pppppppuVar14;
            cVar3 = FUN_00c23074(&local_30,ppppppuVar23);
            if (cVar3 != '\0') {
              ppppppuVar22 = pppppppuVar18[-9];
              pppppppuVar20 = (ulong *******)local_48._0_8_;
              goto LAB_00c29ef8;
            }
          }
          cVar3 = FUN_002228e4(ppppppuVar23);
          if (cVar3 != '\0') {
            local_30 = (ulong *******)local_48;
            local_28 = pppppppuVar14;
            cVar3 = FUN_00c23074(&local_30,ppppppuVar22);
            if (cVar3 != '\0') {
              ppppppuVar22 = pppppppuVar18[-9];
              pppppppuVar20 = pppppppuVar14;
              pppppppuVar14 = (ulong *******)local_48._0_8_;
LAB_00c29ef8:
              local_20 = (ulong *******)CONCAT62(local_20._2_6_,0x101);
              plVar10 = (long *)FUN_00c214fc(ppppppuVar22,pppppppuVar20,pppppppuVar14,&local_30,0,0)
              ;
              return plVar10;
            }
          }
        }
      }
      else if (*(char *)(pppppppuVar20 + 2) == 'P') {
        pppppppuVar18 = pppppppuVar20;
        pppppppuVar14 = pppppppuVar11;
        goto LAB_00c29e88;
      }
      plVar10 = (long *)FUN_00c14810(param_1,param_2);
      if (plVar10 != (long *)0x0) {
        return plVar10;
      }
      local_30 = (ulong *******)&local_a8;
      local_28 = (ulong *******)&local_a0;
      local_20 = (ulong *******)&local_a8;
      local_18 = (ulong *******)&local_a0;
      cVar3 = FUN_00c26270(&local_30,param_2);
      if (cVar3 == '\0') {
        local_30 = (ulong *******)&local_a8;
        local_28 = (ulong *******)&local_a0;
        local_20 = (ulong *******)&local_a8;
        local_18 = (ulong *******)&local_a0;
        cVar3 = FUN_00c263ec(&local_30,param_2);
        if (cVar3 != '\0') {
          FUN_00780f44(param_2 + -6,local_a8);
          FUN_00780f44(param_2 + -3,local_a0);
          return param_2;
        }
        cVar3 = FUN_00ecdef4(param_2);
        if ((cVar3 == '\0') &&
           (iVar9 = FUN_00e54e90(pppppppuVar11,pppppppuVar20,param_1[8],param_1[5],param_2,
                                 param_1[7]), iVar9 == 2)) {
          bVar2 = true;
          FUN_00ecdea4(param_2,1);
        }
        else {
          bVar2 = false;
        }
        cVar3 = FUN_00ecdee8(param_2);
        if ((cVar3 == '\0') &&
           (iVar9 = FUN_00e50b2c(pppppppuVar11,pppppppuVar20,param_1[8],param_1[5],param_2,
                                 param_1[7],1), iVar9 == 2)) {
          bVar2 = true;
          FUN_00ecde84(param_2,1);
        }
        local_28 = (ulong *******)&local_58;
        lVar15 = param_1[2];
        cVar3 = FUN_00c24f50(&local_30,param_2);
        if (cVar3 != '\0') {
          uVar12 = FUN_00e983f4(*local_58);
          local_20 = (ulong *******)CONCAT62(local_20._2_6_,0x100);
          local_30 = (ulong *******)0x12a6208;
          local_20 = (ulong *******)CONCAT71(local_20._1_7_,3);
          lVar15 = FUN_00c21bf0(lVar15,uVar12,local_58,&local_30,0,0);
          if ((byte)(*(char *)(lVar15 + 0x10) - 0x24U) < 0x12) {
            FUN_00ecdea4(lVar15,1);
            uVar4 = FUN_00ecdee8(param_2);
            FUN_00ecde84(lVar15,uVar4);
          }
          local_48 = FUN_00f0c9c8(param_2);
          local_20 = (ulong *******)CONCAT62(local_20._2_6_,0x100);
          local_30 = (ulong *******)local_48;
          local_20 = (ulong *******)CONCAT71(local_20._1_7_,5);
          plVar10 = (long *)FUN_00ed4208(lVar15,&local_30,0);
          if (plVar10 != (long *)0x0) {
            return plVar10;
          }
        }
        if (!bVar2) {
          return (long *)0x0;
        }
        return param_2;
      }
      uVar12 = 0x1c;
      pppppppuVar14 = local_a8;
      pppppppuVar20 = local_a0;
      goto LAB_00c29380;
    }
    pppppppuVar20 = local_a8;
    local_a8 = local_a0;
  }
  else {
    local_28 = (ulong *******)&local_a0;
    cVar3 = FUN_00c22d60(&local_30,pppppppuVar20);
    if (cVar3 != '\0') {
      local_38 = 1;
      local_37 = 1;
      uVar12 = FUN_00c21dac(param_1[2],local_a8,local_a0,local_48,0,0);
      local_20 = (ulong *******)CONCAT62(local_20._2_6_,0x101);
      plVar10 = (long *)FUN_00ed40d8(uVar12,&local_30,0);
      return plVar10;
    }
  }
  uVar12 = 0xe;
  pppppppuVar14 = pppppppuVar20;
  pppppppuVar20 = local_a8;
LAB_00c29380:
  local_20 = (ulong *******)CONCAT62(local_20._2_6_,0x101);
  plVar10 = (long *)FUN_00ed403c(uVar12,pppppppuVar14,pppppppuVar20,&local_30,0);
  return plVar10;
}

