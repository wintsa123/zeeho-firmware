// 功能：功能未能确认；可见对 LZCOUNT、switchD_007c5b20::caseD_1 的调用。
// rea decompile_all
// name: FUN_00850ad8
// address: 0x850ad8
// body: available
// range: 0x850ad8-0x855243 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00854758) */
/* WARNING: Type propagation algorithm not settling */

ulong ** FUN_00850ad8(long *param_1,ulong *param_2,ulong *param_3,ulong **param_4,ulong param_5,
                     ulong **param_6,ulong param_7,ulong param_8,char param_9,long param_10,
                     long param_11)

{
  undefined1 uVar1;
  short sVar2;
  short sVar3;
  uint uVar4;
  byte bVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  char cVar15;
  bool bVar16;
  bool bVar17;
  bool bVar18;
  bool bVar19;
  undefined1 uVar20;
  char cVar22;
  int iVar23;
  uint uVar30;
  undefined4 uVar31;
  int iVar32;
  uint uVar24;
  undefined4 uVar25;
  ulong uVar33;
  long lVar34;
  undefined4 extraout_var;
  uint uVar26;
  undefined4 extraout_var_00;
  byte bVar21;
  int iVar27;
  undefined4 uVar28;
  int iVar29;
  char *pcVar35;
  undefined8 uVar36;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  ulong *puVar37;
  undefined8 uVar38;
  undefined4 extraout_var_03;
  undefined4 extraout_var_04;
  undefined8 extraout_x1;
  ulong **ppuVar39;
  undefined8 extraout_x1_00;
  undefined4 extraout_var_05;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  ulong uVar40;
  ulong *puVar41;
  undefined8 *puVar42;
  uint uVar43;
  long lVar44;
  ulong *puVar45;
  ulong uVar46;
  ulong *puVar47;
  long lVar48;
  undefined1 *puVar49;
  ulong **ppuVar50;
  long lVar51;
  ulong **ppuVar52;
  code *pcVar53;
  ulong uVar54;
  uint uVar55;
  ulong uVar56;
  ushort uVar57;
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [12];
  long in_stack_fffffffffffffd50;
  undefined8 in_stack_fffffffffffffd58;
  undefined2 uVar64;
  ulong local_220;
  ulong *local_1f0;
  ulong *local_1e0;
  undefined4 local_1d8;
  uint local_1b4;
  ulong *local_b0;
  ulong *puStack_a8;
  undefined8 local_a0;
  undefined8 local_90;
  undefined8 local_88;
  ulong **local_80;
  ulong local_78;
  ulong *local_70;
  ulong *local_68;
  ulong **local_60;
  ulong local_58;
  ulong *local_50;
  ulong local_48;
  undefined1 local_40 [12];
  undefined4 uStack_34;
  ulong *local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined1 local_18 [12];
  undefined4 uStack_c;
  undefined8 local_8;
  
  iVar32 = (int)param_8;
  iVar29 = (int)param_7;
  lVar48 = *(long *)(param_10 + 0x10);
  uVar20 = (undefined1)param_4[5][(param_5 & 0xffffffff) * 2];
  uVar33 = param_4[5][(param_5 & 0xffffffff) * 2 + 1];
  local_80 = param_4;
  local_78 = param_5;
  local_70 = param_2;
  local_68 = param_3;
  switch(param_8 & 0xffffffff) {
  case 0:
  case 0x10:
LAB_0085109c:
    ppuVar50 = (ulong **)FUN_007e376c(lVar48,0,param_11,local_70,local_68,uVar20,uVar33);
    break;
  default:
    iVar23 = FUN_007c6b60(param_8 & 0xffffffff);
    lVar34 = FUN_007ca5e8(local_80,local_78,0);
    ppuVar50 = local_80;
    if ((lVar34 != 0) &&
       ((*(int *)(param_10 + 8) < 2 ||
        ((*(uint *)((long)param_1 +
                   ((ulong)(byte)((byte)local_80[5][(local_78 & 0xffffffff) * 2] >> 3) +
                    (long)iVar23 * 0x10 + 0x517c) * 4) >>
          (ulong)(((byte)local_80[5][(local_78 & 0xffffffff) * 2] & 7) << 2) & 0xf) == 0)))) {
      ppuVar50 = (ulong **)
                 FUN_0062f480(lVar48,param_11,local_70,local_68,param_6,param_7,local_80,local_78,
                              iVar23);
      return ppuVar50;
    }
    if ((*(short *)(param_6 + 3) == 10) || (*(short *)(param_6 + 3) == 0x21)) {
      local_1e0 = param_6[10];
      local_1f0 = local_1e0 + 3;
      if (*(short *)(local_80 + 3) == 0x88) {
        uVar24 = (uint)local_1e0[4];
        if (uVar24 < 0x41) {
          bVar17 = local_1e0[3] == 0;
        }
        else {
          uVar30 = FUN_00fd9f6c(local_1f0);
          bVar17 = uVar24 == uVar30;
        }
        if ((!bVar17) && (cVar15 = FUN_00846f14(local_1f0), cVar15 == '\0')) goto LAB_00851114;
        uVar56 = local_78;
        if ((*(short *)(*ppuVar50[4] + 0x18) != 0x8f) ||
           (uVar46 = ppuVar50[4][5], *(short *)(uVar46 + 0x18) != 10)) goto LAB_00851114;
        lVar34 = *(long *)(uVar46 + 0x50);
        if ((iVar32 != 0x16) && (iVar32 != 0x11)) goto LAB_00851114;
        cVar15 = (char)ppuVar50[5][(local_78 & 0xffffffff) * 2];
        puVar45 = (ulong *)ppuVar50[5][(local_78 & 0xffffffff) * 2 + 1];
        local_18[0] = cVar15;
        unique0x100054d3 = puVar45;
        if (cVar15 == '\0') {
          iVar23 = FUN_00b44b5c();
        }
        else {
          iVar23 = FUN_005c814c(local_18);
        }
        uVar46 = 0xffffffff;
        if (iVar23 != 0) {
          uVar46 = (ulong)(0x1f - (int)LZCOUNT(iVar23));
        }
        uVar30 = *(uint *)(lVar34 + 0x20);
        if (uVar30 < 0x41) {
          uVar54 = *(ulong *)(lVar34 + 0x18);
LAB_00851734:
          uVar31 = (undefined4)((ulong)in_stack_fffffffffffffd50 >> 0x20);
          uVar40 = uVar56 & 0xffffffff;
          if (uVar54 == uVar46) {
            if (uVar24 < 0x41) {
              uVar33 = local_1e0[3];
            }
            else {
              iVar29 = FUN_00fd9f6c(local_1f0,uVar30,uVar40);
              if (0x40 < uVar24 - iVar29) {
                bVar17 = false;
                goto LAB_00851754;
              }
              uVar33 = *(ulong *)local_1e0[3];
            }
            bVar17 = uVar33 == 0;
LAB_00851754:
            uVar25 = 0x16;
            if ((iVar32 == 0x11) != bVar17) {
              uVar25 = 0x11;
            }
            auVar60 = FUN_007e2ee4(lVar48,0,param_11,cVar15,puVar45,0,0);
            ppuVar50 = (ulong **)
                       FUN_0062f480(lVar48,param_11,local_70,local_68,
                                    **(undefined8 **)(*local_80[4] + 0x20),
                                    (*(undefined8 **)(*local_80[4] + 0x20))[1],auVar60._0_8_,
                                    auVar60._8_8_,CONCAT44(uVar31,uVar25));
            return ppuVar50;
          }
        }
        else {
          iVar23 = FUN_00fd9f6c(lVar34 + 0x18);
          uVar40 = uVar56 & 0xffffffff;
          if (uVar30 - iVar23 < 0x41) {
            uVar54 = **(ulong **)(lVar34 + 0x18);
            goto LAB_00851734;
          }
        }
      }
      else {
LAB_00851114:
        uVar40 = local_78 & 0xffffffff;
      }
      local_60 = local_80;
      local_58 = local_78;
      cVar15 = FUN_007c9100(ppuVar50,1,uVar40);
      if ((cVar15 != '\0') && (*(short *)(local_80 + 3) == 0x9f)) {
        local_60 = (ulong **)*local_80[4];
        local_58 = CONCAT44(local_58._4_4_,(int)local_80[4][1]);
      }
      cVar15 = FUN_007c9100(local_60,1,local_58 & 0xffffffff);
      if ((cVar15 != '\0') && (*(short *)(local_60 + 3) == 0x90)) {
        if (local_60 == local_80) {
          uVar56 = local_78;
          if ((uint)local_78 != (int)local_58) goto LAB_00852140;
        }
        else {
LAB_00852140:
          uVar30 = switchD_007c5b20::caseD_1(&local_80);
          iVar23 = switchD_007c5b20::caseD_1(&local_60);
          uVar24 = 0;
          if (iVar23 + -1 != 0) {
            uVar24 = 0x20 - (int)LZCOUNT(iVar23 + -1);
          }
          uVar56 = local_58;
          if (uVar30 <= uVar24) goto LAB_00851174;
        }
        uVar1 = (undefined1)local_60[5][(uVar56 & 0xffffffff) * 2];
        uVar46 = *local_60[4];
        uVar54 = local_60[4][1];
        uVar56 = local_60[5][(uVar56 & 0xffffffff) * 2 + 1];
        if (iVar32 == 0xc) {
          cVar15 = FUN_007c4698(local_1f0,2);
        }
        else {
          if (iVar32 != 10) goto LAB_00851174;
          cVar15 = FUN_007c4698(local_1f0,1);
        }
        if (cVar15 != '\0') {
          FUN_007e2ee4(lVar48,1,param_11,uVar1,uVar56,0,0);
          auVar59 = FUN_007e3d8c(lVar48,0x36,param_11,uVar1,uVar56,uVar46,uVar54);
          uVar64 = 0;
          auVar60 = FUN_007e3d8c(lVar48,0x82,param_11,uVar1,uVar56,uVar46,uVar54);
          uVar24 = 0x11;
          if (iVar32 != 0xc) {
            uVar24 = 0x16;
          }
          auVar59 = FUN_007e2ee4(lVar48,0,param_11,uVar1,uVar56,0,0,0x11,auVar59,uVar64);
LAB_0085227c:
          ppuVar50 = (ulong **)
                     FUN_0062f480(lVar48,param_11,local_70,local_68,auVar60._0_8_,auVar60._8_8_,
                                  auVar59._0_8_,auVar59._8_8_,uVar24);
          return ppuVar50;
        }
      }
LAB_00851174:
      ppuVar50 = local_80;
      auVar60._8_8_ = stack0xffffffffffffffc8;
      auVar60._0_8_ = local_40._0_8_;
      auVar59._8_8_ = stack0xffffffffffffffc8;
      auVar59._0_8_ = local_40._0_8_;
      uVar31 = (undefined4)((ulong)in_stack_fffffffffffffd50 >> 0x20);
      bVar17 = iVar32 == 0x11;
      bVar18 = iVar32 == 0x16;
      if (!bVar18 && !bVar17) {
        iVar23 = *(int *)(param_10 + 8);
        uVar57 = *(ushort *)(local_80 + 3);
joined_r0x0085212c:
        auVar60 = auVar59;
        if (iVar23 != 0) goto LAB_00851414;
LAB_008511b0:
        auVar6._8_8_ = stack0xffffffffffffffc8;
        auVar6._0_8_ = local_40._0_8_;
        auVar60._8_8_ = stack0xffffffffffffffc8;
        auVar60._0_8_ = local_40._0_8_;
        uVar31 = (undefined4)((ulong)in_stack_fffffffffffffd50 >> 0x20);
        if (iVar32 - 0x12U < 4) goto LAB_00851414;
        auVar60 = auVar6;
        if (uVar57 != 0x82) goto LAB_00851414;
        cVar15 = FUN_007c4698(local_1f0,0);
        auVar60._8_8_ = stack0xffffffffffffffc8;
        auVar60._0_8_ = local_40._0_8_;
        uVar31 = (undefined4)((ulong)in_stack_fffffffffffffd50 >> 0x20);
        if (((cVar15 == '\0') || (ppuVar50[6] == (ulong *)0x0)) || (ppuVar50[6][4] != 0))
        goto LAB_008517c0;
        uVar56 = *ppuVar50[4];
        if (((*(short *)(uVar56 + 0x18) != 0xca) || (*(long *)(uVar56 + 0x30) == 0)) ||
           ((*(long *)(*(long *)(uVar56 + 0x30) + 0x20) != 0 ||
            ((sVar2 = *(short *)(ppuVar50[4][5] + 0x18), sVar2 != 10 && (sVar2 != 0x21))))))
        goto LAB_008517c0;
        local_48 = CONCAT44(local_48._4_4_,1);
        local_50 = (ulong *)0x0;
        if ((*(byte *)(uVar56 + 0x1a) >> 3 & 1) != 0) {
LAB_0085140c:
          uVar57 = *(ushort *)(ppuVar50 + 3);
          auVar60 = _local_40;
          goto LAB_00851414;
        }
        _local_40 = auVar60;
        if ((*(ushort *)(uVar56 + 0x1a) >> 7 & 7) != 0) goto LAB_0085140c;
        uVar30 = switchD_007c5b20::caseD_1(&local_80);
        uVar24 = uVar30;
        if ((*(byte *)(uVar56 + 0x1b) >> 2 & 3) != 0) {
          register0x00004010 = *(ulong **)(uVar56 + 0x58);
          local_18[0] = *(undefined1 *)(uVar56 + 0x50);
          uVar24 = FUN_0062f470(local_18);
        }
        uVar31 = (undefined4)((ulong)in_stack_fffffffffffffd50 >> 0x20);
        uVar26 = uVar24 >> 1;
        local_1b4 = 0;
        lVar34 = *(long *)(local_80[4][5] + 0x50);
        puVar45 = (ulong *)(lVar34 + 0x18);
        if (uVar26 < 8) {
LAB_008513f0:
          if ((0x40 < (uint)local_48) && (local_50 != (ulong *)0x0)) {
            operator_delete__(local_50);
          }
          ppuVar50 = local_80;
          goto LAB_0085140c;
        }
        uVar43 = 0;
        do {
          uVar46 = (ulong)uVar26;
          local_28 = (ulong *)CONCAT44(local_28._4_4_,uVar30);
          if (uVar30 < 0x41) {
            local_30 = (ulong *)0x0;
          }
          else {
            FUN_00fd8a88(&local_30,0,0);
          }
          if (uVar26 < 0x41) {
            uVar54 = 0xffffffffffffffff >> ((ulong)(0x40 - uVar26) & 0x3f);
            if ((uint)local_28 < 0x41) {
              local_30 = (ulong *)((ulong)local_30 | uVar54);
            }
            else {
              *local_30 = *local_30 | uVar54;
            }
          }
          else {
            FUN_00fd9708(&local_30,0,uVar46);
          }
          uVar4 = 0;
          if (uVar26 != 0) {
            uVar4 = uVar24 / uVar26;
          }
          uVar55 = 0;
          if (uVar4 != 0) {
            do {
              if (*(uint *)(lVar34 + 0x20) < 0x41) {
                cVar15 = (*puVar45 & ((ulong)local_30 ^ 0xffffffffffffffff)) == 0;
              }
              else {
                cVar15 = FUN_00fda2c8(puVar45,&local_30);
              }
              if (cVar15 != '\0') {
                pcVar35 = (char *)FUN_00a4f330(*(undefined8 *)(lVar48 + 0x20));
                local_1b4 = uVar55;
                if (*pcVar35 != '\0') {
                  local_1b4 = (uVar4 - 1) - uVar55;
                }
                local_1b4 = local_1b4 * (uVar26 >> 3);
                uVar43 = *(uint *)(lVar34 + 0x20);
                stack0xfffffffffffffff0 = (ulong *)CONCAT44(uStack_c,uVar43);
                uVar4 = uVar55 * 8 * (uVar26 >> 3);
                if (uVar43 < 0x41) {
                  local_18._0_8_ = *puVar45;
LAB_00852040:
                  if (uVar4 == uVar43) {
                    local_18._0_8_ = (ulong *)0x0;
                  }
                  else {
                    local_18._0_8_ = (ulong)local_18._0_8_ >> ((ulong)uVar4 & 0x3f);
                  }
                }
                else {
                  FUN_00fd8bd8(local_18,puVar45);
                  uVar43 = local_18._8_4_;
                  if ((uint)local_18._8_4_ < 0x41) goto LAB_00852040;
                  FUN_00fdefb0(local_18,(ulong)uVar4);
                }
                if ((0x40 < (uint)local_48) && (local_50 != (ulong *)0x0)) {
                  operator_delete__(local_50);
                }
                local_50 = (ulong *)local_18._0_8_;
                local_48 = CONCAT44(local_48._4_4_,local_18._8_4_);
                uVar43 = uVar26;
                break;
              }
              if ((uint)local_28 < 0x41) {
                if (uVar26 == (uint)local_28) {
                  local_30 = (ulong *)0x0;
                }
                else {
                  local_30 = (ulong *)((long)local_30 << (uVar46 & 0x3f) &
                                      0xffffffffffffffffU >>
                                      ((ulong)(0x3f - ((uint)local_28 - 1 & 0x3f)) & 0x3f));
                }
              }
              else {
                FUN_00fde158(&local_30,uVar46);
              }
              uVar55 = uVar55 + 1;
            } while (uVar55 != uVar4);
          }
          if ((0x40 < (uint)local_28) && (local_30 != (ulong *)0x0)) {
            operator_delete__(local_30);
          }
          uVar31 = (undefined4)((ulong)in_stack_fffffffffffffd50 >> 0x20);
          uVar25 = (undefined4)((ulong)in_stack_fffffffffffffd58 >> 0x20);
          uVar26 = uVar26 >> 1;
        } while (7 < uVar26);
        if (uVar43 == 0) goto LAB_008513f0;
        _local_40 = FUN_007f2b6c(*(undefined8 *)(lVar48 + 0x30),uVar43);
        if (local_40[0] == '\0') {
          uVar24 = FUN_00b44b5c(local_40);
        }
        else {
          uVar24 = FUN_005c814c(local_40);
        }
        if ((uVar24 < 8) || ((uVar24 - 1 & uVar24) != 0)) goto LAB_008513f0;
        if (*(code **)(*param_1 + 0x1b8) == FUN_0062b434) {
          cVar15 = FUN_0062b434(param_1,uVar56,0,local_40._0_8_,stack0xffffffffffffffc8);
        }
        else {
          cVar15 = (**(code **)(*param_1 + 0x1b8))
                             (param_1,uVar56,0,local_40._0_8_,stack0xffffffffffffffc8);
        }
        if (cVar15 == '\0') goto LAB_008513f0;
        lVar44 = *(long *)(uVar56 + 0x20);
        lVar51 = *(long *)(lVar44 + 0x28);
        auVar62._8_8_ = local_88;
        auVar62._0_8_ = lVar51;
        lVar34 = (ulong)*(uint *)(lVar44 + 0x30) * 0x10;
        lVar51 = *(long *)(lVar51 + 0x28);
        uVar33 = *(ulong *)(lVar44 + 0x30);
        uVar20 = *(undefined1 *)(lVar51 + lVar34);
        uVar38 = *(undefined8 *)(lVar51 + lVar34 + 8);
        uVar24 = 0;
        if (local_1b4 != 0) {
          FUN_007e2ee4(lVar48,local_1b4,param_11,uVar20,uVar38,0,0);
          uVar25 = extraout_var_05;
          auVar62 = FUN_007e3d8c(lVar48,0x35,param_11,uVar20,uVar38,*(long *)(lVar44 + 0x28),
                                 *(undefined8 *)(lVar44 + 0x30));
          local_90 = auVar62._0_8_;
          uVar33 = uVar33 & 0xffffffff00000000 | auVar62._8_8_ & 0xffffffff;
          uVar24 = local_1b4;
        }
        local_88 = auVar62._8_8_;
        uVar30 = FUN_00a7a8d4(*(undefined8 *)(uVar56 + 0x60));
        puVar42 = *(undefined8 **)(uVar56 + 0x20);
        FUN_007c4e6c(local_18,*(undefined8 *)(uVar56 + 0x60),uVar24);
        local_30 = (ulong *)0x0;
        local_28 = (ulong *)0x0;
        local_20 = 0;
        local_a0 = local_8;
        local_b0 = (ulong *)local_18._0_8_;
        puStack_a8 = stack0xfffffffffffffff0;
        auVar60 = FUN_007d7e08(lVar48,local_40._0_8_,stack0xffffffffffffffc8,param_11,*puVar42,
                               puVar42[1],auVar62._0_8_,uVar33,&local_b0,
                               CONCAT44(uVar25,-(local_1b4 | uVar30) & (local_1b4 | uVar30)),0,
                               &local_30,0);
        FUN_00fda330(&local_30,&local_50,uVar43);
        FUN_007e2c9c(lVar48,&local_30,param_11,local_40._0_8_,stack0xffffffffffffffc8,0,0);
        uVar64 = 0;
        uVar38 = extraout_x1_00;
        uVar31 = extraout_var_01;
        auVar60 = FUN_007e3d8c(lVar48,0x82,param_11,local_40._0_8_,stack0xffffffffffffffc8,
                               auVar60._0_8_,auVar60._8_8_);
        auVar59 = FUN_007e2ee4(lVar48,0,param_11,local_40._0_8_,stack0xffffffffffffffc8,0,0);
        ppuVar50 = (ulong **)
                   FUN_0062f480(lVar48,param_11,local_70,local_68,auVar60._0_8_,auVar60._8_8_,
                                auVar59._0_8_,auVar59._8_8_,CONCAT44(uVar31,iVar32),uVar38,uVar64);
        puVar45 = local_30;
        uVar24 = (uint)local_28;
        goto joined_r0x00852f48;
      }
      if (*(int *)(param_10 + 8) == 0) {
        if ((local_80[6] != (ulong *)0x0) && (local_80[6][4] == 0)) {
          cVar15 = (char)local_80[5][(local_78 & 0xffffffff) * 2];
          register0x00004008 = (ulong *)local_80[5][(local_78 & 0xffffffff) * 2 + 1];
          local_18[0] = cVar15;
          if (cVar15 == '\0') {
            uVar24 = FUN_00b44b5c(local_18);
          }
          else {
            uVar24 = FUN_005c814c(local_18);
          }
          sVar2 = *(short *)(ppuVar50 + 3);
          ppuVar52 = (ulong **)0x0;
          uVar31 = 0;
          if (sVar2 == 0x9d) {
            uVar24 = switchD_007c5b20::caseD_1(ppuVar50[4]);
LAB_00852788:
            uVar31 = (undefined4)local_80[4][1];
            ppuVar52 = (ulong **)*local_80[4];
LAB_00851974:
            uVar30 = (uint)local_1e0[4];
            iVar23 = FUN_007c48c8();
            uVar26 = uVar30 - iVar23;
          }
          else {
            if (sVar2 == 0x82) {
              uVar56 = ppuVar50[4][5];
              if ((*(short *)(uVar56 + 0x18) == 10) || (*(short *)(uVar56 + 0x18) == 0x21)) {
                uVar30 = *(uint *)(*(long *)(uVar56 + 0x50) + 0x20);
                local_28 = (ulong *)CONCAT44(local_28._4_4_,uVar30);
                if (uVar30 < 0x41) {
                  local_30 = *(ulong **)(*(long *)(uVar56 + 0x50) + 0x18);
                }
                else {
                  FUN_00fd8bd8(&local_30);
                }
                FUN_0084721c(local_18,&local_30,1);
                cVar15 = FUN_007c3f70(local_18);
                if ((0x40 < (uint)local_18._8_4_) && ((ulong *)local_18._0_8_ != (ulong *)0x0)) {
                  operator_delete__((void *)local_18._0_8_);
                }
                if ((0x40 < (uint)local_28) && (local_30 != (ulong *)0x0)) {
                  operator_delete__(local_30);
                }
                if (cVar15 != '\0') {
                  uVar24 = FUN_007c49b8(*(long *)(uVar56 + 0x50) + 0x18);
                  goto LAB_00852788;
                }
              }
              goto LAB_00851974;
            }
            if (sVar2 != 0x9c) {
              if (sVar2 == 0xca) {
                bVar21 = *(byte *)((long)ppuVar50 + 0x1b) >> 2 & 3;
                if (bVar21 == 3) {
                  register0x00004010 = ppuVar50[0xb];
                  local_18[0] = *(undefined1 *)(ppuVar50 + 10);
                  uVar24 = FUN_0062f470(local_18);
                  ppuVar52 = local_80;
                  uVar31 = (uint)local_78;
                }
                else if (bVar21 == 2) {
                  register0x00004010 = ppuVar50[0xb];
                  local_18[0] = *(undefined1 *)(ppuVar50 + 10);
                  uVar24 = FUN_0062f470(local_18);
                  ppuVar52 = local_80;
                  uVar31 = (uint)local_78;
                  goto LAB_00852a60;
                }
              }
              goto LAB_00851974;
            }
            uVar24 = switchD_007c5b20::caseD_1(ppuVar50[4]);
            uVar31 = (undefined4)local_80[4][1];
            ppuVar52 = (ulong **)*local_80[4];
LAB_00852a60:
            uVar30 = (uint)local_1e0[4];
            cVar15 = FUN_007c4658(local_1f0,uVar30 - 1);
            if (cVar15 == '\0') {
              iVar23 = FUN_007c48c8(local_1f0);
            }
            else if (uVar30 < 0x41) {
              uVar56 = ~(local_1e0[3] << ((ulong)(0x40 - uVar30) & 0x3f));
              iVar23 = (int)LZCOUNT(uVar56);
              if (uVar56 == 0) {
                iVar23 = 0x40;
              }
            }
            else {
              iVar23 = FUN_00fda054(local_1f0);
            }
            uVar26 = (uVar30 + 1) - iVar23;
          }
          if (((uVar24 == 0) || (uVar30 <= uVar24)) || (uVar24 < uVar26)) {
            ppuVar50 = local_80;
            goto LAB_0085211c;
          }
          auVar60 = FUN_007f2b6c(*(undefined8 *)(lVar48 + 0x30),uVar24);
          uVar38 = auVar60._8_8_;
          uVar56 = auVar60._0_8_;
          uVar25 = (undefined4)((ulong)in_stack_fffffffffffffd50 >> 0x20);
          if (*(code **)(*param_1 + 0x4e0) == (code *)&LAB_0071aa78) {
            if ((auVar60[0] == '\0') || (param_1[(uVar56 & 0xff) + 0xe] == 0)) goto LAB_00852834;
          }
          else {
            cVar15 = (**(code **)(*param_1 + 0x4e0))(param_1,0x97,uVar56,uVar38);
            uVar25 = (undefined4)((ulong)in_stack_fffffffffffffd50 >> 0x20);
            if (cVar15 == '\0') {
LAB_00852834:
              uVar57 = *(ushort *)(local_80 + 3);
              ppuVar52 = (ulong **)*local_80[4];
              ppuVar50 = local_80;
              if (((char)ppuVar52[5][(ulong)(uint)local_80[4][1] * 2] == '\x02') &&
                 ((byte)local_70 == '\x02')) {
                if ((*(short *)(ppuVar52 + 3) == 0x97) && (uVar57 - 0x9c < 2)) {
                  cVar15 = FUN_0084fee0(param_1,param_6);
                  ppuVar50 = local_80;
                  uVar31 = (undefined4)((ulong)in_stack_fffffffffffffd50 >> 0x20);
                  if (cVar15 == '\0') {
                    cVar15 = FUN_0085004c(param_1,param_6,(char)*local_80[5],local_80[5][1],
                                          uVar57 == 0x9c);
                    uVar31 = (undefined4)((ulong)in_stack_fffffffffffffd50 >> 0x20);
                    if (cVar15 == '\0') goto LAB_0085211c;
                  }
                  puVar45 = param_6[10];
                  uVar33 = puVar45[4];
                  if ((uint)uVar33 < 0x41) {
                    bVar16 = puVar45[3] == 0;
                    bVar19 = bVar16;
                    if (bVar17) goto joined_r0x00853634;
                  }
                  else {
                    uVar24 = FUN_00fd9f6c(puVar45 + 3);
                    bVar16 = (uint)uVar33 == uVar24;
                    bVar19 = bVar17;
                    if (bVar16) {
joined_r0x00853634:
                      if (bVar19) goto LAB_00853638;
                    }
                  }
                  if (bVar18 <= bVar16) {
                    return ppuVar52;
                  }
LAB_00853638:
                  puVar45 = ppuVar52[4];
                  lVar34 = (ulong)(uint)puVar45[1] * 0x10;
                  uVar25 = *(undefined4 *)(puVar45[10] + 0x4c);
                  register0x00004008 = *(ulong **)(*(long *)(*puVar45 + 0x28) + lVar34 + 8);
                  local_18[0] = *(undefined1 *)(*(long *)(*puVar45 + 0x28) + lVar34);
                  uVar28 = FUN_007c5468(local_18);
                  uVar25 = FUN_007c6b7c(uVar25,uVar28);
                  puVar45 = ppuVar52[4];
                  ppuVar50 = (ulong **)
                             FUN_0062f480(lVar48,param_11,local_70,local_68,*puVar45,puVar45[1],
                                          puVar45[5],puVar45[6],CONCAT44(uVar31,uVar25));
                  return ppuVar50;
                }
LAB_0085211c:
                uVar57 = *(ushort *)(ppuVar50 + 3);
              }
              auVar59._8_8_ = stack0xffffffffffffffc8;
              auVar59._0_8_ = local_40._0_8_;
              uVar31 = (undefined4)((ulong)in_stack_fffffffffffffd50 >> 0x20);
              iVar23 = *(int *)(param_10 + 8);
              goto joined_r0x0085212c;
            }
          }
          auVar58 = FUN_007df47c(lVar48,0x9f,param_11,uVar56,uVar38,ppuVar52,uVar31,0);
          if ((uVar24 != 1) || (cVar15 = FUN_007c4698(local_1f0,1), cVar15 == '\0')) {
            FUN_00fda330(local_18,local_1f0,uVar24);
            auVar60 = FUN_007e2c9c(lVar48,local_18,param_11,uVar56,uVar38,0,0);
            if ((0x40 < (uint)local_18._8_4_) && ((ulong *)local_18._0_8_ != (ulong *)0x0)) {
              operator_delete__((void *)local_18._0_8_);
            }
            ppuVar50 = (ulong **)
                       FUN_0062f480(lVar48,param_11,local_70,local_68,auVar58._0_8_,auVar58._8_8_,
                                    auVar60._0_8_,auVar60._8_8_,CONCAT44(uVar25,iVar32));
            return ppuVar50;
          }
          auVar60 = FUN_007e2ee4(lVar48,0,param_11,2,0,0,0);
          uVar31 = 0x16;
          if (!bVar17) {
            uVar31 = 0x11;
          }
          uVar38 = CONCAT44(uVar25,uVar31);
          goto LAB_00853d54;
        }
        uVar57 = *(ushort *)(local_80 + 3);
        goto LAB_008511b0;
      }
      uVar57 = *(ushort *)(local_80 + 3);
LAB_00851414:
      _local_40 = auVar60;
      if (uVar57 == 0x9d) {
        iVar27 = switchD_007c5b20::caseD_1(ppuVar50[4]);
        uVar24 = (uint)local_1e0[4];
        stack0xfffffffffffffff0 = (ulong *)CONCAT44(uStack_c,uVar24);
        iVar23 = uVar24 - iVar27;
        if (uVar24 < 0x41) {
          local_18._0_8_ = (ulong *)0x0;
        }
        else {
          FUN_00fd8a88(local_18,0,0);
          uVar24 = local_18._8_4_;
        }
        uVar30 = uVar24 - iVar23;
        if (uVar30 != uVar24) {
          if ((uVar30 < 0x40) && (uVar24 < 0x41)) {
            local_18._0_8_ =
                 local_18._0_8_ |
                 (0xffffffffffffffffU >> ((ulong)(0x40 - iVar23) & 0x3f)) << ((ulong)uVar30 & 0x3f);
          }
          else {
            FUN_00fd9708(local_18);
            uVar24 = local_18._8_4_;
          }
        }
        if ((uint)local_1e0[4] < 0x41) {
          cVar15 = (local_18._0_8_ & local_1e0[3]) != 0;
        }
        else {
          cVar15 = FUN_00fda25c(local_1f0,local_18);
        }
        if ((0x40 < uVar24) && ((ulong *)local_18._0_8_ != (ulong *)0x0)) {
          operator_delete__((void *)local_18._0_8_);
        }
        if (cVar15 != '\0') {
          switch(iVar32 + -10) {
          case 0:
          case 1:
          case 7:
            ppuVar50 = (ulong **)FUN_007e2ee4(lVar48,0,param_11,local_70,local_68,0,0);
            return ppuVar50;
          case 2:
          case 3:
          case 0xc:
            ppuVar50 = (ulong **)FUN_007e2ee4(lVar48,1,param_11,local_70,local_68,0,0);
            return ppuVar50;
          case 8:
          case 9:
            uVar20 = FUN_007c4658(local_1f0,(int)local_1e0[4] + -1);
            ppuVar50 = (ulong **)FUN_007e2ee4(lVar48,uVar20,param_11,local_70,local_68,0,0);
            return ppuVar50;
          case 10:
          case 0xb:
            bVar21 = FUN_007c4658(local_1f0,(int)local_1e0[4] + -1);
            ppuVar50 = (ulong **)FUN_007e2ee4(lVar48,bVar21 ^ 1,param_11,local_70,local_68,0,0);
            return ppuVar50;
          }
        }
        switch(iVar32 + -10) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 7:
        case 0xc:
          lVar34 = (ulong)(uint)local_80[4][1] * 0x10;
          lVar51 = *(long *)(*local_80[4] + 0x28);
          bVar21 = *(byte *)(lVar51 + lVar34);
          uVar38 = *(undefined8 *)(lVar51 + lVar34 + 8);
          cVar15 = (**(code **)(*param_1 + 0x4e0))(param_1,0x97,bVar21,uVar38);
          if ((cVar15 != '\0') &&
             ((*(int *)(param_10 + 8) < 2 ||
              ((((bVar21 == 1 || ((bVar21 != 0 && (param_1[(ulong)bVar21 + 0xe] != 0)))) &&
                (*(char *)((long)param_1 + (ulong)(uint)bVar21 * 0x113 + 0xab7) == '\0')) &&
               ((*(uint *)((long)param_1 + ((ulong)(bVar21 >> 3) + (long)iVar32 * 0x10 + 0x517c) * 4
                          ) >> (ulong)((bVar21 & 7) << 2) & 0xf) == 0)))))) {
            pcVar53 = *(code **)(*param_1 + 0x118);
            uVar36 = FUN_00a4f330(*(undefined8 *)(lVar48 + 0x20));
            auVar60 = (*pcVar53)(param_1,uVar36,*(undefined8 *)(lVar48 + 0x30),bVar21,uVar38);
            FUN_00fda330(local_18,local_1f0,iVar27);
            auVar59 = FUN_007e2c9c(lVar48,local_18,param_11,bVar21,uVar38,0,0);
            if ((0x40 < (uint)local_18._8_4_) && ((ulong *)local_18._0_8_ != (ulong *)0x0)) {
              operator_delete__((void *)local_18._0_8_);
            }
            auVar60 = FUN_0062f480(lVar48,param_11,auVar60._0_8_,auVar60._8_8_,*local_80[4],
                                   local_80[4][1],auVar59._0_8_,auVar59._8_8_,
                                   CONCAT44(uVar31,iVar32));
            ppuVar50 = (ulong **)
                       FUN_007e0908(lVar48,auVar60._0_8_,auVar60._8_8_,param_11,local_70,local_68,
                                    (char)local_80[5][(local_78 & 0xffffffff) * 2],
                                    local_80[5][(local_78 & 0xffffffff) * 2 + 1]);
            return ppuVar50;
          }
        }
switchD_008524b8_caseD_4:
        in_stack_fffffffffffffd50 = param_10;
        ppuVar50 = (ulong **)
                   FUN_00850630(param_1,local_70,local_68,local_80,local_78,param_6,param_7,
                                param_8 & 0xffffffff,param_10,param_11);
        if (ppuVar50 != (ulong **)0x0) {
          return ppuVar50;
        }
        goto LAB_00850be0;
      }
      if ((uVar57 != 0xa2) || (!bVar18 && !bVar17)) {
LAB_008517c0:
        puVar41 = param_6[10];
        puVar45 = puVar41 + 3;
        uVar56 = puVar41[4];
        _local_40 = auVar60;
        if ((uint)uVar56 < 0x41) {
          bVar16 = puVar41[3] == 0;
        }
        else {
          uVar24 = FUN_00fd9f6c(puVar45);
          bVar16 = (uint)uVar56 == uVar24;
        }
        if (!bVar16) {
          cVar15 = FUN_00846f14(puVar45);
          if (cVar15 == '\0') goto switchD_008524b8_caseD_4;
        }
        if (!(!bVar18 && !bVar17)) {
          if (uVar57 == 0x97) {
            if (((byte)local_70 != '\0') && (param_1[((ulong)local_70 & 0xff) + 0xe] != 0)) {
              cVar15 = FUN_00847834(&local_70,(char)ppuVar50[5][(local_78 & 0xffffffff) * 2],
                                    ppuVar50[5][(local_78 & 0xffffffff) * 2 + 1]);
              if (cVar15 != '\0') {
                bVar21 = FUN_00846f14(puVar45);
                auVar61._8_8_ = local_78;
                auVar61._0_8_ = local_80;
                if (bVar17 != (bool)(bVar21 ^ 1)) {
LAB_00852978:
                  ppuVar50 = (ulong **)
                             FUN_007df47c(lVar48,0x9f,param_11,local_70,local_68,auVar61._0_8_,
                                          auVar61._8_8_,0);
                  return ppuVar50;
                }
                puVar45 = ppuVar50[4];
                lVar34 = (ulong)(uint)puVar45[1] * 0x10;
                uVar25 = *(undefined4 *)(puVar45[10] + 0x4c);
                register0x00004008 = *(ulong **)(*(long *)(*puVar45 + 0x28) + lVar34 + 8);
                local_18[0] = *(undefined1 *)(*(long *)(*puVar45 + 0x28) + lVar34);
                uVar28 = FUN_007c5468(local_18);
                iVar23 = FUN_007c6b7c(uVar25,uVar28);
                if (*(int *)(param_10 + 8) < 2) {
                  puVar45 = local_80[4];
LAB_00853450:
                  ppuVar50 = (ulong **)
                             FUN_0062f480(lVar48,param_11,local_70,local_68,*puVar45,puVar45[1],
                                          puVar45[5],puVar45[6],CONCAT44(uVar31,iVar23));
                  return ppuVar50;
                }
                puVar45 = local_80[4];
                bVar21 = *(byte *)(*(long *)(*puVar45 + 0x28) + (ulong)(uint)puVar45[1] * 0x10);
                if ((*(uint *)((long)param_1 +
                              ((ulong)(bVar21 >> 3) + (long)iVar23 * 0x10 + 0x517c) * 4) >>
                     (ulong)((bVar21 & 7) << 2) & 0xf) == 0) goto LAB_00853450;
                uVar57 = *(ushort *)(local_80 + 3);
                ppuVar50 = local_80;
                goto LAB_00851808;
              }
            }
          }
          else {
LAB_00851808:
            if (uVar57 == 0x84) {
              puVar45 = ppuVar50[4];
LAB_00852b7c:
              sVar2 = *(short *)(puVar45[5] + 0x18);
              if ((sVar2 == 10) || (sVar2 == 0x21)) {
                cVar15 = FUN_00846f14(*(long *)(puVar45[5] + 0x50) + 0x18);
                if (cVar15 != '\0') {
                  uVar38 = switchD_007c5b20::caseD_1(&local_80);
                  FUN_007c41e4(local_18,uVar38,(int)uVar38 + -1);
                  cVar15 = FUN_007cf4f0(lVar48,local_80,local_78,local_18,0);
                  if ((0x40 < (uint)local_18._8_4_) && ((ulong *)local_18._0_8_ != (ulong *)0x0)) {
                    operator_delete__((void *)local_18._0_8_);
                  }
                  if (cVar15 != '\0') {
                    if (*(short *)(local_80 + 3) == 0x84) {
                      auVar63 = *(undefined1 (*) [12])local_80[4];
                    }
                    else {
                      puVar45 = local_80[4];
                      puVar42 = *(undefined8 **)(*puVar45 + 0x20);
                      auVar63 = FUN_007e3d8c(lVar48,0x82,param_11,
                                             (char)local_80[5][(local_78 & 0xffffffff) * 2],
                                             local_80[5][(local_78 & 0xffffffff) * 2 + 1],*puVar42,
                                             puVar42[1],puVar42,puVar45[5],puVar45[6],0);
                    }
                    uVar31 = 0x16;
                    if (!bVar17) {
                      uVar31 = 0x11;
                    }
                    ppuVar50 = (ulong **)
                               FUN_0062f480(lVar48,param_11,local_70,local_68,auVar63._0_8_,
                                            auVar63._8_4_,param_6,param_7,uVar31);
                    return ppuVar50;
                  }
                  goto switchD_008524b8_caseD_4;
                }
              }
LAB_00852b94:
              puVar41 = param_6[10];
            }
            else {
              if (uVar57 == 0x82) {
                puVar45 = ppuVar50[4];
                if ((*(short *)(*puVar45 + 0x18) != 0x84) ||
                   (lVar34 = *(long *)(*puVar45 + 0x20), puVar45[5] != *(ulong *)(lVar34 + 0x28)))
                goto LAB_00852b94;
                if ((int)puVar45[6] == *(int *)(lVar34 + 0x30)) goto LAB_00852b7c;
              }
              puVar41 = param_6[10];
            }
          }
          cVar15 = FUN_00846f14(puVar41 + 3);
          if (cVar15 != '\0') {
            if ((byte)local_70 != '\x02') {
              iVar23 = FUN_007c5ea0(param_1,(char)*ppuVar50[5],ppuVar50[5][1]);
              if (iVar23 != 1) goto switchD_008524b8_caseD_4;
            }
            uVar56 = local_78;
            uVar24 = (uint)local_78;
            if (uVar57 == 0x9f) {
              ppuVar52 = ppuVar50 + 4;
              ppuVar50 = (ulong **)**ppuVar52;
              uVar24 = (uint)(*ppuVar52)[1];
              uVar57 = *(ushort *)(ppuVar50 + 3);
              uVar56 = local_78 & 0xffffffff00000000;
            }
            local_1f0 = (ulong *)(ulong)uVar24;
            if (uVar57 == 0x84) {
              puVar45 = ppuVar50[4];
              if ((*(short *)(*puVar45 + 0x18) == 0x97) && (*(short *)(puVar45[5] + 0x18) == 0x97))
              {
                uVar25 = 0x16;
                if (!bVar17) {
                  uVar25 = 0x11;
                }
                ppuVar50 = (ulong **)
                           FUN_0062f480(lVar48,param_11,local_70,local_68,*puVar45,puVar45[1],
                                        puVar45[5],puVar45[6],CONCAT44(uVar31,uVar25));
                return ppuVar50;
              }
            }
            else if (uVar57 == 0x82) {
              puVar45 = ppuVar50[4];
              sVar2 = *(short *)(puVar45[5] + 0x18);
              if ((sVar2 == 10) || (sVar2 == 0x21)) {
                cVar15 = FUN_00846f14(*(long *)(puVar45[5] + 0x50) + 0x18);
                puVar37 = local_68;
                puVar41 = local_70;
                if (cVar15 != '\0') {
                  local_220 = (ulong)uVar24;
                  bVar21 = (byte)ppuVar50[5][local_220 * 2];
                  puVar47 = (ulong *)ppuVar50[5][local_220 * 2 + 1];
                  bVar5 = (byte)local_70;
                  uVar33 = (ulong)local_70 & 0xff;
                  stack0xffffffffffffffc8 = local_68;
                  local_18[0] = bVar21;
                  local_40._0_8_ = local_70;
                  unique0x100054cb = puVar47;
                  if (bVar5 == bVar21) {
                    if (bVar5 == 0) {
                      if (puVar47 != local_68) goto LAB_00853ee0;
                      local_28 = local_68;
                      local_18._0_8_ = (ulong)(uint7)local_18._1_7_ << 8;
LAB_008549f0:
                      local_30 = puVar41;
                      unique0x100050e1 = puVar47;
                      if (puVar47 == puVar37) goto LAB_00853f48;
LAB_00853f28:
                      local_30 = puVar41;
                      unique0x100050c1 = puVar47;
                      uVar24 = FUN_00b44b5c(local_18);
                    }
                    else {
                      local_18[0] = bVar5;
                      if (((uint)local_70 & 0xff) == (uint)bVar5) goto LAB_008549ec;
LAB_008549dc:
                      local_28 = puVar37;
                      local_30 = puVar41;
                      unique0x100050b1 = puVar47;
                      uVar24 = FUN_005c814c(local_18);
                    }
                    if (bVar5 == 0) {
                      uVar30 = FUN_00b44b5c();
                    }
                    else {
                      uVar30 = FUN_005c814c(&local_30);
                    }
                    if (uVar24 < uVar30) {
                      uVar33 = *ppuVar50[4];
                      uVar46 = ppuVar50[4][1];
                      uVar38 = 0x9e;
LAB_008544dc:
                      auVar60 = FUN_007df47c(lVar48,uVar38,param_11,local_70,local_68,uVar33,uVar46,
                                             0);
                      FUN_007e2ee4(lVar48,1,param_11,local_70,local_68,0,0);
                      uVar31 = extraout_var_04;
                      auVar63 = FUN_007e3d8c(lVar48,0x82,param_11,local_70,local_68,auVar60._0_8_,
                                             auVar60._8_8_);
                      ppuVar50 = auVar63._0_8_;
                      local_1f0 = (ulong *)(ulong)auVar63._8_4_;
                      local_220 = (ulong)auVar63._8_4_;
                    }
                  }
                  else {
                    if (bVar21 == 0) {
LAB_00853ee0:
                      uVar24 = FUN_00b44b5c(local_18);
                    }
                    else {
                      uVar24 = FUN_005c814c(local_18);
                    }
                    if (uVar33 == 0) {
                      uVar30 = FUN_00b44b5c();
                    }
                    else {
                      uVar30 = FUN_005c814c(local_40);
                    }
                    if (uVar30 < uVar24) {
                      uVar33 = *puVar45;
                      uVar46 = puVar45[1];
                      uVar38 = 0x9f;
                      goto LAB_008544dc;
                    }
                    local_28 = puVar37;
                    if (bVar21 != bVar5) {
                      if (bVar21 != 0) goto LAB_008549dc;
                      goto LAB_00853f28;
                    }
LAB_008549ec:
                    local_30 = puVar41;
                    local_28 = puVar37;
                    unique0x100050d9 = puVar47;
                    if (bVar21 == 0) goto LAB_008549f0;
                  }
LAB_00853f48:
                  auVar58._8_8_ = uVar56 & 0xffffffff00000000 | (ulong)local_1f0;
                  auVar58._0_8_ = ppuVar50;
                  auVar60 = FUN_007e2ee4(lVar48,0,param_11,(char)ppuVar50[5][local_220 * 2],
                                         ppuVar50[5][local_220 * 2 + 1],0,0);
                  uVar25 = 0x16;
                  if (!bVar17) {
                    uVar25 = 0x11;
                  }
                  uVar38 = CONCAT44(uVar31,uVar25);
LAB_00853d54:
                  ppuVar50 = (ulong **)
                             FUN_0062f480(lVar48,param_11,local_70,local_68,auVar58._0_8_,
                                          auVar58._8_8_,auVar60._0_8_,auVar60._8_8_,uVar38);
                  return ppuVar50;
                }
              }
            }
            else if ((uVar57 == 4) && (*(char *)(ppuVar50[4][5] + 0x50) == '\x02')) {
              uVar33 = (ulong)uVar24;
              auVar60 = FUN_007e2ee4(lVar48,0,param_11,(char)ppuVar50[5][uVar33 * 2],
                                     ppuVar50[5][uVar33 * 2 + 1],0,0);
              uVar25 = 0x16;
              if (!bVar17) {
                uVar25 = 0x11;
              }
              ppuVar50 = (ulong **)
                         FUN_0062f480(lVar48,param_11,local_70,local_68,ppuVar50,
                                      uVar56 & 0xffffffff00000000 | uVar33,auVar60._0_8_,
                                      auVar60._8_8_,CONCAT44(uVar31,uVar25));
              return ppuVar50;
            }
          }
        }
        goto switchD_008524b8_caseD_4;
      }
      puVar45 = ppuVar50[4];
      cVar15 = *(char *)(puVar45[5] + 0x50);
      uVar33 = *(ulong *)(puVar45[5] + 0x58);
      local_50 = (ulong *)CONCAT71(local_50._1_7_,cVar15);
      local_48 = uVar33;
      if (cVar15 == '\0') {
        uVar24 = FUN_00b44b5c(&local_50);
      }
      else {
        uVar24 = FUN_005c814c(&local_50);
      }
      cVar22 = (char)ppuVar50[5][(local_78 & 0xffffffff) * 2];
      register0x00004008 = (ulong *)ppuVar50[5][(local_78 & 0xffffffff) * 2 + 1];
      local_40[0] = cVar22;
      if (cVar22 == '\0') {
        uVar25 = FUN_00b44b5c(local_40);
      }
      else {
        uVar25 = FUN_005c814c(local_40);
      }
      uVar30 = FUN_008470a8(local_1f0);
      if (uVar24 < uVar30) {
        ppuVar50 = (ulong **)FUN_007e2ee4(lVar48,bVar18,param_11,local_70,local_68,0,0);
        return ppuVar50;
      }
      uVar56 = *puVar45;
      lVar34 = (ulong)(uint)puVar45[1] * 0x10;
      cVar22 = *(char *)(*(long *)(uVar56 + 0x28) + lVar34);
      uVar46 = *(ulong *)(*(long *)(uVar56 + 0x28) + lVar34 + 8);
      if ((cVar22 == cVar15) && ((cVar15 != '\0' || (uVar46 == uVar33)))) {
        uVar33 = (ulong)(uint)puVar45[1];
      }
      else {
        FUN_007c4284(local_18,uVar25,uVar24);
        puVar45 = local_80[4];
        FUN_007e2c9c(lVar48,local_18,param_11,cVar22,uVar46,0,0);
        uVar31 = extraout_var;
        auVar60 = FUN_007e3d8c(lVar48,0x82,param_11,cVar22,uVar46,*puVar45,puVar45[1]);
        uVar56 = auVar60._0_8_;
        uVar33 = auVar60._8_8_ & 0xffffffff;
        if ((0x40 < (uint)local_18._8_4_) && ((ulong *)local_18._0_8_ != (ulong *)0x0)) {
          operator_delete__((void *)local_18._0_8_);
        }
      }
      if (*(char *)(param_10 + 0xc) == '\0') {
        FUN_008b2624(param_10,uVar56);
      }
      FUN_007c4284(&local_30,uVar25,uVar24);
      if ((uint)local_28 < 0x41) {
        local_30 = (ulong *)((ulong)local_30 & local_1e0[3]);
      }
      else {
        FUN_00fd925c(&local_30,local_1f0);
      }
      stack0xfffffffffffffff0 = (ulong *)CONCAT44(uStack_c,(uint)local_28);
      local_18._0_8_ = local_30;
      local_28 = (ulong *)((ulong)local_28 & 0xffffffff00000000);
      auVar60 = FUN_007e2c9c(lVar48,local_18,param_11,local_40._0_8_,stack0xffffffffffffffc8,0,0);
      uVar38 = CONCAT44(uVar31,iVar32);
LAB_008515e4:
      ppuVar50 = (ulong **)
                 FUN_0062f480(lVar48,param_11,local_70,local_68,uVar56,uVar33,auVar60._0_8_,
                              auVar60._8_8_,uVar38);
      if ((0x40 < (uint)local_18._8_4_) && ((ulong *)local_18._0_8_ != (ulong *)0x0)) {
        operator_delete__((void *)local_18._0_8_);
      }
      puVar45 = local_30;
      auVar10 = _local_40;
      uVar24 = (uint)local_28;
    }
    else {
LAB_00850be0:
      param_8 = param_8 & 0xffffffff;
      lVar34 = FUN_007ca5e8(param_6,param_7,0);
      uVar56 = param_7;
      if (lVar34 == 0) goto LAB_00850f78;
      lVar51 = *(long *)(lVar34 + 0x50);
      local_50 = (ulong *)0x0;
      ppuVar50 = &local_30;
      local_48 = CONCAT44(local_48._4_4_,1);
      local_1e0 = (ulong *)(lVar51 + 0x18);
      stack0xffffffffffffffc8 = (ulong *)CONCAT44(uStack_34,1);
      local_40._0_8_ = (ulong *)0x0;
      puVar49 = local_18;
      local_28 = *(ulong **)(*(undefined1 **)(lVar34 + 0x28) + 8);
      local_30 = (ulong *)CONCAT71(local_30._1_7_,**(undefined1 **)(lVar34 + 0x28));
      _local_18 = FUN_0062f260(ppuVar50);
      uVar24 = FUN_0062f470(puVar49);
      local_1f0 = (ulong *)(ulong)uVar24;
      if (iVar32 - 0x12U < 4) {
        FUN_007c3ff4(puVar49);
        FUN_007c43d0(&local_50,puVar49);
        if ((0x40 < (uint)local_18._8_4_) && ((void *)local_18._0_8_ != (void *)0x0)) {
          operator_delete__((void *)local_18._0_8_);
        }
        FUN_00846fc8(puVar49,uVar24);
      }
      else {
        FUN_00845ae0(puVar49,uVar24);
        FUN_007c43d0(&local_50,puVar49);
        if ((0x40 < (uint)local_18._8_4_) && ((void *)local_18._0_8_ != (void *)0x0)) {
          operator_delete__((void *)local_18._0_8_);
        }
        FUN_007c3ee8(puVar49,uVar24,0xffffffffffffffff,1);
      }
      ppuVar39 = &local_50;
      ppuVar52 = (ulong **)local_40;
      FUN_007c43d0(ppuVar52,puVar49);
      if ((0x40 < (uint)local_18._8_4_) && ((void *)local_18._0_8_ != (void *)0x0)) {
        operator_delete__((void *)local_18._0_8_);
      }
      if ((iVar32 - 0xbU & 0xfffffff7) == 0) {
        uVar24 = *(uint *)(lVar51 + 0x20);
        if (uVar24 < 0x41) {
          cVar15 = *(ulong **)(lVar51 + 0x18) == local_50;
        }
        else {
          cVar15 = FUN_00fd9568(local_1e0,ppuVar39);
        }
        if (cVar15 == '\0') {
          if ((byte)local_70 == '\0') {
            cVar15 = FUN_00b44b3c(&local_70);
          }
          else {
            cVar15 = (byte)((byte)local_70 - 0xe) < 0x69;
          }
          if (cVar15 != '\0') goto LAB_00850d94;
          stack0xfffffffffffffff0 = (ulong *)CONCAT44(uStack_c,uVar24);
          if (uVar24 < 0x41) {
            local_18._0_8_ = *(undefined8 *)(lVar51 + 0x18);
          }
          else {
            FUN_00fd8bd8(puVar49,local_1e0);
          }
          FUN_00fd91b4(puVar49,1);
          uVar31 = (undefined4)((ulong)in_stack_fffffffffffffd50 >> 0x20);
          local_28 = (ulong *)CONCAT44(local_28._4_4_,local_18._8_4_);
          local_30 = (ulong *)local_18._0_8_;
          if (iVar32 == 0x13) {
            iVar23 = 0x12;
            local_1d8 = 0x12;
          }
          else {
            iVar23 = 10;
            local_1d8 = 10;
          }
          if (1 < *(int *)(param_10 + 8)) {
            uVar24 = local_18._8_4_;
            if ((*(uint *)((long)param_1 +
                          ((ulong)((byte)local_70 >> 3) + (long)iVar23 * 0x10 + 0x517c) * 4) >>
                 (ulong)(((byte)local_70 & 7) << 2) & 0xf) == 0) goto LAB_008536b4;
LAB_00850d8c:
            if (uVar24 < 0x41) goto LAB_00850d94;
LAB_00853d70:
            if (local_30 != (ulong *)0x0) {
              operator_delete__(local_30);
            }
            goto LAB_00850d94;
          }
LAB_008536b4:
          if ((*(byte *)(lVar34 + 0x1a) >> 3 & 1) != 0) {
            if (0x40 < (uint)local_18._8_4_) goto LAB_00853d70;
            cVar15 = (**(code **)(*param_1 + 0x330))
                               (param_1,(long)(local_18._0_8_ <<
                                              ((ulong)(0x40 - local_18._8_4_) & 0x3f)) >>
                                        ((ulong)(0x40 - local_18._8_4_) & 0x3f));
            uVar31 = (undefined4)((ulong)in_stack_fffffffffffffd50 >> 0x20);
            uVar24 = (uint)local_28;
            if (cVar15 == '\0') goto LAB_00850d8c;
          }
          goto LAB_008536f4;
        }
LAB_00852b50:
        ppuVar50 = (ulong **)FUN_007e376c(lVar48,1,param_11,local_70,local_68,uVar20,uVar33);
      }
      else {
LAB_00850d94:
        if ((iVar32 - 0xdU & 0xfffffff7) == 0) {
          uVar24 = *(uint *)(lVar51 + 0x20);
          if (uVar24 < 0x41) {
            cVar15 = *(ulong **)(lVar51 + 0x18) == (ulong *)local_40._0_8_;
          }
          else {
            cVar15 = FUN_00fd9568(local_1e0,ppuVar52);
          }
          if (cVar15 != '\0') goto LAB_00852b50;
          if ((byte)local_70 == '\0') {
            cVar15 = FUN_00b44b3c(&local_70);
          }
          else {
            cVar15 = (byte)((byte)local_70 - 0xe) < 0x69;
          }
          if (cVar15 == '\0') {
            stack0xfffffffffffffff0 = (ulong *)CONCAT44(uStack_c,uVar24);
            if (uVar24 < 0x41) {
              local_18._0_8_ = *(undefined8 *)(lVar51 + 0x18);
            }
            else {
              FUN_00fd8bd8(puVar49,local_1e0);
            }
            FUN_0084721c(ppuVar50,puVar49,1);
            if ((0x40 < (uint)local_18._8_4_) && ((ulong *)local_18._0_8_ != (ulong *)0x0)) {
              operator_delete__((void *)local_18._0_8_);
            }
            uVar31 = (undefined4)((ulong)in_stack_fffffffffffffd50 >> 0x20);
            if (iVar32 == 0x15) {
              iVar23 = 0x14;
              local_1d8 = 0x14;
            }
            else {
              iVar23 = 0xc;
              local_1d8 = 0xc;
            }
            if ((*(int *)(param_10 + 8) < 2) ||
               ((*(uint *)((long)param_1 +
                          ((ulong)((byte)local_70 >> 3) + (long)iVar23 * 0x10 + 0x517c) * 4) >>
                 (ulong)(((byte)local_70 & 7) << 2) & 0xf) == 0)) {
              if ((*(byte *)(lVar34 + 0x1a) >> 3 & 1) != 0) {
                if (0x40 < (uint)local_28) goto LAB_00853e58;
                cVar15 = (**(code **)(*param_1 + 0x330))
                                   (param_1,((long)local_30 <<
                                            ((ulong)(0x40 - (uint)local_28) & 0x3f)) >>
                                            ((ulong)(0x40 - (uint)local_28) & 0x3f));
                uVar31 = (undefined4)((ulong)in_stack_fffffffffffffd50 >> 0x20);
                if (cVar15 == '\0') goto LAB_00850e64;
              }
LAB_008536f4:
              auVar60 = FUN_007e2c9c(lVar48,ppuVar50,param_11,
                                     (char)param_6[5][(param_7 & 0xffffffff) * 2],
                                     param_6[5][(param_7 & 0xffffffff) * 2 + 1],0,0);
              ppuVar50 = (ulong **)
                         FUN_0062f480(lVar48,param_11,local_70,local_68,local_80,local_78,
                                      auVar60._0_8_,auVar60._8_8_,CONCAT44(uVar31,local_1d8));
              auVar14._8_8_ = stack0xffffffffffffffc8;
              auVar14._0_8_ = local_40._0_8_;
              auVar7._8_8_ = stack0xfffffffffffffff0;
              auVar7._0_8_ = local_18._0_8_;
              if (0x40 < (uint)local_28) {
                _local_18 = auVar7;
                _local_40 = auVar14;
                if (local_30 != (ulong *)0x0) {
                  operator_delete__(local_30);
                }
              }
              goto LAB_00851f9c;
            }
LAB_00850e64:
            if (0x40 < (uint)local_28) {
LAB_00853e58:
              if (local_30 != (ulong *)0x0) {
                operator_delete__(local_30);
              }
            }
          }
        }
        if ((iVar32 - 0xcU & 0xfffffff7) != 0) goto LAB_00850ec8;
        uVar24 = *(uint *)(lVar51 + 0x20);
        if (uVar24 < 0x41) {
          cVar15 = *(ulong **)(lVar51 + 0x18) == local_50;
        }
        else {
          cVar15 = FUN_00fd9568(local_1e0,ppuVar39);
        }
        if (cVar15 == '\0') {
          if ((byte)local_70 == '\0') {
            cVar15 = FUN_00b44b3c(&local_70);
          }
          else {
            cVar15 = (byte)((byte)local_70 - 0xe) < 0x69;
          }
          if ((cVar15 == '\0') || (*(int *)(param_10 + 8) < 2)) {
            if (uVar24 < 0x41) {
              cVar15 = *(ulong **)(lVar51 + 0x18) == (ulong *)local_40._0_8_;
            }
            else {
              cVar15 = FUN_00fd9568(local_1e0,ppuVar52);
            }
            if (cVar15 == '\0') {
              local_28 = (ulong *)CONCAT44(local_28._4_4_,(uint)local_48);
              if ((uint)local_48 < 0x41) {
                local_30 = local_50;
              }
              else {
                FUN_00fd8bd8(ppuVar50,ppuVar39);
              }
              FUN_0084721c(puVar49,ppuVar50,1);
              if (*(uint *)(lVar51 + 0x20) < 0x41) {
                cVar15 = *(long *)(lVar51 + 0x18) == local_18._0_8_;
              }
              else {
                cVar15 = FUN_00fd9568(local_1e0,puVar49);
              }
              if ((0x40 < (uint)local_18._8_4_) && ((void *)local_18._0_8_ != (void *)0x0)) {
                operator_delete__((void *)local_18._0_8_);
              }
              if ((0x40 < (uint)local_28) && (local_30 != (ulong *)0x0)) {
                operator_delete__(local_30);
              }
              uVar31 = (undefined4)((ulong)in_stack_fffffffffffffd50 >> 0x20);
              if (cVar15 != '\0') {
LAB_00851f50:
                auVar60 = FUN_007e2c9c(lVar48,ppuVar39,param_11,
                                       (char)local_80[5][(ulong)(uint)local_78 * 2],
                                       local_80[5][(ulong)(uint)local_78 * 2 + 1],0,0);
                ppuVar50 = (ulong **)
                           FUN_0062f480(lVar48,param_11,local_70,local_68,local_80,local_78,
                                        auVar60._0_8_,auVar60._8_8_,CONCAT44(uVar31,0x11));
                goto LAB_00851f9c;
              }
              goto LAB_00850ec8;
            }
          }
          else {
LAB_00850ec8:
            if ((iVar32 - 10U & 0xfffffff7) != 0) goto LAB_00851f30;
            uVar24 = *(uint *)(lVar51 + 0x20);
            if (uVar24 < 0x41) {
              cVar15 = *(ulong **)(lVar51 + 0x18) == (ulong *)local_40._0_8_;
            }
            else {
              cVar15 = FUN_00fd9568(local_1e0,ppuVar52);
            }
            if (cVar15 != '\0') goto LAB_00853308;
            cVar15 = (byte)local_70;
            if ((byte)local_70 == '\0') {
              cVar22 = FUN_00b44b3c(&local_70);
            }
            else {
              cVar22 = (byte)((byte)local_70 - 0xe) < 0x69;
            }
            if ((cVar22 != '\0') && (1 < *(int *)(param_10 + 8))) goto LAB_00850f20;
            if (uVar24 < 0x41) {
              cVar15 = *(ulong **)(lVar51 + 0x18) == local_50;
            }
            else {
              cVar15 = FUN_00fd9568(local_1e0,ppuVar39);
            }
            auVar11._8_8_ = stack0xffffffffffffffc8;
            auVar11._0_8_ = local_40._0_8_;
            if (cVar15 == '\0') {
              local_28 = (ulong *)CONCAT44(local_28._4_4_,local_40._8_4_);
              if (0x40 < (uint)local_40._8_4_) goto switchD_00854b0c_caseD_4;
              local_30 = (ulong *)local_40._0_8_;
              ppuVar39 = ppuVar52;
              do {
                _local_40 = auVar11;
                FUN_00fd91b4(ppuVar50,1);
                uVar24 = (uint)local_28;
                stack0xfffffffffffffff0 = (ulong *)CONCAT44(uStack_c,(uint)local_28);
                local_18._0_8_ = local_30;
                local_28 = (ulong *)((ulong)local_28 & 0xffffffff00000000);
                if (*(uint *)(lVar51 + 0x20) < 0x41) {
                  cVar15 = *(ulong **)(lVar51 + 0x18) == local_30;
                }
                else {
                  cVar15 = FUN_00fd9568(local_1e0,puVar49);
                }
                if ((0x40 < uVar24) && ((ulong *)local_18._0_8_ != (ulong *)0x0)) {
                  operator_delete__((void *)local_18._0_8_);
                }
                if ((0x40 < (uint)local_28) && (local_30 != (ulong *)0x0)) {
                  operator_delete__(local_30);
                }
                uVar31 = (undefined4)((ulong)in_stack_fffffffffffffd50 >> 0x20);
                if (cVar15 != '\0') {
                  goto LAB_00851f50;
                }
LAB_00851f30:
                cVar15 = (byte)local_70;
LAB_00850f20:
                if (cVar15 == '\0') {
                  cVar15 = FUN_00b44b3c(&local_70);
                }
                else {
                  cVar15 = (byte)(cVar15 - 0xeU) < 0x69;
                }
                if ((cVar15 == '\0') || (*(int *)(param_10 + 8) < 2)) {
                  if ((int)param_8 == 10) {
                    FUN_00846fc8(puVar49,(ulong)local_1f0 & 0xffffffff);
                    if (*(uint *)(lVar51 + 0x20) < 0x41) {
                      cVar15 = *(long *)(lVar51 + 0x18) == local_18._0_8_;
                    }
                    else {
                      cVar15 = FUN_00fd9568(local_1e0,puVar49);
                    }
                    if ((0x40 < (uint)local_18._8_4_) && ((void *)local_18._0_8_ != (void *)0x0)) {
                      operator_delete__((void *)local_18._0_8_);
                    }
                    if (cVar15 != '\0') {
                      auVar60 = FUN_007e2ee4(lVar48,0,param_11,
                                             (char)param_6[5][(param_7 & 0xffffffff) * 2],
                                             param_6[5][(param_7 & 0xffffffff) * 2 + 1],0,0);
                      uVar31 = 0x14;
LAB_00852c98:
                      ppuVar50 = (ulong **)
                                 FUN_0062f480(lVar48,param_11,local_70,local_68,local_80,local_78,
                                              auVar60._0_8_,auVar60._8_8_,uVar31);
                      goto LAB_00851f9c;
                    }
                  }
                  else if ((int)param_8 == 0xc) {
                    FUN_007c3ff4(puVar49,(ulong)local_1f0 & 0xffffffff);
                    if (*(uint *)(lVar51 + 0x20) < 0x41) {
                      cVar15 = *(long *)(lVar51 + 0x18) == local_18._0_8_;
                    }
                    else {
                      cVar15 = FUN_00fd9568(local_1e0,puVar49);
                    }
                    if ((0x40 < (uint)local_18._8_4_) && ((void *)local_18._0_8_ != (void *)0x0)) {
                      operator_delete__((void *)local_18._0_8_);
                    }
                    if (cVar15 != '\0') {
                      FUN_007c3ee8(puVar49,(ulong)local_1f0 & 0xffffffff,0xffffffffffffffff,1);
                      auVar60 = FUN_007e2c9c(lVar48,puVar49,param_11,
                                             (char)param_6[5][(param_7 & 0xffffffff) * 2],
                                             param_6[5][(param_7 & 0xffffffff) * 2 + 1],0,0);
                      if ((0x40 < (uint)local_18._8_4_) && ((void *)local_18._0_8_ != (void *)0x0))
                      {
                        operator_delete__((void *)local_18._0_8_);
                      }
                      uVar31 = 0x12;
                      goto LAB_00852c98;
                    }
                  }
                }
                if ((0x40 < (uint)local_40._8_4_) && ((ulong *)local_40._0_8_ != (ulong *)0x0)) {
                  operator_delete__((void *)local_40._0_8_);
                }
                if ((0x40 < (uint)local_48) && (local_50 != (ulong *)0x0)) {
                  operator_delete__(local_50);
                }
LAB_00850f78:
                ppuVar50 = local_80;
                uVar24 = (uint)param_8;
                if ((*(short *)(param_6 + 3) == 10) ||
                   (auVar8 = _local_40, *(short *)(param_6 + 3) == 0x21)) {
                  bVar17 = uVar24 == 0x11;
                  bVar18 = uVar24 == 0x16;
                  puVar41 = param_6[10];
                  puVar45 = puVar41 + 3;
                  if (bVar18 || bVar17) {
                    bVar21 = (byte)local_80[5][(local_78 & 0xffffffff) * 2];
                    if ((byte)local_70 == bVar21) {
                      if (((byte)local_70 != 0) ||
                         ((ulong *)local_80[5][(local_78 & 0xffffffff) * 2 + 1] == local_68)) {
LAB_00851b10:
                        if (*(short *)(ppuVar50 + 3) == 0x82) {
                          uVar38 = FUN_00a4f330(*(undefined8 *)(lVar48 + 0x20));
                          puVar37 = (ulong *)local_80[4][5];
                          if (((short)puVar37[3] == 10) || ((short)puVar37[3] == 0x21)) {
                            auVar60 = FUN_00b2af30(param_1,(char)local_80[5]
                                                                 [(local_78 & 0xffffffff) * 2],
                                                   local_80[5][(local_78 & 0xffffffff) * 2 + 1],
                                                   uVar38,*(int *)(param_10 + 8) != 0);
                            local_1f0 = auVar60._0_8_;
                            local_1e0 = puVar37;
                            if (bVar18) {
                              cVar15 = FUN_007c4698(puVar45,0);
                              if (cVar15 == '\0') goto LAB_00853178;
                              uVar46 = puVar37[10];
                              lVar34 = uVar46 + 0x18;
                              cVar15 = FUN_007c3f70(lVar34);
                              if (cVar15 == '\0') goto LAB_00851b1c;
                              uVar20 = (undefined1)local_80[5][(local_78 & 0xffffffff) * 2];
                              uVar33 = local_80[5][(local_78 & 0xffffffff) * 2 + 1];
                              iVar29 = FUN_007c48c8(lVar34);
                              uVar30 = *(uint *)(uVar46 + 0x20);
LAB_00853264:
                              FUN_007e2ee4(lVar48,(uVar30 - 1) - iVar29,param_11,local_1f0,
                                           auVar60._8_8_,0,0);
                              auVar61 = FUN_007e3d8c(lVar48,0x88,param_11,uVar20,uVar33,local_80,
                                                     local_78);
                              goto LAB_00852978;
                            }
LAB_00853178:
                            if (bVar17) {
                              uVar30 = (uint)puVar41[4];
                              if (uVar30 < 0x41) {
                                cVar15 = puVar41[3] == *(ulong *)(puVar37[10] + 0x18);
                              }
                              else {
                                cVar15 = FUN_00fd9568(puVar45,puVar37[10] + 0x18);
                              }
                              if (cVar15 != '\0') {
                                cVar15 = FUN_007c3f70(puVar45);
                                if (cVar15 != '\0') {
                                  uVar20 = (undefined1)local_80[5][(local_78 & 0xffffffff) * 2];
                                  uVar33 = local_80[5][(local_78 & 0xffffffff) * 2 + 1];
                                  iVar29 = FUN_007c48c8(puVar45);
                                  goto LAB_00853264;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                    else if (((byte)local_70 != 0) &&
                            (param_1[(long)(int)(uint)(byte)local_70 + 0xe] != 0)) {
                      cVar15 = FUN_00847834(&local_70,bVar21);
                      if (cVar15 != '\0') goto LAB_00851b10;
                    }
                  }
LAB_00851b1c:
                  uVar30 = FUN_008470a8(puVar45);
                  auVar8 = _local_40;
                  if (uVar30 < 0x41) {
                    if ((uint)puVar41[4] < 0x41) {
                      uVar46 = (ulong)(0x40 - (uint)puVar41[4]);
                      lVar34 = (long)(puVar41[3] << (uVar46 & 0x3f)) >> (uVar46 & 0x3f);
                    }
                    else {
                      lVar34 = *(long *)puVar41[3];
                    }
                    if (*(code **)(*param_1 + 0x330) != (code *)&LAB_005c52ac) {
                      cVar15 = (**(code **)(*param_1 + 0x330))(param_1,lVar34);
                      auVar8 = _local_40;
                      if (cVar15 == '\0') {
                        if ((bVar18 || bVar17) && (*(short *)(local_80 + 3) == 0x82)) {
                          cVar15 = FUN_007c9100(local_80,1,local_78 & 0xffffffff);
                          if (cVar15 != '\0') {
                            sVar2 = *(short *)(local_80[4][5] + 0x18);
                            if ((sVar2 != 10) && (auVar8 = _local_40, sVar2 != 0x21))
                            goto LAB_00850f94;
                            local_1f0 = *(ulong **)(local_80[4][5] + 0x50);
                            puVar37 = local_1f0 + 3;
                            uVar30 = (uint)local_1f0[4];
                            local_48 = CONCAT44(local_48._4_4_,uVar30);
                            if (uVar30 < 0x41) {
                              local_50 = (ulong *)local_1f0[3];
LAB_008541e4:
                              local_50 = (ulong *)(0xffffffffffffffffU >> (-uVar30 & 0x3f) &
                                                  ((ulong)local_50 ^ 0xffffffffffffffff));
                            }
                            else {
                              FUN_00fd8bd8(&local_50,puVar37);
                              uVar30 = (uint)local_48;
                              if ((uint)local_48 < 0x41) goto LAB_008541e4;
                              FUN_00fd9788(&local_50);
                            }
                            FUN_00fd8e14(&local_50);
                            uVar30 = (uint)local_48;
                            stack0xffffffffffffffc8 = (ulong *)CONCAT44(uStack_34,(uint)local_48);
                            local_40._0_8_ = local_50;
                            local_48 = local_48 & 0xffffffff00000000;
                            cVar22 = FUN_007c3f70(local_40);
                            cVar15 = '\0';
                            if (cVar22 != '\0') {
                              local_28 = (ulong *)CONCAT44(local_28._4_4_,(uint)local_1f0[4]);
                              if ((uint)local_1f0[4] < 0x41) {
                                local_30 = (ulong *)local_1f0[3];
                              }
                              else {
                                FUN_00fd8bd8(&local_30,puVar37);
                              }
                              FUN_007c4b68(local_18,&local_30,puVar45);
                              if ((uint)local_18._8_4_ < 0x41) {
                                cVar15 = local_18._0_8_ == puVar41[3];
                              }
                              else {
                                cVar15 = FUN_00fd9568(local_18,puVar45);
                                if ((void *)local_18._0_8_ != (void *)0x0) {
                                  operator_delete__((void *)local_18._0_8_);
                                }
                              }
                              if ((0x40 < (uint)local_28) && (local_30 != (ulong *)0x0)) {
                                operator_delete__(local_30);
                              }
                            }
                            if ((0x40 < uVar30) && ((ulong *)local_40._0_8_ != (ulong *)0x0)) {
                              operator_delete__((void *)local_40._0_8_);
                            }
                            if ((0x40 < (uint)local_48) && (local_50 != (ulong *)0x0)) {
                              operator_delete__(local_50);
                            }
                            auVar8._8_8_ = stack0xffffffffffffffc8;
                            auVar8._0_8_ = local_40._0_8_;
                            if (cVar15 == '\0') goto LAB_00850f94;
                            uVar31 = FUN_00847168(puVar37);
                            uVar38 = FUN_00a4f330(*(undefined8 *)(lVar48 + 0x20));
                            auVar60 = FUN_00b2af30(param_1,(char)local_80[5]
                                                                 [(local_78 & 0xffffffff) * 2],
                                                   local_80[5][(local_78 & 0xffffffff) * 2 + 1],
                                                   uVar38,*(int *)(param_10 + 8) != 0);
                            puVar41 = local_80[4];
                            uVar20 = (undefined1)local_80[5][(local_78 & 0xffffffff) * 2];
                            uVar33 = local_80[5][(local_78 & 0xffffffff) * 2 + 1];
                            FUN_007e2ee4(lVar48,uVar31,param_11,auVar60._0_8_,auVar60._8_8_,0,0);
                            auVar60 = FUN_007e3d8c(lVar48,0x88,param_11,uVar20,uVar33,*puVar41,
                                                   puVar41[1]);
                            FUN_007c44f4(local_18,puVar45,uVar31);
                            auVar59 = FUN_007e2c9c(lVar48,local_18,param_11,uVar20,uVar33,0,0);
                            if ((0x40 < (uint)local_18._8_4_) &&
                               ((void *)local_18._0_8_ != (void *)0x0)) {
                              operator_delete__((void *)local_18._0_8_);
                            }
                            goto LAB_0085227c;
                          }
                        }
                        auVar8 = _local_40;
                        if (uVar24 - 10 < 4) {
                          stack0xffffffffffffffc8 = (ulong *)CONCAT44(uStack_34,(uint)puVar41[4]);
                          if ((uint)puVar41[4] < 0x41) {
                            local_40._0_8_ = puVar41[3];
                          }
                          else {
                            FUN_00fd8bd8(local_40,puVar45);
                          }
                          if (uVar24 != 0xd && uVar24 != 10) {
                            iVar32 = FUN_00847168(puVar45);
                            uVar30 = uVar24;
                          }
                          else {
                            iVar32 = FUN_007c49b8();
                            local_28 = (ulong *)CONCAT44(local_28._4_4_,local_40._8_4_);
                            if ((uint)local_40._8_4_ < 0x41) {
                              local_30 = (ulong *)local_40._0_8_;
                            }
                            else {
                              FUN_00fd8bd8(&local_30,local_40);
                            }
                            FUN_0084721c(local_18,&local_30,1);
                            FUN_007c43d0(local_40,local_18);
                            if ((0x40 < (uint)local_18._8_4_) &&
                               ((void *)local_18._0_8_ != (void *)0x0)) {
                              operator_delete__((void *)local_18._0_8_);
                            }
                            if ((0x40 < (uint)local_28) && (local_30 != (ulong *)0x0)) {
                              operator_delete__(local_30);
                            }
                            uVar30 = 0xb;
                            if (uVar24 == 0xd) {
                              uVar30 = 0xc;
                            }
                          }
                          FUN_007c4588(local_40,iVar32);
                          if (iVar32 != 0) {
                            uVar26 = FUN_008470a8(local_40);
                            if (uVar26 < 0x41) {
                              if ((uint)local_40._8_4_ < 0x41) {
                                uVar46 = (long)(local_40._0_8_ <<
                                               ((ulong)(0x40 - local_40._8_4_) & 0x3f)) >>
                                         ((ulong)(0x40 - local_40._8_4_) & 0x3f);
                              }
                              else {
                                uVar46 = *(ulong *)local_40._0_8_;
                              }
                              cVar15 = (**(code **)(*param_1 + 0x330))(param_1,uVar46);
                              if (cVar15 != '\0') {
                                uVar38 = FUN_00a4f330(*(undefined8 *)(lVar48 + 0x20));
                                auVar60 = FUN_00b2af30(param_1,(char)local_80[5]
                                                                     [(local_78 & 0xffffffff) * 2],
                                                       local_80[5][(local_78 & 0xffffffff) * 2 + 1],
                                                       uVar38,*(int *)(param_10 + 8) != 0);
                                uVar20 = (undefined1)local_80[5][(local_78 & 0xffffffff) * 2];
                                uVar33 = local_80[5][(local_78 & 0xffffffff) * 2 + 1];
                                FUN_007e2ee4(lVar48,iVar32,param_11,auVar60._0_8_,auVar60._8_8_,0,0)
                                ;
                                uVar64 = 0;
                                uVar38 = extraout_x1;
                                uVar31 = extraout_var_00;
                                auVar60 = FUN_007e3d8c(lVar48,0x88,param_11,uVar20,uVar33,local_80,
                                                       local_78);
                                auVar59 = FUN_007e2c9c(lVar48,local_40,param_11,uVar20,uVar33,0,0);
                                ppuVar50 = (ulong **)
                                           FUN_0062f480(lVar48,param_11,local_70,local_68,
                                                        auVar60._0_8_,auVar60._8_8_,auVar59._0_8_,
                                                        auVar59._8_8_,CONCAT44(uVar31,uVar30),uVar38
                                                        ,uVar64);
                                auVar10._8_8_ = stack0xffffffffffffffc8;
                                auVar10._0_8_ = local_40._0_8_;
                                if ((uint)local_40._8_4_ < 0x41) {
                                  return ppuVar50;
                                }
                                if ((ulong *)local_40._0_8_ == (ulong *)0x0) {
                                  return ppuVar50;
                                }
                                goto LAB_00851628;
                              }
                            }
                          }
                          auVar9._8_8_ = stack0xffffffffffffffc8;
                          auVar9._0_8_ = local_40._0_8_;
                          auVar8._8_8_ = stack0xffffffffffffffc8;
                          auVar8._0_8_ = local_40._0_8_;
                          if ((0x40 < (uint)local_40._8_4_) &&
                             (auVar8 = auVar9, (ulong *)local_40._0_8_ != (ulong *)0x0)) {
                            operator_delete__((void *)local_40._0_8_);
                            auVar8._8_8_ = stack0xffffffffffffffc8;
                            auVar8._0_8_ = local_40._0_8_;
                          }
                        }
                      }
                    }
                  }
                }
LAB_00850f94:
                ppuVar52 = local_80;
                sVar2 = *(short *)(local_80 + 3);
                _local_40 = auVar8;
                if ((sVar2 == 0xb) || (sVar2 == 0x22)) {
                  uVar56 = uVar56 & 0xffffffff00000000 | param_7 & 0xffffffff;
                  in_stack_fffffffffffffd50 = param_11;
                  ppuVar50 = (ulong **)
                             FUN_007e8a68(lVar48,local_70,local_68,local_80,local_78,param_6,uVar56,
                                          param_8,param_11);
                  if (ppuVar50 != (ulong **)0x0) {
                    return ppuVar50;
                  }
                  ppuVar50 = (ulong **)((local_78 & 0xffffffff) << 4);
                  ppuVar52 = local_80;
LAB_00850fcc:
                  if (param_6 == ppuVar52) {
LAB_0085400c:
                    uVar54 = local_78 & 0xffffffff;
                    ppuVar52 = param_6;
                    if ((uint)local_78 == iVar29) {
                      ppuVar50 = (ulong **)((param_7 & 0xffffffff) * 0x10);
                      bVar21 = (byte)param_6[5][(param_7 & 0xffffffff) * 2];
                      register0x00004010 = *(ulong **)((long)ppuVar50 + (long)(param_6[5] + 1));
                      local_1f0 = (ulong *)(param_8 & 0xffffffff00000001);
                      local_18[0] = bVar21;
                      cVar15 = FUN_007c5468(local_18);
                      auVar13._8_8_ = stack0xfffffffffffffff0;
                      auVar13._0_8_ = local_18._0_8_;
                      auVar12._8_8_ = stack0xfffffffffffffff0;
                      auVar12._0_8_ = local_18._0_8_;
                      uVar46 = param_8 & 1;
                      if (cVar15 != '\0') {
LAB_0085378c:
                        ppuVar50 = (ulong **)
                                   FUN_007e376c(lVar48,uVar46,param_11,local_70,local_68,uVar20,
                                                uVar33);
                        return ppuVar50;
                      }
                      uVar30 = (uint)(param_8 >> 3) & 3;
                      _local_18 = auVar12;
                      if ((uVar30 == 2) || (_local_18 = auVar13, (uVar24 & 1) == uVar30))
                      goto LAB_0085378c;
                      if ((param_8 >> 3 & 3) == 0) {
                        lVar34 = 7;
                        uVar30 = 7;
                      }
                      else {
                        lVar34 = 8;
                        uVar30 = 8;
                      }
                      if ((uVar30 != uVar24) &&
                         ((*(int *)(param_10 + 8) < 2 ||
                          ((*(uint *)((long)param_1 +
                                     (lVar34 * 0x10 + (ulong)(bVar21 >> 3) + 0x517c) * 4) >>
                            (ulong)((bVar21 & 7) << 2) & 0xf) == 0)))) {
                        uVar54 = uVar56 & 0xffffffff00000000 | uVar54;
LAB_008530dc:
                        ppuVar50 = (ulong **)
                                   FUN_0062f480(lVar48,param_11,local_70,local_68,local_80,local_78,
                                                param_6,uVar54,uVar30);
                        return ppuVar50;
                      }
                    }
                    else {
                      ppuVar50 = (ulong **)(uVar54 << 4);
                    }
                  }
                  else {
                  }
                  if ((uVar24 == 0x16) || (uVar24 == 0x11)) {
                    register0x00004008 = *(ulong **)((long)ppuVar50 + (long)(ppuVar52[5] + 1));
                    local_18[0] = *(undefined1 *)((long)ppuVar52[5] + (long)ppuVar50);
                    cVar15 = FUN_007c5468(local_18);
                    uVar31 = (undefined4)((ulong)in_stack_fffffffffffffd50 >> 0x20);
                    if (cVar15 != '\0') {
                      sVar2 = *(short *)(ppuVar52 + 3);
                      if ((1 < (ushort)(sVar2 - 0x35U)) && (sVar2 != 0x84)) {
LAB_00851e10:
                        if (((ushort)(*(short *)(param_6 + 3) - 0x35U) < 2) ||
                           (*(short *)(param_6 + 3) == 0x84)) {
                          puVar45 = param_6[4];
                          if (((ulong **)*puVar45 == local_80) &&
                             ((int)puVar45[1] == (uint)local_78)) {
                            uVar20 = (undefined1)param_6[5][(param_7 & 0xffffffff) * 2];
                            uVar33 = param_6[5][(param_7 & 0xffffffff) * 2 + 1];
                            goto LAB_00854aa4;
                          }
                          if ((local_80 == (ulong **)puVar45[5]) &&
                             ((int)puVar45[6] == (uint)local_78)) {
                            cVar15 = (**(code **)(*param_1 + 0x350))();
                            if (cVar15 != '\0') {
                              puVar45 = param_6[4];
                              auVar60 = FUN_007e2ee4(lVar48,0,param_11,
                                                     (char)param_6[5][(param_7 & 0xffffffff) * 2],
                                                     param_6[5][(param_7 & 0xffffffff) * 2 + 1],0,0)
                              ;
                              uVar38 = CONCAT44(uVar31,uVar24);
                              goto LAB_00854ab0;
                            }
                            if ((param_6[6] != (ulong *)0x0) && (param_6[6][4] == 0)) {
                              uVar38 = FUN_00a4f330(*(undefined8 *)(lVar48 + 0x20));
                              uVar33 = param_6[5][(param_7 & 0xffffffff) * 2];
                              uVar56 = param_6[5][(param_7 & 0xffffffff) * 2 + 1];
                              auVar60 = FUN_00b2af30(param_1,(char)local_80[5]
                                                                   [(local_78 & 0xffffffff) * 2],
                                                     local_80[5][(local_78 & 0xffffffff) * 2 + 1],
                                                     uVar38,*(int *)(param_10 + 8) != 0);
                              FUN_007e2ee4(lVar48,1,param_11,auVar60._0_8_,auVar60._8_8_,0,0);
                              uVar64 = 0;
                              uVar38 = extraout_x1_02;
                              uVar31 = extraout_var_03;
                              auVar60 = FUN_007e3d8c(lVar48,0x86,param_11,(char)uVar33,uVar56,
                                                     local_80,local_78);
                              if (*(char *)(param_10 + 0xc) == '\0') {
                                FUN_008b2624(param_10,auVar60._0_8_);
                              }
                              ppuVar50 = (ulong **)
                                         FUN_0062f480(lVar48,param_11,local_70,local_68,
                                                      auVar60._0_8_,auVar60._8_8_,*param_6[4],
                                                      param_6[4][1],CONCAT44(uVar31,uVar24),uVar38,
                                                      uVar64);
                              return ppuVar50;
                            }
                          }
                        }
                        uVar56 = uVar56 & 0xffffffff00000000 | param_7 & 0xffffffff;
                        in_stack_fffffffffffffd50 = param_10;
                        ppuVar50 = (ulong **)
                                   FUN_008501e8(param_1,local_70,local_68,local_80,local_78,param_6,
                                                uVar56,param_8,param_10,param_11);
                        if (ppuVar50 != (ulong **)0x0) {
                          return ppuVar50;
                        }
                        ppuVar50 = (ulong **)((local_78 & 0xffffffff) << 4);
                        ppuVar52 = local_80;
                        goto LAB_00850ff8;
                      }
                      sVar3 = *(short *)(param_6 + 3);
                      if (sVar2 == sVar3) {
                        puVar41 = ppuVar52[4];
                        puVar45 = param_6[4];
                        if ((*puVar41 == *puVar45) && ((int)puVar41[1] == (int)puVar45[1])) {
                          ppuVar50 = (ulong **)
                                     FUN_0062f480(lVar48,param_11,local_70,local_68,puVar41[5],
                                                  puVar41[6],puVar45[5],puVar45[6],
                                                  CONCAT44(uVar31,uVar24));
                          return ppuVar50;
                        }
                        if ((puVar41[5] == puVar45[5]) && ((int)puVar41[6] == (int)puVar45[6])) {
LAB_00854bb4:
                          ppuVar50 = (ulong **)
                                     FUN_0062f480(lVar48,param_11,local_70,local_68,*puVar41,
                                                  puVar41[1],*puVar45,puVar45[1],
                                                  CONCAT44(uVar31,uVar24));
                          return ppuVar50;
                        }
                        cVar15 = (**(code **)(*param_1 + 0x350))();
                        if (cVar15 == '\0') {
                          sVar3 = *(short *)(param_6 + 3);
                        }
                        else {
                          puVar41 = local_80[4];
                          puVar37 = param_6[4];
                          puVar45 = puVar37 + 5;
                          if ((*puVar41 == puVar37[5]) && ((int)puVar41[1] == (int)puVar37[6])) {
                            ppuVar50 = (ulong **)
                                       FUN_0062f480(lVar48,param_11,local_70,local_68,puVar41[5],
                                                    puVar41[6],*puVar37,puVar37[1],
                                                    CONCAT44(uVar31,uVar24));
                            return ppuVar50;
                          }
                          if ((puVar41[5] == *puVar37) && ((int)puVar41[6] == (int)puVar37[1]))
                          goto LAB_00854bb4;
                          sVar3 = *(short *)(param_6 + 3);
                        }
                      }
                      if ((sVar3 != 10) && (ppuVar50 = local_80, sVar3 != 0x21)) {
LAB_00853850:
                        puVar45 = ppuVar50[4];
                        if ((param_6 != (ulong **)*puVar45) || ((int)puVar45[1] != iVar29)) {
                          if ((param_6 == (ulong **)puVar45[5]) && ((int)puVar45[6] == iVar29)) {
                            cVar15 = (**(code **)(*param_1 + 0x350))
                                               (param_1,*(undefined2 *)(ppuVar50 + 3));
                            if (cVar15 != '\0') {
                              puVar45 = local_80[4];
                              auVar60 = FUN_007e2ee4(lVar48,0,param_11,
                                                     (char)local_80[5][(local_78 & 0xffffffff) * 2],
                                                     local_80[5][(local_78 & 0xffffffff) * 2 + 1],0,
                                                     0);
                              uVar38 = CONCAT44(uVar31,uVar24);
                              goto LAB_00854ab0;
                            }
                            if ((local_80[6] != (ulong *)0x0) && (local_80[6][4] == 0)) {
                              param_7 = param_7 & 0xffffffff;
                              uVar38 = FUN_00a4f330(*(undefined8 *)(lVar48 + 0x20));
                              uVar20 = (undefined1)param_6[5][param_7 * 2];
                              uVar33 = param_6[5][param_7 * 2 + 1];
                              auVar60 = FUN_00b2af30(param_1,uVar20,uVar33,uVar38,
                                                     *(int *)(param_10 + 8) != 0);
                              FUN_007e2ee4(lVar48,1,param_11,auVar60._0_8_,auVar60._8_8_,0,0);
                              uVar64 = 0;
                              uVar38 = extraout_x1_01;
                              uVar31 = extraout_var_02;
                              auVar60 = FUN_007e3d8c(lVar48,0x86,param_11,uVar20,uVar33,param_6,
                                                     uVar56 & 0xffffffff00000000 | param_7);
                              if (*(char *)(param_10 + 0xc) == '\0') {
                                FUN_008b2624(param_10,auVar60._0_8_);
                              }
                              ppuVar50 = (ulong **)
                                         FUN_0062f480(lVar48,param_11,local_70,local_68,*local_80[4]
                                                      ,local_80[4][1],auVar60._0_8_,auVar60._8_8_,
                                                      CONCAT44(uVar31,uVar24),uVar38,uVar64);
                              return ppuVar50;
                            }
                          }
                          goto LAB_00851e10;
                        }
                        uVar20 = (undefined1)ppuVar50[5][(local_78 & 0xffffffff) * 2];
                        uVar33 = ppuVar50[5][(local_78 & 0xffffffff) * 2 + 1];
LAB_00854aa4:
                        auVar60 = FUN_007e2ee4(lVar48,0,param_11,uVar20,uVar33,0,0);
                        puVar45 = puVar45 + 5;
                        uVar38 = CONCAT44(uVar31,uVar24);
LAB_00854ab0:
                        ppuVar50 = (ulong **)
                                   FUN_0062f480(lVar48,param_11,local_70,local_68,*puVar45,
                                                puVar45[1],auVar60._0_8_,auVar60._8_8_,uVar38);
                        return ppuVar50;
                      }
                      puVar45 = local_80[4];
                      uVar46 = puVar45[5];
                      if ((*(short *)(uVar46 + 0x18) == 10) || (*(short *)(uVar46 + 0x18) == 0x21))
                      {
                        if (*(short *)(local_80 + 3) == 0x35) {
                          if ((local_80[6] == (ulong *)0x0) || (local_80[6][4] != 0))
                          goto LAB_00853db8;
                          local_28._0_4_ = (uint)param_6[10][4];
                          if ((uint)local_28 < 0x41) {
                            local_30 = (ulong *)param_6[10][3];
                          }
                          else {
                            FUN_00fd8bd8(&local_30);
                          }
                          FUN_00fd90d4(&local_30,*(long *)(uVar46 + 0x50) + 0x18);
                          stack0xfffffffffffffff0 = (ulong *)CONCAT44(uStack_c,(uint)local_28);
                          local_18._0_8_ = local_30;
                          local_28 = (ulong *)((ulong)local_28._4_4_ << 0x20);
                          auVar60 = FUN_007e2c9c(lVar48,local_18,param_11,
                                                 (char)local_80[5][(local_78 & 0xffffffff) * 2],
                                                 local_80[5][(local_78 & 0xffffffff) * 2 + 1],0,0);
                          uVar38 = CONCAT44(uVar31,uVar24);
                          uVar56 = *puVar45;
                          uVar33 = puVar45[1];
                          goto LAB_008515e4;
                        }
                        if (*(short *)(local_80 + 3) != 0x84) goto LAB_00853db8;
                        uVar30 = *(uint *)(*(long *)(uVar46 + 0x50) + 0x20);
                        local_28 = (ulong *)CONCAT44(local_28._4_4_,uVar30);
                        if (uVar30 < 0x41) {
                          local_30 = *(ulong **)(*(long *)(uVar46 + 0x50) + 0x18);
                        }
                        else {
                          FUN_00fd8bd8(&local_30);
                        }
                        FUN_007c4ae8(local_18,&local_30);
                        cVar15 = FUN_007cf4f0(lVar48,*puVar45,puVar45[1],local_18,0);
                        if ((0x40 < (uint)local_18._8_4_) && ((void *)local_18._0_8_ != (void *)0x0)
                           ) {
                          operator_delete__((void *)local_18._0_8_);
                        }
                        if ((0x40 < (uint)local_28) && (local_30 != (ulong *)0x0)) {
                          operator_delete__(local_30);
                        }
                        if (cVar15 == '\0') goto LAB_00853db8;
                        uVar30 = *(uint *)(*(long *)(uVar46 + 0x50) + 0x20);
                        puVar45 = local_80[4];
                        local_28 = (ulong *)CONCAT44(local_28._4_4_,uVar30);
                        if (uVar30 < 0x41) {
                          local_30 = *(ulong **)(*(long *)(uVar46 + 0x50) + 0x18);
                        }
                        else {
                          FUN_00fd8bd8(&local_30);
                        }
                        if ((uint)local_28 < 0x41) {
                          local_30 = (ulong *)((ulong)local_30 ^ param_6[10][3]);
                        }
                        else {
                          FUN_00fd9464(&local_30,param_6[10] + 3);
                        }
                        stack0xfffffffffffffff0 = (ulong *)CONCAT44(uStack_c,(uint)local_28);
                        uVar33 = (ulong)local_28 >> 0x20;
                        puVar41 = local_80[5];
                      }
                      else {
LAB_00853db8:
                        ppuVar50 = local_80;
                        uVar46 = *local_80[4];
                        sVar2 = *(short *)(uVar46 + 0x18);
                        if ((((sVar2 != 10) && (sVar2 != 0x21)) ||
                            (*(short *)(local_80 + 3) != 0x36)) ||
                           ((local_80[6] == (ulong *)0x0 || (local_80[6][4] != 0)))) {
                          register0x00004010 = (ulong *)param_6[5][1];
                          local_18[0] = (char)*param_6[5];
                          uVar30 = FUN_0062f470(local_18);
                          if (uVar30 < 0x41) {
                            puVar45 = param_6[10];
                            if ((uint)puVar45[4] < 0x41) {
                              uVar46 = (ulong)(0x40 - (uint)puVar45[4]);
                              lVar34 = (long)(puVar45[3] << (uVar46 & 0x3f)) >> (uVar46 & 0x3f);
                            }
                            else {
                              lVar34 = *(long *)puVar45[3];
                            }
                            cVar15 = (**(code **)(*param_1 + 0x330))(param_1,lVar34);
                            ppuVar50 = local_80;
                            if ((cVar15 != '\0') &&
                               ((local_80[6] == (ulong *)0x0 || (local_80[6][4] != 0))))
                            goto LAB_00851e10;
                          }
                          goto LAB_00853850;
                        }
                        lVar34 = *(long *)(uVar46 + 0x50);
                        puVar45 = local_80[4] + 5;
                        uVar30 = *(uint *)(lVar34 + 0x20);
                        local_28._0_4_ = uVar30;
                        if (uVar30 < 0x41) {
                          local_30 = *(ulong **)(lVar34 + 0x18);
                        }
                        else {
                          FUN_00fd8bd8(&local_30);
                        }
                        FUN_00fd90d4(&local_30,param_6[10] + 3);
                        stack0xfffffffffffffff0 = (ulong *)CONCAT44(uStack_c,(uint)local_28);
                        uVar33 = (ulong)local_28._4_4_;
                        puVar41 = local_80[5];
                      }
                      local_28 = (ulong *)(uVar33 << 0x20);
                      local_18._0_8_ = local_30;
                      auVar60 = FUN_007e2c9c(lVar48,local_18,param_11,
                                             (char)puVar41[(ulong)(uint)local_78 * 2],
                                             puVar41[(ulong)(uint)local_78 * 2 + 1],0,0);
                      uVar38 = CONCAT44(uVar31,uVar24);
                      uVar56 = *puVar45;
                      uVar33 = puVar45[1];
                      goto LAB_008515e4;
                    }
                  }
                  ppuVar52 = local_80;
                }
                else {
                  if ((*(short *)(param_6 + 3) != 0xb) && (*(short *)(param_6 + 3) != 0x22)) {
                    ppuVar50 = (ulong **)((local_78 & 0xffffffff) << 4);
                    goto LAB_00850fcc;
                  }
                  puVar45 = param_6[10];
                  uVar46 = FUN_00fcdc28();
                  if (puVar45[4] == uVar46) {
                    puVar45 = (ulong *)(puVar45[5] + 8);
                  }
                  else {
                    puVar45 = puVar45 + 4;
                  }
                  if ((*(byte *)((long)puVar45 + 0x12) & 7) == 1) {
                    uVar46 = param_8 >> 3 & 3;
                    if ((int)uVar46 == 1) goto LAB_0085378c;
                    if ((int)uVar46 != 0) {
                      ppuVar50 = (ulong **)FUN_007d7930(lVar48,local_70,local_68);
                      return ppuVar50;
                    }
                    goto LAB_0085109c;
                  }
                  if (uVar24 - 7 < 2) {
                    ppuVar50 = (ulong **)
                               FUN_0062f480(lVar48,param_11,local_70,local_68,local_80,local_78,
                                            local_80,local_78,param_8);
                    return ppuVar50;
                  }
                  if (sVar2 == 0xb0) {
                    iVar32 = FUN_007c6b60(param_8);
                    uVar31 = (undefined4)((ulong)in_stack_fffffffffffffd50 >> 0x20);
                    if (*(int *)(param_10 + 8) < 2) {
LAB_0085469c:
                      auVar60 = FUN_007df47c(lVar48,0xb0,param_11,
                                             (char)local_80[5][(local_78 & 0xffffffff) * 2],
                                             local_80[5][(local_78 & 0xffffffff) * 2 + 1],param_6,
                                             uVar56 & 0xffffffff00000000 | param_7 & 0xffffffff,0);
                      ppuVar50 = (ulong **)
                                 FUN_0062f480(lVar48,param_11,local_70,local_68,*local_80[4],
                                              local_80[4][1],auVar60._0_8_,auVar60._8_8_,
                                              CONCAT44(uVar31,iVar32));
                      return ppuVar50;
                    }
                    uVar54 = local_78 & 0xffffffff;
                    ppuVar52 = local_80;
                    if ((*(uint *)((long)param_1 +
                                  ((ulong)(byte)((byte)local_80[5][uVar54 * 2] >> 3) +
                                   (long)iVar32 * 0x10 + 0x517c) * 4) >>
                         (ulong)(((byte)local_80[5][uVar54 * 2] & 7) << 2) & 0xf) == 0)
                    goto LAB_0085469c;
                  }
                  else {
                    uVar54 = local_78 & 0xffffffff;
                  }
                  ppuVar50 = (ulong **)(uVar54 * 0x10);
                  uVar40 = (ulong)(byte)((byte)ppuVar52[5][uVar54 * 2] >> 3);
                  uVar30 = ((byte)ppuVar52[5][uVar54 * 2] & 7) << 2;
                  if ((*(uint *)((long)param_1 + (uVar40 + (long)(int)uVar24 * 0x10 + 0x517c) * 4)
                       >> (ulong)uVar30 & 0xf) == 0) goto LAB_00850fcc;
                  puVar45 = param_6[10];
                  if (uVar46 == puVar45[4]) {
                    puVar41 = (ulong *)(puVar45[5] + 8);
                    if ((*(byte *)(puVar45[5] + 0x1a) & 7) == 0) goto LAB_00853074;
                    goto LAB_00850fcc;
                  }
                  puVar41 = puVar45 + 4;
                  if ((*(byte *)((long)puVar45 + 0x32) & 7) != 0) goto LAB_00850fcc;
LAB_00853074:
                  if ((*(byte *)((long)puVar41 + 0x12) >> 3 & 1) == 0) {
                    if (uVar24 == 1) {
                      if ((*(uint *)((long)param_1 + (uVar40 + 0x51ac) * 4) >> (ulong)uVar30 & 0xf)
                          == 0) {
                        uVar54 = uVar56 & 0xffffffff00000000 | param_7 & 0xffffffff;
                        uVar30 = 3;
                        goto LAB_008530dc;
                      }
                    }
                    else if (uVar24 == 9) {
                      if ((*(uint *)((long)param_1 + (uVar40 + 0x51ac) * 4) >> (ulong)uVar30 & 0xf)
                          == 0) {
                        uVar54 = uVar56 & 0xffffffff00000000 | param_7 & 0xffffffff;
                        uVar30 = 0xb;
                        goto LAB_008530dc;
                      }
                    }
                    else if (uVar24 == 0xe) {
                      if ((*(uint *)((long)param_1 + (uVar40 + 0x523c) * 4) >> (ulong)uVar30 & 0xf)
                          == 0) {
                        uVar54 = uVar56 & 0xffffffff00000000 | param_7 & 0xffffffff;
                        uVar30 = 0xc;
                        goto LAB_008530dc;
                      }
                    }
                    else {
                      if (uVar24 != 6) goto LAB_00850fcc;
                      if ((*(uint *)((long)param_1 + (uVar40 + 0x523c) * 4) >> (ulong)uVar30 & 0xf)
                          == 0) {
                        uVar54 = uVar56 & 0xffffffff00000000 | param_7 & 0xffffffff;
                        uVar30 = 4;
                        goto LAB_008530dc;
                      }
                    }
                  }
                  else if (uVar24 == 1) {
                    if ((*(uint *)((long)param_1 + (uVar40 + 0x51cc) * 4) >> (ulong)uVar30 & 0xf) ==
                        0) {
                      uVar54 = uVar56 & 0xffffffff00000000 | param_7 & 0xffffffff;
                      uVar30 = 5;
                      goto LAB_008530dc;
                    }
                  }
                  else if (uVar24 == 9) {
                    if ((*(uint *)((long)param_1 + (uVar40 + 0x51cc) * 4) >> (ulong)uVar30 & 0xf) ==
                        0) {
                      uVar54 = uVar56 & 0xffffffff00000000 | param_7 & 0xffffffff;
                      uVar30 = 0xd;
                      goto LAB_008530dc;
                    }
                  }
                  else if (uVar24 == 0xe) {
                    if ((*(uint *)((long)param_1 + (uVar40 + 0x521c) * 4) >> (ulong)uVar30 & 0xf) ==
                        0) {
                      uVar54 = uVar56 & 0xffffffff00000000 | param_7 & 0xffffffff;
                      uVar30 = 10;
                      goto LAB_008530dc;
                    }
                  }
                  else {
                    if (uVar24 != 6) goto LAB_00850fcc;
                    if ((*(uint *)((long)param_1 + (uVar40 + 0x521c) * 4) >> (ulong)uVar30 & 0xf) ==
                        0) {
                      uVar54 = uVar56 & 0xffffffff00000000 | param_7 & 0xffffffff;
                      uVar30 = 2;
                      goto LAB_008530dc;
                    }
                  }
                  if (param_6 == ppuVar52) goto LAB_0085400c;
                }
LAB_00850ff8:
                lVar51 = 0;
                register0x00004008 = *(ulong **)((long)ppuVar50 + (long)(ppuVar52[5] + 1));
                local_18[0] = *(undefined1 *)((long)ppuVar52[5] + (long)ppuVar50);
                cVar15 = FUN_0062f260(local_18);
                if ((cVar15 != '\x02') || (param_9 == '\0')) {
                  return (ulong **)0x0;
                }
                param_8 = (ulong)(uVar24 - 10);
                uVar20 = (undefined1)local_80[5][(local_78 & 0xffffffff) * 2];
                puVar49 = (undefined1 *)local_80[5][(local_78 & 0xffffffff) * 2 + 1];
                auVar11 = _local_40;
                switch(param_8) {
                case 0:
                case 10:
                  auVar60 = FUN_007e53ec(lVar48,param_11,param_6,
                                         uVar56 & 0xffffffff00000000 | param_7 & 0xffffffff,uVar20,
                                         puVar49);
                  uVar38 = auVar60._0_8_;
                  auVar63 = FUN_007e3d8c(lVar48,0x82,param_11,uVar20,puVar49,local_80,local_78,
                                         auVar60._8_8_,uVar38,auVar60._8_8_ & 0xffffffff,0);
                  local_80 = auVar63._0_8_;
                  cVar15 = *(char *)(param_10 + 0xc);
                  local_78 = CONCAT44(local_78._4_4_,auVar63._8_4_);
joined_r0x00854d38:
                  if (cVar15 == '\0') {
                    FUN_008b2624(param_10,uVar38);
                  }
LAB_00854c28:
                  cVar15 = FUN_0062f260(&local_70);
                  if (cVar15 != '\x02') {
                    if (*(char *)(param_10 + 0xc) == '\0') {
                      FUN_008b2624(param_10,local_80);
                    }
                    iVar29 = FUN_007c5ea0(param_1,uVar20,puVar49);
                    if (iVar29 == 1) {
                      uVar31 = 0x9d;
                    }
                    else {
                      uVar31 = 0x9c;
                      if (iVar29 != 2) {
                        uVar31 = 0x9e;
                      }
                    }
                    local_80 = (ulong **)
                               FUN_007df47c(lVar48,uVar31,param_11,local_70,local_68,local_80,
                                            local_78,0);
                  }
                  return local_80;
                case 1:
                case 0xb:
                  auVar60 = FUN_007e53ec(lVar48,param_11,param_6,
                                         uVar56 & 0xffffffff00000000 | param_7 & 0xffffffff,uVar20,
                                         puVar49);
                  auVar63 = FUN_007e3d8c(lVar48,0x83,param_11,uVar20,puVar49,local_80,local_78,
                                         auVar60._8_8_,auVar60._0_8_,auVar60._8_8_ & 0xffffffff,0);
                  local_80 = auVar63._0_8_;
                  local_78 = CONCAT44(local_78._4_4_,auVar63._8_4_);
                  goto LAB_00854c28;
                case 2:
                case 8:
                  auVar60 = FUN_007e53ec(lVar48,param_11,local_80,local_78,uVar20,puVar49);
                  uVar38 = auVar60._0_8_;
                  auVar63 = FUN_007e3d8c(lVar48,0x82,param_11,uVar20,puVar49,param_6,
                                         uVar56 & 0xffffffff00000000 | param_7 & 0xffffffff,
                                         auVar60._8_8_,uVar38,auVar60._8_8_ & 0xffffffff,0);
                  local_80 = auVar63._0_8_;
                  cVar15 = *(char *)(param_10 + 0xc);
                  local_78 = CONCAT44(local_78._4_4_,auVar63._8_4_);
                  goto joined_r0x00854d38;
                case 3:
                case 9:
                  auVar60 = FUN_007e53ec(lVar48,param_11,local_80,local_78,uVar20,puVar49);
                  uVar38 = auVar60._0_8_;
                  auVar63 = FUN_007e3d8c(lVar48,0x83,param_11,uVar20,puVar49,param_6,
                                         uVar56 & 0xffffffff00000000 | param_7 & 0xffffffff,
                                         auVar60._8_8_,uVar38,auVar60._8_8_ & 0xffffffff,0);
                  local_80 = auVar63._0_8_;
                  cVar15 = *(char *)(param_10 + 0xc);
                  local_78 = CONCAT44(local_78._4_4_,auVar63._8_4_);
                  goto joined_r0x00854d38;
                default:
switchD_00854b0c_caseD_4:
                  _local_40 = auVar11;
                  FUN_00fd8bd8(ppuVar50,ppuVar52);
                  ppuVar39 = ppuVar52;
                  auVar11 = _local_40;
                  break;
                case 7:
                  auVar60 = FUN_007e3d8c(lVar48,0x84,param_11,uVar20,puVar49,local_80,local_78);
                  uVar38 = auVar60._0_8_;
                  auVar63 = FUN_007e53ec(lVar48,param_11,uVar38,auVar60._8_8_ & 0xffffffff,uVar20,
                                         puVar49);
                  local_80 = auVar63._0_8_;
                  cVar15 = *(char *)(param_10 + 0xc);
                  local_78 = CONCAT44(local_78._4_4_,auVar63._8_4_);
                  goto joined_r0x00854d38;
                case 0xc:
                  auVar63 = FUN_007e3d8c(lVar48,0x84,param_11,uVar20,puVar49,local_80,local_78);
                  local_80 = auVar63._0_8_;
                  local_78 = CONCAT44(local_78._4_4_,auVar63._8_4_);
                  goto LAB_00854c28;
                }
              } while( true );
            }
          }
          ppuVar50 = (ulong **)
                     FUN_0062f480(lVar48,param_11,local_70,local_68,local_80,local_78,param_6,
                                  param_7,0x16);
        }
        else {
LAB_00853308:
          ppuVar50 = (ulong **)FUN_007e376c(lVar48,0,param_11,local_70,local_68,uVar20,uVar33);
        }
      }
LAB_00851f9c:
      puVar45 = (ulong *)local_40._0_8_;
      uVar24 = local_40._8_4_;
joined_r0x00852f48:
      if ((0x40 < uVar24) && (puVar45 != (ulong *)0x0)) {
        operator_delete__(puVar45);
      }
      puVar45 = local_50;
      auVar10 = _local_40;
      uVar24 = (uint)local_48;
    }
    local_40._0_8_ = puVar45;
    if ((0x40 < uVar24) && ((ulong *)local_40._0_8_ != (ulong *)0x0)) {
LAB_00851628:
      operator_delete__((void *)local_40._0_8_);
      _local_40 = auVar10;
    }
    break;
  case 0xf:
  case 0x17:
    ppuVar50 = (ulong **)FUN_007e376c(lVar48,1,param_11,param_2,param_3,uVar20,uVar33);
  }
  return ppuVar50;
}

