// 功能：功能未能确认；可见对 operator_delete__、switchD_007c5b20::caseD_1 的调用。
// rea decompile_all
// name: FUN_008af83c
// address: 0x8af83c
// body: available
// range: 0x8af83c-0x8b1617 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_008af83c(long *param_1,code **param_2)

{
  code cVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auVar5 [16];
  bool bVar6;
  char cVar7;
  byte bVar8;
  char cVar9;
  byte bVar10;
  uint uVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  long lVar16;
  long lVar17;
  void *pvVar18;
  long *plVar19;
  char *pcVar20;
  undefined8 uVar21;
  code ***pppcVar22;
  long lVar23;
  undefined8 uVar24;
  code *pcVar25;
  undefined8 uVar26;
  uint uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  code **ppcVar30;
  code **ppcVar31;
  code **ppcVar32;
  ulong uVar33;
  undefined1 auVar34 [8];
  ulong uVar35;
  ushort uVar36;
  code **ppcVar37;
  ulong uVar38;
  ulong uVar39;
  long lVar40;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [12];
  ulong in_stack_fffffffffffffd70;
  code **local_1e0;
  code ***local_1d8;
  uint local_1d0;
  ulong local_1c8;
  ulong local_1c0;
  ushort local_1b0;
  ushort local_1a0;
  ulong local_180;
  ulong local_130;
  ulong local_128;
  undefined1 uStack_105;
  uint local_104;
  code **local_100;
  ulong local_f8;
  code **local_f0;
  ulong local_e8;
  undefined1 local_e0;
  undefined7 uStack_df;
  undefined8 local_d8;
  void *local_d0;
  uint local_c8;
  code *local_c0;
  uint local_b8;
  void *local_b0;
  undefined8 local_a8;
  undefined1 local_a0 [16];
  code **local_90;
  undefined4 local_88;
  code **local_80;
  code **local_78;
  uint local_70;
  uint local_6c;
  undefined4 local_68;
  code *local_60 [2];
  undefined1 local_50 [8];
  undefined8 local_48;
  code **local_40;
  undefined1 *local_38;
  code **local_30;
  undefined4 local_28;
  
  pcVar25 = param_2[4];
  local_e8 = *(ulong *)(pcVar25 + 0x30);
  ppcVar32 = *(code ***)pcVar25;
  local_f8 = *(ulong *)(pcVar25 + 8);
  local_f0 = *(code ***)(pcVar25 + 0x28);
  lVar16 = (local_e8 & 0xffffffff) * 0x10;
  local_e0 = local_f0[5][lVar16];
  local_d8 = *(undefined8 *)(local_f0[5] + lVar16 + 8);
  local_100 = ppcVar32;
  if ((local_f0 == ppcVar32) && ((int)local_e8 == (int)local_f8)) {
LAB_008af930:
    ppcVar32 = local_100;
    uVar33 = local_f8;
    goto LAB_008af9f8;
  }
  if (local_e0 != (code)0x0) {
    if (0x68 < (byte)((char)local_e0 - 0xeU)) goto LAB_008af8cc;
LAB_008af954:
    auVar42 = FUN_0087c2dc(param_1,param_2);
    if (auVar42._0_8_ == 0) {
      cVar7 = FUN_007c6358(local_100);
      if (cVar7 == '\0') {
        cVar7 = FUN_007c6358(local_f0);
        if (cVar7 != '\0') {
          lVar17 = *param_1;
          uVar12 = FUN_0071b450(&local_f0);
          FUN_00864ac8(&local_80,uVar12);
          local_50 = (undefined1  [8])param_2[8];
          FUN_00620e6c(local_50);
          local_48 = (void **)CONCAT44(local_48._4_4_,*(undefined4 *)((long)param_2 + 0x3c));
          lVar16 = (local_e8 & 0xffffffff) * 0x10;
          auVar42 = FUN_007e2c9c(lVar17,&local_80,local_50,local_f0[5][lVar16],
                                 *(undefined8 *)(local_f0[5] + lVar16 + 8),0,0);
          uVar33 = auVar42._8_8_;
          ppcVar32 = auVar42._0_8_;
          if (local_50 != (undefined1  [8])0x0) {
            FUN_00ef1b74(local_50);
          }
          goto LAB_008afc8c;
        }
        cVar7 = FUN_007c6168(local_100);
        if (cVar7 == '\0') {
          cVar7 = FUN_007c6168(local_f0);
          if (cVar7 != '\0') goto LAB_008af930;
          ppcVar32 = local_100;
          goto LAB_008af8cc;
        }
LAB_008afd74:
        ppcVar32 = local_f0;
        uVar33 = local_e8;
        goto LAB_008af9f8;
      }
      lVar17 = *param_1;
      uVar12 = FUN_0071b450(&local_100);
      FUN_00864ac8(&local_80,uVar12);
      local_50 = (undefined1  [8])param_2[8];
      FUN_00620e6c(local_50);
      local_48 = (void **)CONCAT44(local_48._4_4_,*(undefined4 *)((long)param_2 + 0x3c));
      lVar16 = (local_f8 & 0xffffffff) * 0x10;
      auVar42 = FUN_007e2c9c(lVar17,&local_80,local_50,local_100[5][lVar16],
                             *(undefined8 *)(local_100[5] + lVar16 + 8),0,0);
      uVar33 = auVar42._8_8_;
      ppcVar32 = auVar42._0_8_;
      if (local_50 != (undefined1  [8])0x0) {
        FUN_00ef1b74(local_50);
      }
LAB_008afc8c:
      if ((0x40 < (uint)local_78) && (local_80 != (code **)0x0)) {
        operator_delete__(local_80);
      }
      goto LAB_008af9f8;
    }
    goto LAB_008af964;
  }
  cVar7 = FUN_00b44b3c(&local_e0);
  if (cVar7 != '\0') goto LAB_008af954;
LAB_008af8cc:
  if (((*(short *)(ppcVar32 + 3) == 10) || (*(short *)(ppcVar32 + 3) == 0x21)) &&
     ((*(byte *)((long)ppcVar32 + 0x1a) >> 3 & 1) == 0)) {
    lVar16 = FUN_007ca5e8(local_f0,local_e8,0);
    if ((lVar16 == 0) || ((*(byte *)(lVar16 + 0x1a) >> 3 & 1) != 0)) goto LAB_008af8f4;
    local_50 = (undefined1  [8])param_2[8];
    lVar17 = *param_1;
    if (local_50 != (undefined1  [8])0x0) {
      FUN_00ef4498(local_50,local_50,2);
    }
    local_48 = (void **)CONCAT44(local_48._4_4_,*(undefined4 *)((long)param_2 + 0x3c));
    auVar42 = FUN_007e3158(lVar17,0x82,local_50,CONCAT71(uStack_df,local_e0),local_d8,ppcVar32,
                           lVar16);
  }
  else {
    lVar16 = FUN_007ca5e8(local_f0,local_e8,0);
LAB_008af8f4:
    lVar17 = FUN_007d25b8(*param_1,local_100,local_f8);
    if ((lVar17 == 0) || (lVar17 = FUN_007d25b8(*param_1,local_f0,local_e8), lVar17 != 0)) {
      cVar7 = FUN_007c8e2c(local_f0,local_e8);
      if (cVar7 != '\0') goto LAB_008af930;
      _local_50 = FUN_0062f260(&local_e0);
      if (local_50[0] == '\0') {
        uVar11 = FUN_00b44b5c(local_50);
      }
      else {
        uVar11 = FUN_005c814c(local_50);
      }
      if (lVar16 != 0) {
        local_48 = (void **)CONCAT44(local_48._4_4_,uVar11);
        lVar17 = *param_1;
        if (uVar11 < 0x41) {
          local_50 = (undefined1  [8])(0xffffffffffffffff >> (-uVar11 & 0x3f));
        }
        else {
          FUN_00fd8a88(local_50,0xffffffffffffffff,1);
        }
        cVar7 = FUN_007cf4f0(lVar17,param_2,0,local_50,0);
        if ((0x40 < (uint)local_48) && (local_50 != (undefined1  [8])0x0)) {
          operator_delete__((void *)local_50);
        }
        if (cVar7 != '\0') {
          local_50 = (undefined1  [8])param_2[8];
          lVar16 = *param_1;
          FUN_00620e6c(local_50);
          local_48 = (void **)CONCAT44(local_48._4_4_,*(undefined4 *)((long)param_2 + 0x3c));
          auVar42 = FUN_007e2ee4(lVar16,0,local_50,CONCAT71(uStack_df,local_e0),local_d8,0,0);
          goto joined_r0x008afb04;
        }
      }
      auVar42 = FUN_00875134(param_1,param_2);
      if (auVar42._0_8_ != 0) goto LAB_008af964;
      local_50 = (undefined1  [8])param_2[8];
      FUN_00620e6c(local_50);
      local_48 = (void **)CONCAT44(local_48._4_4_,*(undefined4 *)((long)param_2 + 0x3c));
      auVar42 = FUN_0087e538(param_1,0x82,local_50,local_100,local_f8,local_f0,local_e8,
                             *(undefined2 *)(param_2 + 9));
      uVar33 = auVar42._8_8_;
      ppcVar32 = auVar42._0_8_;
      if (local_50 != (undefined1  [8])0x0) {
        FUN_00ef1b74(local_50);
      }
      if (ppcVar32 != (code **)0x0) goto LAB_008af9f8;
      if (local_e0 == (code)0x0) {
        cVar7 = FUN_00b44b3c(&local_e0);
      }
      else {
        cVar7 = (byte)((char)local_e0 - 0xeU) < 0x69;
      }
      if (cVar7 != '\0') {
        pcVar25 = param_2[4];
        cVar1 = *param_2[5];
        uVar26 = *(undefined8 *)(param_2[5] + 8);
        uVar28 = *(undefined8 *)pcVar25;
        uVar29 = *(undefined8 *)(pcVar25 + 8);
        auVar43 = thunk_FUN_007c8f34(*(undefined8 *)(pcVar25 + 0x28),*(undefined8 *)(pcVar25 + 0x30)
                                    );
        lVar17 = auVar43._0_8_;
        local_c0 = param_2[8];
        FUN_00620e6c(&local_c0);
        auVar42._8_8_ = local_48;
        auVar42._0_8_ = local_50;
        local_b8 = *(uint *)((long)param_2 + 0x3c);
        if (((char)param_1[3] == '\0') && (_local_50 = auVar42, *(short *)(lVar17 + 0x18) == 0x74))
        {
          lVar40 = (auVar43._8_8_ & 0xffffffff) * 0x10;
          local_1d0 = 1;
          local_a8 = *(undefined8 *)(*(long *)(lVar17 + 0x28) + lVar40 + 8);
          local_b0 = (void *)CONCAT71(local_b0._1_7_,
                                      *(undefined1 *)(*(long *)(lVar17 + 0x28) + lVar40));
          uVar36 = *(ushort *)(lVar17 + 0x38);
          _local_50 = FUN_0062f260();
          uVar11 = FUN_0062f470(local_50);
          if ((uVar11 & 7) == 0) {
            auVar42 = FUN_0062f260(&local_b0);
            _local_50 = auVar42;
            uVar33 = FUN_0062f470(local_50);
            local_1d0 = (uint)(uVar33 >> 3) & 0x1fffffff;
          }
          uVar27 = (uint)uVar36;
          for (uVar11 = 1; (int)uVar11 <= (int)local_1d0; uVar11 = uVar11 + 1) {
            auVar42 = FUN_0062f260(&local_b0);
            _local_50 = auVar42;
            uVar15 = FUN_0062f470(local_50);
            uVar4 = 0;
            if (uVar11 != 0) {
              uVar4 = uVar15 / uVar11;
            }
            if (uVar15 == uVar4 * uVar11) {
              auVar42 = FUN_0062f260(&local_b0);
              _local_50 = auVar42;
              uVar15 = FUN_0062f470(local_50);
              uVar4 = 0;
              if (uVar11 != 0) {
                uVar4 = uVar15 / uVar11;
              }
              local_48 = (void **)0x800000000;
              uVar15 = 0;
              local_d0 = (void *)((ulong)local_d0 & 0xffffffff00000000);
              local_50 = (undefined1  [8])&local_40;
              while (uVar27 != uVar15) {
                uVar3 = 0;
                if (uVar11 != 0) {
                  uVar3 = (int)uVar15 / (int)uVar11;
                }
                iVar13 = uVar15 - uVar3 * uVar11;
                lVar40 = *(long *)(*(long *)(lVar17 + 0x20) + (ulong)uVar3 * 0x28);
                sVar2 = *(short *)(lVar40 + 0x18);
                if (sVar2 == 0x31) {
                  local_80 = (code **)CONCAT44(local_80._4_4_,0xffffffff);
                  FUN_00781848(local_50,&local_80);
                }
                else {
                  local_a0._0_8_ = (code **)0x0;
                  local_a0._8_4_ = 1;
                  if ((sVar2 != 10) && (sVar2 != 0x21)) {
                    if ((sVar2 == 0xb) || (sVar2 == 0x22)) {
                      FUN_007c4da8(&local_80,*(long *)(lVar40 + 0x50) + 0x18);
                      FUN_007c43d0(local_a0,&local_80);
                      if ((0x40 < (uint)local_78) && (local_80 != (code **)0x0)) {
                        operator_delete__(local_80);
                      }
                      goto LAB_008b101c;
                    }
LAB_008b0fc4:
                    if ((0x40 < (uint)local_a0._8_4_) && ((code **)local_a0._0_8_ != (code **)0x0))
                    {
                      operator_delete__((void *)local_a0._0_8_);
                    }
                    goto LAB_008b0fdc;
                  }
                  FUN_007c4338(local_a0,*(long *)(lVar40 + 0x50) + 0x18);
LAB_008b101c:
                  pcVar20 = (char *)FUN_00a4f330(*(undefined8 *)(*param_1 + 0x20));
                  if (*pcVar20 == '\0') {
                    FUN_007c4588(local_a0,uVar4 * iVar13);
                  }
                  else {
                    FUN_007c4588(local_a0,uVar4 * ((uVar11 - iVar13) + -1));
                  }
                  if (uVar11 != 1) {
                    FUN_00fda330(&local_80,local_a0,uVar4);
                    FUN_007c43d0(local_a0,&local_80);
                    if ((0x40 < (uint)local_78) && (local_80 != (code **)0x0)) {
                      operator_delete__(local_80);
                    }
                  }
                  cVar7 = FUN_007c3f24(local_a0);
                  if (cVar7 == '\0') {
                    cVar7 = FUN_00864a6c(local_a0);
                    if (cVar7 == '\0') goto LAB_008b0fc4;
                    local_80 = (code **)CONCAT44(local_80._4_4_,uVar27 + (int)local_d0);
                    FUN_00781848(local_50,&local_80);
                  }
                  else {
                    FUN_00781848(local_50,&local_d0);
                  }
                  if ((0x40 < (uint)local_a0._8_4_) && ((code **)local_a0._0_8_ != (code **)0x0)) {
                    operator_delete__((void *)local_a0._0_8_);
                  }
                }
                uVar15 = (int)local_d0 + 1;
                local_d0 = (void *)CONCAT44(local_d0._4_4_,uVar15);
              }
              auVar42 = FUN_007f2b6c(*(undefined8 *)(*param_1 + 0x30),uVar4);
              auVar42 = FUN_00866650(*(undefined8 *)(*param_1 + 0x30),auVar42._0_8_,auVar42._8_8_,
                                     uVar27);
              uVar24 = auVar42._8_8_;
              uVar21 = auVar42._0_8_;
              cVar7 = (**(code **)(*(long *)param_1[1] + 0x170))
                                ((long *)param_1[1],local_50,(ulong)local_48 & 0xffffffff,uVar21,
                                 uVar24);
              if (cVar7 == '\0') {
LAB_008b0fdc:
                FUN_008779e4(local_50);
              }
              else {
                auVar42 = FUN_007e2ee4(*param_1,0,&local_c0,uVar21,uVar24,0,0);
                lVar40 = *param_1;
                auVar43 = FUN_007e0ac4(lVar40,uVar21,uVar24,uVar28,uVar29);
                auVar42 = FUN_007e6df8(lVar40,uVar21,uVar24,&local_c0,auVar43._0_8_,auVar43._8_8_,
                                       auVar42._0_8_,auVar42._8_8_,local_50,
                                       (ulong)local_48 & 0xffffffff);
                auVar42 = FUN_007e0ac4(lVar40,cVar1,uVar26,auVar42._0_8_,auVar42._8_8_);
                ppcVar32 = auVar42._0_8_;
                uVar33 = auVar42._8_8_ & 0xffffffff;
                FUN_008779e4(local_50);
                if (ppcVar32 != (code **)0x0) {
                  if (local_c0 != (code *)0x0) {
                    FUN_00ef1b74(&local_c0);
                  }
                  goto LAB_008af9f8;
                }
              }
            }
            uVar27 = uVar27 + uVar36;
          }
        }
        if (local_c0 != (code *)0x0) {
          FUN_00ef1b74(&local_c0);
        }
      }
      if (*(short *)(local_100 + 3) == 0x83) {
        pcVar25 = local_100[4];
        local_40 = (code **)0x0;
        pvVar18 = operator_new(1);
        local_38 = &LAB_00864898;
        local_40 = (code **)FUN_00863f40;
        local_50 = (undefined1  [8])pvVar18;
        cVar7 = FUN_007c6874(*(undefined8 *)(pcVar25 + 0x28),*(undefined8 *)(pcVar25 + 0x30),
                             local_f0,local_e8,local_50,0);
        if (local_40 != (code **)0x0) {
          (*(code *)local_40)(local_50,local_50,3);
        }
        if (cVar7 != '\0') goto LAB_008afd74;
      }
      auVar43 = _local_50;
      ppcVar32 = param_2;
      if ((lVar16 != 0) && (*(short *)(local_100 + 3) == 0x9e)) {
        local_b0 = *(void **)local_100[4];
        local_a8 = *(undefined8 *)(local_100[4] + 8);
        uVar11 = *(uint *)(*(long *)(lVar16 + 0x50) + 0x20);
        local_48 = (void **)CONCAT44(local_48._4_4_,uVar11);
        if (uVar11 < 0x41) {
          local_50 = *(undefined1 (*) [8])(*(long *)(lVar16 + 0x50) + 0x18);
        }
        else {
          FUN_00fd8bd8(local_50);
        }
        FUN_007c4ae8(&local_80,local_50);
        if ((0x40 < (uint)local_48) && (local_50 != (undefined1  [8])0x0)) {
          operator_delete__((void *)local_50);
        }
        uVar12 = FUN_0071b450(&local_b0);
        FUN_00fda330(local_50,&local_80,uVar12);
        FUN_007c43d0(&local_80,local_50);
        if ((0x40 < (uint)local_48) && (local_50 != (undefined1  [8])0x0)) {
          operator_delete__((void *)local_50);
        }
        cVar7 = FUN_007cf4f0(*param_1,local_b0,local_a8,&local_80,0);
        auVar5._8_8_ = local_48;
        auVar5._0_8_ = local_50;
        auVar43._8_8_ = local_48;
        auVar43._0_8_ = local_50;
        if (cVar7 != '\0') {
          local_50 = (undefined1  [8])param_2[8];
          lVar17 = *param_1;
          FUN_00620e6c(local_50);
          local_48 = (void **)CONCAT44(local_48._4_4_,*(undefined4 *)((long)param_2 + 0x3c));
          lVar16 = (local_f8 & 0xffffffff) * 0x10;
          auVar42 = FUN_007df47c(lVar17,0x9d,local_50,local_100[5][lVar16],
                                 *(undefined8 *)(local_100[5] + lVar16 + 8),local_b0,local_a8,0);
          if (local_50 != (undefined1  [8])0x0) {
            FUN_00ef1b74(local_50);
          }
          uVar33 = 0;
          local_a0 = auVar42;
          FUN_0089269c(param_1,param_2,local_a0,1);
          _local_50 = auVar42;
          FUN_0089269c(param_1,local_100,local_50,1);
          goto LAB_008afc8c;
        }
        if ((0x40 < (uint)local_78) && (auVar43 = auVar5, local_80 != (code **)0x0)) {
          operator_delete__(local_80);
          auVar43._8_8_ = local_48;
          auVar43._0_8_ = local_50;
        }
      }
      _local_50 = auVar43;
      if (*(short *)(local_100 + 3) == 0x76) {
        iVar13 = switchD_007c5b20::caseD_1();
        iVar14 = FUN_0071b450(local_100[4]);
        if (((iVar13 != iVar14) ||
            (pppcVar22 = (code ***)local_100[4], *(short *)(*pppcVar22 + 3) != 0xca)) ||
           (*(int *)(pppcVar22 + 1) != 0)) goto LAB_008afde0;
        if (*(short *)(local_100 + 3) == 0xca) goto LAB_008b0450;
LAB_008b0454:
        local_1d8 = &local_100;
        ppcVar30 = *pppcVar22;
        local_c8 = 1;
        local_d0 = (void *)0x0;
        FUN_00620e88(&local_d0);
        ppcVar31 = local_f0;
        sVar2 = *(short *)(local_f0 + 3);
        if ((sVar2 == 10) || (sVar2 == 0x21)) {
          FUN_007c4338(&local_d0,local_f0[10] + 0x18);
        }
        else if (sVar2 == 0x74) {
          local_b8 = 1;
          local_c0 = (code *)0x0;
          local_a8 = CONCAT44(local_a8._4_4_,1);
          local_b0 = (void *)0x0;
          cVar7 = FUN_007c9668(local_f0,&local_c0,&local_b0,&local_104,&uStack_105,0,0);
          if (cVar7 != '\0') {
            if (local_b8 < 0x41) {
              local_c0 = (code *)((ulong)local_c0 | (ulong)local_b0);
            }
            else {
              FUN_00fd9360(&local_c0,&local_b0);
            }
            local_a0._8_8_ = *(undefined8 *)(ppcVar31[5] + 8);
            local_a0[0] = *ppcVar31[5];
            auVar42 = FUN_0062f260(local_a0);
            _local_50 = auVar42;
            uVar11 = FUN_0062f470(local_50);
            if (local_104 < uVar11) {
              FUN_00fda678(local_50,&local_c0,uVar11);
              FUN_007c43d0(&local_c0,local_50);
              if ((0x40 < (uint)local_48) && (local_50 != (undefined1  [8])0x0)) {
                operator_delete__((void *)local_50);
              }
              for (; local_104 < uVar11; local_104 = local_104 << 1) {
                FUN_007c45bc(local_50,&local_c0,local_104);
                if (local_b8 < 0x41) {
                  local_c0 = (code *)((ulong)local_c0 | (ulong)local_50);
                }
                else {
                  FUN_00fd9360(&local_c0,local_50);
                }
                if ((0x40 < (uint)local_48) && (local_50 != (undefined1  [8])0x0)) {
                  operator_delete__((void *)local_50);
                }
              }
            }
            uVar27 = 0;
            if (uVar11 != 0) {
              uVar27 = local_104 / uVar11;
            }
            if (local_104 == uVar27 * uVar11) {
              FUN_007c3ee8(local_50,uVar11,0xffffffffffffffff,1);
              FUN_007c43d0(&local_d0,local_50);
              if ((0x40 < (uint)local_48) && (local_50 != (undefined1  [8])0x0)) {
                operator_delete__((void *)local_50);
              }
              uVar27 = 0;
              uVar4 = 0;
              if (uVar11 != 0) {
                uVar4 = local_104 / uVar11;
              }
              iVar13 = 0;
              for (; uVar27 != uVar4; uVar27 = uVar27 + 1) {
                FUN_007c44f4(&local_80,&local_c0,iVar13);
                FUN_00fda678(local_50,&local_80,uVar11);
                if (local_c8 < 0x41) {
                  local_d0 = (void *)((ulong)local_d0 & (ulong)local_50);
                }
                else {
                  FUN_00fd925c(&local_d0,local_50);
                }
                if ((0x40 < (uint)local_48) && (local_50 != (undefined1  [8])0x0)) {
                  operator_delete__((void *)local_50);
                }
                if ((0x40 < (uint)local_78) && (local_80 != (code **)0x0)) {
                  operator_delete__(local_80);
                }
                iVar13 = iVar13 + uVar11;
              }
            }
          }
          if ((0x40 < (uint)local_a8) && (local_b0 != (void *)0x0)) {
            operator_delete__(local_b0);
          }
          if ((0x40 < local_b8) && (local_c0 != (code *)0x0)) {
            operator_delete__(local_c0);
          }
        }
        bVar8 = *(byte *)(ppcVar30 + 10);
        local_78 = (code **)ppcVar30[0xb];
        if ((*ppcVar30[5] == (code)0x0) || (bVar8 == 0)) {
          uVar36 = 2;
        }
        else {
          uVar36 = *(ushort *)
                    (param_1[1] + ((ulong)(byte)*ppcVar30[5] * 0x7c + (ulong)bVar8 + 0x4000) * 2 +
                    0xf54) >> 0xc;
        }
        local_80 = (code **)CONCAT71(local_80._1_7_,bVar8);
        auVar42 = FUN_0062f260(&local_80);
        _local_50 = auVar42;
        uVar12 = FUN_0062f470(local_50);
        FUN_00fda678(local_50,&local_d0,uVar12);
        FUN_007c43d0(&local_d0,local_50);
        if ((0x40 < (uint)local_48) && (local_50 != (undefined1  [8])0x0)) {
          operator_delete__((void *)local_50);
        }
        bVar8 = *(byte *)((long)ppcVar30 + 0x1b) >> 2;
        bVar10 = bVar8 & 3;
        if (bVar10 == 1) {
          if (uVar36 == 0) goto LAB_008b056c;
        }
        else if (((bVar8 & 3) == 0) || (bVar10 == 3)) {
LAB_008b056c:
          cVar7 = FUN_007c3f24(&local_d0);
          if (cVar7 != '\0') {
            local_a0._0_8_ = ppcVar30;
            local_a0._8_8_ = local_a0._8_8_ & 0xffffffff00000000;
            if (local_100 == ppcVar30) {
              local_1d8 = (code ***)local_a0;
            }
            local_80 = *local_1d8;
            local_78 = local_1d8[1];
            FUN_0089269c(param_1,param_2,&local_80,1);
            if ((*(byte *)((long)ppcVar30 + 0x1b) >> 2 & 3) == 1) {
              local_50 = (undefined1  [8])ppcVar30[8];
              uVar36 = *(ushort *)((long)ppcVar30 + 0x1a);
              cVar1 = *ppcVar30[5];
              uVar28 = *(undefined8 *)(ppcVar30[5] + 8);
              lVar16 = *param_1;
              FUN_00620e6c(local_50);
              local_48 = (void **)CONCAT44(local_48._4_4_,*(undefined4 *)((long)ppcVar30 + 0x3c));
              pcVar25 = ppcVar30[4];
              auVar44 = FUN_007d5008(lVar16,uVar36 >> 7 & 7,3,cVar1,uVar28,local_50,
                                     *(undefined8 *)pcVar25,*(undefined8 *)(pcVar25 + 8),
                                     *(undefined8 *)(pcVar25 + 0x28),*(undefined8 *)(pcVar25 + 0x30)
                                     ,*(undefined8 *)(pcVar25 + 0x50),
                                     *(undefined8 *)(pcVar25 + 0x58),*(undefined1 *)(ppcVar30 + 10),
                                     ppcVar30[0xb],ppcVar30[0xc]);
              local_a0._0_8_ = auVar44._0_8_;
              local_a0._8_4_ = auVar44._8_4_;
              if (local_50 != (undefined1  [8])0x0) {
                FUN_00ef1b74(local_50);
              }
              if (*(short *)((long)ppcVar30 + 0x3a) == 3) {
                local_50 = (undefined1  [8])local_a0._0_8_;
                local_48 = (void **)((ulong)local_48._4_4_ << 0x20);
                local_40 = (code **)local_a0._0_8_;
                local_38 = (undefined1 *)CONCAT44(local_38._4_4_,1);
                local_30 = (code **)local_a0._0_8_;
                local_28 = 2;
                FUN_00892010(param_1,ppcVar30,local_50);
              }
              else {
                local_50 = (undefined1  [8])local_a0._0_8_;
                local_48 = (void **)((ulong)local_48._4_4_ << 0x20);
                local_40 = (code **)local_a0._0_8_;
                local_38 = (undefined1 *)CONCAT44(local_38._4_4_,1);
                FUN_00896d80(param_1,ppcVar30,local_50,1);
              }
            }
            uVar33 = 0;
            if ((0x40 < local_c8) && (local_d0 != (void *)0x0)) {
              operator_delete__(local_d0);
            }
            goto LAB_008af9f8;
          }
        }
        if ((0x40 < local_c8) && (local_d0 != (void *)0x0)) {
          operator_delete__(local_d0);
        }
      }
      else {
LAB_008afde0:
        if ((*(short *)(local_100 + 3) == 0xca) && ((int)local_f8 == 0)) {
LAB_008b0450:
          local_1d8 = &local_100;
          pppcVar22 = local_1d8;
          goto LAB_008b0454;
        }
      }
      if (local_e0 == (code)0x0) {
        bVar8 = FUN_00b44b3c(&local_e0);
      }
      else {
        bVar8 = (byte)((char)local_e0 - 0xeU) < 0x69;
      }
      bVar6 = lVar16 != 0;
      if ((bVar8 < bVar6) &&
         ((*(short *)(local_100 + 3) == 0xca ||
          ((*(short *)(local_100 + 3) == 0x9e && (*(short *)(*(long *)local_100[4] + 0x18) == 0xca))
          )))) {
        auVar42 = FUN_0087fc88(param_1,param_2);
        if (auVar42._0_8_ != 0) {
          ppcVar31 = local_100;
          if (*(short *)(local_100 + 3) == 0x9e) {
            ppcVar31 = *(code ***)local_100[4];
          }
          uVar33 = 0;
          FUN_0087c148(param_1,param_2);
          FUN_007ecae0(*param_1,ppcVar31,0,auVar42._0_8_,auVar42._8_8_);
          goto LAB_008af9f8;
        }
      }
      if ((int)param_1[2] < 1) {
LAB_008afe5c:
        auVar42 = FUN_002172c0(param_1,local_100,local_f8 & 0xffffffff,local_f0,
                               local_e8 & 0xffffffff,param_2);
        if (auVar42._0_8_ != 0) {
LAB_008af964:
          uVar33 = auVar42._8_8_;
          ppcVar32 = auVar42._0_8_;
          goto LAB_008af9f8;
        }
        if (*(short *)(local_100 + 3) == *(short *)(local_f0 + 3)) {
          auVar42 = FUN_00213b88(param_1,param_2);
          if (auVar42._0_8_ != 0) goto LAB_008af964;
        }
        if (bVar6) {
          cVar7 = FUN_00846f14(*(long *)(lVar16 + 0x50) + 0x18);
          if ((cVar7 != '\0') && (*(short *)(local_100 + 3) == 0x36)) {
            cVar7 = FUN_007ca7f0(*(undefined8 *)local_100[4],*(undefined8 *)(local_100[4] + 8));
            if (cVar7 != '\0') {
              ppcVar32 = *(code ***)(local_100[4] + 0x28);
              uVar33 = (ulong)*(uint *)(local_100[4] + 0x30);
              sVar2 = *(short *)(ppcVar32 + 3);
              if (sVar2 == 0x9d) {
                iVar13 = FUN_0071b450(ppcVar32[4]);
                if (iVar13 == 1) goto LAB_008af9f8;
                sVar2 = *(short *)(ppcVar32 + 3);
              }
              if (sVar2 == 0x9c) {
                iVar13 = FUN_0071b450(ppcVar32[4]);
                if (iVar13 == 1) {
                  local_50 = (undefined1  [8])param_2[8];
                  lVar16 = *param_1;
                  FUN_00620e6c(local_50);
                  local_48 = (void **)CONCAT44(local_48._4_4_,*(undefined4 *)((long)param_2 + 0x3c))
                  ;
                  auVar42 = FUN_007df47c(lVar16,0x9d,local_50,CONCAT71(uStack_df,local_e0),local_d8,
                                         *(undefined8 *)ppcVar32[4],*(undefined8 *)(ppcVar32[4] + 8)
                                         ,0);
                  goto joined_r0x008afb04;
                }
              }
            }
          }
        }
        cVar7 = FUN_008a6c00(param_1,param_2,0);
        ppcVar31 = local_100;
        ppcVar32 = param_2;
        if (cVar7 != '\0') goto LAB_008aff58;
        if (*(short *)(local_100 + 3) == 0xca) {
          if (((*(byte *)((long)local_100 + 0x1b) >> 2 & 3) == 1) &&
             ((*(ushort *)((long)local_100 + 0x1a) >> 7 & 7) == 0)) {
            local_78 = (code **)local_100[0xb];
            local_80 = (code **)CONCAT71(local_80._1_7_,*(undefined1 *)(local_100 + 10));
            iVar13 = FUN_0071b450(&local_f0);
            lVar17 = *param_1;
            auVar42 = FUN_0062f260(&local_80);
            _local_50 = auVar42;
            iVar14 = FUN_0062f470(local_50);
            FUN_007c41e4(local_50,iVar13,iVar13 - iVar14);
            cVar7 = FUN_007cf4f0(lVar17,local_f0,local_e8,local_50,0);
            if (cVar7 == '\0') {
LAB_008b0b3c:
              if ((0x40 < (uint)local_48) && (local_50 != (undefined1  [8])0x0)) {
                operator_delete__((void *)local_50);
              }
              if (*(short *)(local_100 + 3) != 0xca) goto LAB_008afee8;
              goto LAB_008b08bc;
            }
            if (((char)param_1[3] != '\0') || ((*(byte *)((long)ppcVar31 + 0x1a) >> 3 & 1) != 0)) {
              if ((local_e0 == (code)0x0) ||
                 (((char)local_80 == '\0' ||
                  ((int)(uint)*(ushort *)
                               (param_1[1] +
                                ((ulong)(byte)local_e0 * 0x7c + ((ulong)local_80 & 0xff) + 0x4000) *
                                2 + 0xf54) >> 0xc != 0)))) goto LAB_008b0b3c;
            }
            goto LAB_008b099c;
          }
LAB_008b08bc:
          if (((*(byte *)((long)local_100 + 0x1b) >> 2 & 3) == 2) &&
             ((*(ushort *)((long)local_100 + 0x1a) >> 7 & 7) == 0)) {
            cVar7 = FUN_007c9100(local_100,1,local_f8 & 0xffffffff);
            ppcVar31 = local_100;
            if (cVar7 != '\0') {
              local_78 = (code **)local_100[0xb];
              local_80 = (code **)CONCAT71(local_80._1_7_,*(undefined1 *)(local_100 + 10));
              iVar13 = FUN_0071b450(&local_f0);
              lVar17 = *param_1;
              auVar42 = FUN_0062f260(&local_80);
              _local_50 = auVar42;
              iVar14 = FUN_0062f470(local_50);
              FUN_007c41e4(local_50,iVar13,iVar13 - iVar14);
              cVar7 = FUN_007cf4f0(lVar17,local_f0,local_e8,local_50,0);
              if (cVar7 != '\0') {
                if (((char)param_1[3] != '\0') || ((*(byte *)((long)ppcVar31 + 0x1a) >> 3 & 1) != 0)
                   ) {
                  if ((local_e0 == (code)0x0) ||
                     (((char)local_80 == '\0' ||
                      ((int)(uint)*(ushort *)
                                   (param_1[1] +
                                    ((ulong)(byte)local_e0 * 0x7c + ((ulong)local_80 & 0xff) +
                                    0x4000) * 2 + 0xf54) >> 0xc != 0)))) goto LAB_008b0a68;
                }
LAB_008b099c:
                uVar28 = local_48;
                bVar6 = 0x40 < (uint)local_48;
                local_48 = (void **)uVar28;
                if ((bVar6) && (local_50 != (undefined1  [8])0x0)) {
                  operator_delete__((void *)local_50);
                }
                ppcVar32 = local_100;
                lVar16 = *param_1;
                local_50 = (undefined1  [8])local_100[8];
                FUN_00620e6c(local_50);
                local_48 = (void **)CONCAT44(local_48._4_4_,*(undefined4 *)((long)ppcVar32 + 0x3c));
                pcVar25 = ppcVar31[4];
                auVar44 = FUN_007d7d1c(lVar16,3,local_50,CONCAT71(uStack_df,local_e0),local_d8,
                                       *(undefined8 *)pcVar25,*(undefined8 *)(pcVar25 + 8),
                                       *(undefined8 *)(pcVar25 + 0x30),
                                       *(undefined8 *)(pcVar25 + 0x28),
                                       *(undefined8 *)(pcVar25 + 0x30),local_80,local_78,
                                       ppcVar31[0xc]);
                if (local_50 != (undefined1  [8])0x0) {
                  FUN_00ef1b74(local_50);
                }
                uVar33 = 0;
                FUN_0087c148(param_1,param_2);
                local_48 = (void **)CONCAT44(local_48._4_4_,auVar44._8_4_);
                local_38 = (undefined1 *)CONCAT44(local_38._4_4_,1);
                local_50 = (undefined1  [8])auVar44._0_8_;
                local_40 = auVar44._0_8_;
                FUN_00896d80(param_1,local_100,local_50,1);
                ppcVar32 = param_2;
                goto LAB_008af9f8;
              }
LAB_008b0a68:
              if ((0x40 < (uint)local_48) && (local_50 != (undefined1  [8])0x0)) {
                operator_delete__((void *)local_50);
              }
            }
          }
        }
LAB_008afee8:
        if (bVar6) {
          cVar7 = FUN_007c4698(*(long *)(lVar16 + 0x50) + 0x18,0xffff);
          if ((cVar7 != '\0') && (*(short *)(local_100 + 3) == 0x83)) {
            auVar42 = FUN_002143a8(param_1,local_100,*(undefined8 *)local_100[4],
                                   *(undefined8 *)(local_100[4] + 0x28),0);
            if (auVar42._0_8_ != 0) goto LAB_008af964;
          }
        }
        pcVar25 = param_2[4];
        uVar38 = (ulong)*(uint *)(pcVar25 + 8);
        uVar29 = *(undefined8 *)pcVar25;
        uVar28 = *(undefined8 *)(pcVar25 + 0x28);
        uVar33 = (ulong)*(uint *)(pcVar25 + 0x30);
        cVar7 = (**(code **)(*(long *)param_1[1] + 0xf0))
                          ((long *)param_1[1],uVar29,
                           *(ulong *)(pcVar25 + 8) & 0xffffffff00000000 | uVar38);
        if (cVar7 != '\0') {
          local_48 = &local_b0;
          local_50 = (undefined1  [8])&local_c0;
          local_40 = (code **)local_a0;
          local_a0._0_8_ = (code **)0x0;
          local_a0._8_8_ = local_a0._8_8_ & 0xffffffff00000000;
          cVar7 = FUN_00212260(local_50,uVar28,uVar33);
          if (cVar7 == '\0') {
            cVar7 = FUN_00212260(local_50,uVar29,uVar38);
            if (cVar7 == '\0') goto LAB_008aff54;
          }
          else {
            uVar28 = uVar29;
            uVar33 = uVar38;
          }
          local_80 = (code **)param_2[8];
          FUN_00620e6c(&local_80);
          local_78 = (code **)CONCAT44(local_78._4_4_,*(undefined4 *)((long)param_2 + 0x3c));
          cVar1 = *param_2[5];
          uVar29 = *(undefined8 *)(param_2[5] + 8);
          in_stack_fffffffffffffd70 = in_stack_fffffffffffffd70 & 0xffffffffffff0000;
          auVar42 = FUN_007e3d8c(*param_1,(ulong)local_b0 & 0xffffffff,&local_80,cVar1,uVar29,uVar28
                                 ,uVar33);
          auVar42 = FUN_007e3d8c(*param_1,(ulong)local_c0 & 0xffffffff,&local_80,cVar1,uVar29,
                                 auVar42._0_8_,auVar42._8_8_,*param_1,local_a0._0_8_,local_a0._8_8_,
                                 in_stack_fffffffffffffd70 & 0xffffffffffff0000);
          ppcVar32 = auVar42._0_8_;
          if (local_80 != (code **)0x0) {
            FUN_00ef1b74(&local_80);
          }
          if (ppcVar32 != (code **)0x0) {
            uVar33 = auVar42._8_8_ & 0xffffffff;
            goto LAB_008af9f8;
          }
        }
LAB_008aff54:
        ppcVar32 = (code **)0x0;
      }
      else {
        pcVar25 = param_2[4];
        lVar40 = *param_1;
        lVar17 = *(long *)(pcVar25 + 0x28);
        if ((*(short *)(lVar17 + 0x18) != 10) && (*(short *)(lVar17 + 0x18) != 0x21))
        goto LAB_008afe5c;
        cVar7 = FUN_008688e0(*(long *)(lVar17 + 0x50) + 0x18);
        if ((cVar7 == '\0') || (*(short *)(*(long *)pcVar25 + 0x18) == 0xca)) goto LAB_008afe5c;
        local_50 = (undefined1  [8])&local_40;
        local_80 = local_60;
        local_b0 = (void *)0x0;
        local_48 = (void **)0x800000000;
        local_6c = 0;
        local_70 = 2;
        local_68 = 0;
        local_78 = local_80;
        cVar9 = FUN_00871b90(param_1,param_2,local_50,&local_80,lVar17);
        pvVar18 = local_b0;
        cVar7 = cVar9;
        if (cVar9 != '\0') {
          cVar7 = '\0';
          if ((uint)local_48 != 0) {
            uVar28 = *(undefined8 *)(param_2[4] + 0x28);
            uVar29 = *(undefined8 *)(param_2[4] + 0x30);
            if (local_b0 != (void *)0x0) {
              local_a0._0_8_ = *(long *)((long)local_b0 + 0x40);
              FUN_00620e6c(local_a0);
              local_a0._8_4_ = *(undefined4 *)((long)pvVar18 + 0x3c);
              in_stack_fffffffffffffd70 = in_stack_fffffffffffffd70 & 0xffffffffffff0000;
              auVar42 = FUN_007e3d8c(lVar40,0x82,local_a0,**(undefined1 **)((long)local_b0 + 0x28),
                                     *(undefined8 *)(*(undefined1 **)((long)local_b0 + 0x28) + 8),
                                     local_b0,0,uVar28,uVar28,uVar29,in_stack_fffffffffffffd70);
              lVar17 = auVar42._0_8_;
              if ((code **)local_a0._0_8_ != (code **)0x0) {
                FUN_00ef1b74(local_a0);
              }
              FUN_007ecae0(lVar40,local_b0,0,lVar17,auVar42._8_8_);
              if (*(short *)(lVar17 + 0x18) == 0x82) {
                FUN_007db84c(lVar40,lVar17,local_b0,0,uVar28,uVar29);
              }
            }
            if (local_80 == local_78) {
              ppcVar31 = local_80 + local_6c;
            }
            else {
              ppcVar31 = local_78 + local_70;
            }
            ppcVar30 = local_78;
            do {
              ppcVar37 = ppcVar30;
              if (ppcVar37 == ppcVar31) {
                ppcVar37 = ppcVar31;
                break;
              }
              ppcVar30 = ppcVar37 + 1;
            } while (*ppcVar37 + 2 < (code *)0x2);
            if (local_80 == local_78) {
              local_1e0 = local_80 + local_6c;
            }
            else {
              local_1e0 = local_78 + local_70;
            }
LAB_008b0254:
            if (ppcVar37 != local_1e0) {
              pcVar25 = *ppcVar37;
              plVar19 = *(long **)(pcVar25 + 0x20);
              lVar17 = *plVar19;
              uVar38 = plVar19[1];
              uVar33 = plVar19[6];
              if (*(short *)(lVar17 + 0x18) == 10) {
LAB_008b130c:
                lVar23 = lVar17;
                uVar35 = (ulong)*(uint *)(plVar19 + 1);
                lVar17 = plVar19[5];
                uVar39 = (ulong)*(uint *)(plVar19 + 6);
              }
              else {
                lVar23 = plVar19[5];
                uVar35 = (ulong)*(uint *)(plVar19 + 6);
                uVar39 = (ulong)*(uint *)(plVar19 + 1);
                if (*(short *)(lVar17 + 0x18) == 0x21) goto LAB_008b130c;
              }
              local_a0._0_8_ = *(long *)(lVar23 + 0x40);
              FUN_00620e6c(local_a0);
              local_a0._8_4_ = *(undefined4 *)(lVar23 + 0x3c);
              uVar36 = local_1b0 & 0xf000;
              local_130 = local_130 & 0xffffffffffffff00 |
                          (ulong)*(byte *)(*(long *)(lVar23 + 0x28) + uVar35 * 0x10);
              in_stack_fffffffffffffd70 =
                   CONCAT62((int6)(in_stack_fffffffffffffd70 >> 0x10),local_1b0) &
                   0xfffffffffffff000;
              auVar42 = FUN_007e3d8c(lVar40,0x82,local_a0,local_130,
                                     *(undefined8 *)(*(long *)(lVar23 + 0x28) + uVar35 * 0x10 + 8),
                                     lVar23,uVar33 & 0xffffffff00000000 | uVar35,uVar28,uVar28,
                                     uVar29,in_stack_fffffffffffffd70);
              if ((code **)local_a0._0_8_ != (code **)0x0) {
                FUN_00ef1b74(local_a0);
              }
              FUN_007db84c(lVar40,pcVar25,lVar17,uVar38 & 0xffffffff00000000 | uVar39,auVar42._0_8_,
                           auVar42._8_8_);
              do {
                ppcVar37 = ppcVar37 + 1;
                local_1b0 = uVar36;
                if (ppcVar37 == ppcVar31) {
                  ppcVar37 = ppcVar31;
                  break;
                }
              } while (*ppcVar37 + 2 < (code *)0x2);
              goto LAB_008b0254;
            }
            pppcVar22 = (code ***)((long)local_50 + ((ulong)local_48 & 0xffffffff) * 8);
            auVar34 = local_50;
            while( true ) {
              local_1c0 = local_1c0 & 0xffffffff00000000;
              local_1c8 = local_1c8 & 0xffffffff00000000;
              if ((undefined1  [8])pppcVar22 == auVar34) break;
              ppcVar31 = *(code ***)auVar34;
              auVar34 = (undefined1  [8])((long)auVar34 + 8);
              local_a0._0_8_ = ppcVar31[8];
              FUN_00620e6c(local_a0);
              local_a0._8_4_ = *(undefined4 *)((long)ppcVar31 + 0x3c);
              uVar33 = (ulong)(byte)*ppcVar31[5];
              local_128 = local_128 & 0xffffffffffffff00 | uVar33;
              in_stack_fffffffffffffd70 =
                   CONCAT62((int6)(in_stack_fffffffffffffd70 >> 0x10),local_1a0) &
                   0xfffffffffffff000;
              auVar42 = FUN_007e3d8c(lVar40,0x82,local_a0,local_128,*(undefined8 *)(ppcVar31[5] + 8)
                                     ,ppcVar31,local_1c8,uVar33,uVar28,uVar29,
                                     in_stack_fffffffffffffd70);
              lVar17 = auVar42._0_8_;
              if ((code **)local_a0._0_8_ != (code **)0x0) {
                FUN_00ef1b74(local_a0,local_a0._0_8_);
              }
              FUN_007ecae0(lVar40,ppcVar31,local_1c0,lVar17,auVar42._8_8_);
              if (*(short *)(lVar17 + 0x18) == 0x82) {
                local_180 = local_180 & 0xffffffff00000000;
                lVar17 = FUN_007db84c(lVar40,lVar17,ppcVar31,local_180,uVar28,uVar29);
              }
              auVar44 = FUN_0087fc88(param_1,lVar17);
              local_a0._0_8_ = auVar44._0_8_;
              local_a0._8_4_ = auVar44._8_4_;
              local_88 = 1;
              local_90 = (code **)local_a0._0_8_;
              FUN_00896d80(param_1,ppcVar31,local_a0,1);
              local_1a0 = local_1a0 & 0xf000;
            }
            FUN_007ec4c4(lVar40,param_2,*(undefined8 *)param_2[4]);
            cVar7 = cVar9;
          }
        }
        if (local_80 != local_78) {
          free(local_78);
        }
        if (local_50 != (undefined1  [8])&local_40) {
          free((void *)local_50);
        }
        if (cVar7 == '\0') goto LAB_008afe5c;
      }
LAB_008aff58:
      uVar33 = 0;
      goto LAB_008af9f8;
    }
    local_50 = (undefined1  [8])param_2[8];
    lVar16 = *param_1;
    if (local_50 != (undefined1  [8])0x0) {
      FUN_00ef4498(local_50,local_50,2);
    }
    local_48 = (void **)CONCAT44(local_48._4_4_,*(undefined4 *)((long)param_2 + 0x3c));
    auVar42 = FUN_007e3d8c(lVar16,0x82,local_50,CONCAT71(uStack_df,local_e0),local_d8,local_f0,
                           local_e8,*(undefined4 *)((long)param_2 + 0x3c),local_100,local_f8,
                           in_stack_fffffffffffffd70 & 0xffffffffffff0000);
  }
joined_r0x008afb04:
  uVar33 = auVar42._8_8_;
  ppcVar32 = auVar42._0_8_;
  if (local_50 != (undefined1  [8])0x0) {
    FUN_00ef1b74(local_50);
  }
LAB_008af9f8:
  auVar41._8_8_ = uVar33;
  auVar41._0_8_ = ppcVar32;
  return auVar41;
}

