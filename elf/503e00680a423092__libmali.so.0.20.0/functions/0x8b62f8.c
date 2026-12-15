// 功能：功能未能确认；可见将 1 写入 lVar26 偏移 0x38 处的操作。
// rea decompile_all
// name: FUN_008b62f8
// address: 0x8b62f8
// body: available
// range: 0x8b62f8-0x8b7357 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_008b62f8(long *param_1,ulong param_2)

{
  uint uVar1;
  undefined1 uVar2;
  short sVar3;
  byte bVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  char cVar10;
  uint uVar12;
  long *plVar15;
  undefined8 uVar16;
  long lVar17;
  char cVar11;
  int iVar13;
  undefined4 uVar14;
  long lVar18;
  ulong uVar19;
  undefined8 *puVar20;
  long *plVar21;
  undefined8 uVar22;
  ushort uVar23;
  uint uVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  uint uVar28;
  ushort uVar29;
  ulong uVar30;
  long *plVar31;
  ulong uVar32;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  long local_168;
  ulong local_138;
  uint local_118;
  char local_90;
  undefined7 uStack_8f;
  undefined8 local_88;
  long local_80;
  undefined4 local_78;
  long local_70;
  undefined4 local_68;
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  long *local_40;
  undefined8 local_38;
  void *local_30;
  int local_28;
  int iStack_24;
  uint local_20;
  long *local_18;
  long *local_10;
  long *local_8;
  
  plVar15 = *(long **)(param_2 + 0x20);
  lVar27 = *plVar15;
  uVar1 = *(uint *)(plVar15 + 1);
  uVar30 = plVar15[1];
  uVar32 = plVar15[6];
  lVar26 = plVar15[5];
  uVar12 = *(uint *)(plVar15 + 6);
  if ((*(short *)(lVar27 + 0x18) == 0xb) || (*(short *)(lVar27 + 0x18) == 0x22)) {
    local_168 = lVar27;
  }
  else {
    local_168 = 0;
  }
  if ((*(short *)(lVar26 + 0x18) == 0xb) || (lVar25 = 0, *(short *)(lVar26 + 0x18) == 0x22)) {
    lVar25 = lVar26;
  }
  local_80 = *(long *)(param_2 + 0x40);
  cVar10 = **(char **)(param_2 + 0x28);
  uVar16 = *(undefined8 *)(*(char **)(param_2 + 0x28) + 8);
  local_90 = cVar10;
  local_88 = uVar16;
  if (local_80 != 0) {
    FUN_00ef4498(&local_80,local_80,2);
  }
  local_78 = *(undefined4 *)(param_2 + 0x3c);
  uVar23 = *(ushort *)(param_2 + 0x48);
  lVar17 = *(long *)*param_1;
  uVar28 = uVar23 >> 7 & 1;
  uVar24 = (uint)uVar23;
  if (cVar10 == '\0') {
    cVar11 = FUN_00b44b3c(&local_90);
    if (cVar11 == '\0') goto LAB_008b63d8;
LAB_008b64bc:
    auVar33 = FUN_0087c2dc(param_1,param_2);
    if (auVar33._0_8_ == 0) goto LAB_008b63d8;
LAB_008b64e8:
    goto LAB_008b6474;
  }
  if ((byte)(cVar10 - 0xeU) < 0x69) goto LAB_008b64bc;
LAB_008b63d8:
  if ((lVar25 != 0) && (local_168 != 0)) {
    local_30 = *(void **)(param_2 + 0x40);
    lVar25 = *param_1;
    if (local_30 != (void *)0x0) {
      FUN_00ef4498(&local_30,local_30,2);
    }
    local_28 = *(int *)(param_2 + 0x3c);
    auVar33 = FUN_007e3d8c(lVar25,0x55,&local_30,CONCAT71(uStack_8f,local_90),local_88,lVar27,
                           uVar30 & 0xffffffff00000000 | (ulong)uVar1,local_28,lVar26,
                           uVar32 & 0xffffffff00000000 | (ulong)uVar12,
                           uVar23 & 0xff00 | uVar23 & 0x7f | (ushort)(uVar28 << 7));
    if (local_30 != (void *)0x0) {
      FUN_00ef1b74(&local_30);
    }
    goto LAB_008b6474;
  }
  auVar33 = FUN_00875134(param_1,param_2);
  if (auVar33._0_8_ != 0) goto LAB_008b64e8;
  if (((*(byte *)(lVar17 + 0x298) >> 1 & 1) != 0) || ((uVar23 >> 7 & 1) != 0)) {
    if (lVar25 != 0) {
      lVar25 = *(long *)(lVar25 + 0x50);
      lVar18 = FUN_00fcdc28();
      if (*(long *)(lVar25 + 0x20) == lVar18) {
        FUN_00fd3294(&local_28,lVar18,1);
      }
      else {
        FUN_00fcebf4(&local_28,*(long *)(lVar25 + 0x20),1);
      }
      if (lVar18 == CONCAT44(iStack_24,local_28)) {
        uVar19 = FUN_00fd4ae4(&local_28,lVar25 + 0x20,0);
      }
      else {
        uVar19 = FUN_00fcf4d0(&local_28,lVar25 + 0x20,0);
      }
      if ((uVar19 & 0xffffffef) == 0) {
        if ((char)param_1[3] != '\0') {
          plVar15 = (long *)param_1[1];
          cVar10 = FUN_00864568(plVar15,0xb,cVar10,uVar16);
          if ((cVar10 == '\0') &&
             (cVar10 = (**(code **)(*plVar15 + 0x158))
                                 (plVar15,&local_30,CONCAT71(uStack_8f,local_90),local_88),
             cVar10 == '\0')) goto LAB_008b6874;
        }
        lVar26 = *param_1;
        FUN_007e3b60(lVar26,&local_30,&local_80,CONCAT71(uStack_8f,local_90),local_88,0);
        auVar33 = FUN_007e3d8c(lVar26,0x54,&local_80,CONCAT71(uStack_8f,local_90),local_88,lVar27,
                               uVar30 & 0xffffffff00000000 | (ulong)uVar1);
        FUN_005deeac(&local_28);
        goto LAB_008b6474;
      }
LAB_008b6874:
      FUN_005deeac(&local_28);
    }
    sVar3 = *(short *)(lVar26 + 0x18);
    if (sVar3 != 0xb2) {
      if (sVar3 != 0xab) {
        if (sVar3 == 0xa8) {
          if (*(short *)(**(long **)(lVar26 + 0x20) + 0x18) == 0xb2) {
            puVar20 = *(undefined8 **)(**(long **)(lVar26 + 0x20) + 0x20);
            auVar33 = FUN_0088b718(param_1,*puVar20,puVar20[1],
                                   uVar24 & 0xffffff00 | uVar24 & 0x7f | uVar28 << 7,1);
            if (auVar33._0_8_ != 0) {
              local_30 = *(void **)(lVar26 + 0x40);
              lVar25 = *param_1;
              FUN_00620e6c(&local_30);
              local_28 = *(int *)(lVar26 + 0x3c);
              puVar20 = (undefined8 *)(*(long *)(lVar26 + 0x20) + 0x28);
              uVar16 = FUN_007e3d8c(lVar25,0xa8,&local_30,CONCAT71(uStack_8f,local_90),local_88,
                                    auVar33._0_8_,auVar33._8_8_ & 0xffffffff,puVar20,*puVar20,
                                    *(undefined8 *)(*(long *)(lVar26 + 0x20) + 0x30),0);
              goto joined_r0x008b6b00;
            }
          }
        }
        else if (sVar3 == 0x54) {
          plVar15 = *(long **)(lVar26 + 0x20);
          lVar25 = *plVar15;
          if (*(short *)(lVar25 + 0x18) == 0xb2) {
            uVar14 = (undefined4)plVar15[6];
            local_168 = plVar15[5];
          }
          else {
            lVar25 = plVar15[5];
            if (*(short *)(lVar25 + 0x18) != 0xb2) goto LAB_008b68a0;
            uVar14 = (undefined4)plVar15[1];
            local_168 = *plVar15;
          }
          uVar24 = uVar24 & 0xffffff00 | uVar24 & 0x7f | uVar28 << 7;
          auVar33 = FUN_0088b718(param_1,**(undefined8 **)(lVar25 + 0x20),
                                 (*(undefined8 **)(lVar25 + 0x20))[1],uVar24,1);
          if (auVar33._0_8_ != 0) {
            local_30 = *(void **)(lVar26 + 0x40);
            lVar25 = *param_1;
            FUN_00620e6c(&local_30);
            local_28 = *(int *)(lVar26 + 0x3c);
            uVar16 = FUN_007e3d8c(lVar25,0x55,&local_30,CONCAT71(uStack_8f,local_90),local_88,
                                  auVar33._0_8_,auVar33._8_8_ & 0xffffffff,local_28,local_168,uVar14
                                  ,(short)uVar24);
            if (local_30 != (void *)0x0) {
              FUN_00ef1b74(&local_30);
            }
            uVar30 = uVar30 & 0xffffffff00000000 | (ulong)uVar1;
            FUN_0087c148(param_1,uVar16);
            lVar26 = *param_1;
            uVar16 = CONCAT71(uStack_8f,local_90);
            goto LAB_008b69dc;
          }
        }
        goto LAB_008b68a0;
      }
      if (*(short *)(**(long **)(lVar26 + 0x20) + 0x18) != 0xb2) goto LAB_008b68a0;
      puVar20 = *(undefined8 **)(**(long **)(lVar26 + 0x20) + 0x20);
      auVar33 = FUN_0088b718(param_1,*puVar20,puVar20[1],
                             uVar24 & 0xffffff00 | uVar24 & 0x7f | uVar28 << 7,1);
      if (auVar33._0_8_ == 0) goto LAB_008b68a0;
      local_30 = *(void **)(lVar26 + 0x40);
      lVar25 = *param_1;
      FUN_00620e6c(&local_30);
      local_28 = *(int *)(lVar26 + 0x3c);
      uVar16 = FUN_007df47c(lVar25,0xab,&local_30,CONCAT71(uStack_8f,local_90),local_88,
                            auVar33._0_8_,auVar33._8_8_ & 0xffffffff,0);
joined_r0x008b6b00:
      if (local_30 != (void *)0x0) {
        FUN_00ef1b74(&local_30,local_30);
      }
      uVar30 = uVar30 & 0xffffffff00000000 | (ulong)uVar1;
      FUN_0087c148(param_1,uVar16);
      lVar26 = *param_1;
      uVar16 = CONCAT71(uStack_8f,local_90);
LAB_008b69dc:
      auVar33 = FUN_007e3d8c(lVar26,0x54,&local_80,uVar16,local_88,lVar27,uVar30);
      goto LAB_008b6474;
    }
    uVar24 = uVar24 & 0xffffff00 | uVar24 & 0x7f | uVar28 << 7;
    auVar33 = FUN_0088b718(param_1,**(undefined8 **)(lVar26 + 0x20),
                           (*(undefined8 **)(lVar26 + 0x20))[1],uVar24,1);
    if (auVar33._0_8_ != 0) {
      auVar33 = FUN_007e3d8c(*param_1,0x54,&local_80,CONCAT71(uStack_8f,local_90),local_88,lVar27,
                             uVar30 & 0xffffffff00000000 | (ulong)uVar1,*param_1,auVar33._0_8_,
                             auVar33._8_8_ & 0xffffffff,(short)uVar24);
      goto LAB_008b64e8;
    }
LAB_008b68a0:
    if ((int)param_1[2] < 3) {
      lVar25 = (ulong)uVar12 * 0x10;
      local_38 = *(undefined8 *)(*(long *)(lVar26 + 0x28) + lVar25 + 8);
      local_40 = (long *)CONCAT71(local_40._1_7_,*(undefined1 *)(*(long *)(lVar26 + 0x28) + lVar25))
      ;
      cVar10 = FUN_0062f260(&local_40);
      if ((cVar10 == '\t') || (cVar10 = FUN_0062f260(&local_40), cVar10 == '\n')) {
        uVar16 = *(undefined8 *)(*param_1 + 0x20);
        iVar13 = FUN_00b2ee24(param_1[1],local_40,local_38,uVar16);
        if (iVar13 != 0) {
          uVar32 = uVar32 & 0xffffffff00000000 | (ulong)uVar12;
          uVar14 = FUN_00b2eee4(param_1[1],local_40,local_38,uVar16);
          local_50._0_4_ = uVar14;
          auVar34 = (**(code **)(*(long *)param_1[1] + 0x618))
                              ((long *)param_1[1],lVar26,uVar32,*param_1,iVar13);
          lVar18 = auVar34._0_8_;
          if (lVar18 != 0) {
            FUN_0087c148(param_1,lVar18);
            if (local_50._0_4_ != 0) {
              local_30 = *(void **)(lVar26 + 0x40);
              uVar2 = *(undefined1 *)(*(long *)(lVar26 + 0x28) + lVar25);
              uVar16 = *(undefined8 *)(*(long *)(lVar26 + 0x28) + lVar25 + 8);
              FUN_00620e6c(&local_30);
              local_28 = *(int *)(lVar26 + 0x3c);
              auVar33 = FUN_007e3bb4(0x3ff0000000000000,*param_1,&local_30,uVar2,uVar16,0);
              if (0 < (int)local_50._0_4_) {
                iVar13 = 0;
                do {
                  local_138 = auVar34._8_8_;
                  iVar13 = iVar13 + 1;
                  uVar32 = uVar32 & 0xffffffff00000000 | (ulong)uVar12;
                  uVar22 = FUN_007e3d8c(*param_1,0x54,&local_30,uVar2,uVar16,lVar26,uVar32);
                  FUN_0087c148(param_1,uVar22);
                  uVar22 = FUN_007e3d8c(*param_1,0x53,&local_30,uVar2,uVar16,auVar33._0_8_,
                                        auVar33._8_8_);
                  FUN_0087c148(param_1,uVar22);
                  uVar22 = FUN_007e3d8c(*param_1,0x54,&local_30,uVar2,uVar16,auVar34._0_8_,local_138
                                       );
                  FUN_0087c148(param_1,uVar22);
                  auVar34 = FUN_007e3d8c(*param_1,0x52,&local_30,uVar2,uVar16,auVar34._0_8_,
                                         local_138);
                  lVar18 = auVar34._0_8_;
                  auVar34._8_8_ = local_138 & 0xffffffff00000000 | auVar34._8_8_ & 0xffffffff;
                  auVar34._0_8_ = lVar18;
                  FUN_0087c148(param_1,lVar18);
                } while (iVar13 < (int)local_50._0_4_);
              }
              if (local_30 != (void *)0x0) {
                FUN_00ef1b74(&local_30);
              }
              if (lVar18 == 0) goto LAB_008b6514;
            }
            uVar30 = uVar30 & 0xffffffff00000000 | (ulong)uVar1;
            FUN_0087c148(param_1,lVar18);
            lVar26 = *param_1;
            uVar16 = CONCAT71(uStack_8f,local_90);
            goto LAB_008b69dc;
          }
        }
      }
    }
  }
LAB_008b6514:
  lVar17 = lVar17 + 0x298;
  cVar10 = FUN_00875d64(lVar27,uVar1,(char)param_1[3],param_1[1],lVar17,0);
  if (((cVar10 != '\0') &&
      (cVar11 = FUN_00875d64(lVar26,uVar12,(char)param_1[3],param_1[1],lVar17,0), cVar11 != '\0'))
     && ((cVar11 == '\x02' || (cVar10 == '\x02')))) {
    local_30 = *(void **)(param_2 + 0x40);
    FUN_00620e6c(&local_30);
    local_28 = *(int *)(param_2 + 0x3c);
    auVar33 = FUN_00876068(lVar27,uVar1,*param_1,(char)param_1[3],0);
    lVar27 = *param_1;
    FUN_00876068(lVar26,uVar12,lVar27,(char)param_1[3],0);
    auVar33 = FUN_007e3d8c(lVar27,0x55,&local_30,CONCAT71(uStack_8f,local_90),local_88,auVar33._0_8_
                           ,auVar33._8_8_);
    if (local_30 != (void *)0x0) {
      FUN_00ef1b74(&local_30);
    }
    goto LAB_008b6474;
  }
  auVar9._8_8_ = local_60._8_8_;
  auVar9._0_8_ = local_60._0_8_;
  auVar35._8_8_ = local_50._8_8_;
  auVar35._0_8_ = local_50._0_8_;
  uVar23 = *(ushort *)(param_2 + 0x48);
  uVar29 = uVar23 >> 7 & 1;
  bVar4 = *(byte *)(*(long *)*param_1 + 0x298) >> 1;
  if ((bVar4 & 1) == 0) {
    if ((uVar23 >> 7 & 1) != 0) goto LAB_008b66b0;
  }
  else {
LAB_008b66b0:
    plVar15 = *(long **)(param_2 + 0x20);
    sVar3 = *(short *)(*plVar15 + 0x18);
    if ((sVar3 == 0xb) || (sVar3 == 0x22)) {
      lVar26 = *(long *)(*plVar15 + 0x50);
      local_50 = auVar35;
      local_60 = auVar9;
      if (*(byte *)(lVar26 + 0x38) == 1) goto LAB_008b65a0;
      if ((*(byte *)(lVar26 + 0x38) & 0xf) == 0) {
        cVar10 = FUN_00620fb4(0x3ff0000000000000,lVar26 + 0x18);
        if (cVar10 != '\0') {
          *(undefined1 *)(lVar26 + 0x38) = 1;
          goto LAB_008b65a0;
        }
        *(byte *)(lVar26 + 0x38) = *(byte *)(lVar26 + 0x38) | 8;
        plVar15 = *(long **)(param_2 + 0x20);
      }
    }
    uVar30 = plVar15[6];
    lVar26 = plVar15[5];
    uVar1 = *(uint *)(plVar15 + 6);
    if (*(code **)(*(long *)param_1[1] + 0x608) != (code *)&LAB_0062b2ac) {
      uVar12 = (**(code **)(*(long *)param_1[1] + 0x608))();
      auVar8._8_8_ = local_60._8_8_;
      auVar8._0_8_ = local_60._0_8_;
      auVar7._8_8_ = local_60._8_8_;
      auVar7._0_8_ = local_60._0_8_;
      auVar6._8_8_ = local_50._8_8_;
      auVar6._0_8_ = local_50._0_8_;
      auVar5._8_8_ = local_50._8_8_;
      auVar5._0_8_ = local_50._0_8_;
      if (uVar12 != 0) {
        lVar27 = *(long *)(lVar26 + 0x30);
        local_50 = auVar5;
        local_60 = auVar7;
        if (lVar27 != 0) {
          uVar32 = 0;
          lVar25 = lVar27;
          do {
            lVar25 = *(long *)(lVar25 + 0x20);
            uVar32 = uVar32 + 1;
          } while (lVar25 != 0);
          local_50 = auVar6;
          local_60 = auVar8;
          if (uVar12 <= uVar32) {
            local_20 = 0;
            local_30 = (void *)0x0;
            local_28 = 0;
            iStack_24 = 0;
            local_18 = (long *)0x0;
            local_10 = (long *)0x0;
            local_8 = (long *)0x0;
            do {
              local_50._0_8_ = *(long *)(lVar27 + 0x10);
              if (((((*(short *)(local_50._0_8_ + 0x18) == 0x55) &&
                    (lVar26 == *(long *)(*(long *)(local_50._0_8_ + 0x20) + 0x28))) &&
                   (uVar1 == *(uint *)(*(long *)(local_50._0_8_ + 0x20) + 0x30))) &&
                  (((bVar4 & 1) != 0 || ((*(ushort *)(local_50._0_8_ + 0x48) >> 7 & 1) != 0)))) &&
                 (cVar10 = FUN_0087ac98(&local_30,local_50,&local_40), cVar10 == '\0')) {
                if ((uint)((local_28 + 1) * 4) < local_20 * 3) {
                  uVar24 = local_20;
                  if ((local_20 - iStack_24) - (local_28 + 1) <= local_20 >> 3) goto LAB_008b7310;
                }
                else {
                  uVar24 = local_20 << 1;
LAB_008b7310:
                  FUN_008b616c(&local_30,uVar24);
                  FUN_0087ac98(&local_30,local_50,&local_40);
                }
                local_28 = local_28 + 1;
                if (*local_40 != -8) {
                  iStack_24 = iStack_24 + -1;
                }
                *local_40 = local_50._0_8_;
                if (local_10 == local_8) {
                  FUN_007a8d78(&local_18,local_50);
                }
                else {
                  if (local_10 != (long *)0x0) {
                    *local_10 = local_50._0_8_;
                  }
                  local_10 = local_10 + 1;
                }
              }
              lVar27 = *(long *)(lVar27 + 0x20);
            } while (lVar27 != 0);
            if ((ulong)((long)local_10 - (long)local_18 >> 3) < (ulong)uVar12) {
              param_2 = 0;
            }
            else {
              local_70 = *(long *)(param_2 + 0x40);
              uVar23 = uVar23 & 0xff00 | uVar23 & 0x7f | uVar29 << 7;
              uVar2 = **(undefined1 **)(param_2 + 0x28);
              uVar16 = *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8);
              FUN_00620e6c(&local_70);
              local_68 = *(undefined4 *)(param_2 + 0x3c);
              auVar33 = FUN_007e3bb4(0x3ff0000000000000,*param_1,&local_70,uVar2,uVar16,0);
              auVar34 = FUN_007e3d8c(*param_1,0x55,&local_70,uVar2,uVar16,auVar33._0_8_,
                                     auVar33._8_8_,uVar23,lVar26,
                                     uVar30 & 0xffffffff00000000 | (ulong)uVar1,uVar23);
              plVar15 = local_10;
              if (local_18 != local_10) {
                plVar31 = local_18;
                do {
                  lVar27 = *plVar31;
                  plVar21 = *(long **)(lVar27 + 0x20);
                  lVar26 = *plVar21;
                  uVar30 = plVar21[1];
                  uVar1 = *(uint *)(plVar21 + 1);
                  if ((lVar26 == auVar33._0_8_) && (local_118 = auVar33._8_4_, uVar1 == local_118))
                  {
                    if (lVar27 != auVar34._0_8_) {
                      local_60 = auVar34;
                      FUN_0089269c(param_1,lVar27,local_60,1);
                    }
                  }
                  else {
                    local_40 = *(long **)(lVar27 + 0x40);
                    lVar25 = *param_1;
                    FUN_00620e6c(&local_40);
                    uVar23 = uVar23 & 0xff00 | uVar23 & 0x7f | uVar29 << 7;
                    local_38 = CONCAT44(local_38._4_4_,*(undefined4 *)(lVar27 + 0x3c));
                    auVar35 = FUN_007e3d8c(lVar25,0x54,&local_40,uVar2,uVar16,lVar26,
                                           uVar30 & 0xffffffff00000000 | (ulong)uVar1,uVar23,auVar34
                                           ,uVar23);
                    if (local_40 != (long *)0x0) {
                      FUN_00ef1b74(&local_40);
                    }
                    local_50 = auVar35;
                    FUN_0089269c(param_1,lVar27,local_50,1);
                  }
                  plVar31 = plVar31 + 1;
                } while (plVar15 != plVar31);
              }
              if (local_70 != 0) {
                FUN_00ef1b74(&local_70);
              }
            }
            if (local_18 != (long *)0x0) {
              operator_delete(local_18);
            }
            operator_delete(local_30);
            if (param_2 != 0) {
              auVar33._8_8_ = 0;
              auVar33._0_8_ = param_2;
              goto LAB_008b6474;
            }
          }
        }
      }
    }
  }
LAB_008b65a0:
  auVar33 = ZEXT816(0);
LAB_008b6474:
  if (local_80 != 0) {
    FUN_00ef1b74(&local_80);
  }
  return auVar33;
}

