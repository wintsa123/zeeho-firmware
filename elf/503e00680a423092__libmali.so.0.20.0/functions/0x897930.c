// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00897930
// address: 0x897930
// body: available
// range: 0x897930-0x898eff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00897930(long *param_1,long param_2)

{
  uint uVar1;
  undefined1 uVar2;
  byte bVar3;
  ushort uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  char cVar34;
  int iVar36;
  long *plVar42;
  long lVar43;
  char cVar35;
  int iVar37;
  uint uVar38;
  uint uVar39;
  undefined4 uVar40;
  undefined4 uVar41;
  char *pcVar44;
  ulong uVar45;
  undefined **ppuVar46;
  long lVar47;
  undefined8 uVar48;
  long lVar49;
  long lVar50;
  undefined8 *puVar51;
  long lVar52;
  long lVar53;
  ulong uVar54;
  long lVar55;
  byte bVar56;
  long lVar57;
  long lVar58;
  ulong uVar59;
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [12];
  undefined8 *in_stack_fffffffffffffd50;
  byte *local_210;
  ulong local_1f0;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined1 local_190 [16];
  undefined1 local_180 [16];
  undefined1 local_170 [16];
  undefined1 local_160 [16];
  undefined1 local_150 [16];
  undefined8 local_140;
  undefined8 local_138;
  undefined1 local_130 [16];
  undefined1 local_120 [16];
  undefined1 local_110 [16];
  long local_100;
  long *local_f8;
  char local_f0;
  undefined7 uStack_ef;
  long local_e8;
  byte local_e0;
  undefined7 uStack_df;
  long local_d8;
  byte local_d0 [8];
  long local_c8;
  char local_c0;
  undefined7 uStack_bf;
  long local_b8;
  undefined8 local_b0;
  long lStack_a8;
  long local_a0;
  long lStack_98;
  byte local_90;
  undefined7 uStack_8f;
  long local_88;
  long local_80;
  long local_78;
  void *local_70;
  uint local_68;
  long local_60;
  undefined4 local_58;
  undefined **local_30;
  ulong local_28;
  long local_20;
  undefined8 local_18;
  
  plVar42 = *(long **)(param_2 + 0x20);
  uVar1 = *(uint *)(plVar42 + 1);
  uVar54 = plVar42[1];
  lVar55 = *plVar42;
  lVar43 = plVar42[5];
  lVar47 = plVar42[6];
  if ((*(byte *)(param_2 + 0x1a) >> 3 & 1) != 0) goto LAB_00897dd0;
  local_18 = param_1;
  if (*(char *)(*(long *)(param_2 + 0x28) + 0x10) == '\x01') {
    cVar34 = FUN_007c9144(param_2,0);
    if (cVar34 == '\0') {
      local_20 = *param_1;
      local_28 = *(undefined8 *)(local_20 + 0x280);
      *(undefined ****)(local_20 + 0x280) = &local_30;
      local_30 = &PTR_LAB_013a4e40;
      FUN_007ecae0(*param_1,param_2,1,lVar55,uVar54 & 0xffffffff00000000 | (ulong)uVar1);
      for (lVar43 = *(long *)(lVar55 + 0x30); lVar43 != 0; lVar43 = *(long *)(lVar43 + 0x20)) {
        FUN_0087c148(param_1,*(undefined8 *)(lVar43 + 0x10));
      }
      if (*(long *)(param_2 + 0x30) != 0) goto LAB_00897fe0;
LAB_00897fd4:
      FUN_0087d5a0(param_1,param_2);
LAB_00897fe0:
      *(ulong *)(local_20 + 0x280) = local_28;
      return param_2;
    }
  }
  else if ((*(short *)(plVar42[10] + 0x18) == 0x21) &&
          ((*(byte *)(plVar42[10] + 0x1a) >> 3 & 1) != 0)) {
    bVar56 = 1;
    cVar34 = FUN_007c9144(param_2,0);
    if (cVar34 == '\0') {
LAB_00897f04:
      cVar34 = FUN_007c9144(param_2,1);
      if (cVar34 == '\0') goto LAB_008979c0;
    }
  }
  else {
    cVar34 = FUN_007c9144(param_2,0);
    if (cVar34 == '\0') {
      bVar56 = 0;
      if (DAT_013e6d98 == 0) goto LAB_00897f04;
LAB_008979c0:
      local_30 = (undefined **)0x0;
      local_28 = local_28 & 0xffffffff00000000;
      auVar60 = FUN_007d7788(*param_1,0x31,&local_30,**(undefined1 **)(param_2 + 0x28),
                             *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8));
      if (local_30 != (undefined **)0x0) {
        FUN_00ef1b74(&local_30);
      }
      cVar34 = FUN_007c9144(param_2,1);
      if ((cVar34 == '\0') || (DAT_013e6d98 <= bVar56)) {
        local_30 = (undefined **)0x0;
        local_28 = local_28 & 0xffffffff00000000;
        auVar61 = FUN_007d7788(*param_1,0x31,&local_30,
                               *(undefined1 *)(*(long *)(param_2 + 0x28) + 0x10),
                               *(undefined8 *)(*(long *)(param_2 + 0x28) + 0x18));
        if (local_30 != (undefined **)0x0) {
          FUN_00ef1b74(&local_30);
        }
      }
      else {
        lVar43 = *(long *)(param_2 + 0x20);
        uVar4 = *(ushort *)(param_2 + 0x1a);
        lVar57 = *(long *)(lVar43 + 0x50);
        auVar61._8_8_ = local_110._8_8_;
        auVar61._0_8_ = lVar57;
        lVar47 = *(long *)(lVar43 + 0x28);
        uVar59 = *(ulong *)(lVar43 + 0x30);
        uVar38 = *(uint *)(lVar43 + 0x30);
        local_1f0 = *(ulong *)(lVar43 + 0x58);
        if (*(short *)(lVar57 + 0x18) == 0x21) {
          uVar48 = *(undefined8 *)(lVar57 + 0x50);
          local_30 = *(undefined ***)(lVar57 + 0x40);
          lVar43 = *param_1;
          FUN_00620e6c(&local_30);
          local_28 = CONCAT44(local_28._4_4_,*(undefined4 *)(lVar57 + 0x3c));
          auVar61 = FUN_007e25cc(lVar43,uVar48,&local_30,**(undefined1 **)(lVar57 + 0x28),
                                 *(undefined8 *)(*(undefined1 **)(lVar57 + 0x28) + 8),0,0);
          uVar48 = auVar61._0_8_;
          local_1f0 = local_1f0 & 0xffffffff00000000 | auVar61._8_8_ & 0xffffffff;
          local_110._0_8_ = uVar48;
          if (local_30 != (undefined **)0x0) {
            local_110 = auVar61;
            FUN_00ef1b74(&local_30,local_30);
            auVar61._8_8_ = local_110._8_8_;
            auVar61._0_8_ = uVar48;
          }
        }
        local_110._8_8_ = auVar61._8_8_;
        local_30 = *(undefined ***)(param_2 + 0x40);
        lVar43 = *param_1;
        uVar40 = 0x35;
        if ((uVar4 >> 7 & 5) != 1) {
          uVar40 = 0x36;
        }
        FUN_00620e6c(&local_30);
        local_28 = CONCAT44(local_28._4_4_,*(undefined4 *)(param_2 + 0x3c));
        auVar61 = FUN_007e3d8c(lVar43,uVar40,&local_30,
                               *(undefined1 *)(*(long *)(lVar47 + 0x28) + (ulong)uVar38 * 0x10),0,
                               lVar47,uVar59 & 0xffffffff00000000 | (ulong)uVar38,local_1f0,
                               auVar61._0_8_,local_1f0,
                               (ulong)in_stack_fffffffffffffd50 & 0xffffffffffff0000);
        if (local_30 != (undefined **)0x0) {
          FUN_00ef1b74(&local_30);
        }
        for (lVar43 = *(long *)(param_2 + 0x30); lVar43 != 0; lVar43 = *(long *)(lVar43 + 0x20)) {
          FUN_0087c148(param_1,*(undefined8 *)(lVar43 + 0x10));
        }
      }
      local_20 = *param_1;
      local_28 = *(undefined8 *)(local_20 + 0x280);
      *(undefined ****)(local_20 + 0x280) = &local_30;
      local_30 = &PTR_LAB_013a4e40;
      FUN_007ecae0(*param_1,param_2,0,auVar60._0_8_,auVar60._8_8_);
      FUN_007ecae0(*param_1,param_2,1,auVar61._0_8_,auVar61._8_8_ & 0xffffffff);
      FUN_007ecae0(*param_1,param_2,2,lVar55,uVar54 & 0xffffffff00000000 | (ulong)uVar1);
      goto LAB_00897fd4;
    }
  }
  auVar33._8_8_ = local_120._8_8_;
  auVar33._0_8_ = local_120._0_8_;
  auVar32._8_8_ = local_120._8_8_;
  auVar32._0_8_ = local_120._0_8_;
  auVar31._8_8_ = local_120._8_8_;
  auVar31._0_8_ = local_120._0_8_;
  auVar30._8_8_ = local_130._8_8_;
  auVar30._0_8_ = local_130._0_8_;
  auVar29._8_8_ = local_130._8_8_;
  auVar29._0_8_ = local_130._0_8_;
  auVar28._8_8_ = local_130._8_8_;
  auVar28._0_8_ = local_130._0_8_;
  auVar27._8_8_ = local_150._8_8_;
  auVar27._0_8_ = local_150._0_8_;
  auVar26._8_8_ = local_150._8_8_;
  auVar26._0_8_ = local_150._0_8_;
  auVar25._8_8_ = local_150._8_8_;
  auVar25._0_8_ = local_150._0_8_;
  auVar24._8_8_ = local_160._8_8_;
  auVar24._0_8_ = local_160._0_8_;
  auVar23._8_8_ = local_160._8_8_;
  auVar23._0_8_ = local_160._0_8_;
  auVar22._8_8_ = local_160._8_8_;
  auVar22._0_8_ = local_160._0_8_;
  auVar21._8_8_ = local_170._8_8_;
  auVar21._0_8_ = local_170._0_8_;
  auVar20._8_8_ = local_170._8_8_;
  auVar20._0_8_ = local_170._0_8_;
  auVar19._8_8_ = local_170._8_8_;
  auVar19._0_8_ = local_170._0_8_;
  auVar18._8_8_ = local_180._8_8_;
  auVar18._0_8_ = local_180._0_8_;
  auVar17._8_8_ = local_180._8_8_;
  auVar17._0_8_ = local_180._0_8_;
  auVar60._8_8_ = local_180._8_8_;
  auVar60._0_8_ = local_180._0_8_;
  iVar36 = *(int *)((long)param_1 + 0x14);
  local_180 = auVar18;
  local_170 = auVar21;
  local_160 = auVar24;
  local_150 = auVar27;
  local_130 = auVar30;
  local_120 = auVar33;
  if (iVar36 != 0) {
    local_180 = auVar60;
    local_170 = auVar19;
    local_160 = auVar22;
    local_150 = auVar25;
    local_130 = auVar28;
    local_120 = auVar31;
    if ((*(byte *)(param_2 + 0x1a) >> 3 & 1) == 0) {
      lVar52 = **(long **)(param_2 + 0x20);
      lVar57 = (*(long **)(param_2 + 0x20))[1];
      local_180 = auVar17;
      local_170 = auVar20;
      local_160 = auVar23;
      local_150 = auVar26;
      local_130 = auVar29;
      local_120 = auVar32;
      if (*(short *)(lVar52 + 0x18) == 0xcb) {
        local_180 = auVar18;
        local_170 = auVar21;
        local_160 = auVar24;
        local_150 = auVar27;
        local_130 = auVar30;
        local_120 = auVar33;
        if ((*(byte *)(lVar52 + 0x1a) >> 3 & 1) == 0) {
          local_d8 = *(long *)(param_2 + 0x58);
          cVar34 = **(char **)(param_2 + 0x28);
          lVar49 = (ulong)*(uint *)(*(long *)(lVar52 + 0x20) + 0x30) * 0x10;
          lVar58 = *(long *)(*(char **)(param_2 + 0x28) + 8);
          lVar50 = *(long *)(*(long *)(*(long *)(lVar52 + 0x20) + 0x28) + 0x28);
          local_e0 = *(byte *)(param_2 + 0x50);
          local_c8 = *(long *)(lVar52 + 0x58);
          local_d0[0] = *(byte *)(lVar52 + 0x50);
          local_c0 = *(char *)(lVar50 + lVar49);
          local_b8 = *(long *)(lVar50 + lVar49 + 8);
          local_f0 = cVar34;
          local_e8 = lVar58;
          FUN_007edf84(&local_60,param_2,*param_1);
          FUN_007edf84(&local_30,lVar52,*param_1);
          cVar35 = FUN_007edd70(&local_30,&local_60,*param_1,&local_100);
          if (cVar35 != '\0') {
            pcVar44 = (char *)FUN_00a4f330(*(undefined8 *)(*param_1 + 0x20));
            if (*pcVar44 != '\0') {
              if (local_d0[0] == 0) {
                iVar36 = FUN_00b44b5c(local_d0);
              }
              else {
                iVar36 = FUN_005c814c(local_d0);
              }
              if (local_e0 == 0) {
                iVar37 = FUN_00b44b5c();
              }
              else {
                iVar37 = FUN_005c814c(&local_e0);
              }
              local_100 = (ulong)((iVar36 + 7U & 0xfffffff8) - (iVar37 + 7U & 0xfffffff8) >> 3) -
                          local_100;
            }
            lVar49 = local_100;
            if (-1 < local_100) {
              lVar50 = local_100 * 8;
              uVar38 = (uint)local_e0;
              if (uVar38 == 0) {
                uVar59 = FUN_00b44b5c();
              }
              else {
                uVar59 = FUN_005c814c();
              }
              local_210 = &local_e0;
              uVar39 = (uint)local_d0[0];
              if (uVar39 == 0) {
                uVar45 = FUN_00b44b5c();
              }
              else {
                uVar45 = FUN_005c814c();
              }
              auVar16._8_8_ = local_120._8_8_;
              auVar16._0_8_ = local_120._0_8_;
              auVar15._8_8_ = local_130._8_8_;
              auVar15._0_8_ = local_130._0_8_;
              auVar14._8_8_ = local_150._8_8_;
              auVar14._0_8_ = local_150._0_8_;
              auVar13._8_8_ = local_160._8_8_;
              auVar13._0_8_ = local_160._0_8_;
              auVar12._8_8_ = local_170._8_8_;
              auVar12._0_8_ = local_170._0_8_;
              auVar11._8_8_ = local_180._8_8_;
              auVar11._0_8_ = local_180._0_8_;
              if ((long)(lVar50 + (uVar59 & 0xffffffff)) <= (long)(uVar45 & 0xffffffff)) {
                local_f8 = param_1;
                local_180 = auVar11;
                local_170 = auVar12;
                local_160 = auVar13;
                local_150 = auVar14;
                local_130 = auVar15;
                local_120 = auVar16;
                if (lVar49 == 0) {
                  if ((local_c0 == cVar34) &&
                     ((((cVar34 != '\0' || (lVar58 == local_b8)) && (uVar38 == uVar39)) &&
                      ((uVar38 != 0 || (local_d8 == local_c8)))))) {
                    iVar36 = FUN_0062f470(&local_f0);
                    iVar37 = FUN_0062f470(local_210);
                    if (iVar36 != iVar37) {
                      cVar35 = FUN_007c5468(&local_c0);
                      if ((cVar35 != '\0') && (cVar35 = FUN_007c5468(local_210), cVar35 != '\0')) {
                        if (cVar34 == '\0') {
                          cVar34 = FUN_00b44b3c(&local_c0);
                        }
                        else {
                          cVar34 = (byte)(cVar34 - 0xeU) < 0x69;
                        }
                        if (cVar34 == '\0') {
                          if (uVar38 == 0) {
                            cVar34 = FUN_00b44b3c(local_210);
                          }
                          else {
                            cVar34 = (uVar38 - 0xe & 0xff) < 0x69;
                          }
                          if ((cVar34 == '\0') && ((*(byte *)(param_2 + 0x1b) >> 2 & 3) != 2)) {
                            lVar49 = *param_1;
                            uVar40 = FUN_0062f470(&local_c0);
                            uVar41 = FUN_0062f470(local_d0);
                            FUN_007c4284(&local_70,uVar40,uVar41);
                            local_80 = *(long *)(lVar52 + 0x40);
                            FUN_00620e6c(&local_80);
                            local_78 = CONCAT44(local_78._4_4_,*(undefined4 *)(lVar52 + 0x3c));
                            auVar60 = FUN_007e2c9c(lVar49,&local_70,&local_80,
                                                   CONCAT71(uStack_bf,local_c0),local_b8,0,0);
                            if (local_80 != 0) {
                              FUN_00ef1b74(&local_80);
                            }
                            if ((0x40 < local_68) && (local_70 != (void *)0x0)) {
                              operator_delete__(local_70);
                            }
                            local_70 = *(void **)(param_2 + 0x40);
                            lVar49 = *param_1;
                            FUN_00620e6c(&local_70);
                            local_68 = *(uint *)(param_2 + 0x3c);
                            in_stack_fffffffffffffd50 =
                                 (undefined8 *)
                                 ((ulong)in_stack_fffffffffffffd50 & 0xffffffffffff0000);
                            auVar60 = FUN_007e3d8c(lVar49,0x82,&local_70,
                                                   CONCAT71(uStack_ef,local_f0),local_e8,
                                                   *(undefined8 *)(*(long *)(lVar52 + 0x20) + 0x28),
                                                   *(undefined8 *)(*(long *)(lVar52 + 0x20) + 0x30),
                                                   auVar60._0_8_,auVar60,in_stack_fffffffffffffd50);
                            if (local_70 != (void *)0x0) {
                              FUN_00ef1b74(&local_70);
                            }
                            lVar57 = FUN_008977d0(&local_f8,param_2,auVar60._0_8_,auVar60._8_8_,
                                                  lVar52,lVar57);
                            goto LAB_00898520;
                          }
                        }
                      }
                      goto LAB_00897d38;
                    }
                    lVar57 = FUN_008977d0(&local_f8,param_2,
                                          *(undefined8 *)(*(long *)(lVar52 + 0x20) + 0x28),
                                          *(undefined8 *)(*(long *)(lVar52 + 0x20) + 0x30),lVar52,
                                          lVar57);
LAB_00898520:
                    if (lVar57 != 0) {
                      return lVar57;
                    }
                  }
                  else {
LAB_00897d38:
                    if (*(short *)(*(long *)(*(long *)(param_2 + 0x20) + 0x28) + 0x18) == 0x31)
                    goto LAB_00897dd0;
                    bVar56 = *(byte *)(lVar52 + 0x50);
                    local_78 = *(long *)(lVar52 + 0x58);
                    lVar49 = *(long *)(*(long *)(lVar52 + 0x20) + 0x28);
                    auVar62._8_8_ = local_138;
                    auVar62._0_8_ = lVar49;
                    uVar39 = *(uint *)(*(long *)(lVar52 + 0x20) + 0x30);
                    bVar3 = *(byte *)(*(long *)(lVar49 + 0x28) + (ulong)uVar39 * 0x10);
                    local_88 = *(long *)(*(long *)(lVar49 + 0x28) + (ulong)uVar39 * 0x10 + 8);
                    local_80 = CONCAT71(local_80._1_7_,bVar56);
                    local_90 = bVar3;
                    if (bVar3 == bVar56) {
                      if ((bVar3 != 0) || (local_88 == local_78)) goto LAB_00898540;
                      if (*(char *)((long)param_1 + 0x19) == '\0') goto LAB_00897dbc;
                      cVar34 = FUN_00b44abc(&local_90);
                      if (cVar34 == '\0') goto LAB_008988e8;
LAB_00898a08:
                      local_b0 = CONCAT71(uStack_8f,local_90);
                      if (bVar3 == 0) {
LAB_008988f8:
                        lStack_a8 = local_88;
                        cVar34 = FUN_00b44b3c(&local_b0);
                        if (cVar34 == '\0') goto LAB_00898b24;
                        iVar36 = FUN_00b44b50(&local_b0);
                      }
                      else {
LAB_00898a1c:
                        lStack_a8 = local_88;
                        if ((byte)(bVar3 - 0xe) < 0x69) {
                          switch(bVar3) {
                          case 0xf:
                          case 0x1a:
                          case 0x24:
                          case 0x2d:
                          case 0x35:
                          case 0x3d:
                          case 0x43:
                          case 0x49:
                          case 0x4f:
                          case 0x55:
                          case 0x5a:
                          case 0x60:
                          case 0x66:
                          case 0x6b:
                          case 0x6f:
                          case 0x74:
                            iVar36 = 2;
                            break;
                          case 0x10:
                          case 0x1b:
                          case 0x25:
                          case 0x2e:
                          case 0x36:
                          case 0x5b:
                          case 0x61:
                          case 0x67:
                            iVar36 = 3;
                            break;
                          case 0x11:
                          case 0x1c:
                          case 0x26:
                          case 0x2f:
                          case 0x37:
                          case 0x3e:
                          case 0x44:
                          case 0x4a:
                          case 0x50:
                          case 0x56:
                          case 0x5c:
                          case 0x62:
                          case 0x68:
                          case 0x6c:
                          case 0x70:
                          case 0x75:
                            iVar36 = 4;
                            break;
                          case 0x12:
                          case 0x1d:
                          case 0x27:
                          case 0x30:
                          case 0x38:
                          case 0x3f:
                          case 0x45:
                          case 0x4b:
                          case 0x51:
                          case 0x57:
                          case 0x5d:
                          case 99:
                          case 0x69:
                          case 0x6d:
                          case 0x71:
                          case 0x76:
                            iVar36 = 8;
                            break;
                          case 0x13:
                          case 0x1e:
                          case 0x28:
                          case 0x31:
                          case 0x39:
                          case 0x40:
                          case 0x46:
                          case 0x4c:
                          case 0x52:
                          case 0x58:
                          case 0x5e:
                          case 100:
                          case 0x6a:
                          case 0x72:
                            iVar36 = 0x10;
                            break;
                          case 0x14:
                          case 0x1f:
                          case 0x29:
                          case 0x32:
                          case 0x3a:
                          case 0x41:
                          case 0x47:
                          case 0x4d:
                          case 0x53:
                          case 0x59:
                            iVar36 = 0x20;
                            break;
                          case 0x15:
                          case 0x20:
                          case 0x2a:
                          case 0x33:
                            iVar36 = 0x40;
                            break;
                          case 0x16:
                          case 0x21:
                          case 0x2b:
                            iVar36 = 0x80;
                            break;
                          case 0x17:
                            iVar36 = 0x200;
                            break;
                          case 0x18:
                            iVar36 = 0x400;
                            break;
                          default:
                            iVar36 = 1;
                            break;
                          case 0x22:
                            iVar36 = 0x100;
                          }
                        }
                        else {
LAB_00898b24:
                          iVar36 = 0;
                        }
                      }
                      lVar58 = local_78;
                      lVar50 = local_80;
                      local_a0 = local_80;
                      lStack_98 = local_78;
                      if (bVar56 == 0) {
                        cVar34 = FUN_00b44b3c(&local_a0);
                        iVar37 = 0;
                        if (cVar34 != '\0') {
                          iVar37 = FUN_00b44b50(&local_a0);
                        }
                      }
                      else if ((byte)(bVar56 - 0xe) < 0x69) {
                        switch(bVar56) {
                        case 0xf:
                        case 0x1a:
                        case 0x24:
                        case 0x2d:
                        case 0x35:
                        case 0x3d:
                        case 0x43:
                        case 0x49:
                        case 0x4f:
                        case 0x55:
                        case 0x5a:
                        case 0x60:
                        case 0x66:
                        case 0x6b:
                        case 0x6f:
                        case 0x74:
                          iVar37 = 2;
                          break;
                        case 0x10:
                        case 0x1b:
                        case 0x25:
                        case 0x2e:
                        case 0x36:
                        case 0x5b:
                        case 0x61:
                        case 0x67:
                          iVar37 = 3;
                          break;
                        case 0x11:
                        case 0x1c:
                        case 0x26:
                        case 0x2f:
                        case 0x37:
                        case 0x3e:
                        case 0x44:
                        case 0x4a:
                        case 0x50:
                        case 0x56:
                        case 0x5c:
                        case 0x62:
                        case 0x68:
                        case 0x6c:
                        case 0x70:
                        case 0x75:
                          iVar37 = 4;
                          break;
                        case 0x12:
                        case 0x1d:
                        case 0x27:
                        case 0x30:
                        case 0x38:
                        case 0x3f:
                        case 0x45:
                        case 0x4b:
                        case 0x51:
                        case 0x57:
                        case 0x5d:
                        case 99:
                        case 0x69:
                        case 0x6d:
                        case 0x71:
                        case 0x76:
                          iVar37 = 8;
                          break;
                        case 0x13:
                        case 0x1e:
                        case 0x28:
                        case 0x31:
                        case 0x39:
                        case 0x40:
                        case 0x46:
                        case 0x4c:
                        case 0x52:
                        case 0x58:
                        case 0x5e:
                        case 100:
                        case 0x6a:
                        case 0x72:
                          iVar37 = 0x10;
                          break;
                        case 0x14:
                        case 0x1f:
                        case 0x29:
                        case 0x32:
                        case 0x3a:
                        case 0x41:
                        case 0x47:
                        case 0x4d:
                        case 0x53:
                        case 0x59:
                          iVar37 = 0x20;
                          break;
                        case 0x15:
                        case 0x20:
                        case 0x2a:
                        case 0x33:
                          iVar37 = 0x40;
                          break;
                        case 0x16:
                        case 0x21:
                        case 0x2b:
                          iVar37 = 0x80;
                          break;
                        case 0x17:
                          iVar37 = 0x200;
                          break;
                        case 0x18:
                          iVar37 = 0x400;
                          break;
                        default:
                          iVar37 = 1;
                          break;
                        case 0x22:
                          iVar37 = 0x100;
                        }
                      }
                      else {
                        iVar37 = 0;
                      }
                      if (iVar36 == iVar37) {
                        if (bVar3 == 0) {
                          cVar34 = FUN_00b44b00(&local_90);
                          if (cVar34 != '\0') {
LAB_00898bdc:
                            if (bVar56 == 0) {
                              cVar34 = FUN_00b44b00(&local_80);
                            }
                            else {
                              cVar34 = (byte)(bVar56 - 0xe) < 0x4c || (byte)(bVar56 - 2) < 6;
                            }
                            if (cVar34 != '\0') {
                              local_70 = *(void **)(lVar52 + 0x40);
                              lVar53 = *param_1;
                              if (local_70 != (void *)0x0) {
                                FUN_00ef4498(&local_70,local_70,2);
                                lVar50 = local_80;
                                lVar58 = local_78;
                              }
                              local_68 = *(uint *)(lVar52 + 0x3c);
                              local_130 = FUN_007df47c(lVar53,0x9f,&local_70,lVar50,lVar58,lVar49,
                                                       uVar39,0);
                              auVar63 = local_130._0_12_;
                              goto LAB_00898c88;
                            }
                            goto LAB_00898974;
                          }
                          goto LAB_0089897c;
                        }
                        if (((byte)(bVar3 - 0xe) < 0x4c) || ((byte)(bVar3 - 2) < 6))
                        goto LAB_00898bdc;
LAB_00898b84:
                        iVar36 = FUN_005c814c(&local_90);
                      }
                      else {
LAB_00898974:
                        if (bVar3 != 0) goto LAB_00898b84;
LAB_0089897c:
                        iVar36 = FUN_00b44b5c(&local_90);
                      }
                      if (bVar56 == 0) {
                        iVar37 = FUN_00b44b5c();
                      }
                      else {
                        iVar37 = FUN_005c814c(&local_80);
                      }
                      auVar62._8_8_ = local_138;
                      if (iVar36 == iVar37) {
                        auVar62 = FUN_007e0ac4(*param_1,local_80,local_78,lVar49,uVar39);
                        local_140 = auVar62._0_8_;
                        uVar38 = (uint)local_e0;
                        uVar39 = auVar62._8_4_;
LAB_00898540:
                        local_138 = auVar62._8_8_;
                        uVar48 = auVar62._0_8_;
                        auVar6._8_8_ = local_190._8_8_;
                        auVar6._0_8_ = uVar48;
                        auVar5._8_8_ = local_190._8_8_;
                        auVar5._0_8_ = uVar48;
                        if ((*(char *)((long)param_1 + 0x19) == '\0') ||
                           ((uVar38 != 0 &&
                            (*(long *)(param_1[1] + ((long)(int)uVar38 + 0xe) * 8) != 0)))) {
                          if (local_d0[0] == uVar38) {
                            if ((uVar38 == 0) && (auVar5 = auVar6, local_d8 != local_c8))
                            goto LAB_00898b3c;
LAB_00898654:
                            auVar10._8_8_ = local_160._8_8_;
                            auVar10._0_8_ = local_160._0_8_;
                            auVar9._8_8_ = local_170._8_8_;
                            auVar9._0_8_ = local_170._0_8_;
                            auVar8._8_8_ = local_180._8_8_;
                            auVar8._0_8_ = local_180._0_8_;
                            auVar7._8_8_ = local_150._8_8_;
                            auVar7._0_8_ = local_150._0_8_;
                            local_190._8_8_ = auVar5._8_8_;
                            uVar48 = auVar5._0_8_;
                            local_90 = *(byte *)(param_2 + 0x50);
                            local_88 = *(long *)(param_2 + 0x58);
                            bVar56 = **(byte **)(param_2 + 0x28);
                            local_78 = *(long *)(*(byte **)(param_2 + 0x28) + 8);
                            local_80 = CONCAT71(local_80._1_7_,bVar56);
                            if (local_90 == bVar56) {
                              if (bVar56 == 0) {
                                local_150 = auVar7;
                                local_180 = auVar8;
                                local_170 = auVar9;
                                local_160 = auVar10;
                                if (local_88 != local_78) goto LAB_00898684;
                              }
LAB_0089876c:
                              local_190._8_8_ = auVar5._8_8_;
                              lVar57 = FUN_008977d0(&local_f8,param_2,auVar5._0_8_,uVar39,lVar52,
                                                    lVar57);
                              goto LAB_00898520;
                            }
                            if (local_90 == 0) {
LAB_00898684:
                              cVar34 = FUN_00b44b00(&local_90);
                            }
                            else {
                              cVar34 = (byte)(local_90 - 0xe) < 0x4c || (byte)(local_90 - 2) < 6;
                            }
                            auVar62._8_8_ = local_138;
                            auVar62._0_8_ = uVar48;
                            if (cVar34 != '\0') {
                              if (bVar56 == 0) {
                                cVar34 = FUN_00b44b00(&local_80);
                              }
                              else {
                                cVar34 = (byte)(bVar56 - 0xe) < 0x4c || (byte)(bVar56 - 2) < 6;
                              }
                              auVar62._8_8_ = local_138;
                              if (cVar34 != '\0') {
                                switch(*(byte *)(param_2 + 0x1b) >> 2 & 3) {
                                case 0:
                                  local_150 = FUN_007e0ac4(*param_1,local_80,local_78,uVar48,uVar39)
                                  ;
                                  auVar5._8_8_ = local_190._8_8_;
                                  auVar5._0_8_ = local_150._0_8_;
                                  uVar39 = local_150._8_4_;
                                  goto LAB_0089876c;
                                case 1:
                                  local_70 = *(void **)(param_2 + 0x40);
                                  lVar49 = *param_1;
                                  if (local_70 != (void *)0x0) {
                                    FUN_00ef4498(&local_70,local_70,2);
                                  }
                                  local_68 = *(uint *)(param_2 + 0x3c);
                                  local_160 = FUN_007df47c(lVar49,0x9e,&local_70,local_80,local_78,
                                                           uVar48,uVar39,0);
                                  auVar63 = local_160._0_12_;
                                  break;
                                case 2:
                                  local_70 = *(void **)(param_2 + 0x40);
                                  lVar49 = *param_1;
                                  if (local_70 != (void *)0x0) {
                                    FUN_00ef4498(&local_70,local_70,2);
                                  }
                                  local_68 = *(uint *)(param_2 + 0x3c);
                                  local_170 = FUN_007df47c(lVar49,0x9c,&local_70,local_80,local_78,
                                                           uVar48,uVar39,0);
                                  auVar63 = local_170._0_12_;
                                  break;
                                case 3:
                                  local_70 = *(void **)(param_2 + 0x40);
                                  lVar49 = *param_1;
                                  if (local_70 != (void *)0x0) {
                                    FUN_00ef4498(&local_70,local_70,2);
                                  }
                                  local_68 = *(uint *)(param_2 + 0x3c);
                                  local_180 = FUN_007df47c(lVar49,0x9d,&local_70,local_80,local_78,
                                                           uVar48,uVar39,0);
                                  auVar63 = local_180._0_12_;
                                }
                                auVar5._8_8_ = local_190._8_8_;
                                auVar5._0_8_ = auVar63._0_8_;
                                uVar39 = auVar63._8_4_;
                                if (local_70 != (void *)0x0) {
                                  FUN_00ef1b74(&local_70);
                                  auVar5._8_8_ = local_190._8_8_;
                                }
                                goto LAB_0089876c;
                              }
                            }
                          }
                          else {
                            if (local_d0[0] == 0) {
LAB_00898b3c:
                              cVar34 = FUN_00b44b3c(local_d0);
                            }
                            else {
                              cVar34 = (byte)(local_d0[0] - 0xe) < 0x69;
                            }
                            auVar62._8_8_ = local_138;
                            auVar62._0_8_ = uVar48;
                            if (cVar34 == '\0') {
                              if (uVar38 == 0) {
                                cVar34 = FUN_00b44b3c(local_210);
                              }
                              else {
                                cVar34 = (uVar38 - 0xe & 0xff) < 0x69;
                              }
                              auVar62._8_8_ = local_138;
                              if (cVar34 == '\0') {
                                cVar34 = FUN_007c5468(local_d0);
                                auVar62._8_8_ = local_138;
                                if (cVar34 != '\0') {
                                  cVar34 = FUN_007c5468(local_210);
                                  auVar62._8_8_ = local_138;
                                  if (cVar34 != '\0') {
                                    local_70 = *(void **)(param_2 + 0x40);
                                    lVar49 = *param_1;
                                    FUN_00620e6c(&local_70);
                                    local_68 = *(uint *)(param_2 + 0x3c);
                                    local_190 = FUN_007df47c(lVar49,0x9f,&local_70,
                                                             CONCAT71(uStack_df,local_e0),local_d8,
                                                             uVar48,uVar39,0);
                                    uVar48 = local_190._0_8_;
                                    uVar39 = local_190._8_4_;
                                    local_190._0_8_ = uVar48;
                                    auVar5 = local_190;
                                    if (local_70 != (void *)0x0) {
                                      FUN_00ef1b74(&local_70);
                                      auVar5._8_8_ = local_190._8_8_;
                                      auVar5._0_8_ = uVar48;
                                    }
                                    goto LAB_00898654;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                    else {
                      lVar50 = param_1[1];
                      if ((*(char *)((long)param_1 + 0x19) != '\0') &&
                         ((uVar38 = (uint)bVar56, uVar38 == 0 ||
                          (*(long *)(lVar50 + ((long)(int)uVar38 + 0xe) * 8) == 0)))) {
                        if (bVar3 != 0) {
                          if (((byte)(bVar3 + 0xa6) < 0x1d) || ((byte)(bVar3 - 8) < 6))
                          goto LAB_00898a04;
                          local_b0 = CONCAT71(uStack_8f,bVar3);
                          goto LAB_00898a1c;
                        }
                        cVar34 = FUN_00b44abc(&local_90);
                        if (cVar34 == '\0') {
LAB_008988e8:
                          local_b0 = CONCAT71(uStack_8f,local_90);
                          goto LAB_008988f8;
                        }
LAB_00898a04:
                        if ((((uVar38 == 0) ||
                             ((0x1c < (uVar38 - 0x5a & 0xff) && (5 < (byte)(bVar56 - 8))))) ||
                            ((bVar56 != 1 && (*(long *)(lVar50 + (ulong)bVar56 * 8 + 0x70) == 0))))
                           || (*(char *)(lVar50 + (ulong)bVar56 * 0x113 + 0xade) != '\0'))
                        goto LAB_00898a08;
                        local_70 = *(void **)(lVar52 + 0x40);
                        lVar50 = *param_1;
                        if (local_70 != (void *)0x0) {
                          FUN_00ef4498(&local_70,local_70,2);
                        }
                        local_68 = *(uint *)(lVar52 + 0x3c);
                        local_120 = FUN_007df47c(lVar50,0xbe,&local_70,local_80,local_78,lVar49,
                                                 uVar39,0);
                        auVar63 = local_120._0_12_;
LAB_00898c88:
                        uVar39 = auVar63._8_4_;
                        if (local_70 != (void *)0x0) {
                          FUN_00ef1b74(&local_70);
                        }
                        auVar62._8_8_ = local_138;
                        auVar62._0_8_ = auVar63._0_8_;
                        uVar38 = (uint)local_e0;
                        goto LAB_00898540;
                      }
                    }
LAB_00897dbc:
                    local_138 = auVar62._8_8_;
                    if (*(long *)(auVar62._0_8_ + 0x30) == 0) {
                      FUN_0087d5a0(param_1,auVar62._0_8_);
                    }
                  }
                }
              }
            }
          }
LAB_00897dd0:
          iVar36 = *(int *)((long)param_1 + 0x14);
        }
      }
    }
    if (iVar36 != 0) {
      if ((*(ushort *)(param_2 + 0x1a) >> 7 & 7) != 0) goto LAB_00897b50;
      uVar38 = FUN_007cf618(*param_1,lVar43,lVar47);
      uVar59 = (ulong)uVar38;
      if (uVar38 != 0) {
        uVar39 = FUN_00a7a8d4(*(undefined8 *)(param_2 + 0x60));
        if (uVar39 < uVar38) {
          lVar52 = *(long *)(*(long *)(param_2 + 0x60) + 8);
          lVar57 = 0;
          if (uVar59 != 0) {
            lVar57 = lVar52 / (long)uVar59;
          }
          if (lVar52 == lVar57 * uVar59) {
            local_60 = *(long *)(param_2 + 0x40);
            bVar56 = *(byte *)(param_2 + 0x1b);
            uVar54 = uVar54 & 0xffffffff00000000 | (ulong)uVar1;
            lVar57 = *param_1;
            FUN_00620e6c(&local_60);
            puVar51 = *(undefined8 **)(param_2 + 0x60);
            local_58 = *(undefined4 *)(param_2 + 0x3c);
            in_stack_fffffffffffffd50 = &local_1b0;
            local_30 = (undefined **)puVar51[5];
            local_28 = puVar51[6];
            local_20 = puVar51[7];
            local_1b0 = *puVar51;
            uStack_1a8 = puVar51[1];
            local_1a0 = puVar51[2];
            FUN_007d7f2c(lVar57,bVar56 >> 2 & 3,&local_60,**(undefined1 **)(param_2 + 0x28),
                         *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8),lVar55,uVar54,puVar51
                         ,lVar43,lVar47,in_stack_fffffffffffffd50,*(undefined1 *)(param_2 + 0x50),
                         *(undefined8 *)(param_2 + 0x58),uVar38,*(undefined2 *)(puVar51 + 4),
                         &local_30);
            if (local_60 != 0) {
              FUN_00ef1b74(&local_60);
            }
          }
        }
      }
    }
  }
  if ((*(ushort *)(param_2 + 0x1a) >> 7 & 7) == 0) {
    auVar60 = FUN_00876f84(param_1,param_2,lVar55,uVar54 & 0xffffffff00000000 | (ulong)uVar1);
    lVar57 = auVar60._0_8_;
    if ((lVar55 != lVar57) || (uVar1 != auVar60._8_4_)) {
      bVar56 = *(byte *)(param_2 + 0x1b) >> 2;
      if ((bVar56 & 3) == 0) {
        local_30 = *(undefined ***)(param_2 + 0x40);
        lVar52 = *param_1;
        uVar48 = *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8);
        uVar2 = **(undefined1 **)(param_2 + 0x28);
        FUN_00620e6c(&local_30);
        local_28 = CONCAT44(local_28._4_4_,*(undefined4 *)(param_2 + 0x3c));
        ppuVar46 = (undefined **)
                   FUN_007d7c40(lVar52,uVar2,uVar48,&local_30,lVar57,auVar60._8_8_,lVar43,lVar47,
                                *(undefined8 *)(param_2 + 0x60));
      }
      else {
        local_30 = *(undefined ***)(param_2 + 0x40);
        lVar52 = *param_1;
        FUN_00620e6c(&local_30);
        local_28 = CONCAT44(local_28._4_4_,*(undefined4 *)(param_2 + 0x3c));
        in_stack_fffffffffffffd50 = (undefined8 *)(ulong)*(byte *)(param_2 + 0x50);
        ppuVar46 = (undefined **)
                   FUN_007d7d1c(lVar52,bVar56 & 3,&local_30,**(undefined1 **)(param_2 + 0x28),
                                *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8),lVar57,
                                auVar60._8_8_,lVar52,lVar43,lVar47,in_stack_fffffffffffffd50,
                                *(undefined8 *)(param_2 + 0x58),*(undefined8 *)(param_2 + 0x60));
      }
      if (local_30 != (undefined **)0x0) {
        FUN_00ef1b74(&local_30);
      }
      local_30 = *(undefined ***)(param_2 + 0x40);
      lVar43 = *param_1;
      FUN_00620e6c(&local_30);
      local_28 = CONCAT44(local_28._4_4_,*(undefined4 *)(param_2 + 0x3c));
      auVar63 = FUN_007e3d8c(lVar43,2,&local_30,1,0,lVar55,
                             uVar54 & 0xffffffff00000000 | (ulong)uVar1,
                             *(undefined4 *)(param_2 + 0x3c),ppuVar46,1,
                             (ulong)in_stack_fffffffffffffd50 & 0xffffffffffff0000);
      if (local_30 != (undefined **)0x0) {
        FUN_00ef1b74(&local_30);
      }
      local_28 = local_28 & 0xffffffff00000000;
      local_18 = (long *)CONCAT44(local_18._4_4_,auVar63._8_4_);
      local_30 = ppuVar46;
      local_20 = auVar63._0_8_;
      lVar43 = FUN_00896d80(param_1,param_2,&local_30,1);
      return lVar43;
    }
  }
LAB_00897b50:
  if (2 < (int)param_1[2]) {
    cVar34 = FUN_0088d2b8(param_1,param_2);
    if (cVar34 != '\0') {
      return param_2;
    }
    if (2 < (int)param_1[2]) {
      cVar34 = FUN_0087d79c(param_1,param_2);
      if (cVar34 != '\0') {
        return param_2;
      }
    }
  }
  cVar34 = FUN_00893de8(param_1,param_2);
  if (cVar34 == '\0') {
    return 0;
  }
  return param_2;
}

