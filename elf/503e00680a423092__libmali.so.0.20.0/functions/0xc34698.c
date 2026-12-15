// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00c34698
// address: 0xc34698
// body: available
// range: 0xc34698-0xc354a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

long FUN_00c34698(long param_1,long param_2,long param_3,undefined8 param_4)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  code *pcVar7;
  bool bVar8;
  char cVar9;
  undefined1 uVar10;
  ushort uVar11;
  uint uVar12;
  undefined4 uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  long lVar18;
  uint *******pppppppuVar19;
  uint *******pppppppuVar20;
  undefined8 uVar21;
  undefined8 *puVar22;
  undefined8 uVar23;
  long *plVar24;
  uint uVar25;
  long lVar26;
  long *plVar27;
  long *plVar28;
  uint *******local_c0;
  undefined8 *local_b0;
  long *local_a0;
  uint *******local_98;
  uint *******local_80;
  uint *******local_78;
  uint *******local_70;
  uint local_68;
  uint *******local_60;
  uint local_58;
  uint *******local_50;
  uint local_48;
  undefined8 local_40;
  uint local_38;
  undefined1 local_30 [16];
  uint *******local_20;
  uint *******local_18;
  uint **local_10 [2];
  
  uVar2 = *(ushort *)(param_2 + 0x12);
  uVar3 = *(ushort *)(param_3 + 0x12);
  uVar12 = uVar2 & 0xffff7fff;
  uVar15 = uVar3 & 0xffff7fff;
  cVar9 = FUN_00d75c4c(uVar12,uVar15);
  if (cVar9 != '\0') {
    lVar18 = *(long *)(param_2 + -0x30);
    lVar26 = *(long *)(param_3 + -0x30);
    if ((lVar18 == *(long *)(param_3 + -0x18)) && (*(long *)(param_2 + -0x18) == lVar26)) {
      uVar11 = FUN_00ed61b8(*(ushort *)(param_2 + 0x12) & 0x7fff);
      *(ushort *)(param_2 + 0x12) = uVar11 | *(ushort *)(param_2 + 0x12) & 0x8000;
      FUN_00f0b5b4(param_2 + -0x30,param_2 + -0x18);
      lVar26 = *(long *)(param_3 + -0x30);
      lVar18 = *(long *)(param_2 + -0x30);
    }
    if ((lVar26 == lVar18) &&
       (lVar18 = *(long *)(param_2 + -0x18), lVar18 == *(long *)(param_3 + -0x18))) {
      uVar12 = FUN_00d75a7c(param_2,0);
      uVar15 = FUN_00d75a7c(param_3,0);
      cVar9 = FUN_00ed6310(*(ushort *)(param_2 + 0x12) & 0x7fff);
      uVar10 = 1;
      if (cVar9 == '\0') {
        uVar10 = FUN_00ed6310(*(ushort *)(param_3 + 0x12) & 0x7fff,1);
      }
      lVar18 = FUN_00c2acc4(uVar15 & uVar12,uVar10,lVar26,lVar18,*(undefined8 *)(param_1 + 0x10));
      return lVar18;
    }
  }
  lVar18 = FUN_00c2c460(param_2,param_3,1,*(undefined8 *)(param_1 + 0x10));
  if (lVar18 != 0) {
    return lVar18;
  }
  lVar18 = FUN_00c2aa80(param_1,param_2,param_3,0);
  if (lVar18 != 0) {
    return lVar18;
  }
  lVar18 = FUN_00c2aa80(param_1,param_3,param_2,0);
  if (lVar18 != 0) {
    return lVar18;
  }
  lVar18 = FUN_00c2bcb4(param_2,param_3,1,*(undefined8 *)(param_1 + 0x10));
  if (lVar18 != 0) {
    return lVar18;
  }
  uVar23 = *(undefined8 *)(param_1 + 0x10);
  local_68 = 1;
  local_70 = (uint *******)0x0;
  cVar9 = FUN_00223390(param_3,&local_80,&local_70);
  if (cVar9 == '\0') {
    cVar9 = FUN_00223390(param_2,&local_80,&local_70);
    auVar4._8_8_ = local_30._8_8_;
    auVar4._0_8_ = local_30._0_8_;
    if (cVar9 != '\0') {
      lVar18 = param_3;
      goto LAB_00c348b8;
    }
    if ((0x40 < local_68) && (lVar18 = 0, local_30 = auVar4, local_70 != (uint *******)0x0))
    goto LAB_00c34978;
  }
  else {
    lVar18 = param_2;
LAB_00c348b8:
    local_60 = (uint *******)0x0;
    local_58 = 1;
    local_40 = (uint *******)
               (CONCAT44(local_40._4_4_,(uint)*(ushort *)(lVar18 + 0x12)) & 0xffffffffffff7fff);
    cVar9 = FUN_00d75cc8(*(undefined8 *)(lVar18 + -0x30),*(undefined8 *)(lVar18 + -0x18),&local_40,
                         &local_78,&local_60,0);
    if ((cVar9 == '\0') || ((int)local_40 != 0x20)) {
      local_10[0] = (uint **)local_30;
      lVar26 = *(long *)(lVar18 + -0x30);
      local_20 = (uint *******)&local_40;
      local_18 = (uint *******)&local_78;
      if (*(char *)(lVar26 + 0x10) == '3') {
        if (*(uint ********)(lVar26 + -0x30) != (uint *******)0x0) {
          local_78 = *(uint ********)(lVar26 + -0x30);
          cVar9 = FUN_00c15e98(local_10,*(undefined8 *)(lVar26 + -0x18));
joined_r0x00c34cfc:
          if ((cVar9 != '\0') &&
             (cVar9 = FUN_00c31360(*(undefined8 *)(lVar18 + -0x18)), cVar9 != '\0')) {
            *(uint *)local_20 = *(ushort *)(lVar18 + 0x12) & 0xffff7fff;
            if ((int)local_40 == 0x20) {
              FUN_007c4338(&local_60,local_30._0_8_);
              goto LAB_00c34a3c;
            }
          }
        }
      }
      else if ((*(char *)(lVar26 + 0x10) == '\x05') && (*(short *)(lVar26 + 0x12) == 0x1b)) {
        puVar22 = (undefined8 *)(lVar26 + ((ulong)*(uint *)(lVar26 + 0x14) & 0xfffffff) * -0x18);
        pppppppuVar19 = (uint *******)*puVar22;
        if (pppppppuVar19 != (uint *******)0x0) {
          local_78 = pppppppuVar19;
          cVar9 = FUN_00c25110(local_10,puVar22[3]);
          goto joined_r0x00c34cfc;
        }
      }
LAB_00c34948:
      lVar18 = 0;
    }
    else {
LAB_00c34a3c:
      pppppppuVar19 = local_80;
      if (local_80 == local_78) {
        pppppppuVar19 = local_78;
      }
      else {
        bVar1 = *(byte *)(local_78 + 2);
        if (bVar1 < 0x18) {
          if (bVar1 != 5) goto LAB_00c34948;
          uVar25 = (uint)*(ushort *)((long)local_78 + 0x12);
        }
        else {
          uVar25 = bVar1 - 0x18;
        }
        if ((uVar25 != 0x25) ||
           (pppppppuVar20 = (uint *******)FUN_00c2a3a4(local_78), pppppppuVar19 != pppppppuVar20))
        goto LAB_00c34948;
        uVar13 = FUN_00f04d88(*pppppppuVar19);
        FUN_00fda5a0(&local_20,&local_60,uVar13);
        if ((0x40 < local_58) && (local_60 != (uint *******)0x0)) {
          operator_delete__(local_60);
        }
        local_60 = local_20;
        local_58 = (uint)local_18;
        pppppppuVar19 = local_80;
      }
      local_c0 = (uint *******)&local_20;
      local_30._8_4_ = local_68;
      if (local_68 < 0x41) {
        local_30._0_8_ = local_70;
      }
      else {
        FUN_00fd8bd8(local_30,&local_70);
      }
      FUN_00fd91b4(local_30,1);
      local_18 = (uint *******)CONCAT44(local_18._4_4_,local_30._8_4_);
      local_20 = (uint *******)local_30._0_8_;
      local_30._8_8_ = (ulong)(uint)local_30._12_4_ << 0x20;
      FUN_007c4ae8(&local_50,local_c0);
      if ((0x40 < (uint)local_18) && (local_20 != (uint *******)0x0)) {
        operator_delete__(local_20);
      }
      if ((0x40 < (uint)local_30._8_4_) && ((uint *******)local_30._0_8_ != (uint *******)0x0)) {
        operator_delete__((void *)local_30._0_8_);
      }
      uVar25 = local_58;
      if (local_58 < 0x41) {
        if (((ulong)local_50 & (ulong)local_60) != 0) {
          if (((ulong)local_60 & ((ulong)local_50 ^ 0xffffffffffffffff)) != 0) {
            local_30._8_4_ = local_58;
            local_30._0_8_ = local_60;
            goto LAB_00c34bd4;
          }
          goto LAB_00c34c84;
        }
LAB_00c34b74:
        lVar18 = 0;
      }
      else {
        cVar9 = FUN_00fda25c(&local_60,&local_50);
        if (cVar9 == '\0') goto LAB_00c34b74;
        cVar9 = FUN_00fda2c8(&local_60,&local_50);
        if (cVar9 == '\0') {
          local_30._8_4_ = uVar25;
          FUN_00fd8bd8(local_30,&local_60);
LAB_00c34bd4:
          FUN_007c4ae8(local_c0,local_30);
          FUN_0084721c(&local_40,local_c0,1);
          if ((0x40 < (uint)local_18) && (local_20 != (uint *******)0x0)) {
            operator_delete__(local_20);
          }
          if ((0x40 < (uint)local_30._8_4_) && ((uint *******)local_30._0_8_ != (uint *******)0x0))
          {
            operator_delete__((void *)local_30._0_8_);
          }
          cVar9 = FUN_007c3f70(&local_40);
          if (cVar9 == '\0') {
            if ((0x40 < local_38) && (local_40 != (uint *******)0x0)) {
              operator_delete__(local_40);
            }
            goto LAB_00c34b74;
          }
          iVar14 = FUN_00fd9598(&local_70,&local_40);
          pppppppuVar20 = (uint *******)&local_70;
          if (-1 < iVar14) {
            pppppppuVar20 = (uint *******)&local_40;
          }
          FUN_007c4338(&local_70,pppppppuVar20);
          if ((0x40 < local_38) && (local_40 != (uint *******)0x0)) {
            operator_delete__(local_40);
          }
        }
LAB_00c34c84:
        uVar21 = FUN_00e9919c(*pppppppuVar19,&local_70);
        local_30 = FUN_00f0c9c8(param_4);
        local_10[0] = (uint **)CONCAT62(local_10[0]._2_6_,0x305);
        local_18 = (uint *******)0x12a6228;
        local_20 = (uint *******)local_30;
        lVar18 = FUN_00c23da8(uVar23,0x24,pppppppuVar19,uVar21,local_c0);
      }
      if ((0x40 < local_48) && (local_50 != (uint *******)0x0)) {
        operator_delete__(local_50);
      }
    }
    if ((0x40 < local_58) && (local_60 != (uint *******)0x0)) {
      operator_delete__(local_60);
    }
    if ((0x40 < local_68) && (auVar4 = local_30, local_70 != (uint *******)0x0)) {
LAB_00c34978:
      local_30 = auVar4;
      operator_delete__(local_70);
    }
    if (lVar18 != 0) {
      return lVar18;
    }
  }
  plVar27 = *(long **)(param_2 + -0x18);
  lVar18 = *(long *)(param_2 + -0x30);
  lVar26 = *(long *)(param_3 + -0x30);
  plVar28 = *(long **)(param_3 + -0x18);
  if ((char)plVar27[2] != '\r') {
    plVar27 = (long *)0x0;
  }
  if (plVar28 == (long *)0x0) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(1000,0xc35454);
    (*pcVar7)();
  }
  if ((char)plVar28[2] != '\r') {
    return 0;
  }
  if (plVar27 == (long *)0x0) {
    return 0;
  }
  if ((plVar28 != plVar27) || (uVar12 != uVar15)) {
LAB_00c35010:
    auVar5 = local_30;
    if (((((uVar12 == 0x20) && (uVar12 == uVar15)) && (*(long *)(param_2 + 8) != 0)) &&
        ((*(long *)(*(long *)(param_2 + 8) + 8) == 0 && (*(long *)(param_3 + 8) != 0)))) &&
       (*(long *)(*(long *)(param_3 + 8) + 8) == 0)) {
      local_30._0_8_ = &local_78;
      cVar9 = FUN_00c2ced0(local_30,lVar26);
      if (cVar9 == '\0') {
LAB_00c35064:
        local_30._0_8_ = &local_78;
        cVar9 = FUN_00c2ced0(local_30,lVar18);
        auVar5._8_8_ = local_30._8_8_;
        auVar5._0_8_ = local_30._0_8_;
        if (cVar9 != '\0') {
          local_20 = local_78;
          local_18 = (uint *******)&local_70;
          cVar9 = FUN_00c2cf58(&local_20,lVar26);
          auVar5._8_8_ = local_30._8_8_;
          auVar5._0_8_ = local_30._0_8_;
          if (cVar9 != '\0') {
            plVar24 = plVar28;
            local_a0 = plVar27;
            goto LAB_00c350ac;
          }
        }
      }
      else {
        local_20 = local_78;
        local_18 = (uint *******)&local_70;
        cVar9 = FUN_00c2cf58(&local_20,lVar18);
        if (cVar9 == '\0') goto LAB_00c35064;
        plVar24 = plVar27;
        local_a0 = plVar28;
LAB_00c350ac:
        local_c0 = (uint *******)&local_20;
        uVar25 = *(uint *)(*plVar24 + 8) >> 8;
        FUN_007c4284(&local_60,uVar25,*(uint *)(*local_a0 + 8) >> 8);
        local_30._8_4_ = local_58;
        if (local_58 < 0x41) {
          local_30._0_8_ = local_60;
        }
        else {
          FUN_00fd8bd8(local_30,&local_60);
        }
        FUN_007c4b68(local_c0,local_30,local_70 + 3);
        uVar17 = (uint)local_18;
        if ((uint)local_18 < 0x41) {
          if (local_20 == (uint *******)0x0) goto LAB_00c352bc;
          bVar8 = false;
          if (0x40 < (uint)local_30._8_4_) goto LAB_00c3512c;
        }
        else {
          uVar16 = FUN_00fd9f6c(local_c0);
          if (uVar17 == uVar16) {
LAB_00c352bc:
            local_48 = local_58;
            if (local_58 < 0x41) {
              local_50 = local_60;
            }
            else {
              FUN_00fd8bd8(&local_50,&local_60);
            }
            local_98 = (uint *******)&local_50;
            FUN_007c4b68(&local_40,local_98,plVar24 + 3);
            uVar17 = local_38;
            if (local_38 < 0x41) {
              bVar8 = local_40 == (uint *******)0x0;
            }
            else {
              uVar16 = FUN_00fd9f6c(&local_40);
              bVar8 = uVar17 == uVar16;
              if (local_40 != (uint *******)0x0) {
                operator_delete__(local_40);
              }
            }
            if ((0x40 < local_48) && (local_50 != (uint *******)0x0)) {
              operator_delete__(local_50);
            }
            if (0x40 < (uint)local_18) goto LAB_00c35334;
          }
          else {
            bVar8 = false;
LAB_00c35334:
            if (local_20 != (uint *******)0x0) {
              operator_delete__(local_20);
            }
          }
          if (0x40 < (uint)local_30._8_4_) {
LAB_00c3512c:
            if ((uint *******)local_30._0_8_ != (uint *******)0x0) {
              operator_delete__((void *)local_30._0_8_);
            }
          }
          pppppppuVar19 = local_78;
          if (bVar8) {
            local_38 = local_58;
            uVar23 = *(undefined8 *)(param_1 + 0x10);
            if (local_58 < 0x41) {
              local_40 = local_60;
            }
            else {
              FUN_00fd8bd8(&local_40,&local_60);
            }
            local_b0 = &local_40;
            FUN_008471a4(local_30,local_b0,local_70 + 3);
            local_10[0] = (uint **)CONCAT62(local_10[0]._2_6_,0x101);
            uVar21 = FUN_00e9919c(*pppppppuVar19,local_30);
            uVar23 = FUN_00c2b224(uVar23,pppppppuVar19,uVar21,local_c0);
            if ((0x40 < (uint)local_30._8_4_) && ((uint *******)local_30._0_8_ != (uint *******)0x0)
               ) {
              operator_delete__((void *)local_30._0_8_);
            }
            if ((0x40 < local_38) && (local_40 != (uint *******)0x0)) {
              operator_delete__(local_40);
            }
            FUN_00fda5a0(local_c0,local_a0 + 3,uVar25);
            FUN_008471a4(local_30,local_c0,plVar24 + 3);
            if ((0x40 < (uint)local_18) && (local_20 != (uint *******)0x0)) {
              operator_delete__(local_20);
            }
            uVar21 = FUN_00e954ac(**local_70,local_30);
            local_10[0] = (uint **)CONCAT62(local_10[0]._2_6_,0x101);
            lVar18 = FUN_00c23da8(*(undefined8 *)(param_1 + 0x10),0x20,uVar23,uVar21,local_c0);
            pppppppuVar19 = local_60;
            uVar12 = local_58;
            if ((0x40 < (uint)local_30._8_4_) && ((uint *******)local_30._0_8_ != (uint *******)0x0)
               ) {
              operator_delete__((void *)local_30._0_8_);
              pppppppuVar19 = local_60;
              uVar12 = local_58;
            }
            goto joined_r0x00c3527c;
          }
        }
        auVar6._8_8_ = local_30._8_8_;
        auVar6._0_8_ = local_30._0_8_;
        auVar5._8_8_ = local_30._8_8_;
        auVar5._0_8_ = local_30._0_8_;
        if ((0x40 < local_58) && (auVar5 = auVar6, local_60 != (uint *******)0x0)) {
          operator_delete__(local_60);
          auVar5._8_8_ = local_30._8_8_;
          auVar5._0_8_ = local_30._0_8_;
        }
      }
    }
  }
  else if (uVar12 == 0x24) {
    cVar9 = FUN_007c3f70(plVar27 + 3);
    auVar5 = local_30;
    if (cVar9 != '\0') {
LAB_00c353fc:
      local_10[0]._0_2_ = 0x101;
      uVar23 = FUN_00c2b0c0(*(undefined8 *)(param_1 + 0x10),lVar18,lVar26,&local_20);
      local_10[0] = (uint **)CONCAT62(local_10[0]._2_6_,0x101);
      lVar18 = FUN_00c23da8(*(undefined8 *)(param_1 + 0x10),uVar12,uVar23,plVar27,&local_20);
      return lVar18;
    }
  }
  else {
    auVar5 = local_30;
    if (uVar12 == 0x20) {
      uVar25 = *(uint *)(plVar27 + 4);
      if (uVar25 < 0x41) {
        bVar8 = plVar27[3] == 0;
      }
      else {
        uVar17 = FUN_00fd9f6c(plVar27 + 3);
        bVar8 = uVar25 == uVar17;
      }
      if (bVar8) goto LAB_00c353fc;
      goto LAB_00c35010;
    }
  }
  if (lVar18 != lVar26) {
    return 0;
  }
  if ((uVar2 & 0xffff7ffb) == 0x23) {
    return 0;
  }
  if ((uVar12 - 0x25 & 0xfffffffb) == 0) {
    return 0;
  }
  if ((uVar3 & 0xffff7ffb) == 0x23) {
    return 0;
  }
  if ((uVar15 - 0x25 & 0xfffffffb) == 0) {
    return 0;
  }
  local_30 = auVar5;
  cVar9 = FUN_00d75c4c(uVar12,uVar15);
  if (cVar9 == '\0') {
    return 0;
  }
  cVar9 = FUN_00ed6310(uVar12);
  if (cVar9 == '\0') {
    if (uVar12 - 0x20 < 2) {
      cVar9 = FUN_00ed6310(uVar15);
      if (cVar9 != '\0') goto LAB_00c34e54;
    }
    iVar14 = FUN_00fd9598(plVar27 + 3,plVar28 + 3);
  }
  else {
LAB_00c34e54:
    iVar14 = FUN_00fd9610(plVar27 + 3,plVar28 + 3);
  }
  plVar24 = plVar27;
  uVar25 = uVar12;
  if (0 < iVar14) {
    plVar24 = plVar28;
    plVar28 = plVar27;
    uVar25 = uVar15;
    uVar15 = uVar12;
  }
  if (uVar25 == 0x22) {
    if (uVar15 == 0x21) {
LAB_00c34fb8:
      plVar27 = (long *)FUN_00222bd8(plVar24);
      if (plVar28 != plVar27) {
        return 0;
      }
      uVar23 = *(undefined8 *)(param_1 + 0x10);
LAB_00c34e2c:
      local_10[0] = (uint **)CONCAT62(local_10[0]._2_6_,0x101);
      lVar18 = FUN_00c23da8(uVar23,uVar25,lVar18,plVar28,&local_20);
      return lVar18;
    }
    local_30._8_4_ = *(uint *)(plVar24 + 4);
    if (*(uint *)(plVar24 + 4) < 0x41) {
      local_30._0_8_ = plVar24[3];
    }
    else {
      FUN_00fd8bd8(local_30);
    }
LAB_00c34ea0:
    FUN_0084721c(&local_20,local_30,1);
    uVar23 = 0;
  }
  else {
    if (uVar25 != 0x26) {
      if (uVar15 == 0x24) {
        plVar27 = (long *)FUN_00222ba8(plVar28);
        if (plVar24 != plVar27) {
          uVar12 = *(uint *)(plVar24 + 4);
          if (uVar12 < 0x41) {
            if (plVar24[3] != 0) {
              return 0;
            }
            local_30._8_4_ = uVar12;
            local_30._0_8_ = (uint *******)0x0;
          }
          else {
            uVar15 = FUN_00fd9f6c(plVar24 + 3);
            if (uVar12 != uVar15) {
              return 0;
            }
            local_30._8_4_ = uVar12;
            FUN_00fd8bd8(local_30,plVar24 + 3);
          }
          goto LAB_00c34ea0;
        }
      }
      else {
        if (uVar15 != 0x28) {
          return 0;
        }
        plVar27 = (long *)FUN_00222ba8(plVar28);
        if (plVar24 != plVar27) {
          return 0;
        }
      }
      uVar23 = *(undefined8 *)(param_1 + 0x10);
      plVar28 = plVar24;
      uVar25 = uVar15;
      goto LAB_00c34e2c;
    }
    if (uVar15 == 0x21) goto LAB_00c34fb8;
    local_30._8_4_ = *(uint *)(plVar24 + 4);
    if (*(uint *)(plVar24 + 4) < 0x41) {
      local_30._0_8_ = plVar24[3];
    }
    else {
      FUN_00fd8bd8(local_30);
    }
    FUN_0084721c(&local_20,local_30,1);
    uVar23 = 1;
  }
  lVar18 = FUN_00c2ad90(param_1,lVar18,&local_20,plVar28 + 3,uVar23,1);
  if ((0x40 < (uint)local_18) && (local_20 != (uint *******)0x0)) {
    operator_delete__(local_20);
  }
  pppppppuVar19 = (uint *******)local_30._0_8_;
  uVar12 = local_30._8_4_;
joined_r0x00c3527c:
  if (uVar12 < 0x41) {
    return lVar18;
  }
  if (pppppppuVar19 == (uint *******)0x0) {
    return lVar18;
  }
  operator_delete__(pppppppuVar19);
  return lVar18;
}

