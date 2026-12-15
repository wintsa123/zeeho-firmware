// 功能：功能未能确认；可见对 operator_delete__、unsigned_int 的调用。
// rea decompile_all
// name: FUN_008a7468
// address: 0x8a7468
// body: available
// range: 0x8a7468-0x8a8a03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_008a7468(long *param_1,ulong param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  bool bVar11;
  char cVar12;
  short sVar16;
  int iVar17;
  long lVar21;
  char cVar13;
  char cVar14;
  char cVar15;
  undefined8 uVar22;
  int iVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  byte *pbVar23;
  code *pcVar24;
  code *pcVar25;
  short sVar26;
  undefined8 uVar27;
  undefined8 extraout_x1;
  code *pcVar28;
  long *plVar29;
  long lVar30;
  ulong uVar31;
  uint uVar32;
  undefined8 uVar33;
  long lVar34;
  ulong uVar35;
  ulong uVar36;
  ulong uVar37;
  byte bVar38;
  ulong uVar39;
  ulong uVar40;
  undefined8 *puVar41;
  byte bVar42;
  long lVar43;
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined8 in_stack_fffffffffffffd18;
  undefined4 uVar48;
  ulong local_258;
  undefined8 local_250;
  long local_248;
  undefined8 local_240;
  ulong local_1f8;
  undefined4 local_1d8;
  ulong local_1d0;
  ulong local_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  byte local_191;
  ulong local_190;
  byte local_188;
  undefined7 uStack_187;
  undefined8 local_180;
  char local_178;
  undefined7 uStack_177;
  undefined8 local_170;
  byte *local_168;
  void **local_160;
  void **local_158;
  long local_150;
  undefined4 local_148;
  char local_140;
  void *local_138 [2];
  code *local_128;
  undefined1 *local_120;
  void *local_118 [2];
  code *local_108;
  undefined1 *local_100;
  undefined8 *local_f8;
  uint local_f0;
  undefined4 local_ec;
  undefined8 local_e8 [4];
  void *local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  void *local_98;
  uint local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  char local_68;
  code *local_60;
  code *local_58;
  undefined8 local_50;
  code *local_48;
  undefined1 local_40 [64];
  
  plVar29 = *(long **)(param_2 + 0x20);
  lVar34 = plVar29[5];
  uVar35 = (ulong)*(uint *)(plVar29 + 6);
  lVar43 = *plVar29;
  lVar21 = uVar35 * 0x10;
  uVar39 = plVar29[1];
  uVar31 = (ulong)*(uint *)(plVar29 + 1);
  uVar36 = plVar29[6];
  local_188 = *(byte *)(*(long *)(lVar34 + 0x28) + lVar21);
  local_180 = *(undefined8 *)(*(long *)(lVar34 + 0x28) + lVar21 + 8);
  if ((lVar34 == lVar43) && (*(uint *)(plVar29 + 6) == *(uint *)(plVar29 + 1))) {
LAB_008a766c:
    uVar40 = uVar39 & 0xffffffff00000000 | uVar31;
    goto LAB_008a756c;
  }
  lVar30 = lVar34;
  if (local_188 == 0) {
    cVar12 = FUN_00b44b3c(&local_188);
    if (cVar12 != '\0') goto LAB_008a75b0;
LAB_008a74f0:
    sVar26 = *(short *)(lVar43 + 0x18);
    sVar16 = *(short *)(lVar34 + 0x18);
LAB_008a74f8:
    if (((sVar26 != 10) && (sVar26 != 0x21)) || ((*(byte *)(lVar43 + 0x1a) >> 3 & 1) != 0))
    goto LAB_008a7508;
    bVar11 = sVar16 == 10 || sVar16 == 0x21;
    if (sVar16 == 10 || sVar16 == 0x21) {
      if ((*(byte *)(lVar34 + 0x1a) >> 3 & 1) == 0) {
        local_60 = *(code **)(param_2 + 0x40);
        lVar21 = *param_1;
        if (local_60 != (code *)0x0) {
          FUN_00ef4498(&local_60,local_60,2);
        }
        local_58 = (code *)CONCAT44(local_58._4_4_,*(undefined4 *)(param_2 + 0x3c));
        auVar44 = FUN_007e3158(lVar21,0x83,&local_60,CONCAT71(uStack_187,local_188),local_180,lVar43
                               ,lVar34);
        goto joined_r0x008a7650;
      }
      bVar11 = true;
    }
    else {
      lVar30 = 0;
    }
  }
  else {
    if (0x68 < (byte)(local_188 - 0xe)) goto LAB_008a74f0;
LAB_008a75b0:
    auVar44 = FUN_0087c2dc(param_1,param_2);
    if (auVar44._0_8_ != 0) {
      return auVar44;
    }
    cVar12 = FUN_007c6358(lVar43);
    if (cVar12 != '\0') {
      auVar44._8_8_ = uVar36 & 0xffffffff00000000 | uVar35;
      auVar44._0_8_ = lVar34;
      return auVar44;
    }
    cVar12 = FUN_007c6358(lVar34);
    if (cVar12 != '\0') goto LAB_008a766c;
    cVar12 = FUN_007c6168(lVar43);
    if (cVar12 != '\0') {
      local_60 = *(code **)(param_2 + 0x40);
      lVar21 = *param_1;
      FUN_00620e6c(&local_60);
      local_58 = (code *)CONCAT44(local_58._4_4_,*(undefined4 *)(param_2 + 0x3c));
      auVar44 = FUN_007e2d00(lVar21,&local_60,
                             *(undefined1 *)(*(long *)(lVar43 + 0x28) + uVar31 * 0x10),
                             *(undefined8 *)(*(long *)(lVar43 + 0x28) + uVar31 * 0x10 + 8),0,0);
      goto joined_r0x008a7650;
    }
    cVar12 = FUN_007c6168(lVar34);
    if (cVar12 != '\0') {
      local_60 = *(code **)(param_2 + 0x40);
      lVar43 = *param_1;
      FUN_00620e6c(&local_60);
      local_58 = (code *)CONCAT44(local_58._4_4_,*(undefined4 *)(param_2 + 0x3c));
      auVar44 = FUN_007e2d00(lVar43,&local_60,*(undefined1 *)(*(long *)(lVar34 + 0x28) + lVar21),
                             *(undefined8 *)(*(long *)(lVar34 + 0x28) + lVar21 + 8),0,0);
      if (local_60 == (code *)0x0) {
        return auVar44;
      }
      FUN_00ef1b74(&local_60);
      return auVar44;
    }
    sVar26 = *(short *)(lVar43 + 0x18);
    sVar16 = *(short *)(lVar34 + 0x18);
    if (sVar26 != 0x7a) goto LAB_008a74f8;
    if (sVar16 == 0x7a) {
      if ((local_188 != 0) && (*(long *)(param_1[1] + (ulong)local_188 * 8 + 0x70) != 0)) {
        cVar12 = FUN_007c6358(**(undefined8 **)(lVar43 + 0x20));
        cVar13 = FUN_007c6358(*(undefined8 *)(*(long *)(lVar43 + 0x20) + 0x28));
        cVar14 = FUN_007c6358(**(undefined8 **)(lVar34 + 0x20));
        cVar15 = FUN_007c6358(*(undefined8 *)(*(long *)(lVar34 + 0x20) + 0x28));
        if ((cVar14 == cVar15) || (cVar13 == cVar12)) goto LAB_008a74f0;
        iVar17 = FUN_0062f3e0(&local_188);
        local_60 = (code *)&local_50;
        local_98 = (void *)((ulong)local_98 & 0xffffffff00000000);
        local_58 = (code *)&DAT_400000000;
        FUN_008779fc(&local_60,(long)iVar17,&local_98);
        if (iVar17 != 0) {
          lVar21 = 0;
          do {
            iVar18 = *(int *)(*(long *)(lVar43 + 0x50) + lVar21);
            iVar3 = *(int *)(*(long *)(lVar34 + 0x50) + lVar21);
            if (iVar18 < 0) {
              if (-1 < iVar3) {
                bVar11 = true;
                if (iVar3 < iVar17 != (bool)cVar14) goto LAB_008a7a4c;
LAB_008a7bc0:
                if (-1 < iVar18) {
                  if (!bVar11) {
LAB_008a7bc8:
                    iVar3 = 0;
                    if (iVar17 != 0) {
                      iVar3 = iVar18 / iVar17;
                    }
                    *(int *)(local_60 + lVar21) = iVar18 - iVar3 * iVar17;
                    goto LAB_008a7a74;
                  }
                  goto LAB_008a7c40;
                }
              }
LAB_008a7a6c:
              *(undefined4 *)(local_60 + lVar21) = 0xffffffff;
            }
            else {
              bVar11 = iVar18 < iVar17 == (bool)cVar12;
              if (iVar3 < 0) {
                if (!bVar11) goto LAB_008a7bc8;
                goto LAB_008a7a6c;
              }
              if (iVar3 < iVar17 == (bool)cVar14) goto LAB_008a7bc0;
              if (!bVar11) goto LAB_008a7c40;
LAB_008a7a4c:
              iVar18 = 0;
              if (iVar17 != 0) {
                iVar18 = iVar3 / iVar17;
              }
              *(int *)(local_60 + lVar21) = (iVar3 - iVar18 * iVar17) + iVar17;
            }
LAB_008a7a74:
            lVar21 = lVar21 + 4;
          } while (lVar21 != ((ulong)(iVar17 - 1) + 1) * 4);
        }
        if (cVar12 == '\0') {
          puVar41 = *(undefined8 **)(lVar43 + 0x20);
        }
        else {
          puVar41 = (undefined8 *)(*(long *)(lVar43 + 0x20) + 0x28);
        }
        local_240 = *puVar41;
        uVar40 = puVar41[1];
        uVar32 = *(uint *)(puVar41 + 1);
        puVar41 = *(undefined8 **)(lVar34 + 0x20);
        if (cVar14 != '\0') {
          puVar41 = puVar41 + 5;
        }
        uVar37 = puVar41[1];
        uVar27 = *puVar41;
        uVar1 = *(uint *)(puVar41 + 1);
        cVar12 = (**(code **)(*(long *)param_1[1] + 0x160))
                           ((long *)param_1[1],local_60,(ulong)local_58 & 0xffffffff,
                            CONCAT71(uStack_187,local_188),local_180);
        if (cVar12 != '\0') {
          local_250 = local_240;
          local_240 = uVar27;
          uVar2 = uVar1;
          uVar1 = uVar32;
LAB_008a7b0c:
          local_98 = *(void **)(param_2 + 0x40);
          lVar21 = *param_1;
          FUN_00620e6c(&local_98);
          local_90 = *(undefined4 *)(param_2 + 0x3c);
          auVar44 = FUN_007e6df8(lVar21,CONCAT71(uStack_187,local_188),local_180,&local_98,local_250
                                 ,uVar40 & 0xffffffff00000000 | (ulong)uVar1,local_240,
                                 uVar37 & 0xffffffff00000000 | (ulong)uVar2,local_60,
                                 (ulong)local_58 & 0xffffffff);
          if (local_98 != (void *)0x0) {
            FUN_00ef1b74(&local_98);
          }
          FUN_00877998(&local_60);
          return auVar44;
        }
        FUN_008731d4(local_60,(ulong)local_58 & 0xffffffff);
        cVar12 = (**(code **)(*(long *)param_1[1] + 0x160))
                           ((long *)param_1[1],local_60,(ulong)local_58 & 0xffffffff,
                            CONCAT71(uStack_187,local_188),local_180);
        if (cVar12 != '\0') {
          local_250 = uVar27;
          uVar2 = uVar32;
          goto LAB_008a7b0c;
        }
LAB_008a7c40:
        FUN_00877998(&local_60);
        sVar26 = *(short *)(lVar43 + 0x18);
        sVar16 = *(short *)(lVar34 + 0x18);
      }
      goto LAB_008a74f8;
    }
LAB_008a7508:
    bVar11 = sVar16 == 10 || sVar16 == 0x21;
    if (sVar16 != 10 && sVar16 != 0x21) {
      lVar30 = 0;
    }
  }
  uVar40 = uVar39 & 0xffffffff00000000 | uVar31;
  auVar46._8_8_ = uVar40;
  auVar46._0_8_ = lVar43;
  lVar21 = FUN_007d25b8(*param_1,lVar43,uVar40);
  if (lVar21 != 0) {
    uVar36 = uVar36 & 0xffffffff00000000 | uVar35;
    auVar45._8_8_ = uVar36;
    auVar45._0_8_ = lVar34;
    lVar21 = FUN_007d25b8(*param_1,lVar34,uVar36);
    if (lVar21 != 0) goto LAB_008a7554;
    local_60 = *(code **)(param_2 + 0x40);
    lVar21 = *param_1;
    if (local_60 != (code *)0x0) {
      FUN_00ef4498(&local_60,local_60,2);
    }
    uVar22 = 0x83;
    uVar27 = CONCAT71(uStack_187,local_188);
LAB_008a76d8:
    local_58 = (code *)CONCAT44(local_58._4_4_,*(undefined4 *)(param_2 + 0x3c));
    auVar44 = FUN_007e3d8c(lVar21,uVar22,&local_60,uVar27,local_180,auVar45._0_8_,auVar45._8_8_,
                           *(undefined4 *)(param_2 + 0x3c),auVar46,0);
joined_r0x008a7650:
    if (local_60 != (code *)0x0) {
      FUN_00ef1b74(&local_60);
    }
    return auVar44;
  }
