// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_009ca268
// address: 0x9ca268
// body: available
// range: 0x9ca268-0x9cc793 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte FUN_009ca268(long param_1,ulong *param_2,undefined8 param_3)

{
  long lVar1;
  bool bVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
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
  code *pcVar17;
  bool bVar18;
  char cVar19;
  int iVar25;
  byte bVar20;
  char cVar21;
  char cVar22;
  char cVar23;
  byte bVar24;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  long *plVar31;
  long lVar32;
  undefined8 uVar33;
  ulong *puVar34;
  undefined4 uVar29;
  int iVar30;
  ulong *puVar35;
  undefined1 *puVar36;
  undefined8 *puVar37;
  long lVar38;
  ulong **ppuVar39;
  long lVar40;
  ulong **ppuVar41;
  ulong **ppuVar42;
  ulong **ppuVar43;
  ulong uVar44;
  ulong *puVar45;
  long *plVar46;
  undefined1 auVar47 [8];
  undefined1 uVar48;
  ulong uVar49;
  undefined8 uVar50;
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [12];
  undefined1 *local_2e8;
  ulong *local_278;
  char local_269;
  long local_268;
  undefined1 local_260 [16];
  ulong *local_250;
  uint local_248;
  ulong *local_240;
  uint local_238;
  undefined1 local_230 [16];
  undefined1 local_220 [16];
  long lStack_210;
  undefined1 *local_208;
  undefined4 local_200;
  undefined4 local_1fc;
  undefined1 local_1f8;
  undefined1 local_1f7;
  long *local_1f0;
  uint local_1e8;
  undefined4 uStack_1e4;
  undefined1 local_1e0;
  undefined1 uStack_1df;
  undefined1 local_1d0 [16];
  ulong *local_1c0 [7];
  undefined1 local_188 [12];
  uint uStack_17c;
  uint local_178;
  uint local_174;
  uint local_170;
  ulong auStack_168 [6];
  undefined1 local_138 [8];
  undefined8 local_130;
  undefined8 local_128;
  undefined1 **local_120;
  long local_a8;
  ulong **local_a0;
  ulong **local_98;
  ulong *local_90;
  ulong local_88;
  ulong *local_80;
  undefined4 local_78;
  undefined8 local_70;
  undefined8 local_68;
  long local_10;
  
  lVar32 = param_1 + 0xb8;
  local_278 = param_2;
  plVar31 = (long *)FUN_009b6720(lVar32);
  puVar45 = local_278;
  auVar16._8_8_ = local_230._8_8_;
  auVar16._0_8_ = local_230._0_8_;
  auVar52._8_8_ = local_130;
  auVar52._0_8_ = local_138;
  auVar51._8_8_ = stack0xfffffffffffffe80;
  auVar51._0_8_ = local_188._0_8_;
  lVar40 = *(long *)(param_1 + 0xb8);
  lVar38 = *(long *)(param_1 + 0xc0);
  if (lVar40 == lVar38) {
    plVar46 = (long *)(lVar40 + (ulong)*(uint *)(param_1 + 0xcc) * 8);
    if (plVar31 == plVar46) goto LAB_009ca6ac;
    if (*plVar31 + 2U < 2) goto LAB_009ca488;
LAB_009ca478:
    plVar46 = (long *)(lVar40 + (ulong)*(uint *)(param_1 + 0xcc) * 8);
  }
  else {
    plVar46 = (long *)(lVar38 + (ulong)*(uint *)(param_1 + 200) * 8);
    if (plVar31 == plVar46) {
LAB_009ca6ac:
      plVar46 = plVar31;
    }
    else {
      if (*plVar31 + 2U < 2) {
LAB_009ca488:
        do {
          plVar31 = plVar31 + 1;
          if (plVar31 == plVar46) break;
        } while (*plVar31 + 2U < 2);
        if (lVar40 == lVar38) goto LAB_009ca478;
      }
      plVar46 = (long *)(lVar38 + (ulong)*(uint *)(param_1 + 200) * 8);
    }
  }
  if (plVar46 != plVar31) {
    return 0;
  }
  bVar24 = (byte)local_278[2];
  if (bVar24 == 0x4e) {
    local_a0 = *(ulong ***)(param_1 + 0x2e0);
    local_98 = *(ulong ***)(param_1 + 0x50);
    local_90 = (ulong *)0x0;
    local_88 = 0;
    local_80 = (ulong *)0x0;
    local_78 = CONCAT31(local_78._1_3_,1);
    lVar32 = FUN_00da61d8(local_278,&local_a0,0);
    if (lVar32 == 0) {
      return 0;
    }
    FUN_00f11284(puVar45,lVar32);
    FUN_00ecdbac(puVar45);
    do {
      cVar19 = '\x01';
      bVar18 = (bool)ExclusiveMonitorPass(0x13baab8,0x10);
      if (bVar18) {
        cVar19 = ExclusiveMonitorsStatus();
        DAT_013baab8 = DAT_013baab8 + 1;
      }
    } while (cVar19 != '\0');
    if (DAT_013baabc == '\0') {
      FUN_01002ae4();
      return 1;
    }
    return 1;
  }
  if (0xc < bVar24 - 0x3d) {
    if ((byte)(bVar24 + 0xb4) < 2) {
      if ((*(long *)(param_1 + 0x38) == 0) || (*(char *)(*(long *)(param_1 + 0x38) + 0x10) == '\0'))
      {
        bVar24 = FUN_009c2304(local_278);
        return bVar24;
      }
LAB_009cabc0:
      if (bVar24 == 0x38) {
        plVar31 = *(long **)(param_1 + 0x38);
        if (plVar31 != (long *)0x0) {
          uVar33 = *(undefined8 *)(param_1 + 0x2e0);
          uVar50 = *(undefined8 *)local_278[-6];
          lVar32 = FUN_005c7e10(uVar33,uVar50);
          uVar44 = FUN_005c7e10(uVar33,uVar50);
          if (((lVar32 + 7U & 0xfffffffffffffff8) == uVar44) &&
             (lVar32 = FUN_005c7e10(uVar33,uVar50), lVar32 != 0)) {
            uVar44 = FUN_005c7e10(uVar33,uVar50);
            uVar50 = FUN_00f0e9b0(puVar45);
            local_1f0 = (long *)thunk_FUN_00f06fbc(uVar50,uVar44 >> 1 & 0xffffffff);
            lVar32 = FUN_005c7e10(uVar33,local_1f0);
            uVar49 = FUN_005c7e10(uVar33,local_1f0);
            if ((lVar32 + 7U & 0xfffffffffffffff8) == uVar49) {
              local_a0 = (ulong **)local_1d0;
              local_98 = (ulong **)local_188;
              puVar34 = (ulong *)(uVar44 >> 1 & 0xffffffff);
              local_90 = puVar34;
              bVar24 = FUN_009c0e80(&local_a0,puVar45[-6]);
              if ((((bVar24 != 0) && ((char)(*(ulong **)local_1d0._0_8_)[1] == '\v')) &&
                  (puVar35 = (ulong *)FUN_005c7e10(uVar33), puVar35 <= puVar34)) &&
                 ((*(char *)(*(ulong *)local_188._0_8_ + 8) == '\v' &&
                  (puVar35 = (ulong *)FUN_005c7e10(uVar33), puVar35 <= puVar34)))) {
                if (*(char *)(local_1d0._0_8_ + 0x10) == 'H') {
                  cVar19 = (char)*(ulong *)(local_188._0_8_ + 0x10);
                  puVar34 = (ulong *)**(ulong **)(local_1d0._0_8_ + -0x18);
                  ppuVar41 = (ulong **)local_1d0._0_8_;
                }
                else {
                  puVar34 = *(ulong **)local_1d0._0_8_;
                  cVar19 = (char)*(ulong *)(local_188._0_8_ + 0x10);
                  ppuVar41 = (ulong **)0x0;
                }
                puVar35 = (ulong *)local_188._0_8_;
                if (cVar19 != 'H') {
                  puVar35 = (ulong *)0x0;
                }
                auVar51 = FUN_00b4550c(puVar34,0);
                if (puVar35 == (ulong *)0x0) {
                  auVar52 = FUN_00b4550c(*(ulong *)local_188._0_8_,0);
                }
                else {
                  auVar52 = FUN_00b4550c(*(undefined8 *)puVar35[-3],0);
                }
                if ((DAT_013e8728 != '\0') ||
                   (cVar19 = (**(code **)(*plVar31 + 0xc0))
                                       (plVar31,auVar51._0_8_,auVar51._8_8_,auVar52._0_8_,
                                        auVar52._8_8_), cVar19 != '\0')) {
                  local_88 = FUN_00f0e9b0(puVar45);
                  local_a0 = (ulong **)0x0;
                  local_90 = (ulong *)0x0;
                  local_80 = (ulong *)0x0;
                  local_78 = 0;
                  local_70 = 0;
                  local_68 = 0;
                  local_98 = (ulong **)0x0;
                  FUN_007a2238(&local_a0,puVar45);
                  if ((ppuVar41 != (ulong **)0x0) && (ppuVar41[5] != (ulong *)puVar45[5])) {
                    local_128 = (ulong *)CONCAT62(local_128._2_6_,0x101);
                    local_1d0._0_8_ = FUN_003c55a0(&local_a0,0x30,ppuVar41[-3],*ppuVar41,local_138);
                  }
                  local_2e8 = local_138;
                  if ((puVar35 != (ulong *)0x0) && (puVar35[5] != puVar45[5])) {
                    local_128 = (ulong *)CONCAT62(local_128._2_6_,0x101);
                    local_188._0_8_ = FUN_003c55a0(&local_a0,0x30,puVar35[-3],*puVar35,local_2e8);
                  }
                  FUN_00ecdb60(puVar45);
                  puVar36 = (undefined1 *)FUN_00efe4a4();
                  local_208 = (undefined1 *)(CONCAT71(local_208._1_7_,*puVar36) ^ 1);
                  local_130 = &local_1f0;
                  local_120 = &local_208;
                  local_128 = puVar45;
                  local_138 = (undefined1  [8])&local_a0;
                  FUN_009bc9f8(local_2e8,local_1d0._0_8_,0);
                  FUN_009bc9f8(local_2e8,local_188._0_8_,1);
                  FUN_00ecdbac(puVar45);
                  if (local_a0 == (ulong **)0x0) {
                    return bVar24;
                  }
                  FUN_00ef1b74(&local_a0);
                  return bVar24;
                }
              }
            }
          }
        }
        FUN_00efbf54(puVar45,0x10,0);
        if (*(long *)(param_1 + 0x38) == 0) {
          return 0;
        }
        plVar31 = (long *)puVar45[-3];
        lVar32 = *plVar31;
        if (*(char *)(lVar32 + 8) == '\x10') {
          lVar32 = **(long **)(lVar32 + 0x10);
        }
        puVar37 = (undefined8 *)puVar45[-6];
        uVar27 = *(uint *)(lVar32 + 8);
      }
      else {
        uVar27 = (uint)bVar24;
        if (uVar27 == 0x3c) {
          lVar32 = *(long *)local_278[-6];
          if (*(char *)(lVar32 + 8) == '\x10') {
            lVar32 = **(long **)(lVar32 + 0x10);
          }
          bVar24 = FUN_009c7ac0(param_1,local_278,(long *)local_278[-6],*local_278,
                                *(uint *)(lVar32 + 8) >> 8);
          return bVar24;
        }
        if (uVar27 != 0x3b) {
          if (uVar27 - 0x24 < 0x12) {
            if (uVar27 == 0x33) {
              if (DAT_013e92b0 == '\0') {
                return 0;
              }
              if (*(long *)(param_1 + 0x38) == 0) {
                return 0;
              }
              bVar24 = FUN_00218190(local_278);
              return bVar24;
            }
            if (bVar24 - 0x31 < 2) {
              if (*(char *)(local_278[-3] + 0x10) != '\r') {
                return 0;
              }
              lVar32 = *(long *)(param_1 + 0x38);
              if (lVar32 == 0) {
                return 0;
              }
              if (*(char *)(lVar32 + 0x11) == '\0') {
                return 0;
              }
              bVar24 = FUN_00219968(local_278,local_278[-3],lVar32,*(undefined8 *)(param_1 + 0x2e0))
              ;
              return bVar24;
            }
          }
          if (bVar24 == 0x39) {
            bVar24 = FUN_00ed341c(local_278);
            if (bVar24 == 0) {
              bVar24 = FUN_00219570(puVar45,*(undefined8 *)(param_1 + 0x48));
              return bVar24;
            }
            uVar49 = *puVar45;
            uVar44 = puVar45[((ulong)*(uint *)((long)puVar45 + 0x14) & 0xfffffff) * -3];
            _local_138 = FUN_00f0c9c8(puVar45);
            local_a0 = (ulong **)local_138;
            local_90 = (ulong *)CONCAT62(local_90._2_6_,0x100);
            local_90 = (ulong *)CONCAT71(local_90._1_7_,5);
            lVar32 = FUN_00f0bbf8(0x38,1);
            FUN_00ed545c(lVar32,uVar44,uVar49,&local_a0,puVar45);
            local_a0 = (ulong **)puVar45[6];
            FUN_00620e6c(&local_a0);
            FUN_008c080c(lVar32 + 0x30,&local_a0);
            if (local_a0 != (ulong **)0x0) {
              FUN_00ef1b74(&local_a0);
            }
            FUN_00f11284(puVar45,lVar32);
            FUN_00ecdbac(puVar45);
            FUN_007a21bc(&PTR_s_codegenprepare_013bac20);
            FUN_009ca268(param_1,lVar32,param_3);
            return bVar24;
          }
          if (uVar27 == 0x4f) {
            bVar24 = FUN_0021a0cc(param_1,local_278,param_3);
            return bVar24;
          }
          if (uVar27 == 0x50) {
            bVar24 = FUN_00218620(param_1,local_278);
            return bVar24;
          }
          if (uVar27 == 0x56) {
            bVar24 = FUN_00219ed8(*(undefined8 *)(param_1 + 0x38),local_278);
            return bVar24;
          }
          if (uVar27 == 0x1b) {
            bVar24 = FUN_002183f4(param_1 + 0x38,param_1 + 0x2e0,local_278);
            return bVar24;
          }
          if (bVar24 == 0x54) {
            bVar24 = FUN_00218dec(param_1,local_278);
            return bVar24;
          }
          return 0;
        }
        plVar31 = (long *)local_278[-9];
        lVar32 = *plVar31;
        if (*(char *)(lVar32 + 8) == '\x10') {
          lVar32 = **(long **)(lVar32 + 0x10);
        }
        puVar37 = (undefined8 *)local_278[-6];
        uVar27 = *(uint *)(lVar32 + 8);
      }
      bVar24 = FUN_009c7ac0(param_1,local_278,plVar31,*puVar37,uVar27 >> 8);
      return bVar24;
    }
    if (bVar24 != 0x37) goto LAB_009cabc0;
    FUN_00efbf54(local_278,0x10,0);
    if (*(long *)(param_1 + 0x38) == 0) {
      return 0;
    }
    cVar19 = FUN_00eced74(puVar45);
    if ((cVar19 == '\0') && ((*(ushort *)((long)puVar45 + 0x12) & 1) == 0)) {
      uVar44 = *puVar45;
      if ((*(byte *)(uVar44 + 8) & 0xfb) == 0xb) {
        if ((puVar45[1] != 0) && (*(long *)(puVar45[1] + 8) == 0)) {
          uVar33 = FUN_00f0b6b8();
          iVar25 = FUN_009b88e4(lVar32,uVar33);
          if (iVar25 != 0) {
            uVar44 = *puVar45;
            goto LAB_009ca370;
          }
        }
        local_a0 = &local_80;
        local_188._0_8_ = &local_178;
        local_138 = (undefined1  [8])&local_128;
        stack0xfffffffffffffe80 = (ulong *)&DAT_800000000;
        local_90 = (ulong *)&DAT_00000010;
        local_88 = local_88 & 0xffffffff00000000;
        local_130 = (long **)&DAT_800000000;
        local_98 = local_a0;
        for (uVar44 = puVar45[1]; uVar44 != 0; uVar44 = *(ulong *)(uVar44 + 8)) {
          local_1d0._0_8_ = FUN_00f0b6b8(uVar44);
          FUN_007579c0(local_188,local_1d0);
        }
        local_260 = FUN_009b7628(*(undefined8 *)(param_1 + 0x2e0),*puVar45);
        iVar25 = FUN_0062f470(local_260);
        uVar49 = (ulong)(iVar25 - 1U);
        FUN_007c3ee8(&local_250,iVar25,0,0);
        FUN_007c3ee8(&local_240,iVar25,0,0);
        uVar44 = (ulong)stack0xfffffffffffffe80 & 0xffffffff;
        while( true ) {
          uVar27 = local_248;
          bVar24 = 0;
          if ((int)uVar44 == 0) break;
          local_1f0 = *(long **)(local_188._0_8_ + (uVar44 - 1) * 8);
          stack0xfffffffffffffe80 = (ulong *)CONCAT44(uStack_17c,(int)uVar44 + -1);
          auVar53 = FUN_005deaf0(&local_a0);
          auVar9._8_8_ = local_230._8_8_;
          auVar9._0_8_ = local_220._0_8_;
          auVar3._8_8_ = local_220._8_8_;
          auVar3._0_8_ = local_230._0_8_;
          ppuVar41 = auVar53._0_8_;
          if (local_a0 == local_98) {
            ppuVar39 = local_a0 + ((ulong)local_90 >> 0x20);
          }
          else {
            ppuVar39 = local_98 + ((ulong)local_90 & 0xffffffff);
          }
          if (ppuVar41 != ppuVar39) {
            puVar34 = *ppuVar41;
            while (((long)puVar34 + 2U < 2 && (ppuVar41 = ppuVar41 + 1, ppuVar41 != ppuVar39))) {
              puVar34 = *ppuVar41;
            }
          }
          if ((auVar53._8_4_ & 0xff) == 0) {
LAB_009caa80:
            uVar44 = (ulong)stack0xfffffffffffffe80 & 0xffffffff;
          }
          else {
            cVar19 = (char)local_1f0[2];
            if (cVar19 == 'N') {
              lVar38 = local_1f0[1];
              if (lVar38 == 0) goto LAB_009caa80;
              uVar27 = local_188._8_4_;
              do {
                puVar34 = (ulong *)FUN_00f0b6b8(lVar38);
                local_1d0._0_8_ = puVar34;
                if (uStack_17c <= uVar27) {
                  FUN_00ffe354(local_188,&local_178,0,8);
                  uVar27 = local_188._8_4_;
                }
                *(undefined8 *)(local_188._0_8_ + (ulong)uVar27 * 8) = local_1d0._0_8_;
                uVar27 = local_188._8_4_ + 1;
                stack0xfffffffffffffe80 = (ulong *)CONCAT44(uStack_17c,uVar27);
                lVar38 = *(long *)(lVar38 + 8);
              } while (lVar38 != 0);
              uVar44 = (ulong)uVar27;
            }
            else {
              if (cVar19 == '3') {
                lVar38 = FUN_009b5820();
                auVar9._8_8_ = local_230._8_8_;
                auVar9._0_8_ = local_220._0_8_;
                auVar3._8_8_ = local_220._8_8_;
                auVar3._0_8_ = local_230._0_8_;
                if (*(char *)(lVar38 + 0x10) == '\r') {
                  local_1d0._8_4_ = *(uint *)(lVar38 + 0x20);
                  if (*(uint *)(lVar38 + 0x20) < 0x41) {
                    local_1d0._0_8_ = *(undefined8 *)(lVar38 + 0x18);
                  }
                  else {
                    FUN_00fd8bd8(local_1d0);
                  }
                  if (local_248 < 0x41) {
                    local_250 = (ulong *)((ulong)local_250 | local_1d0._0_8_);
                  }
                  else {
                    FUN_00fd9360(&local_250,local_1d0);
                  }
                  iVar30 = FUN_00fd9598(local_1d0,&local_240);
                  if (iVar30 < 1) {
LAB_009cb5d8:
                    if ((uint)local_1d0._8_4_ < 0x41) goto LAB_009caa44;
                    cVar19 = FUN_00fd9568(local_1d0,&local_240);
                    if (cVar19 != '\0') {
                      puVar34 = (ulong *)FUN_009b5850(local_1f0);
                      if (puVar45 != puVar34) goto LAB_009caa74;
                      goto LAB_009caa5c;
                    }
LAB_009caa74:
                    if ((ulong *)local_1d0._0_8_ != (ulong *)0x0) {
                      operator_delete__((void *)local_1d0._0_8_);
                    }
                  }
                  else {
                    if ((0x40 < local_238) || (0x40 < (uint)local_1d0._8_4_)) {
                      FUN_00fd8db0(&local_240,local_1d0);
                      goto LAB_009cb5d8;
                    }
                    local_238 = local_1d0._8_4_;
                    local_240 = (ulong *)(0xffffffffffffffffU >>
                                          ((ulong)(0x3f - (local_1d0._8_4_ - 1 & 0x3f)) & 0x3f) &
                                         local_1d0._0_8_);
LAB_009caa44:
                    if ((ulong *)local_1d0._0_8_ == local_240) {
                      puVar34 = (ulong *)FUN_009b5850(local_1f0);
                      if (puVar45 == puVar34) {
LAB_009caa5c:
                        FUN_007579c0(local_138,&local_1f0);
                        auVar15._8_8_ = local_1d0._8_8_;
                        auVar15._0_8_ = local_1d0._0_8_;
                        bVar18 = 0x40 < (uint)local_1d0._8_4_;
                        local_1d0 = auVar15;
                        if (bVar18) goto LAB_009caa74;
                      }
                    }
                  }
                  goto LAB_009caa80;
                }
                goto LAB_009ca90c;
              }
              if (cVar19 == '=') {
                auVar51 = FUN_009b7628(*(undefined8 *)(param_1 + 0x2e0),*local_1f0);
                local_1d0 = auVar51;
                uVar29 = FUN_0062f470(local_1d0);
                FUN_007c4868(&local_250,0,uVar29);
                uVar44 = (ulong)stack0xfffffffffffffe80 & 0xffffffff;
              }
              else {
                if (cVar19 != '0') goto LAB_009ca90c;
                lVar38 = FUN_009b5820();
                auVar9._8_8_ = local_230._8_8_;
                auVar9._0_8_ = local_220._0_8_;
                auVar3._8_8_ = local_220._8_8_;
                auVar3._0_8_ = local_230._0_8_;
                if (*(char *)(lVar38 + 0x10) != '\r') goto LAB_009ca90c;
                uVar27 = *(uint *)(lVar38 + 0x20);
                if (uVar27 < 0x41) {
                  uVar44 = uVar49;
                  if (*(ulong *)(lVar38 + 0x18) < uVar49) {
                    uVar44 = *(ulong *)(lVar38 + 0x18);
                  }
                  uVar28 = (uint)uVar44;
                }
                else {
                  iVar30 = FUN_00fd9f6c(lVar38 + 0x18);
                  uVar28 = iVar25 - 1U;
                  if (uVar27 - iVar30 < 0x41) {
                    uVar44 = uVar49;
                    if (**(ulong **)(lVar38 + 0x18) < uVar49) {
                      uVar44 = **(ulong **)(lVar38 + 0x18);
                    }
                    uVar28 = (uint)uVar44;
                  }
                }
                FUN_007c4868(&local_250,0,iVar25 - uVar28);
                uVar44 = (ulong)stack0xfffffffffffffe80 & 0xffffffff;
              }
            }
          }
        }
        iVar25 = FUN_007c48c8(&local_250);
        auVar14._8_8_ = local_230._8_8_;
        auVar14._0_8_ = local_220._0_8_;
        auVar9._8_8_ = local_230._8_8_;
        auVar9._0_8_ = local_220._0_8_;
        auVar8._8_8_ = local_220._8_8_;
        auVar8._0_8_ = local_230._0_8_;
        auVar3._8_8_ = local_220._8_8_;
        auVar3._0_8_ = local_230._0_8_;
        uVar28 = uVar27 - iVar25;
        if (uVar28 < 2) {
LAB_009ca90c:
          if (0x40 < local_238) {
LAB_009ca918:
            local_230._8_8_ = auVar9._8_8_;
            local_220._0_8_ = auVar9._0_8_;
            local_220._8_8_ = auVar3._8_8_;
            local_230._0_8_ = auVar3._0_8_;
            if (local_240 != (ulong *)0x0) {
              operator_delete__(local_240);
              auVar9._8_8_ = local_230._8_8_;
              auVar9._0_8_ = local_220._0_8_;
              auVar3._8_8_ = local_220._8_8_;
              auVar3._0_8_ = local_230._0_8_;
            }
          }
          uVar27 = local_248;
        }
        else {
          if (0x40 < uVar27) {
            uVar26 = FUN_00fda17c(&local_250);
            auVar9._8_8_ = local_230._8_8_;
            auVar9._0_8_ = local_220._0_8_;
            auVar3._8_8_ = local_220._8_8_;
            auVar3._0_8_ = local_230._0_8_;
            if (uVar28 == uVar26) {
              iVar25 = FUN_00fd9f6c(&local_250);
              auVar9._8_8_ = local_230._8_8_;
              auVar9._0_8_ = local_220._0_8_;
              auVar3._8_8_ = local_220._8_8_;
              auVar3._0_8_ = local_230._0_8_;
              if (uVar27 == iVar25 + uVar28) goto LAB_009cb328;
            }
            goto LAB_009ca90c;
          }
          auVar3 = auVar8;
          auVar9 = auVar14;
          if (local_250 != (ulong *)(0xffffffffffffffffU >> ((ulong)(0x40 - uVar28) & 0x3f)))
          goto LAB_009ca90c;
LAB_009cb328:
          auVar9._8_8_ = local_230._8_8_;
          auVar9._0_8_ = local_220._0_8_;
          auVar3._8_8_ = local_220._8_8_;
          auVar3._0_8_ = local_230._0_8_;
          if (0x40 < local_238) {
            cVar19 = FUN_00fd9568(&local_240,&local_250);
            auVar9._8_8_ = local_230._8_8_;
            auVar9._0_8_ = local_220._0_8_;
            auVar3._8_8_ = local_220._8_8_;
            auVar3._0_8_ = local_230._0_8_;
            if (cVar19 != '\0') goto LAB_009cb348;
            bVar24 = 0;
            goto LAB_009ca918;
          }
          if (local_240 == local_250) {
LAB_009cb348:
            uVar50 = *(undefined8 *)*puVar45;
            uVar33 = thunk_FUN_00f06fbc(uVar50,uVar28);
            local_230 = FUN_009b7628(*(undefined8 *)(param_1 + 0x2e0),uVar33);
            uVar44 = local_230._0_8_;
            cVar21 = local_260[0];
            uVar48 = local_260[0];
            cVar19 = local_230[0];
            local_220 = local_230;
            if (cVar19 == local_260[0]) {
              auVar3 = local_230;
              auVar9 = local_230;
              if ((cVar19 != '\0') || (local_230._8_8_ == local_260._8_8_)) goto LAB_009ca90c;
LAB_009cb38c:
              uVar27 = FUN_00b44b5c(local_260);
            }
            else {
              if (local_260[0] == '\0') goto LAB_009cb38c;
              uVar27 = FUN_005c814c(local_260);
            }
            if (cVar19 == '\0') {
              uVar28 = FUN_00b44b5c();
              auVar9._8_8_ = local_230._8_8_;
              auVar9._0_8_ = local_220._0_8_;
              auVar3._8_8_ = local_220._8_8_;
              auVar3._0_8_ = local_230._0_8_;
              if (uVar28 < uVar27) {
                uVar27 = FUN_00b44b5c(local_230);
                goto LAB_009cb3b4;
              }
            }
            else {
              uVar28 = FUN_005c814c(local_220);
              auVar9._8_8_ = local_230._8_8_;
              auVar9._0_8_ = local_220._0_8_;
              auVar3._8_8_ = local_220._8_8_;
              auVar3._0_8_ = local_230._0_8_;
              if (uVar28 < uVar27) {
                uVar27 = FUN_005c814c(local_230);
LAB_009cb3b4:
                auVar13._8_8_ = local_230._8_8_;
                auVar13._0_8_ = local_220._0_8_;
                auVar12._8_8_ = local_230._8_8_;
                auVar12._0_8_ = local_220._0_8_;
                auVar11._8_8_ = local_230._8_8_;
                auVar11._0_8_ = local_220._0_8_;
                auVar10._8_8_ = local_230._8_8_;
                auVar10._0_8_ = local_220._0_8_;
                auVar9._8_8_ = local_230._8_8_;
                auVar9._0_8_ = local_220._0_8_;
                auVar7._8_8_ = local_220._8_8_;
                auVar7._0_8_ = local_230._0_8_;
                auVar6._8_8_ = local_220._8_8_;
                auVar6._0_8_ = local_230._0_8_;
                auVar5._8_8_ = local_220._8_8_;
                auVar5._0_8_ = local_230._0_8_;
                auVar4._8_8_ = local_220._8_8_;
                auVar4._0_8_ = local_230._0_8_;
                auVar3._8_8_ = local_220._8_8_;
                auVar3._0_8_ = local_230._0_8_;
                if (7 < uVar27) {
                  auVar3 = auVar4;
                  auVar9 = auVar10;
                  if ((uVar27 - 1 & uVar27) == 0) {
                    auVar3 = auVar5;
                    auVar9 = auVar11;
                    if (cVar21 != '\0') {
                      auVar3 = auVar6;
                      auVar9 = auVar12;
                      if (cVar19 != '\0') {
                        auVar3 = auVar7;
                        auVar9 = auVar13;
                        if ((int)(uint)*(ushort *)
                                        (*(long *)(param_1 + 0x38) +
                                         ((ulong)(byte)uVar48 * 0x7c + (uVar44 & 0xff) + 0x47a8) * 2
                                        + 4) >> 0xc == 0) {
                          uVar44 = puVar45[4];
                          if ((uVar44 == puVar45[5] + 0x28) || (uVar44 == 0)) {
                            lVar38 = 0;
                          }
                          else {
                            lVar38 = uVar44 - 0x18;
                          }
                          FUN_009b61e0(local_1d0,lVar38,0,0);
                          lVar38 = FUN_00e954ac(uVar50,&local_250);
                          local_1f8 = 1;
                          local_1f7 = 1;
                          if (*(byte *)(lVar38 + 0x10) < 0x11) {
                            if (*(byte *)(lVar38 + 0x10) == 0xd) {
                              uVar27 = *(uint *)(lVar38 + 0x20);
                              if (uVar27 < 0x41) {
                                bVar18 = *(ulong *)(lVar38 + 0x18) ==
                                         0xffffffffffffffffU >> ((ulong)(0x40 - uVar27) & 0x3f);
                              }
                              else {
                                uVar28 = FUN_00fda17c(lVar38 + 0x18);
                                bVar18 = uVar27 == uVar28;
                              }
                              if (!bVar18) goto LAB_009cb460;
                              puVar34 = puVar45;
                            }
                            else {
LAB_009cb460:
                              if (0x10 < (byte)puVar45[2]) goto LAB_009cc184;
                              puVar34 = (ulong *)FUN_00e9b2bc(puVar45,lVar38);
                            }
                          }
                          else {
LAB_009cc184:
                            local_1e0 = 1;
                            uStack_1df = 1;
                            puVar34 = (ulong *)FUN_00ed403c(0x1b,puVar45,lVar38,&local_1f0,0);
                            if (local_1d0._8_8_ != 0) {
                              FUN_00e7cee0(local_1d0._8_8_ + 0x28,puVar34);
                              if (puVar34 == (ulong *)0x0) {
                                _DAT_00000008 = local_1c0[0];
                    /* WARNING: Does not return */
                                pcVar17 = (code *)SoftwareBreakpoint(1000,0x9cc214);
                                (*pcVar17)();
                              }
                              uVar44 = *local_1c0[0];
                              puVar34[4] = (ulong)local_1c0[0];
                              puVar34[3] = uVar44;
                              *(ulong **)(uVar44 + 8) = puVar34 + 3;
                              *local_1c0[0] = (ulong)(puVar34 + 3);
                            }
                            FUN_00f115ec(puVar34,&local_208,1);
                            FUN_003b8320(local_1d0,puVar34);
                          }
                          if ((byte)puVar34[2] < 0x18) {
                            puVar34 = (ulong *)0x0;
                          }
                          FUN_007a2e38(&local_1f0,lVar32,puVar34);
                          FUN_00f11284(puVar45,puVar34);
                          FUN_009b6b50(puVar34,0,puVar45);
                          puVar35 = (ulong *)((long)local_138 + ((ulong)local_130 & 0xffffffff) * 8)
                          ;
                          for (auVar47 = local_138; auVar47 != (undefined1  [8])puVar35;
                              auVar47 = (undefined1  [8])((long)auVar47 + 8)) {
                            uVar44 = *(ulong *)auVar47;
                            lVar32 = FUN_009b5820(uVar44);
                            if (*(uint *)(lVar32 + 0x20) < 0x41) {
                              cVar19 = *(ulong **)(lVar32 + 0x18) == local_250;
                            }
                            else {
                              cVar19 = FUN_00fd9568(lVar32 + 0x18,&local_250);
                            }
                            if (cVar19 != '\0') {
                              FUN_00f11284(uVar44,puVar34);
                              if (*(long *)(param_1 + 0x70) == 0) {
                                uVar49 = 0;
                              }
                              else {
                                uVar49 = *(long *)(param_1 + 0x70) - 0x18;
                              }
                              if (uVar44 == uVar49) {
                                *(undefined8 *)(param_1 + 0x70) = *(undefined8 *)(uVar44 + 0x20);
                              }
                              FUN_00ecdbac(uVar44);
                              FUN_007a21bc(&PTR_s_codegenprepare_013baba0);
                            }
                          }
                          FUN_007a21bc(&PTR_s_codegenprepare_013bab60);
                          if ((ulong *)local_1d0._0_8_ != (ulong *)0x0) {
                            FUN_00ef1b74(local_1d0);
                          }
                          auVar9._8_8_ = local_230._8_8_;
                          auVar9._0_8_ = local_220._0_8_;
                          auVar3._8_8_ = local_220._8_8_;
                          auVar3._0_8_ = local_230._0_8_;
                          bVar24 = 1;
                        }
                      }
                    }
                  }
                }
              }
            }
            goto LAB_009ca90c;
          }
        }
        local_230._8_8_ = auVar9._8_8_;
        local_220._0_8_ = auVar9._0_8_;
        local_220._8_8_ = auVar3._8_8_;
        local_230._0_8_ = auVar3._0_8_;
        if ((0x40 < uVar27) && (local_250 != (ulong *)0x0)) {
          operator_delete__(local_250);
          auVar9._8_8_ = local_230._8_8_;
          auVar9._0_8_ = local_220._0_8_;
          auVar3._8_8_ = local_220._8_8_;
          auVar3._0_8_ = local_230._0_8_;
        }
        local_230._8_8_ = auVar9._8_8_;
        local_220._0_8_ = auVar9._0_8_;
        local_220._8_8_ = auVar3._8_8_;
        local_230._0_8_ = auVar3._0_8_;
        if (local_138 != (undefined1  [8])&local_128) {
          free((void *)local_138);
          auVar9._8_8_ = local_230._8_8_;
          auVar9._0_8_ = local_220._0_8_;
          auVar3._8_8_ = local_220._8_8_;
          auVar3._0_8_ = local_230._0_8_;
        }
        local_230._8_8_ = auVar9._8_8_;
        local_220._0_8_ = auVar9._0_8_;
        local_220._8_8_ = auVar3._8_8_;
        local_230._0_8_ = auVar3._0_8_;
        if (local_a0 != local_98) {
          free(local_98);
          auVar9._8_8_ = local_230._8_8_;
          auVar9._0_8_ = local_220._0_8_;
          auVar3._8_8_ = local_220._8_8_;
          auVar3._0_8_ = local_230._0_8_;
        }
        local_230._8_8_ = auVar9._8_8_;
        local_220._0_8_ = auVar9._0_8_;
        local_220._8_8_ = auVar3._8_8_;
        local_230._0_8_ = auVar3._0_8_;
        if ((uint *)local_188._0_8_ != &local_178) {
          free((void *)local_188._0_8_);
          auVar9._8_8_ = local_230._8_8_;
          auVar9._0_8_ = local_220._0_8_;
          auVar3._8_8_ = local_220._8_8_;
          auVar3._0_8_ = local_230._0_8_;
        }
        uVar44 = *puVar45;
        goto LAB_009ca374;
      }
    }
    else {
      uVar44 = *puVar45;
    }
LAB_009ca370:
    auVar9._8_8_ = local_230._8_8_;
    auVar9._0_8_ = local_220._0_8_;
    auVar3._8_8_ = local_220._8_8_;
    auVar3._0_8_ = local_230._0_8_;
    bVar24 = 0;
LAB_009ca374:
    puVar34 = local_278;
    local_230._8_8_ = auVar9._8_8_;
    local_220._0_8_ = auVar9._0_8_;
    local_220._8_8_ = auVar3._8_8_;
    local_230._0_8_ = auVar3._0_8_;
    lVar32 = *(long *)puVar45[-3];
    if (*(char *)(lVar32 + 8) == '\x10') {
      lVar32 = **(long **)(lVar32 + 0x10);
    }
    uVar33 = FUN_009b5850(local_278);
    bVar20 = FUN_009c7ac0(param_1,puVar34,uVar33,uVar44,*(uint *)(lVar32 + 8) >> 8);
    return bVar20 | bVar24;
  }
  plVar31 = (long *)local_278[-3];
  if (*(byte *)(plVar31 + 2) < 0x11) {
    return 0;
  }
  plVar46 = *(long **)(param_1 + 0x38);
  if (plVar46 != (long *)0x0) {
    uVar33 = *(undefined8 *)(param_1 + 0x2e0);
    if (bVar24 == 0x49) {
      lVar38 = *plVar31;
      pcVar17 = *(code **)(*plVar46 + 0x268);
      if (*(char *)(lVar38 + 8) == '\x10') {
        lVar38 = **(long **)(lVar38 + 0x10);
      }
      uVar44 = *local_278;
      if (*(char *)(uVar44 + 8) == '\x10') {
        uVar44 = **(ulong **)(uVar44 + 0x10);
      }
      if (pcVar17 == (code *)&LAB_0062be3c) {
        pcVar17 = *(code **)(*plVar46 + 0x260);
        _local_188 = auVar51;
        _local_138 = auVar52;
        local_230 = auVar16;
        if (pcVar17 == (code *)&LAB_005c527c) goto LAB_009ca540;
      }
      cVar19 = (*pcVar17)(plVar46,*(uint *)(lVar38 + 8) >> 8,*(uint *)(uVar44 + 8) >> 8);
      if (cVar19 != '\0') {
        plVar31 = (long *)puVar45[-3];
        goto LAB_009ca4e0;
      }
    }
    else {
LAB_009ca4e0:
      _local_188 = FUN_009b7628(uVar33,*plVar31);
      _local_138 = FUN_009b7628(uVar33,*puVar45);
      cVar19 = local_188[0];
      if (local_188[0] == '\0') {
        cVar21 = FUN_00b44b00(local_188);
      }
      else {
        cVar21 = (byte)(local_188[0] - 0xeU) < 0x4c || (byte)(local_188[0] - 2U) < 6;
      }
      cVar23 = local_138[0];
      if (local_138[0] == '\0') {
        cVar22 = FUN_00b44b00(local_138);
      }
      else {
        cVar22 = (byte)(local_138[0] - 0xeU) < 0x4c || (byte)(local_138[0] - 2U) < 6;
      }
      if (cVar21 == cVar22) {
        local_230 = _local_138;
        if (cVar19 == cVar23) {
          if ((cVar19 == '\0') && (local_130 != (long **)stack0xfffffffffffffe80))
          goto LAB_009cab00;
        }
        else {
          if (cVar19 == '\0') {
LAB_009cab00:
            uVar27 = FUN_00b44b5c(local_188);
          }
          else {
            uVar27 = FUN_005c814c(local_188);
          }
          if (cVar23 == '\0') {
            uVar28 = FUN_00b44b5c();
          }
          else {
            uVar28 = FUN_005c814c(local_230);
          }
          if (uVar27 < uVar28) goto LAB_009ca538;
        }
        uVar33 = FUN_00f0e9b0(puVar45);
        FUN_00b2b05c(&local_a0,plVar46,uVar33,local_188._0_8_,stack0xfffffffffffffe80);
        if ((char)local_a0 == '\x01') {
          uVar33 = FUN_00f0e9b0(puVar45);
          FUN_00b2b05c(&local_a0,plVar46,uVar33,local_188._0_8_,stack0xfffffffffffffe80);
          local_188[0] = (char)local_98;
          unique0x100019ed = local_90;
          cVar19 = (char)local_98;
        }
        uVar33 = FUN_00f0e9b0(puVar45);
        FUN_00b2b05c(&local_a0,plVar46,uVar33,local_138,local_130);
        if ((char)local_a0 == '\x01') {
          uVar33 = FUN_00f0e9b0(puVar45);
          FUN_00b2b05c(&local_a0,plVar46,uVar33,local_138,local_130);
          local_138[0] = (char)local_98;
          local_130 = (long **)local_90;
          cVar23 = (char)local_98;
        }
        else {
        }
        if ((cVar19 == cVar23) &&
           ((cVar19 != '\0' || ((long **)stack0xfffffffffffffe80 == local_130)))) {
          cVar19 = FUN_009c1e00(puVar45);
          if (cVar19 != '\0') {
            return 1;
          }
        }
      }
    }
LAB_009ca538:
    bVar24 = (byte)local_278[2];
  }
LAB_009ca540:
  if (1 < (byte)(bVar24 - 0x3e)) {
    return 0;
  }
  if (*(long *)(param_1 + 0x38) == 0) {
LAB_009cade8:
    bVar24 = 0;
  }
  else {
    uVar33 = FUN_00f0e9b0(puVar45);
    uVar50 = *(undefined8 *)(param_1 + 0x38);
    auVar51 = FUN_009b7628(*(undefined8 *)(param_1 + 0x2e0),*puVar45);
    FUN_00b2b05c(&local_a0,uVar50,uVar33,auVar51._0_8_,auVar51._8_8_);
    if ((char)local_a0 == '\x02') {
      bVar24 = FUN_009c1e00(puVar45);
      return bVar24;
    }
    if (*(long *)(param_1 + 0x38) == 0) goto LAB_009cade8;
    local_269 = '\0';
    cVar19 = FUN_00e3b3fc(*(undefined8 *)(param_1 + 0x48),local_278,&local_269);
    lVar38 = param_1 + 0x170;
    local_138 = (undefined1  [8])&local_128;
    local_220._0_8_ = &lStack_210;
    local_1f0 = (long *)&local_1e0;
    uStack_1e4 = 2;
    local_130 = (long **)0x1000000000;
    local_220._8_8_ = &DAT_100000000;
    local_1e8 = 0;
    local_a8 = lVar38;
    FUN_007579c0(local_220,&local_278);
    bVar24 = FUN_009b8e54(param_1,local_138,local_220,&local_1f0,0);
    plVar31 = local_1f0;
    if (local_1f0 != local_1f0 + local_1e8) {
LAB_009ca698:
      puVar45 = (ulong *)*plVar31;
      if ((*(byte *)((long)puVar45 + 0x17) >> 6 & 1) == 0) {
        puVar34 = puVar45 + ((ulong)*(uint *)((long)puVar45 + 0x14) & 0xfffffff) * -3;
      }
      else {
        puVar34 = (ulong *)puVar45[-1];
      }
      puVar37 = (undefined8 *)*puVar34;
      if (*(char *)(puVar37 + 2) != '7') goto code_r0x009ca68c;
      if ((bVar24 == 0) && (puVar37[5] == puVar45[5])) goto LAB_009cacec;
      uVar33 = *(undefined8 *)(param_1 + 0x2e0);
      plVar31 = *(long **)(param_1 + 0x38);
      uVar27 = FUN_009b7628(uVar33,*puVar45);
      bVar20 = FUN_009b7628(uVar33,*puVar37);
      if (((puVar37[1] == 0) || (*(long *)(puVar37[1] + 8) != 0)) &&
         ((((bVar20 != 0 && (plVar31[(long)(int)(uint)bVar20 + 0xe] != 0)) || ((uVar27 & 0xff) == 0)
           ) || (plVar31[(long)(int)(uVar27 & 0xff) + 0xe] == 0)))) {
        cVar21 = (**(code **)(*plVar31 + 0x358))(plVar31,*puVar45,*puVar37);
        if (cVar21 == '\0') goto LAB_009cacec;
      }
      auVar47 = local_138;
      iVar25 = 0xc;
      if ((char)puVar45[2] != '>') {
        iVar25 = 8;
      }
      if ((((uVar27 & 0xff) != 0) && (bVar20 != 0)) &&
         (((int)(uint)*(ushort *)
                       ((long)plVar31 +
                       ((ulong)(uVar27 & 0xff) * 0x7c + (ulong)bVar20 + 0x47a8) * 2 + 4) >> iVar25 &
          0xfU) == 0)) {
        puVar34 = (ulong *)((long)local_138 + ((ulong)local_130 & 0xffffffff) * 8);
        while (auVar47 != (undefined1  [8])puVar34) {
          while( true ) {
            puVar34 = puVar34 + -1;
            if ((long *)*puVar34 == (long *)0x0) break;
            (**(code **)(*(long *)*puVar34 + 8))();
            if (auVar47 == (undefined1  [8])puVar34) goto LAB_009caed8;
          }
        }
LAB_009caed8:
        local_130 = (long **)((ulong)local_130 & 0xffffffff00000000);
        FUN_00ecdd58(puVar45,puVar37);
        local_a0 = (ulong **)puVar37[6];
        FUN_00620e6c(&local_a0);
        FUN_008c080c(puVar45 + 6,&local_a0);
        if (local_a0 != (ulong **)0x0) {
          FUN_00ef1b74(&local_a0);
        }
        bVar24 = 1;
        FUN_007a21bc(&PTR_s_codegenprepare_013babc0);
        local_278 = puVar45;
        goto LAB_009cad00;
      }
    }
LAB_009cacec:
    cVar21 = local_269;
    if (cVar19 == '\0') {
LAB_009cacf0:
      bVar24 = 0;
      FUN_009b5654(local_138,0);
    }
    else {
      local_188._0_8_ = auStack_168;
      plVar31 = local_1f0 + local_1e8;
      local_178 = 1;
      local_174 = 0;
      local_170 = 0;
      unique0x10003c7c = (ulong *)local_188._0_8_;
      if (local_1f0 == plVar31) {
LAB_009cb050:
        if ((cVar21 != '\0') && (bVar2 = true, local_1e8 == 1)) goto LAB_009cb1f0;
        plVar31 = local_1f0 + local_1e8;
        if (local_1f0 != plVar31) {
          plVar46 = local_1f0;
          do {
            lVar38 = *plVar46;
            if ((*(byte *)(lVar38 + 0x17) >> 6 & 1) == 0) {
              puVar37 = (undefined8 *)
                        (lVar38 + ((ulong)*(uint *)(lVar38 + 0x14) & 0xfffffff) * -0x18);
            }
            else {
              puVar37 = *(undefined8 **)(lVar38 + -8);
            }
            local_1d0._0_8_ = *puVar37;
            uVar27 = *(uint *)(param_1 + 0x220);
            lVar38 = *(long *)(param_1 + 0x210);
            if (uVar27 == 0) {
LAB_009cbf24:
              uVar27 = uVar27 * 2;
LAB_009cbf28:
              FUN_009c538c(param_1 + 0x210,uVar27);
              FUN_009c0850(param_1 + 0x210,local_1d0,&local_a0);
              iVar25 = *(int *)(param_1 + 0x218) + 1;
              ppuVar41 = local_a0;
LAB_009cbefc:
              *(int *)(param_1 + 0x218) = iVar25;
              if (*ppuVar41 != (ulong *)0xfffffffffffffff8) {
                *(int *)(param_1 + 0x21c) = *(int *)(param_1 + 0x21c) + -1;
              }
              *ppuVar41 = (ulong *)local_1d0._0_8_;
              ppuVar41[1] = (ulong *)0x0;
            }
            else {
              uVar44 = (ulong)(((uint)((ulong)local_1d0._0_8_ >> 4) & 0xfffffff ^
                               (uint)local_1d0._0_8_ >> 9) & uVar27 - 1);
              ppuVar41 = (ulong **)(lVar38 + uVar44 * 0x10);
              ppuVar39 = *(ulong ***)(lVar38 + uVar44 * 0x10);
              if ((ulong **)local_1d0._0_8_ != ppuVar39) {
                if (ppuVar39 == (ulong **)&DAT_fffffffffffffff8) {
LAB_009cbec8:
                  ppuVar42 = ppuVar41;
                }
                else {
                  iVar25 = 1;
                  ppuVar42 = (ulong **)0x0;
                  do {
                    if ((ppuVar42 == (ulong **)0x0) && (ppuVar39 == (ulong **)&DAT_fffffffffffffff0)
                       ) {
                      ppuVar42 = ppuVar41;
                    }
                    uVar28 = (int)uVar44 + iVar25;
                    iVar25 = iVar25 + 1;
                    uVar44 = (ulong)(uVar28 & uVar27 - 1);
                    ppuVar41 = (ulong **)(lVar38 + uVar44 * 0x10);
                    ppuVar39 = *(ulong ***)(lVar38 + uVar44 * 0x10);
                    if ((ulong **)local_1d0._0_8_ == ppuVar39) goto LAB_009cb0c4;
                  } while (ppuVar39 != (ulong **)&DAT_fffffffffffffff8);
                  if (ppuVar42 == (ulong **)0x0) goto LAB_009cbec8;
                }
                iVar25 = *(int *)(param_1 + 0x218) + 1;
                if (uVar27 * 3 <= (uint)(iVar25 * 4)) goto LAB_009cbf24;
                ppuVar41 = ppuVar42;
                if ((uVar27 - *(int *)(param_1 + 0x21c)) - iVar25 <= uVar27 >> 3) goto LAB_009cbf28;
                goto LAB_009cbefc;
              }
            }
LAB_009cb0c4:
            plVar46 = plVar46 + 1;
            ppuVar41[1] = local_278;
          } while (plVar31 != plVar46);
        }
        bVar24 = 0;
        if ((ulong *)local_188._0_8_ == stack0xfffffffffffffe80) goto LAB_009cacf0;
        free(stack0xfffffffffffffe80);
      }
      else {
        bVar18 = true;
        plVar46 = local_1f0;
        do {
          lVar40 = *plVar46;
          if ((*(byte *)(lVar40 + 0x17) >> 6 & 1) == 0) {
            puVar45 = (ulong *)(lVar40 + ((ulong)*(uint *)(lVar40 + 0x14) & 0xfffffff) * -0x18);
          }
          else {
            puVar45 = *(ulong **)(lVar40 + -8);
          }
          uVar27 = *(uint *)(param_1 + 0x220);
          uVar44 = *puVar45;
          lVar40 = *(long *)(param_1 + 0x210);
          if (uVar27 != 0) {
            uVar49 = (ulong)(((uint)(uVar44 >> 4) & 0xfffffff ^ (uint)uVar44 >> 9) & uVar27 - 1);
            lVar1 = uVar49 * 0x10;
            if (uVar44 == *(ulong *)(lVar40 + lVar1)) {
LAB_009cafe8:
              if (lVar40 + lVar1 != lVar40 + (ulong)uVar27 * 0x10) {
                if (*(long *)(lVar40 + lVar1 + 8) != 0) {
                  puVar45 = (ulong *)FUN_005deaf0(local_188);
                  if ((ulong *)local_188._0_8_ == stack0xfffffffffffffe80) {
                    puVar34 = (ulong *)(local_188._0_8_ + (ulong)local_174 * 8);
                  }
                  else {
                    puVar34 = stack0xfffffffffffffe80 + local_178;
                  }
                  if (puVar45 != puVar34) {
                    uVar44 = *puVar45;
                    while ((uVar44 + 2 < 2 && (puVar45 = puVar45 + 1, puVar45 != puVar34))) {
                      uVar44 = *puVar45;
                    }
                  }
                }
                bVar18 = false;
              }
            }
            else if (*(ulong *)(lVar40 + lVar1) != 0xfffffffffffffff8) {
              iVar25 = 1;
              do {
                uVar28 = (int)uVar49 + iVar25;
                iVar25 = iVar25 + 1;
                uVar49 = (ulong)(uVar28 & uVar27 - 1);
                lVar1 = uVar49 * 0x10;
                if (uVar44 == *(ulong *)(lVar40 + lVar1)) goto LAB_009cafe8;
              } while (*(ulong *)(lVar40 + lVar1) != 0xfffffffffffffff8);
            }
          }
          plVar46 = plVar46 + 1;
        } while (plVar31 != plVar46);
        bVar2 = false;
        if (bVar18) goto LAB_009cb050;
LAB_009cb1f0:
        FUN_009b5cf4(local_138);
        plVar31 = local_1f0 + local_1e8;
        plVar46 = local_1f0;
        if (local_1f0 != plVar31) {
          do {
            local_208 = (undefined1 *)*plVar46;
            if (((byte)local_208[0x17] >> 6 & 1) == 0) {
              puVar37 = (undefined8 *)
                        (local_208 + ((ulong)*(uint *)(local_208 + 0x14) & 0xfffffff) * -0x18);
            }
            else {
              puVar37 = *(undefined8 **)(local_208 + -8);
            }
            local_1d0._0_8_ = *puVar37;
            uVar27 = *(uint *)(param_1 + 0x220);
            lVar40 = *(long *)(param_1 + 0x210);
            if (uVar27 == 0) {
LAB_009cbe8c:
              uVar27 = uVar27 * 2;
LAB_009cbe90:
              FUN_009c538c(param_1 + 0x210,uVar27);
              FUN_009c0850(param_1 + 0x210,local_1d0,&local_a0);
              iVar25 = *(int *)(param_1 + 0x218) + 1;
              ppuVar41 = local_a0;
LAB_009cbe64:
              *(int *)(param_1 + 0x218) = iVar25;
              if (*ppuVar41 != (ulong *)0xfffffffffffffff8) {
                *(int *)(param_1 + 0x21c) = *(int *)(param_1 + 0x21c) + -1;
              }
              *ppuVar41 = (ulong *)local_1d0._0_8_;
              ppuVar41[1] = (ulong *)0x0;
            }
            else {
              uVar44 = (ulong)(((uint)((ulong)local_1d0._0_8_ >> 4) & 0xfffffff ^
                               (uint)local_1d0._0_8_ >> 9) & uVar27 - 1);
              ppuVar41 = (ulong **)(lVar40 + uVar44 * 0x10);
              ppuVar39 = *(ulong ***)(lVar40 + uVar44 * 0x10);
              if ((ulong **)local_1d0._0_8_ != ppuVar39) {
                if (ppuVar39 == (ulong **)&DAT_fffffffffffffff8) {
LAB_009cbe30:
                  ppuVar42 = ppuVar41;
                }
                else {
                  iVar25 = 1;
                  ppuVar42 = (ulong **)0x0;
                  do {
                    if ((ppuVar42 == (ulong **)0x0) && (ppuVar39 == (ulong **)&DAT_fffffffffffffff0)
                       ) {
                      ppuVar42 = ppuVar41;
                    }
                    uVar28 = (int)uVar44 + iVar25;
                    iVar25 = iVar25 + 1;
                    uVar44 = (ulong)(uVar28 & uVar27 - 1);
                    ppuVar41 = (ulong **)(lVar40 + uVar44 * 0x10);
                    ppuVar39 = *(ulong ***)(lVar40 + uVar44 * 0x10);
                    if ((ulong **)local_1d0._0_8_ == ppuVar39) goto LAB_009cb274;
                  } while (ppuVar39 != (ulong **)&DAT_fffffffffffffff8);
                  if (ppuVar42 == (ulong **)0x0) goto LAB_009cbe30;
                }
                iVar25 = *(int *)(param_1 + 0x218) + 1;
                if (uVar27 * 3 <= (uint)(iVar25 * 4)) goto LAB_009cbe8c;
                ppuVar41 = ppuVar42;
                if ((uVar27 - *(int *)(param_1 + 0x21c)) - iVar25 <= uVar27 >> 3) goto LAB_009cbe90;
                goto LAB_009cbe64;
              }
            }
LAB_009cb274:
            ppuVar41[1] = (ulong *)0x0;
            uVar27 = *(uint *)(param_1 + 0x2d0);
            lVar40 = *(long *)(param_1 + 0x2c0);
            if (uVar27 == 0) {
LAB_009cbdf4:
              uVar27 = uVar27 * 2;
LAB_009cbdf8:
              FUN_009c5528(param_1 + 0x2c0,uVar27);
              FUN_009c08fc(param_1 + 0x2c0,local_1d0,&local_a0);
              iVar25 = *(int *)(param_1 + 0x2c8) + 1;
              ppuVar43 = local_a0;
LAB_009cbdb8:
              *(int *)(param_1 + 0x2c8) = iVar25;
              if (*ppuVar43 != (ulong *)0xfffffffffffffff8) {
                *(int *)(param_1 + 0x2cc) = *(int *)(param_1 + 0x2cc) + -1;
              }
              *ppuVar43 = (ulong *)local_1d0._0_8_;
              ppuVar43[1] = (ulong *)(ppuVar43 + 3);
              ppuVar41 = ppuVar43 + 1;
              *(undefined4 *)(ppuVar43 + 2) = 0;
              *(undefined4 *)((long)ppuVar43 + 0x14) = 0x10;
            }
            else {
              uVar28 = uVar27 - 1 &
                       ((uint)((ulong)local_1d0._0_8_ >> 4) & 0xfffffff ^ local_1d0._0_4_ >> 9);
              ppuVar39 = (ulong **)(lVar40 + (ulong)uVar28 * 0x98);
              ppuVar42 = *(ulong ***)(lVar40 + (ulong)uVar28 * 0x98);
              ppuVar41 = ppuVar39 + 1;
              if ((ulong **)local_1d0._0_8_ != ppuVar42) {
                if (ppuVar42 == (ulong **)&DAT_fffffffffffffff8) {
LAB_009cbd84:
                  ppuVar43 = ppuVar39;
                }
                else {
                  iVar25 = 1;
                  ppuVar43 = (ulong **)0x0;
                  do {
                    if ((ppuVar43 == (ulong **)0x0) && (ppuVar42 == (ulong **)&DAT_fffffffffffffff0)
                       ) {
                      ppuVar43 = ppuVar39;
                    }
                    uVar28 = uVar28 + iVar25 & uVar27 - 1;
                    iVar25 = iVar25 + 1;
                    ppuVar39 = (ulong **)(lVar40 + (ulong)uVar28 * 0x98);
                    ppuVar42 = *(ulong ***)(lVar40 + (ulong)uVar28 * 0x98);
                    if ((ulong **)local_1d0._0_8_ == ppuVar42) {
                      ppuVar41 = ppuVar39 + 1;
                      goto LAB_009cb2b4;
                    }
                  } while (ppuVar42 != (ulong **)&DAT_fffffffffffffff8);
                  if (ppuVar43 == (ulong **)0x0) goto LAB_009cbd84;
                }
                iVar25 = *(int *)(param_1 + 0x2c8) + 1;
                if (uVar27 * 3 <= (uint)(iVar25 * 4)) goto LAB_009cbdf4;
                if ((uVar27 - *(int *)(param_1 + 0x2cc)) - iVar25 <= uVar27 >> 3) goto LAB_009cbdf8;
                goto LAB_009cbdb8;
              }
            }
LAB_009cb2b4:
            plVar46 = plVar46 + 1;
            FUN_007579c0(ppuVar41,&local_208);
          } while (plVar31 != plVar46);
          plVar46 = local_1f0 + local_1e8;
        }
        local_278 = (ulong *)plVar46[-1];
        local_1e8 = local_1e8 - 1;
        if ((!bVar2) && (local_174 != local_170)) {
          auVar51 = FUN_009bb5b8(local_188,stack0xfffffffffffffe80);
          plVar31 = auVar51._0_8_;
          plVar46 = (long *)FUN_009b7fec(local_188);
LAB_009cba40:
          if (plVar31 != plVar46) {
            local_268 = *plVar31;
            iVar25 = FUN_009b88e4(lVar38);
            if (iVar25 == 0) {
              local_a0 = &local_90;
              local_1fc = 1;
              local_98 = (ulong **)0x1000000000;
              local_200 = 0;
              local_1d0._8_8_ = 0x200000000;
              local_208 = &local_1f8;
              local_1d0._0_8_ = local_1c0;
              local_10 = lVar38;
              FUN_007579c0(&local_208,&local_268);
              cVar19 = FUN_009b8e54(param_1,&local_a0,&local_208,local_1d0,0);
              FUN_009b5cf4(&local_a0);
              ppuVar41 = (ulong **)(local_1d0._0_8_ + (local_1d0._8_8_ & 0xffffffff) * 8);
              if (cVar19 != '\0') {
                bVar24 = 1;
              }
              if ((ulong **)local_1d0._0_8_ != ppuVar41) {
                ppuVar39 = (ulong **)local_1d0._0_8_;
                do {
                  local_260._0_8_ = *ppuVar39;
                  local_250 = (ulong *)FUN_009b5850();
                  uVar27 = *(uint *)(param_1 + 0x220);
                  lVar40 = *(long *)(param_1 + 0x210);
                  if (uVar27 == 0) {
LAB_009cbbb0:
                    uVar27 = uVar27 * 2;
LAB_009cbbb4:
                    FUN_009c538c(param_1 + 0x210,uVar27);
                    FUN_009c0850(param_1 + 0x210,&local_250,&local_240);
                    iVar25 = *(int *)(param_1 + 0x218) + 1;
                    puVar45 = local_240;
LAB_009cbbdc:
                    *(int *)(param_1 + 0x218) = iVar25;
                    if (*puVar45 != 0xfffffffffffffff8) {
                      *(int *)(param_1 + 0x21c) = *(int *)(param_1 + 0x21c) + -1;
                    }
                    *puVar45 = (ulong)local_250;
                    puVar45[1] = 0;
                    puVar34 = puVar45;
                  }
                  else {
                    uVar44 = (ulong)(((uint)((ulong)local_250 >> 4) & 0xfffffff ^
                                     (uint)local_250 >> 9) & uVar27 - 1);
                    puVar45 = (ulong *)(lVar40 + uVar44 * 0x10);
                    puVar35 = *(ulong **)(lVar40 + uVar44 * 0x10);
                    puVar34 = puVar45;
                    if (local_250 != puVar35) {
                      if (puVar35 != (ulong *)&DAT_fffffffffffffff8) {
                        iVar25 = 1;
                        puVar45 = (ulong *)0x0;
                        do {
                          if ((puVar45 == (ulong *)0x0) &&
                             (puVar35 == (ulong *)&DAT_fffffffffffffff0)) {
                            puVar45 = puVar34;
                          }
                          uVar28 = (int)uVar44 + iVar25;
                          iVar25 = iVar25 + 1;
                          uVar44 = (ulong)(uVar28 & uVar27 - 1);
                          puVar34 = (ulong *)(lVar40 + uVar44 * 0x10);
                          puVar35 = *(ulong **)(lVar40 + uVar44 * 0x10);
                          if (local_250 == puVar35) goto LAB_009cbb40;
                        } while (puVar35 != (ulong *)&DAT_fffffffffffffff8);
                        if (puVar45 == (ulong *)0x0) {
                          puVar45 = puVar34;
                        }
                      }
                      iVar25 = *(int *)(param_1 + 0x218) + 1;
                      if (uVar27 * 3 <= (uint)(iVar25 * 4)) goto LAB_009cbbb0;
                      if ((uVar27 - *(int *)(param_1 + 0x21c)) - iVar25 <= uVar27 >> 3)
                      goto LAB_009cbbb4;
                      goto LAB_009cbbdc;
                    }
                  }
LAB_009cbb40:
                  puVar34[1] = 0;
                  uVar27 = *(uint *)(param_1 + 0x2d0);
                  lVar40 = *(long *)(param_1 + 0x2c0);
                  if (uVar27 == 0) {
LAB_009cc6d8:
                    uVar27 = uVar27 * 2;
LAB_009cc6dc:
                    FUN_009c5528(param_1 + 0x2c0,uVar27);
                    FUN_009c08fc(param_1 + 0x2c0,&local_250,&local_240);
                    iVar25 = *(int *)(param_1 + 0x2c8) + 1;
                    puVar34 = local_240;
LAB_009cbc94:
                    *(int *)(param_1 + 0x2c8) = iVar25;
                    if (*puVar34 != 0xfffffffffffffff8) {
                      *(int *)(param_1 + 0x2cc) = *(int *)(param_1 + 0x2cc) + -1;
                    }
                    puVar34[1] = (ulong)(puVar34 + 3);
                    puVar45 = puVar34 + 1;
                    *puVar34 = (ulong)local_250;
                    *(undefined4 *)(puVar34 + 2) = 0;
                    *(undefined4 *)((long)puVar34 + 0x14) = 0x10;
                  }
                  else {
                    uVar28 = uVar27 - 1 &
                             ((uint)((ulong)local_250 >> 4) & 0xfffffff ^ (uint)local_250 >> 9);
                    puVar34 = (ulong *)(lVar40 + (ulong)uVar28 * 0x98);
                    puVar35 = *(ulong **)(lVar40 + (ulong)uVar28 * 0x98);
                    puVar45 = puVar34 + 1;
                    if (local_250 != puVar35) {
                      if (puVar35 != (ulong *)&DAT_fffffffffffffff8) {
                        iVar25 = 1;
                        puVar45 = (ulong *)0x0;
                        do {
                          if ((puVar45 == (ulong *)0x0) &&
                             (puVar35 == (ulong *)&DAT_fffffffffffffff0)) {
                            puVar45 = puVar34;
                          }
                          uVar28 = uVar28 + iVar25 & uVar27 - 1;
                          iVar25 = iVar25 + 1;
                          puVar34 = (ulong *)(lVar40 + (ulong)uVar28 * 0x98);
                          puVar35 = *(ulong **)(lVar40 + (ulong)uVar28 * 0x98);
                          if (local_250 == puVar35) {
                            puVar45 = puVar34 + 1;
                            goto LAB_009cbb80;
                          }
                        } while (puVar35 != (ulong *)&DAT_fffffffffffffff8);
                        if (puVar45 != (ulong *)0x0) {
                          puVar34 = puVar45;
                        }
                      }
                      iVar25 = *(int *)(param_1 + 0x2c8) + 1;
                      if (uVar27 * 3 <= (uint)(iVar25 * 4)) goto LAB_009cc6d8;
                      if ((uVar27 - *(int *)(param_1 + 0x2cc)) - iVar25 <= uVar27 >> 3)
                      goto LAB_009cc6dc;
                      goto LAB_009cbc94;
                    }
                  }
LAB_009cbb80:
                  ppuVar39 = ppuVar39 + 1;
                  FUN_007579c0(puVar45,local_260);
                } while (ppuVar41 != ppuVar39);
              }
              if ((ulong **)local_1d0._0_8_ != local_1c0) {
                free((void *)local_1d0._0_8_);
              }
              if (local_208 != &local_1f8) {
                free(local_208);
              }
              FUN_009b5d44(&local_a0);
            }
            do {
              plVar31 = plVar31 + 1;
              if (auVar51._8_8_ == plVar31) break;
            } while (*plVar31 + 2U < 2);
            goto LAB_009cba40;
          }
        }
        if ((ulong *)local_188._0_8_ != stack0xfffffffffffffe80) {
          free(stack0xfffffffffffffe80);
        }
      }
      if (bVar24 == 0) goto LAB_009cacf0;
    }
LAB_009cad00:
    if (local_1f0 != (long *)&local_1e0) {
      free(local_1f0);
    }
    if ((long *)local_220._0_8_ != &lStack_210) {
      free((void *)local_220._0_8_);
    }
    auVar47 = local_138;
    puVar45 = (ulong *)((long)local_138 + ((ulong)local_130 & 0xffffffff) * 8);
    while (auVar47 != (undefined1  [8])puVar45) {
      puVar45 = puVar45 + -1;
      if ((long *)*puVar45 != (long *)0x0) {
        (**(code **)(*(long *)*puVar45 + 8))();
      }
    }
    if (local_138 != (undefined1  [8])&local_128) {
      free((void *)local_138);
    }
  }
  puVar45 = local_278;
  puVar34 = (ulong *)local_278[5];
  if ((*(byte *)((long)local_278 + 0x17) >> 6 & 1) == 0) {
    puVar35 = local_278 + ((ulong)*(uint *)((long)local_278 + 0x14) & 0xfffffff) * -3;
  }
  else {
    puVar35 = (ulong *)local_278[-1];
  }
  puVar37 = (undefined8 *)*puVar35;
  if ((puVar37[1] == 0) || (*(long *)(puVar37[1] + 8) != 0)) {
    plVar31 = *(long **)(param_1 + 0x38);
    if (plVar31 == (long *)0x0) {
LAB_009cb124:
      if ((0x17 < *(byte *)(puVar37 + 2)) && (puVar34 == (ulong *)puVar37[5])) {
        for (uVar44 = puVar45[1]; uVar44 != 0; uVar44 = *(ulong *)(uVar44 + 8)) {
          lVar38 = FUN_00f0b6b8(uVar44);
          if (puVar34 != *(ulong **)(lVar38 + 0x28)) {
            lVar38 = puVar37[1];
            goto joined_r0x009cb168;
          }
        }
      }
    }
    else if (*(code **)(*plVar31 + 0x358) != (code *)&LAB_005c52bc) {
      cVar19 = (**(code **)(*plVar31 + 0x358))(plVar31,*local_278,*puVar37);
      if (cVar19 != '\0') goto LAB_009cb124;
    }
  }
LAB_009cadd4:
  bVar20 = 0;
LAB_009cadd8:
  return bVar20 | bVar24;
code_r0x009ca68c:
  plVar31 = plVar31 + 1;
  if (local_1f0 + local_1e8 == plVar31) goto LAB_009cacec;
  goto LAB_009ca698;
joined_r0x009cb168:
  if (lVar38 == 0) goto LAB_009cbf54;
  lVar40 = FUN_00f0b6b8(lVar38);
  if ((puVar34 != *(ulong **)(lVar40 + 0x28)) &&
     (((byte)(*(char *)(lVar40 + 0x10) - 0x37U) < 2 || (*(char *)(lVar40 + 0x10) == 'N'))))
  goto LAB_009cadd4;
  lVar38 = *(long *)(lVar38 + 8);
  goto joined_r0x009cb168;
LAB_009cbf54:
  local_128 = (ulong *)((ulong)local_128._4_4_ << 0x20);
  local_138 = (undefined1  [8])0x0;
  local_130 = (long **)0x0;
  lVar38 = puVar37[1];
  if (lVar38 == 0) {
    auVar47 = (undefined1  [8])0x0;
    bVar20 = 0;
  }
  else {
    auVar47 = (undefined1  [8])0x0;
    bVar20 = 0;
    do {
      lVar40 = FUN_00f0b6b8(lVar38);
      local_188._0_8_ = *(undefined8 *)(lVar40 + 0x28);
      if (puVar34 == (ulong *)local_188._0_8_) {
      }
      else {
        if ((uint)local_128 == 0) {
LAB_009cc44c:
          uVar27 = (uint)local_128 * 2;
LAB_009cc450:
          FUN_009c57cc(local_138,uVar27);
          FUN_009c09ac(local_138,local_188,&local_a0);
          iVar25 = (int)local_130 + 1;
          ppuVar39 = local_a0;
LAB_009cc074:
          if (*ppuVar39 != (ulong *)0xfffffffffffffff8) {
            local_130._4_4_ = local_130._4_4_ + -1;
          }
          local_130 = (long **)CONCAT44(local_130._4_4_,iVar25);
          *ppuVar39 = (ulong *)local_188._0_8_;
          ppuVar39[1] = (ulong *)0x0;
LAB_009cc09c:
          lVar40 = FUN_00e7d2d4(local_188._0_8_);
          if (lVar40 == 0) {
            uVar33 = *puVar37;
            lVar40 = 0;
          }
          else {
            uVar33 = *puVar37;
            lVar40 = lVar40 + -0x18;
          }
          local_90 = (ulong *)CONCAT62(local_90._2_6_,0x101);
          puVar35 = (ulong *)FUN_00f0bbf8(0x38,1);
          FUN_00ed521c(puVar35,puVar45,uVar33,&local_a0,lVar40);
          ppuVar39[1] = puVar35;
          FUN_007a2e38(&local_a0,lVar32,puVar35);
          puVar35 = ppuVar39[1];
        }
        else {
          uVar44 = (ulong)(((uint)((ulong)local_188._0_8_ >> 4) & 0xfffffff ^
                           (uint)local_188._0_8_ >> 9) & (uint)local_128 - 1);
          ppuVar41 = (ulong **)((long)auVar47 + uVar44 * 2 * 8);
          puVar35 = *(ulong **)((long)auVar47 + uVar44 * 2 * 8);
          ppuVar39 = ppuVar41;
          if ((ulong *)local_188._0_8_ != puVar35) {
            if (puVar35 != (ulong *)&DAT_fffffffffffffff8) {
              iVar25 = 1;
              ppuVar41 = (ulong **)0x0;
              do {
                if ((ppuVar41 == (ulong **)0x0) && (puVar35 == (ulong *)&DAT_fffffffffffffff0)) {
                  ppuVar41 = ppuVar39;
                }
                uVar27 = (int)uVar44 + iVar25;
                iVar25 = iVar25 + 1;
                uVar44 = (ulong)(uVar27 & (uint)local_128 - 1);
                ppuVar39 = (ulong **)((long)auVar47 + uVar44 * 2 * 8);
                puVar35 = *(ulong **)((long)auVar47 + uVar44 * 2 * 8);
                if ((ulong *)local_188._0_8_ == puVar35) goto LAB_009cbfc8;
              } while (puVar35 != (ulong *)&DAT_fffffffffffffff8);
              if (ppuVar41 == (ulong **)0x0) {
                ppuVar41 = ppuVar39;
              }
            }
            iVar25 = (int)local_130 + 1;
            if ((uint)local_128 * 3 <= (uint)(iVar25 * 4)) goto LAB_009cc44c;
            ppuVar39 = ppuVar41;
            uVar27 = (uint)local_128;
            if (((uint)local_128 - local_130._4_4_) - iVar25 <= (uint)local_128 >> 3)
            goto LAB_009cc450;
            goto LAB_009cc074;
          }
LAB_009cbfc8:
          puVar35 = ppuVar39[1];
          if (puVar35 == (ulong *)0x0) goto LAB_009cc09c;
        }
        FUN_00780f44(lVar38,puVar35);
        do {
          cVar19 = '\x01';
          bVar18 = (bool)ExclusiveMonitorPass(0x13baa98,0x10);
          if (bVar18) {
            cVar19 = ExclusiveMonitorsStatus();
            DAT_013baa98 = DAT_013baa98 + 1;
          }
        } while (cVar19 != '\0');
        if (DAT_013baa9c == '\0') {
          FUN_01002ae4(&PTR_s_codegenprepare_013baa80);
        }
        bVar20 = 1;
        auVar47 = local_138;
      }
      lVar38 = *(long *)(lVar38 + 8);
    } while (lVar38 != 0);
  }
  operator_delete((void *)auVar47);
  goto LAB_009cadd8;
}

