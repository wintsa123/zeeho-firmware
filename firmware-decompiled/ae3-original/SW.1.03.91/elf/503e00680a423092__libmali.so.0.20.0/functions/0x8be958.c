// 功能：功能未能确认；通过 *plVar6 + 0x4f0 处的函数指针间接调用。
// rea decompile_all
// name: FUN_008be958
// address: 0x8be958
// body: available
// range: 0x8be958-0x8bf50f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x008bf4a0) */
/* WARNING: Removing unreachable block (ram,0x008befe4) */
/* WARNING: Removing unreachable block (ram,0x008bf4c8) */
/* WARNING: Removing unreachable block (ram,0x008bf4dc) */
/* WARNING: Removing unreachable block (ram,0x008bf4e4) */
/* WARNING: Removing unreachable block (ram,0x008bf47c) */

undefined1  [16] FUN_008be958(undefined **param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined2 uVar3;
  ushort uVar4;
  char cVar5;
  long *plVar6;
  byte bVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined *puVar10;
  long lVar11;
  uint uVar12;
  ulong uVar13;
  uint uVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  ulong in_stack_fffffffffffffec0;
  byte local_50;
  undefined7 uStack_4f;
  undefined8 local_48;
  long local_40;
  undefined8 local_38;
  undefined1 local_30 [16];
  undefined **local_20;
  undefined8 local_18;
  undefined **local_10;
  undefined8 local_8;
  
  auVar15 = FUN_008bc6e0();
  lVar11 = auVar15._0_8_;
  uVar13 = auVar15._8_8_ & 0xffffffff;
  if (lVar11 != 0) goto LAB_008be990;
  uVar4 = *(ushort *)(param_2 + 0x18);
  plVar6 = (long *)param_1[1];
  if ((uVar4 < 0x113) &&
     (((int)(uint)*(byte *)((long)plVar6 + (ulong)(uVar4 >> 3) + 0x14c6c) >> (uVar4 & 7) & 1U) == 0)
     ) {
LAB_008be9ec:
    uVar14 = (uint)uVar4;
    if (uVar14 < 0x89) {
      if (uVar14 < 0x86) {
        if ((uVar14 < 0x35) || ((0x37 < uVar14 && (2 < uVar14 - 0x82)))) goto LAB_008bebc0;
        if (*(char *)(param_1 + 3) != '\0') {
          local_50 = **(byte **)(param_2 + 0x28);
          local_48 = *(undefined8 *)(*(byte **)(param_2 + 0x28) + 8);
          uVar12 = (uint)local_50;
          if (local_50 == 0) {
            cVar5 = FUN_00b44b3c(&local_50);
            if (cVar5 == '\0') {
              cVar5 = FUN_00b44b00(&local_50);
              goto LAB_008bea5c;
            }
          }
          else if (0x68 < (uVar12 - 0xe & 0xff)) {
            cVar5 = (uVar12 - 2 & 0xff) < 6;
LAB_008bea5c:
            if (cVar5 != '\0') {
              plVar6 = (long *)param_1[1];
              if (*(code **)(*plVar6 + 0x4e0) == (code *)&LAB_0071aa78) {
                if ((uVar12 == 0) || (plVar6[(long)(int)uVar12 + 0xe] == 0)) goto LAB_008bee18;
              }
              else {
                cVar5 = (**(code **)(*plVar6 + 0x4e0))
                                  (plVar6,uVar14,CONCAT71(uStack_4f,local_50),local_48);
                if (cVar5 == '\0') {
                  plVar6 = (long *)param_1[1];
LAB_008bee18:
                  local_40 = CONCAT71(uStack_4f,local_50);
                  local_38 = local_48;
                  if ((*(code **)(*plVar6 + 0x4f0) != (code *)&LAB_0062b210) &&
                     (cVar5 = (**(code **)(*plVar6 + 0x4f0))(plVar6,param_2,0), cVar5 != '\0')) {
                    puVar8 = *(undefined8 **)(param_2 + 0x20);
                    auVar16 = FUN_00890b4c(param_1,*puVar8,
                                           puVar8[1] & 0xffffffff00000000 |
                                           (ulong)*(uint *)(puVar8 + 1),local_40,local_38);
                    lVar9 = *(long *)(param_2 + 0x20);
                    auVar17 = FUN_00890b4c(param_1,*(undefined8 *)(lVar9 + 0x28),
                                           *(ulong *)(lVar9 + 0x30) & 0xffffffff00000000 |
                                           (ulong)*(uint *)(lVar9 + 0x30),local_40,local_38);
                    local_20 = *(undefined ***)(param_2 + 0x40);
                    FUN_00620e6c(&local_20);
                    puVar10 = *param_1;
                    local_18 = CONCAT44(local_18._4_4_,*(undefined4 *)(param_2 + 0x3c));
                    auVar16 = FUN_007e3d8c(puVar10,uVar14,&local_20,local_40,local_38,auVar16._0_8_,
                                           auVar16._8_8_,*(undefined4 *)(param_2 + 0x3c),auVar17,
                                           in_stack_fffffffffffffec0 & 0xffffffffffff0000);
                    local_30 = FUN_007df47c(puVar10,0x9f,&local_20,CONCAT71(uStack_4f,local_50),
                                            local_48,auVar16._0_8_,auVar16._8_8_,0);
                    FUN_0089269c(param_1,param_2,local_30,1);
                    if (local_20 != (undefined **)0x0) {
                      FUN_00ef1b74(&local_20);
                    }
                    uVar13 = 0;
                    lVar9 = param_2;
                    goto LAB_008bea98;
                  }
                }
              }
            }
          }
        }
        uVar13 = 0;
        lVar9 = 0;
LAB_008bea98:
        if (lVar9 != 0) goto LAB_008beca0;
        plVar6 = (long *)param_1[1];
        uVar14 = (uint)*(ushort *)(param_2 + 0x18);
      }
      else {
        if (*(char *)(param_1 + 3) != '\0') {
          bVar7 = **(byte **)(param_2 + 0x28);
          local_38 = *(undefined8 *)(*(byte **)(param_2 + 0x28) + 8);
          local_40 = CONCAT71(local_40._1_7_,bVar7);
          uVar12 = (uint)bVar7;
          if (bVar7 == 0) {
            cVar5 = FUN_00b44b3c(&local_40);
            if (cVar5 == '\0') {
              cVar5 = FUN_00b44b00(&local_40);
              goto LAB_008bf1cc;
            }
          }
          else if (0x68 < (uVar12 - 0xe & 0xff)) {
            cVar5 = (uVar12 - 2 & 0xff) < 6;
LAB_008bf1cc:
            if (cVar5 != '\0') {
              plVar6 = (long *)param_1[1];
              if (*(code **)(*plVar6 + 0x4e0) == (code *)&LAB_0071aa78) {
                if ((uVar12 == 0) || (plVar6[(long)(int)uVar12 + 0xe] == 0)) {
LAB_008bf200:
                  local_30._0_8_ = local_40;
                  local_30._8_8_ = local_38;
                  if (*(code **)(*plVar6 + 0x4f0) != (code *)&LAB_0062b210) {
                    cVar5 = (**(code **)(*plVar6 + 0x4f0))(plVar6,param_2,0);
                    if (cVar5 != '\0') {
                      puVar8 = *(undefined8 **)(param_2 + 0x20);
                      local_50 = 0;
                      uVar13 = puVar8[1];
                      uVar1 = puVar8[5];
                      uVar2 = puVar8[6];
                      if (uVar14 == 0x87) {
                        auVar16 = FUN_00890998(param_1,*puVar8,uVar13,local_30._0_8_,local_30._8_8_)
                        ;
                        lVar9 = auVar16._0_8_;
                        uVar13 = uVar13 & 0xffffffff00000000 | auVar16._8_8_ & 0xffffffff;
                      }
                      else if (uVar14 == 0x88) {
                        auVar16 = FUN_00890dc8(param_1);
                        lVar9 = auVar16._0_8_;
                        uVar13 = uVar13 & 0xffffffff00000000 | auVar16._8_8_ & 0xffffffff;
                      }
                      else {
                        auVar16 = FUN_00890b4c(param_1);
                        lVar9 = auVar16._0_8_;
                        uVar13 = uVar13 & 0xffffffff00000000 | auVar16._8_8_ & 0xffffffff;
                      }
                      if (lVar9 == 0) {
                        auVar16 = ZEXT816(0);
                      }
                      else {
                        local_20 = *(undefined ***)(param_2 + 0x40);
                        FUN_00620e6c(&local_20);
                        puVar10 = *param_1;
                        local_18 = CONCAT44(local_18._4_4_,*(undefined4 *)(param_2 + 0x3c));
                        auVar16 = FUN_007e3d8c(puVar10,uVar14,&local_20,local_30._0_8_,
                                               local_30._8_8_,lVar9,uVar13,
                                               *(undefined4 *)(param_2 + 0x3c),uVar1,uVar2,
                                               in_stack_fffffffffffffec0 & 0xffffffffffff0000);
                        auVar16 = FUN_007df47c(puVar10,0x9f,&local_20,local_40,local_38,
                                               auVar16._0_8_,auVar16._8_8_,0);
                        FUN_0087c148(param_1,lVar9);
                        if (local_50 != 0) {
                          FUN_00890890(param_1,**(undefined8 **)(param_2 + 0x20),lVar9);
                        }
                        if (*(short *)(param_2 + 0x18) == 0) {
                          if (local_20 != (undefined **)0x0) {
                            FUN_00ef1b74(&local_20);
                          }
                          goto LAB_008bf3dc;
                        }
                        if (local_20 != (undefined **)0x0) {
                          FUN_00ef1b74(&local_20);
                        }
                      }
                      lVar9 = auVar16._0_8_;
                      uVar13 = auVar16._8_8_ & 0xffffffff;
                      goto LAB_008bea98;
                    }
LAB_008bf3dc:
                    plVar6 = (long *)param_1[1];
                  }
                }
              }
              else {
                cVar5 = (**(code **)(*plVar6 + 0x4e0))(plVar6,uVar14,local_40,local_38);
                plVar6 = (long *)param_1[1];
                if (cVar5 == '\0') goto LAB_008bf200;
              }
LAB_008bed24:
              uVar13 = 0;
              uVar14 = (uint)*(ushort *)(param_2 + 0x18);
              goto LAB_008bebc4;
            }
          }
        }
LAB_008bf178:
        uVar13 = 0;
        plVar6 = (long *)param_1[1];
        uVar14 = (uint)*(ushort *)(param_2 + 0x18);
      }
    }
    else {
      if (0x9b < uVar14) {
        if (uVar14 < 0x9f) {
          if (*(char *)(param_1 + 3) != '\0') {
            bVar7 = **(byte **)(param_2 + 0x28);
            local_38 = *(undefined8 *)(*(byte **)(param_2 + 0x28) + 8);
            local_40 = CONCAT71(local_40._1_7_,bVar7);
            uVar12 = (uint)bVar7;
            if (bVar7 == 0) {
              cVar5 = FUN_00b44b3c(&local_40);
            }
            else {
              cVar5 = (uVar12 - 0xe & 0xff) < 0x69;
            }
            if ((cVar5 == '\0') && (cVar5 = FUN_007c5468(&local_40), cVar5 != '\0')) {
              plVar6 = (long *)param_1[1];
              if (*(code **)(*plVar6 + 0x4e0) == (code *)&LAB_0071aa78) {
                if ((uVar12 == 0) || (plVar6[(long)(int)uVar12 + 0xe] == 0)) {
LAB_008bed4c:
                  local_30._0_8_ = local_40;
                  local_30._8_8_ = local_38;
                  if (*(code **)(*plVar6 + 0x4f0) != (code *)&LAB_0062b210) {
                    cVar5 = (**(code **)(*plVar6 + 0x4f0))(plVar6,param_2,0,local_30);
                    if (cVar5 == '\0') goto LAB_008bf3dc;
                    local_20 = *(undefined ***)(param_2 + 0x40);
                    puVar10 = *param_1;
                    uVar3 = *(undefined2 *)(param_2 + 0x18);
                    FUN_00620e6c(&local_20);
                    local_18 = CONCAT44(local_18._4_4_,*(undefined4 *)(param_2 + 0x3c));
                    auVar16 = FUN_007df47c(puVar10,uVar3,&local_20,local_40,local_38,
                                           **(undefined8 **)(param_2 + 0x20),
                                           (*(undefined8 **)(param_2 + 0x20))[1],0);
                    uVar13 = auVar16._8_8_;
                    lVar9 = auVar16._0_8_;
                    if (local_20 != (undefined **)0x0) {
                      FUN_00ef1b74(&local_20);
                    }
                    goto LAB_008bea98;
                  }
                }
                goto LAB_008bed24;
              }
              cVar5 = (**(code **)(*plVar6 + 0x4e0))(plVar6,uVar14,local_40,local_38);
              if (cVar5 == '\0') {
                plVar6 = (long *)param_1[1];
                goto LAB_008bed4c;
              }
              goto LAB_008bf3dc;
            }
          }
          goto LAB_008bf178;
        }
        if ((((uVar14 == 0xca) && (*(char *)(param_1 + 3) != '\0')) && (uVar4 == 0xca)) &&
           ((*(ushort *)(param_2 + 0x1a) >> 7 & 7) == 0)) {
          local_50 = **(byte **)(param_2 + 0x28);
          local_48 = *(undefined8 *)(*(byte **)(param_2 + 0x28) + 8);
          uVar12 = (uint)local_50;
          if (local_50 == 0) {
            cVar5 = FUN_00b44b3c(&local_50);
          }
          else {
            cVar5 = (uVar12 - 0xe & 0xff) < 0x69;
          }
          if (cVar5 == '\0') {
            cVar5 = FUN_007c5468(&local_50);
            if (cVar5 != '\0') {
              plVar6 = (long *)param_1[1];
              if (*(code **)(*plVar6 + 0x4e0) == (code *)&LAB_0071aa78) {
                if ((uVar12 == 0) || (plVar6[(long)(int)uVar12 + 0xe] == 0)) goto LAB_008beb8c;
                goto LAB_008bebc4;
              }
              cVar5 = (**(code **)(*plVar6 + 0x4e0))
                                (plVar6,0xca,CONCAT71(uStack_4f,local_50),local_48);
              if (cVar5 == '\0') {
                plVar6 = (long *)param_1[1];
LAB_008beb8c:
                local_40 = CONCAT71(uStack_4f,local_50);
                local_38 = local_48;
                cVar5 = (**(code **)(*plVar6 + 0x4f0))(plVar6,param_2,0);
                if (cVar5 != '\0') {
                  local_30._0_8_ = *(long *)(param_2 + 0x40);
                  FUN_00620e6c(local_30);
                  local_30._8_4_ = *(undefined4 *)(param_2 + 0x3c);
                  if ((*(short *)(param_2 + 0x18) == 0xca) &&
                     ((*(byte *)(param_2 + 0x1b) >> 2 & 3) == 0)) {
                    bVar7 = 1;
                  }
                  else {
                    bVar7 = *(byte *)(param_2 + 0x1b) >> 2 & 3;
                  }
                  puVar8 = *(undefined8 **)(param_2 + 0x20);
                  auVar16 = FUN_007d7d1c(*param_1,bVar7,local_30,local_40,local_38,*puVar8,puVar8[1]
                                         ,puVar8[6],puVar8[5],puVar8[6],
                                         *(undefined1 *)(param_2 + 0x50),
                                         *(undefined8 *)(param_2 + 0x58),
                                         *(undefined8 *)(param_2 + 0x60));
                  auVar17 = FUN_007df47c(*param_1,0x9f,local_30,CONCAT71(uStack_4f,local_50),
                                         local_48,auVar16._0_8_,auVar16._8_8_,0);
                  local_10 = (undefined **)*param_1;
                  local_18 = *(undefined8 *)((long)local_10 + 0x280);
                  *(undefined ****)((long)local_10 + 0x280) = &local_20;
                  local_20 = &PTR_LAB_013a4e40;
                  local_8 = param_1;
                  FUN_007ecae0(*param_1,param_2,0,auVar17._0_8_,auVar17._8_8_);
                  FUN_007ecae0(*param_1,param_2,1,auVar16._0_8_);
                  FUN_0087d5a0(param_1,param_2);
                  FUN_0087c148(param_1,auVar17._0_8_);
                  *(undefined8 *)((long)local_10 + 0x280) = local_18;
                  if (local_30._0_8_ != 0) {
                    FUN_00ef1b74(local_30);
                  }
                  uVar13 = 0;
                  lVar11 = param_2;
                  goto LAB_008be990;
                }
              }
              uVar14 = (uint)*(ushort *)(param_2 + 0x18);
            }
          }
        }
      }
LAB_008bebc0:
      plVar6 = (long *)param_1[1];
    }
LAB_008bebc4:
    if (*(code **)(*plVar6 + 0x350) == FUN_0062b0fc) {
      cVar5 = FUN_0062b0fc();
    }
    else {
      cVar5 = (**(code **)(*plVar6 + 0x350))(plVar6,uVar14);
    }
    if ((cVar5 != '\0') && (*(short *)(param_2 + 0x3a) == 1)) {
      plVar6 = *(long **)(param_2 + 0x20);
      local_10 = (undefined **)*plVar6;
      local_20 = (undefined **)plVar6[5];
      if ((local_20 != local_10) || ((int)plVar6[6] != (int)plVar6[1])) {
        if ((*(short *)(local_10 + 3) != 10) && (*(short *)(local_10 + 3) != 0x21)) {
          if ((*(short *)(local_20 + 3) == 10) || (*(short *)(local_20 + 3) == 0x21))
          goto LAB_008be990;
        }
        local_18._4_4_ = (undefined4)((ulong)local_18 >> 0x20);
        local_18 = CONCAT44(local_18._4_4_,(int)plVar6[6]);
        local_8 = (undefined **)CONCAT44(local_8._4_4_,(int)plVar6[1]);
        auVar16._0_8_ =
             FUN_007d28f0(*param_1,*(undefined2 *)(param_2 + 0x18),*(undefined8 *)(param_2 + 0x28),1
                          ,&local_20,2,*(undefined2 *)(param_2 + 0x48));
        if (auVar16._0_8_ != 0) {
          auVar16._8_8_ = 0;
          return auVar16;
        }
      }
    }
  }
  else {
    local_10 = (undefined **)*param_1;
    local_18._0_5_ = (uint5)*(uint *)(param_1 + 2);
    local_20 = param_1;
    auVar16 = (**(code **)(*plVar6 + 0x4c0))(plVar6,param_2,&local_20);
    lVar9 = auVar16._0_8_;
    uVar13 = auVar16._8_8_ & 0xffffffff;
    if (lVar9 == 0) {
      uVar4 = *(ushort *)(param_2 + 0x18);
      goto LAB_008be9ec;
    }
LAB_008beca0:
    lVar11 = lVar9;
  }
LAB_008be990:
  auVar15._8_8_ = auVar15._8_8_ & 0xffffffff00000000 | uVar13 & 0xffffffff;
  auVar15._0_8_ = lVar11;
  return auVar15;
}