LAB_008a7554:
  uVar37 = uVar36 & 0xffffffff00000000 | uVar35;
  auVar5._8_8_ = uVar37;
  auVar5._0_8_ = lVar34;
  cVar12 = FUN_007c8ad4(lVar34,uVar37);
  if (cVar12 != '\0') {
LAB_008a756c:
    auVar4._8_8_ = uVar40;
    auVar4._0_8_ = lVar43;
    return auVar4;
  }
  cVar12 = FUN_007c8e2c(lVar34,uVar37);
  if (cVar12 != '\0') {
    return auVar5;
  }
  auVar44 = FUN_00875134(param_1,param_2);
  if (auVar44._0_8_ != 0) {
    return auVar44;
  }
  if (bVar11) {
    lVar21 = *param_1;
    local_90 = *(uint *)(*(long *)(lVar30 + 0x50) + 0x20);
    if (local_90 < 0x41) {
      local_98 = *(void **)(*(long *)(lVar30 + 0x50) + 0x18);
    }
    else {
      FUN_00fd8bd8();
    }
    FUN_007c4ae8(&local_60,&local_98);
    cVar12 = FUN_007cf4f0(lVar21,lVar43,uVar40,&local_60,0);
    if ((0x40 < (uint)local_58) && (local_60 != (code *)0x0)) {
      operator_delete__(local_60);
    }
    if ((0x40 < local_90) && (local_98 != (void *)0x0)) {
      operator_delete__(local_98);
    }
    if (cVar12 != '\0') {
      return auVar5;
    }
  }
  auVar44 = FUN_00881660(param_1,lVar43,uVar31,lVar34,uVar35,param_2);
  if (auVar44._0_8_ != 0) {
    return auVar44;
  }
  if (((((char)param_1[3] != '\0') &&
       (uVar27 = *(undefined8 *)(*(char **)(param_2 + 0x28) + 8),
       **(char **)(param_2 + 0x28) == '\x05')) &&
      (cVar12 = FUN_007f5ac4(param_1[1],0x8d,5,uVar27), cVar12 != '\0')) &&
     (*(short *)(lVar43 + 0x18) == 0x83)) {
    lVar21 = **(long **)(lVar43 + 0x20);
    lVar30 = (*(long **)(lVar43 + 0x20))[5];
    local_60 = (code *)0x0;
    local_58 = (code *)0x0;
    local_50 = (code *)0x0;
    local_48 = (code *)0x0;
    if (((*(short *)(lVar34 + 0x18) == 0x83) && (*(short *)(lVar21 + 0x38) == 2)) &&
       (*(short *)(lVar30 + 0x38) == 2)) {
      cVar12 = FUN_00212454(lVar21,&local_60);
      if (((cVar12 != '\0') && (cVar12 = FUN_00212454(lVar30,&local_60), cVar12 != '\0')) &&
         (cVar12 = FUN_00212454(**(undefined8 **)(lVar34 + 0x20),&local_60), cVar12 != '\0')) {
        lVar21 = *(long *)(lVar34 + 0x20);
        goto LAB_008a7d14;
      }
    }
    else {
      cVar12 = FUN_00212454(lVar34,&local_60);
      if ((((cVar12 != '\0') && (cVar12 = FUN_00212454(lVar30,&local_60), cVar12 != '\0')) &&
          (*(short *)(lVar21 + 0x18) == 0x83)) &&
         (cVar12 = FUN_00212454(**(undefined8 **)(lVar21 + 0x20),&local_60), cVar12 != '\0')) {
        lVar21 = *(long *)(lVar21 + 0x20);
LAB_008a7d14:
        cVar12 = FUN_00212454(*(undefined8 *)(lVar21 + 0x28),&local_60);
        if (((cVar12 != '\0') && (local_60 == local_58)) &&
           ((local_60 == local_50 && (local_60 == local_48)))) {
          local_98 = *(void **)(param_2 + 0x40);
          FUN_00620e6c(&local_98);
          local_90 = *(uint *)(param_2 + 0x3c);
          auVar44 = FUN_007df47c(*param_1,0x8d,&local_98,5,uVar27,local_60,0,0);
          uVar33 = auVar44._8_8_;
          uVar22 = auVar44._0_8_;
          lVar21 = *param_1;
          auVar44 = FUN_00863ca0(param_1,5,uVar27);
          auVar44 = FUN_007e2ee4(lVar21,0x10,&local_98,auVar44._0_8_,auVar44._8_8_,0,0);
          in_stack_fffffffffffffd18 = auVar44._8_8_;
          lVar21 = param_1[1];
          cVar12 = FUN_007f5ac4(lVar21,0x89,5,uVar27);
          if (cVar12 == '\0') {
            cVar12 = FUN_007f5ac4(lVar21,0x8a,5,uVar27);
            if (cVar12 == '\0') {
              auVar46 = FUN_007e3d8c(*param_1,0x86,&local_98,5,uVar27,uVar22,uVar33,auVar44._0_8_,
                                     auVar44,0);
              lVar21 = *param_1;
              FUN_007e3d8c(lVar21,0x88,&local_98,5,uVar27,uVar22,uVar33,auVar44._0_8_,auVar44,0);
              in_stack_fffffffffffffd18 = extraout_x1;
              auVar44 = FUN_007e3d8c(lVar21,0x83,&local_98,5,uVar27,auVar46._0_8_,auVar46._8_8_);
              lVar21 = auVar44._0_8_;
              uVar40 = auVar44._8_8_ & 0xffffffff;
            }
            else {
              auVar44 = FUN_007e3d8c(*param_1,0x8a,&local_98,5,uVar27,uVar22,uVar33);
              lVar21 = auVar44._0_8_;
              uVar40 = auVar44._8_8_ & 0xffffffff;
            }
          }
          else {
            auVar44 = FUN_007e3d8c(*param_1,0x89,&local_98,5,uVar27,uVar22,uVar33);
            lVar21 = auVar44._0_8_;
            uVar40 = auVar44._8_8_ & 0xffffffff;
          }
          auVar9._8_8_ = uVar40;
          auVar9._0_8_ = lVar21;
          if (local_98 != (void *)0x0) {
            FUN_00ef1b74(&local_98);
          }
          if (lVar21 != 0) {
            return auVar9;
          }
        }
      }
    }
  }
  auVar44 = FUN_002143a8(param_1,param_2,lVar43,lVar34,1);
  if (auVar44._0_8_ != 0) {
    return auVar44;
  }
  local_60 = *(code **)(param_2 + 0x40);
  uVar31 = uVar39 & 0xffffffff00000000 | uVar31;
  uVar39 = uVar36 & 0xffffffff00000000 | uVar35;
  FUN_00620e6c(&local_60);
  local_58 = (code *)CONCAT44(local_58._4_4_,*(undefined4 *)(param_2 + 0x3c));
  auVar44 = FUN_0087e538(param_1,0x83,&local_60,lVar43,uVar31,lVar34,uVar39,
                         *(undefined2 *)(param_2 + 0x48));
  if (local_60 != (code *)0x0) {
    FUN_00ef1b74(&local_60);
  }
  if (auVar44._0_8_ != 0) {
    return auVar44;
  }
  sVar26 = *(short *)(lVar43 + 0x18);
  if (((sVar26 == 0x82) && (*(long *)(lVar43 + 0x30) != 0)) &&
     (*(long *)(*(long *)(lVar43 + 0x30) + 0x20) == 0)) {
    lVar21 = *(long *)(lVar43 + 0x20);
    local_50 = (code *)0x0;
    local_60 = operator_new(1);
    local_48 = (code *)&LAB_008644c0;
    local_50 = FUN_00863fac;
    cVar12 = FUN_007c6874(*(undefined8 *)(lVar21 + 0x28),*(undefined8 *)(lVar21 + 0x30),lVar34,
                          uVar39,&local_60,1);
    if (local_50 != (code *)0x0) {
      (*local_50)(&local_60,&local_60,3);
    }
    if (cVar12 != '\0') {
      local_60 = *(code **)(lVar34 + 0x40);
      lVar21 = *param_1;
      FUN_00620e6c(&local_60);
      local_58 = (code *)CONCAT44(local_58._4_4_,*(undefined4 *)(lVar34 + 0x3c));
      auVar45 = FUN_007e61a4(lVar21,0x83,&local_60,CONCAT71(uStack_187,local_188),local_180,lVar34,
                             *(undefined8 *)(*(long *)(lVar43 + 0x20) + 0x28));
      if (local_60 != (code *)0x0) {
        FUN_00ef1b74(&local_60);
      }
      if (auVar45._0_8_ != 0) {
        local_60 = *(code **)(lVar43 + 0x40);
        lVar21 = *param_1;
        FUN_00620e6c(&local_60);
        local_58 = (code *)CONCAT44(local_58._4_4_,*(undefined4 *)(lVar43 + 0x3c));
        auVar46 = FUN_007e3d8c(lVar21,0x83,&local_60,CONCAT71(uStack_187,local_188),local_180,
                               **(undefined8 **)(lVar43 + 0x20),(*(undefined8 **)(lVar43 + 0x20))[1]
                              );
        if (local_60 != (code *)0x0) {
          FUN_00ef1b74(&local_60);
        }
        FUN_0087c148(param_1,auVar46._0_8_);
        lVar21 = *param_1;
        local_60 = *(code **)(param_2 + 0x40);
        FUN_00620e6c(&local_60);
        uVar27 = CONCAT71(uStack_187,local_188);
        uVar22 = 0x82;
        goto LAB_008a76d8;
      }
    }
    sVar26 = *(short *)(lVar43 + 0x18);
  }
  if ((sVar26 == *(short *)(lVar34 + 0x18)) &&
     (auVar44 = FUN_00213b88(param_1,param_2), auVar44._0_8_ != 0)) {
    return auVar44;
  }
  local_60 = *(code **)(param_2 + 0x40);
  FUN_00620e6c(&local_60);
  local_58 = (code *)CONCAT44(local_58._4_4_,*(undefined4 *)(param_2 + 0x3c));
  uVar31 = FUN_008701a8(param_1,lVar43,uVar31,lVar34,uVar36 & 0xffffffff00000000 | uVar35,&local_60)
  ;
  if (local_60 != (code *)0x0) {
    FUN_00ef1b74(&local_60);
  }
  if (uVar31 != 0) {
    auVar6._8_8_ = 0;
    auVar6._0_8_ = uVar31;
    return auVar6;
  }
  cVar12 = **(char **)(param_2 + 0x28);
  uVar27 = *(undefined8 *)(*(char **)(param_2 + 0x28) + 8);
  local_178 = cVar12;
  local_170 = uVar27;
  if (2 < (byte)(cVar12 - 4U)) goto LAB_008a8170;
  uVar31 = FUN_0062f470(&local_178);
  uVar31 = uVar31 >> 3 & 0x1fffffff;
  uVar22 = *(undefined8 *)(*param_1 + 0x10);
  if (((char)param_1[3] != '\0') &&
     (cVar12 = FUN_00864568(uVar22,0xca,cVar12,uVar27), cVar12 == '\0')) goto LAB_008a8170;
  local_128 = (code *)0x0;
  local_138[0] = operator_new(1);
  local_120 = &LAB_00863c4c;
  local_128 = FUN_008640a4;
  local_108 = (code *)0x0;
  local_118[0] = operator_new(1);
  local_108 = FUN_00864110;
  local_100 = &LAB_00863c54;
  pbVar23 = (byte *)FUN_00a4f330(*(undefined8 *)(*param_1 + 0x20));
  local_191 = *pbVar23;
  local_60 = (code *)local_40;
  local_168 = &local_191;
  local_f8 = local_e8;
  uVar32 = (uint)uVar31;
  local_68 = '\0';
  local_50 = (code *)&DAT_00000008;
  local_48 = (code *)((ulong)local_48 & 0xffffffff00000000);
  local_f0 = 0;
  local_ec = 4;
  local_160 = local_118;
  local_158 = local_138;
  local_58 = local_60;
  if (4 < uVar32) {
    FUN_00ffe354(&local_f8,local_f8,uVar31,8);
  }
  for (puVar41 = local_f8; local_f8 + uVar31 != puVar41; puVar41 = puVar41 + 1) {
    *puVar41 = 0;
  }
  local_258 = 0x7fffffffffffffff;
  lVar21 = 0;
  bVar11 = false;
  iVar17 = 0;
  local_f0 = uVar32;
  for (uVar35 = 0; uVar31 != uVar35; uVar35 = uVar35 + 1) {
    local_1f8 = local_1f8 & 0xffffffff00000000;
    FUN_00872e9c(&local_150,param_2,local_1f8,uVar35 & 0xffffffff,0,1);
    lVar34 = local_150;
    if ((local_140 == '\0') || (local_150 == 0)) goto LAB_008a8470;
    lVar43 = **(long **)(local_150 + 0x20);
    iVar18 = (int)(*(long **)(local_150 + 0x20))[1];
    if (lVar21 == 0) {
      FUN_007edf84(&local_c8,local_150,*param_1);
      if (local_68 == '\0') goto LAB_008a8598;
LAB_008a8750:
      local_190 = 0;
      cVar12 = FUN_007edd70(&local_98,&local_c8,*param_1,&local_190);
      lVar21 = lVar43;
      iVar17 = iVar18;
      if (cVar12 == '\0') goto LAB_008a8470;
    }
    else {
      if ((lVar43 != lVar21) || (iVar18 != iVar17)) goto LAB_008a8470;
      FUN_007edf84(&local_c8,local_150,*param_1);
      lVar43 = lVar21;
      iVar18 = iVar17;
      if (local_68 != '\0') goto LAB_008a8750;
LAB_008a8598:
      local_190 = 0;
      local_68 = '\x01';
      local_98 = local_c8;
      local_90 = (uint)local_c0;
      local_88 = local_b8;
      uStack_80 = uStack_b0;
      local_78 = local_a8;
      uStack_70 = uStack_a0;
      lVar21 = lVar43;
      iVar17 = iVar18;
    }
    uVar36 = FUN_00214d68(&local_168,local_150,local_148);
    local_190 = local_190 + (uVar36 & 0xffffffff);
    local_f8[uVar35] = local_190;
    if ((long)local_190 < (long)local_258) {
      local_258 = local_190;
      if (local_140 == '\0') {
        bVar11 = false;
      }
      else if (bVar11) {
        local_248 = local_150;
        local_1d8 = local_148;
      }
      else {
        local_248 = local_150;
        local_1d8 = local_148;
        bVar11 = true;
      }
    }
    if (local_60 == local_58) {
      uVar1 = local_50._4_4_;
      uVar36 = (ulong)local_50._4_4_;
      pcVar24 = (code *)0x0;
      for (pcVar25 = local_60; local_60 + uVar36 * 8 != pcVar25; pcVar25 = pcVar25 + 8) {
        pcVar28 = local_60;
        if (lVar34 == *(long *)pcVar25) goto LAB_008a8670;
        if (*(long *)pcVar25 == -2) {
          pcVar24 = pcVar25;
        }
      }
      if (pcVar24 == (code *)0x0) {
        if ((uint)local_50 <= local_50._4_4_) goto LAB_008a860c;
        local_50 = (code *)CONCAT44(local_50._4_4_ + 1,(uint)local_50);
        *(long *)pcVar25 = lVar34;
        pcVar24 = local_60 + (ulong)uVar1 * 8;
      }
      else {
        *(long *)pcVar24 = lVar34;
        local_48 = (code *)CONCAT44(local_48._4_4_,(int)local_48 + -1);
      }
    }
    else {
LAB_008a860c:
      pcVar24 = (code *)FUN_00ffdf30(&local_60,lVar34);
    }
    pcVar25 = pcVar24;
    if (local_60 == local_58) {
      uVar36 = (ulong)local_50 >> 0x20;
      pcVar28 = local_58;
LAB_008a8670:
      pcVar28 = pcVar28 + uVar36 * 8;
    }
    else {
      pcVar28 = local_58 + ((ulong)local_50 & 0xffffffff) * 8;
    }
    do {
      if (pcVar25 == pcVar28) break;
      lVar34 = *(long *)pcVar25;
      pcVar25 = pcVar25 + 8;
    } while (lVar34 + 2U < 2);
  }
  bVar42 = 1;
  uVar35 = 0;
  bVar38 = 1;
  do {
    uVar48 = (undefined4)((ulong)in_stack_fffffffffffffd18 >> 0x20);
    if (uVar31 == uVar35) {
      iVar18 = FUN_00214d68(&local_168,local_248,local_1d8);
      if ((iVar18 == 0) &&
         (((bVar38 = local_191 ^ bVar38, bVar38 == 0 || ((char)param_1[3] == '\0')) ||
          (cVar12 = FUN_00864568(uVar22,0x8d,local_178,local_170), cVar12 != '\0')))) {
        local_190 = local_190 & 0xffffffffffffff00;
        uVar33 = *(undefined8 *)(*param_1 + 0x30);
        uVar27 = FUN_00a4f330(*(undefined8 *)(*param_1 + 0x20));
        uVar19 = FUN_00a7a5a8(*(undefined8 *)(local_248 + 0x60));
        uVar20 = FUN_00a7a8d4(*(undefined8 *)(local_248 + 0x60));
        cVar12 = FUN_00b2e394(uVar22,uVar33,uVar27,CONCAT71(uStack_177,local_178),local_170,uVar19,
                              uVar20,&local_190);
        if ((cVar12 != '\0') && ((char)local_190 != '\0')) {
          local_150 = *(long *)(param_2 + 0x40);
          lVar43 = *param_1;
          FUN_00620e6c(&local_150);
          local_148 = *(undefined4 *)(param_2 + 0x3c);
          puVar41 = *(undefined8 **)(local_248 + 0x60);
          lVar34 = *(long *)(local_248 + 0x20);
          uVar19 = FUN_00a7a8d4(puVar41);
          local_c8 = (void *)0x0;
          local_c0 = 0;
          local_b8 = 0;
          local_1c0 = *puVar41;
          uStack_1b8 = puVar41[1];
          local_1b0 = puVar41[2];
          auVar47 = FUN_007d7e08(lVar43,CONCAT71(uStack_177,local_178),local_170,&local_150,lVar21,
                                 iVar17,*(undefined8 *)(lVar34 + 0x28),
                                 *(undefined8 *)(lVar34 + 0x30),&local_1c0,CONCAT44(uVar48,uVar19),0
                                 ,&local_c8,0);
          if (local_150 != 0) {
            FUN_00ef1b74(&local_150);
          }
          if (local_58 == local_60) {
            uVar32 = local_50._4_4_;
          }
          else {
            uVar32 = (uint)local_50;
          }
          pcVar24 = local_58 + (ulong)uVar32 * 8;
          pcVar25 = local_58;
          goto LAB_008a88dc;
        }
      }
      break;
    }
    lVar34 = local_f8[uVar35];
    uVar36 = std::function<unsigned_int(unsigned_int,unsigned_int)>::operator()
                       ((uint)local_138,uVar32);
    bVar42 = bVar42 & lVar34 - local_258 == (uVar36 & 0xffffffff);
    uVar35 = uVar35 + 1;
    uVar36 = std::function<unsigned_int(unsigned_int,unsigned_int)>::operator()
                       ((uint)local_118,uVar32);
    bVar38 = bVar38 & lVar34 - local_258 == (uVar36 & 0xffffffff);
  } while ((bVar42 ^ 1) <= bVar38);
