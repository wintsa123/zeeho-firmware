// 功能：功能未能确认；可见对 switchD_007c5b20::caseD_1、operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00215f48
// address: 0x215f48
// body: available
// range: 0x215f48-0x216a3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00215f48(long *param_1,long param_2)

{
  uint uVar1;
  undefined1 uVar2;
  ushort uVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  long lVar13;
  undefined4 extraout_var;
  long *plVar14;
  long lVar15;
  uint uVar16;
  ulong uVar17;
  long lVar18;
  ulong uVar19;
  ulong uVar20;
  long lVar21;
  long lVar22;
  undefined8 *puVar23;
  long lVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined4 uVar27;
  ulong local_130;
  undefined **local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  char local_c0;
  undefined7 uStack_bf;
  undefined8 local_b8;
  long local_b0;
  undefined8 uStack_a8;
  undefined **local_a0;
  uint local_98;
  undefined1 local_90 [16];
  void *local_80;
  uint local_78;
  void *local_70;
  uint local_68;
  long local_60;
  undefined4 local_58;
  undefined **local_50;
  uint local_48;
  undefined4 uStack_44;
  undefined8 local_40;
  undefined **local_38;
  uint local_30;
  undefined4 uStack_2c;
  undefined8 local_28;
  undefined **local_20;
  undefined8 local_18;
  long local_10;
  long *local_8;
  
  if ((*(byte *)(param_2 + 0x1a) >> 3 & 1) == 0) {
    plVar14 = *(long **)(param_2 + 0x20);
    lVar15 = plVar14[5];
    uVar1 = *(uint *)(plVar14 + 6);
    uVar19 = plVar14[1];
    lVar21 = (ulong)uVar1 * 0x10;
    lVar18 = *plVar14;
    lVar22 = plVar14[1];
    uVar20 = plVar14[0xb];
    lVar24 = plVar14[10];
    uVar8 = *(uint *)(plVar14 + 0xb);
    local_c0 = *(char *)(*(long *)(lVar15 + 0x28) + lVar21);
    local_b8 = *(undefined8 *)(*(long *)(lVar15 + 0x28) + lVar21 + 8);
    if ((*(byte *)(param_2 + 0x1b) >> 2 & 1) == 0) {
      if (local_c0 == '\0') {
        cVar5 = FUN_00b44b3c(&local_c0);
      }
      else {
        cVar5 = (byte)(local_c0 - 0xeU) < 0x69;
      }
      if ((cVar5 == '\0') && (cVar5 = FUN_007c9100(lVar15,1,(ulong)uVar1), cVar5 != '\0')) {
        uVar3 = *(ushort *)(lVar15 + 0x18);
        if (uVar3 == 0x83) {
          local_20 = (undefined **)0x0;
          local_20 = (undefined **)
                     FUN_00213550(**(undefined8 **)(lVar15 + 0x20),
                                  (*(undefined8 **)(lVar15 + 0x20))[1],lVar24,uVar8,lVar18);
          if ((((int)local_20 != 0) &&
              (uVar17 = FUN_0021314c(&local_20,*(undefined8 *)(*(long *)(lVar15 + 0x20) + 0x28),
                                     *(undefined8 *)(*(long *)(lVar15 + 0x20) + 0x30),param_2,
                                     param_1), uVar17 != 0)) ||
             ((local_20 = (undefined **)
                          FUN_00213550(*(undefined8 *)(*(long *)(lVar15 + 0x20) + 0x28),
                                       *(undefined8 *)(*(long *)(lVar15 + 0x20) + 0x30),lVar24,uVar8
                                       ,lVar18), (int)local_20 != 0 &&
              (uVar17 = FUN_0021314c(&local_20,**(undefined8 **)(lVar15 + 0x20),
                                     (*(undefined8 **)(lVar15 + 0x20))[1],param_2,param_1),
              uVar17 != 0)))) {
            auVar26._8_8_ = 0;
            auVar26._0_8_ = uVar17;
            return auVar26;
          }
        }
        if ((uVar3 - 0x82 < 3) &&
           (plVar14 = *(long **)(lVar15 + 0x20), *(short *)(plVar14[5] + 0x18) == 10)) {
          lVar21 = *plVar14;
          if ((*(short *)(lVar21 + 0x18) == 0xca) &&
             (((((*(byte *)(lVar21 + 0x1b) >> 2 & 3) == 0 &&
                ((*(ushort *)(lVar21 + 0x1a) >> 7 & 7) == 0)) &&
               (cVar5 = FUN_007c9100(lVar21,1,(int)plVar14[1]), cVar5 != '\0')) &&
              ((lVar18 == lVar21 && ((int)lVar22 == 1)))))) {
            lVar22 = *(long *)(*(long *)(lVar21 + 0x20) + 0x28);
            if ((lVar22 == lVar24) &&
               (uVar1 = *(uint *)(*(long *)(lVar21 + 0x20) + 0x30), uVar1 == uVar8)) {
              iVar6 = FUN_00a7a5a8(*(undefined8 *)(lVar21 + 0x60));
              iVar7 = FUN_00a7a5a8(*(undefined8 *)(param_2 + 0x60));
              if (iVar6 == iVar7) {
                local_b0 = *(long *)(*(long *)(lVar15 + 0x20) + 0x28);
                uStack_a8 = *(undefined8 *)(*(long *)(lVar15 + 0x20) + 0x30);
                uVar8 = switchD_007c5b20::caseD_1();
                local_98 = *(uint *)(*(long *)(local_b0 + 0x50) + 0x20);
                if (local_98 < 0x41) {
                  local_a0 = *(undefined ***)(*(long *)(local_b0 + 0x50) + 0x18);
                }
                else {
                  FUN_00fd8bd8(&local_a0);
                }
                if (uVar3 == 0x82) {
                  FUN_007c3ee8(&local_20,uVar8,0xffffffffffffffff,1);
                  if (local_98 < 0x41) {
                    local_a0 = (undefined **)((ulong)local_a0 ^ (ulong)local_20);
                  }
                  else {
                    FUN_00fd9464(&local_a0,&local_20);
                  }
                  if ((0x40 < (uint)local_18) && (local_20 != (undefined **)0x0)) {
                    operator_delete__(local_20);
                  }
                }
                cVar5 = FUN_00864a6c(&local_a0);
                auVar25._8_8_ = local_90._8_8_;
                auVar25._0_8_ = local_90._0_8_;
                if (cVar5 == '\0') {
                  cVar5 = FUN_007c3f24(&local_a0);
                  auVar25._8_8_ = local_90._8_8_;
                  auVar25._0_8_ = local_90._0_8_;
                  if (cVar5 == '\0') {
                    uVar9 = FUN_00847168(&local_a0);
                    iVar6 = FUN_007c48c8(&local_a0);
                    uVar16 = ((uVar8 - 1) - iVar6) - uVar9;
                    uVar16 = uVar16 | uVar16 >> 1;
                    uVar16 = uVar16 | uVar16 >> 2;
                    uVar16 = uVar16 | uVar16 >> 4;
                    uVar16 = uVar16 | uVar16 >> 8;
                    uVar17 = (ulong)(uVar16 | uVar16 >> 0x10) + 1;
                    auVar25 = FUN_007f2b6c(*(undefined8 *)(*param_1 + 0x30),uVar17 & 0xffffffff);
                    while (uVar16 = (uint)uVar17, uVar16 < uVar8) {
                      local_90 = auVar25;
                      iVar6 = FUN_0062f470(local_90);
                      if (uVar16 == (iVar6 + 7U & 0xfffffff8)) {
                        plVar14 = (long *)param_1[1];
                        cVar5 = FUN_007f5ac4(plVar14,uVar3,local_90._0_8_,local_90._8_8_);
                        if (cVar5 != '\0') {
                          cVar5 = (**(code **)(*plVar14 + 0x3f0))
                                            (plVar14,CONCAT71(uStack_bf,local_c0),local_b8,
                                             local_90._0_8_,local_90._8_8_);
                          if (cVar5 != '\0') {
                            uVar4 = 0;
                            if (uVar16 != 0) {
                              uVar4 = uVar9 / uVar16;
                            }
                            if (uVar9 != uVar4 * uVar16) {
                              uVar4 = 0;
                              if (uVar16 != 0) {
                                uVar4 = ((uVar9 - 1) + uVar16) / uVar16;
                              }
                              uVar9 = (uVar4 - 1) * uVar16;
                            }
                            uVar4 = uVar9 + uVar16;
                            if (uVar8 < uVar9 + uVar16) {
                              uVar4 = uVar8;
                            }
                            FUN_007c411c(&local_80,uVar8,uVar9,uVar4);
                            local_30 = local_98;
                            if (local_98 < 0x41) {
                              local_38 = local_a0;
                            }
                            else {
                              FUN_00fd8bd8(&local_38,&local_a0);
                            }
                            FUN_007c4b68(&local_20,&local_38,&local_80);
                            if ((uint)local_18 < 0x41) {
                              cVar5 = local_20 == local_a0;
                            }
                            else {
                              cVar5 = FUN_00fd9568(&local_20,&local_a0);
                              if (local_20 != (undefined **)0x0) {
                                operator_delete__(local_20);
                              }
                            }
                            if ((0x40 < local_30) && (local_38 != (undefined **)0x0)) {
                              operator_delete__(local_38);
                            }
                            if (cVar5 == '\0') {
                              if ((0x40 < local_78) && (local_80 != (void *)0x0)) {
                                operator_delete__(local_80);
                              }
                              if ((0x40 < local_98) && (local_a0 != (undefined **)0x0)) {
                                operator_delete__(local_a0);
                              }
                              goto LAB_00216070;
                            }
                            local_48 = local_98;
                            if (local_98 < 0x41) {
                              local_50 = local_a0;
                            }
                            else {
                              FUN_00fd8bd8(&local_50,&local_a0);
                            }
                            FUN_007c4b68(&local_38,&local_50,&local_80);
                            FUN_007c44f4(&local_20,&local_38,uVar9);
                            FUN_00fda330(&local_70,&local_20,uVar17 & 0xffffffff);
                            if ((0x40 < (uint)local_18) && (local_20 != (undefined **)0x0)) {
                              operator_delete__(local_20);
                            }
                            if ((0x40 < local_30) && (local_38 != (undefined **)0x0)) {
                              operator_delete__(local_38);
                            }
                            if ((0x40 < local_48) && (local_50 != (undefined **)0x0)) {
                              operator_delete__(local_50);
                            }
                            if (uVar3 == 0x82) {
                              FUN_007c3ee8(&local_20,uVar17 & 0xffffffff,0xffffffffffffffff,1);
                              if (local_68 < 0x41) {
                                local_70 = (void *)((ulong)local_70 ^ (ulong)local_20);
                              }
                              else {
                                FUN_00fd9464(&local_70,&local_20);
                              }
                              if ((0x40 < (uint)local_18) && (local_20 != (undefined **)0x0)) {
                                operator_delete__(local_20);
                              }
                            }
                            local_130 = (ulong)(uVar9 >> 3);
                            pcVar10 = (char *)FUN_00a4f330(*(undefined8 *)(*param_1 + 0x20));
                            if (*pcVar10 != '\0') {
                              local_130 = ((uVar8 + 7) - uVar16 >> 3) - local_130;
                            }
                            uVar8 = FUN_00a7a8d4(*(undefined8 *)(lVar21 + 0x60));
                            uVar8 = uVar8 | (uint)local_130;
                            uVar8 = -uVar8 & uVar8;
                            uVar11 = FUN_00b44b98(local_90,*(undefined8 *)(*param_1 + 0x30));
                            uVar12 = FUN_00a4f330(*(undefined8 *)(*param_1 + 0x20));
                            uVar9 = FUN_00ea1a00(uVar12,uVar11);
                            if (uVar8 < uVar9) {
                              auVar26 = ZEXT816(0);
                            }
                            else {
                              local_38 = *(undefined ***)(lVar21 + 0x40);
                              lVar24 = (ulong)uVar1 * 0x10;
                              FUN_00620e6c(&local_38);
                              local_30 = *(undefined4 *)(lVar21 + 0x3c);
                              lVar13 = *param_1;
                              local_20 = *(undefined ***)(lVar21 + 0x40);
                              uVar2 = *(undefined1 *)(*(long *)(lVar22 + 0x28) + lVar24);
                              uVar11 = *(undefined8 *)(*(long *)(lVar22 + 0x28) + lVar24 + 8);
                              FUN_00620e6c(&local_20);
                              local_18 = CONCAT44(local_18._4_4_,*(undefined4 *)(lVar21 + 0x3c));
                              auVar26 = FUN_007e2ee4(lVar13,local_130,&local_20,
                                                     *(undefined1 *)
                                                      (*(long *)(lVar22 + 0x28) + lVar24),
                                                     *(undefined8 *)
                                                      (*(long *)(lVar22 + 0x28) + lVar24 + 8),0,0);
                              uVar27 = auVar26._12_4_;
                              auVar26 = FUN_007e3d8c(lVar13,0x35,&local_38,uVar2,uVar11,lVar22,
                                                     uVar20 & 0xffffffff00000000 | (ulong)uVar1,
                                                     uVar2,auVar26,0);
                              uVar11 = auVar26._0_8_;
                              if (local_20 != (undefined **)0x0) {
                                FUN_00ef1b74(&local_20);
                              }
                              if (local_38 != (undefined **)0x0) {
                                FUN_00ef1b74(&local_38);
                              }
                              local_38 = *(undefined ***)(lVar21 + 0x40);
                              lVar24 = *param_1;
                              FUN_00620e6c(&local_38);
                              local_30 = *(undefined4 *)(lVar21 + 0x3c);
                              puVar23 = *(undefined8 **)(lVar21 + 0x20);
                              FUN_007c4e6c(&local_50,*(undefined8 *)(lVar21 + 0x60),local_130);
                              lVar22 = *(long *)(lVar21 + 0x60);
                              uStack_d8 = CONCAT44(uStack_44,local_48);
                              local_20 = *(undefined ***)(lVar22 + 0x28);
                              local_18 = *(undefined8 *)(lVar22 + 0x30);
                              local_10 = *(undefined8 *)(lVar22 + 0x38);
                              local_e0 = local_50;
                              local_d0 = local_40;
                              auVar25 = FUN_007d7e08(lVar24,local_90._0_8_,local_90._8_8_,&local_38,
                                                     *puVar23,puVar23[1],uVar11,auVar26._8_8_,
                                                     &local_e0,CONCAT44(uVar27,uVar8),
                                                     *(undefined2 *)(lVar22 + 0x20),&local_20,0);
                              uVar12 = auVar25._0_8_;
                              if (local_38 != (undefined **)0x0) {
                                FUN_00ef1b74(&local_38);
                              }
                              local_38 = *(undefined ***)(lVar15 + 0x40);
                              FUN_00620e6c(&local_38);
                              lVar22 = *param_1;
                              local_30 = *(uint *)(lVar15 + 0x3c);
                              local_20 = *(undefined ***)(lVar15 + 0x40);
                              FUN_00620e6c(&local_20);
                              local_18 = CONCAT44(local_18._4_4_,*(undefined4 *)(lVar15 + 0x3c));
                              FUN_007e2c9c(lVar22,&local_70,&local_20,local_90._0_8_,local_90._8_8_,
                                           0,0);
                              uVar27 = extraout_var;
                              auVar25 = FUN_007e3d8c(lVar22,uVar3,&local_38,local_90._0_8_,
                                                     local_90._8_8_,uVar12,auVar25._8_8_);
                              if (local_20 != (undefined **)0x0) {
                                FUN_00ef1b74(&local_20);
                              }
                              if (local_38 != (undefined **)0x0) {
                                FUN_00ef1b74(&local_38);
                              }
                              lVar22 = *param_1;
                              local_60 = *(long *)(param_2 + 0x40);
                              FUN_00620e6c(&local_60);
                              local_58 = *(undefined4 *)(param_2 + 0x3c);
                              FUN_007c4e6c(&local_38,*(undefined8 *)(param_2 + 0x60),local_130);
                              local_20 = (undefined **)0x0;
                              uStack_d8 = CONCAT44(uStack_2c,local_30);
                              local_18 = 0;
                              local_10 = 0;
                              local_e0 = local_38;
                              local_d0 = local_28;
                              auVar26 = FUN_007d8368(lVar22,lVar18,uVar19 & 0xffffffff00000000 | 1,
                                                     &local_60,auVar25._0_8_,auVar25._8_8_,uVar11,
                                                     auVar26._8_8_,&local_e0,CONCAT44(uVar27,uVar8),
                                                     0,&local_20);
                              if (local_60 != 0) {
                                FUN_00ef1b74(&local_60);
                              }
                              FUN_0087c148(param_1,uVar11);
                              FUN_0087c148(param_1,uVar12);
                              FUN_0087c148(param_1,auVar25._0_8_);
                              local_10 = *param_1;
                              local_18 = *(undefined8 *)(local_10 + 0x280);
                              *(undefined ****)(local_10 + 0x280) = &local_20;
                              local_20 = &PTR_LAB_013a4e40;
                              local_8 = param_1;
                              FUN_007ecae0(*param_1,lVar21,1,uVar12);
                              FUN_007a21bc(&PTR_s_dagcombine_013ba7e0);
                              *(undefined8 *)(local_10 + 0x280) = local_18;
                            }
                            if ((0x40 < local_68) && (local_70 != (void *)0x0)) {
                              operator_delete__(local_70);
                            }
                            if ((0x40 < local_78) && (local_80 != (void *)0x0)) {
                              operator_delete__(local_80);
                            }
                            goto LAB_002162bc;
                          }
                        }
                      }
                      uVar17 = uVar17 & 0xffffffff | (uVar17 & 0xffffffff) >> 1;
                      uVar17 = uVar17 | uVar17 >> 2;
                      uVar17 = uVar17 | uVar17 >> 4;
                      uVar17 = uVar17 | uVar17 >> 8;
                      uVar17 = (uVar17 | uVar17 >> 0x10) + 1;
                      auVar25 = FUN_007f2b6c(*(undefined8 *)(*param_1 + 0x30),uVar17 & 0xffffffff);
                    }
                  }
                }
                auVar26 = ZEXT816(0);
                local_90 = auVar25;
LAB_002162bc:
                if (local_98 < 0x41) {
                  return auVar26;
                }
                if (local_a0 == (undefined **)0x0) {
                  return auVar26;
                }
                operator_delete__(local_a0);
                return auVar26;
              }
            }
          }
        }
      }
    }
  }
LAB_00216070:
  return ZEXT816(0);
}