LAB_008a8470:
  auVar47 = ZEXT816(0);
  goto LAB_008a8478;
  while( true ) {
    lVar21 = *(long *)pcVar25;
    pcVar28 = pcVar25;
    pcVar25 = pcVar25 + 8;
    if (1 < lVar21 + 2U) break;
LAB_008a88dc:
    if (pcVar25 == pcVar24) {
      pcVar28 = pcVar24;
      break;
    }
  }
  uVar32 = (uint)local_50;
  if (local_58 == local_60) {
    uVar32 = local_50._4_4_;
  }
  pcVar25 = local_58 + (ulong)uVar32 * 8;
LAB_008a8930:
  if (pcVar25 != pcVar28) {
    local_1c8 = local_1c8 & 0xffffffff00000000 | 1;
    local_1d0 = local_1d0 & 0xffffffff00000000 | 1;
    FUN_007ecae0(*param_1,*(long *)pcVar28,local_1c8,auVar47._0_8_,local_1d0);
    do {
      pcVar28 = pcVar28 + 8;
      if (pcVar24 == pcVar28) break;
    } while (*(long *)pcVar28 + 2U < 2);
    goto LAB_008a8930;
  }
  if (bVar38 != 0) {
    local_c8 = *(void **)(param_2 + 0x40);
    lVar21 = *param_1;
    FUN_00620e6c(&local_c8);
    local_c0 = CONCAT44(local_c0._4_4_,*(undefined4 *)(param_2 + 0x3c));
    auVar44 = FUN_007df47c(lVar21,0x8d,&local_c8,CONCAT71(uStack_177,local_178),local_170,
                           auVar47._0_8_,auVar47._8_8_,0);
    uVar31 = auVar44._8_8_ & 0xffffffff;
    auVar10._8_8_ = uVar31;
    auVar10._0_8_ = auVar44._0_8_;
    auVar47._8_8_ = uVar31;
    auVar47._0_8_ = auVar44._0_8_;
    if (local_c8 != (void *)0x0) {
      FUN_00ef1b74(&local_c8);
      auVar47 = auVar10;
    }
  }
LAB_008a8478:
  if (local_f8 != local_e8) {
    free(local_f8);
  }
  if (local_60 != local_58) {
    free(local_58);
  }
  if (local_108 != (code *)0x0) {
    (*local_108)(local_118,local_118,3);
  }
  if (local_128 != (code *)0x0) {
    (*local_128)(local_138,local_138,3);
  }
  if (auVar47._0_8_ != 0) {
    auVar8._8_8_ = auVar47._8_8_ & 0xffffffff;
    auVar8._0_8_ = auVar47._0_8_;
    return auVar8;
  }
LAB_008a8170:
  cVar12 = FUN_008a6c00(param_1,param_2,0);
  if (cVar12 == '\0') {
    param_2 = 0;
  }
  auVar7._8_8_ = 0;
  auVar7._0_8_ = param_2;
  return auVar7;
}

