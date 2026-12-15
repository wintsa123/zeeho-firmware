// 功能：功能未能确认；可见移动可重叠的内存区间、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00bcf8b0
// address: 0xbcf8b0
// body: available
// range: 0xbcf8b0-0xbd281f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint FUN_00bcf8b0(long *param_1,long param_2)

{
  undefined4 *puVar1;
  int **ppiVar2;
  void *pvVar3;
  int iVar4;
  byte bVar5;
  bool bVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined4 uVar9;
  undefined4 *puVar10;
  code *pcVar11;
  char cVar12;
  int iVar13;
  uint uVar16;
  uint uVar17;
  long lVar18;
  int iVar14;
  uint uVar15;
  long lVar19;
  long *plVar20;
  undefined8 *puVar21;
  int **ppiVar22;
  int *piVar23;
  int **ppiVar24;
  ulong *puVar25;
  ulong *puVar26;
  undefined8 uVar27;
  undefined8 *******pppppppuVar28;
  long *plVar29;
  long lVar30;
  long *plVar31;
  ulong *puVar32;
  undefined1 *puVar33;
  ulong uVar34;
  size_t sVar35;
  long *plVar36;
  ulong uVar37;
  long lVar38;
  ulong uVar39;
  uint *puVar40;
  ulong *puVar41;
  undefined8 *******pppppppuVar42;
  uint uVar43;
  int iVar44;
  int *piVar45;
  ulong *puVar46;
  int iVar47;
  long lVar48;
  uint uVar49;
  int *piVar50;
  undefined8 *puVar51;
  uint *puVar52;
  undefined4 *puVar53;
  int *piVar54;
  ulong *puVar55;
  undefined8 uVar56;
  undefined4 *puVar57;
  void *__dest;
  ulong uVar58;
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  void **local_450;
  long local_438;
  int local_3f0;
  int local_3c4;
  undefined1 local_3c0 [16];
  void *local_3b0;
  undefined8 local_3a8;
  uint local_3a0;
  undefined1 local_398 [16];
  uint local_388;
  ulong *local_380;
  uint local_378;
  uint local_374;
  ulong local_370 [4];
  int **local_350;
  char *local_348;
  undefined1 local_340;
  undefined1 uStack_33f;
  undefined1 *local_320;
  undefined1 *local_318;
  uint local_310;
  uint local_30c;
  int local_308;
  undefined1 auStack_300 [32];
  undefined8 local_2e0;
  uint local_2d8;
  undefined4 local_2d4;
  uint local_2d0 [2];
  void *local_2c8;
  uint local_2c0;
  char local_298;
  undefined8 *local_290;
  uint local_288;
  uint uStack_284;
  undefined8 local_280 [4];
  undefined1 *local_260;
  undefined4 local_258;
  undefined4 local_254;
  undefined1 auStack_250 [32];
  undefined1 local_230 [16];
  undefined4 local_220 [2];
  undefined8 *local_218;
  uint local_210;
  uint uStack_20c;
  undefined8 local_208;
  ulong *local_200;
  uint local_1f8;
  uint uStack_1f4;
  ulong local_1f0 [4];
  ulong *local_1d0;
  ulong local_1c8;
  uint local_1c0;
  int local_1bc;
  undefined8 *******local_1b8;
  uint local_1b0;
  ulong *local_198;
  uint local_190;
  uint local_18c;
  ulong local_188 [4];
  long *local_168;
  uint local_160;
  uint uStack_15c;
  long local_158 [4];
  char local_138;
  ulong *local_130;
  uint local_128;
  uint local_124;
  ulong local_120 [36];
  
  lVar48 = *(long *)(param_2 + 8);
  local_380 = local_370;
  local_378 = 0;
  local_374 = 4;
  if (lVar48 == 0) {
    lVar48 = 0;
  }
  else {
    do {
      lVar18 = FUN_00f0b6b8(lVar48);
      if ((byte)(*(char *)(lVar18 + 0x10) - 0x19U) < 10) break;
      lVar48 = *(long *)(lVar48 + 8);
    } while (lVar48 != 0);
  }
  uVar49 = 0;
  puVar26 = local_380;
joined_r0x00bcf924:
  local_380 = puVar26;
  if (lVar48 != 0) {
    lVar18 = FUN_00f0b6b8(lVar48);
    local_130 = *(ulong **)(lVar18 + 0x28);
    lVar18 = FUN_00e7d0bc();
    if (1 < (byte)(*(char *)(lVar18 + 0x10) - 0x1aU)) goto LAB_00bcf950;
    if (local_374 <= uVar49) {
      FUN_00ffe354(&local_380,local_370,0,8);
      uVar49 = local_378;
    }
    local_380[uVar49] = (ulong)local_130;
    uVar49 = local_378 + 1;
    local_378 = uVar49;
    do {
      lVar48 = *(long *)(lVar48 + 8);
      puVar26 = local_380;
      if (lVar48 == 0) break;
      lVar18 = FUN_00f0b6b8(lVar48);
      puVar26 = local_380;
    } while (9 < (byte)(*(char *)(lVar18 + 0x10) - 0x19U));
    goto joined_r0x00bcf924;
  }
  if (uVar49 < 2) {
LAB_00bcf950:
    uVar17 = 0;
    goto LAB_00bcf954;
  }
  uVar17 = uVar49;
  for (; local_1c8 = (ulong)uVar17, puVar26 != local_380 + local_1c8; puVar26 = puVar26 + 1) {
    while( true ) {
      FUN_00e7d0bc(*puVar26);
      iVar13 = FUN_00ecef9c();
      if (iVar13 == 1) break;
      sVar35 = (long)local_380 + ((ulong)local_378 * 8 - (long)(puVar26 + 1));
      if ((long)sVar35 >> 3 != 0) {
        memmove(puVar26,puVar26 + 1,sVar35);
      }
      local_378 = local_378 - 1;
      local_1c8 = (ulong)local_378;
      if (puVar26 == local_380 + local_1c8) goto LAB_00bcfa48;
    }
    uVar17 = local_378;
  }
LAB_00bcfa48:
  local_1c0 = local_1c0 | 1;
  local_1d0 = local_380;
  FUN_00bce6dc(&local_1c0);
  local_190 = 0;
  local_18c = 4;
  local_160 = 0;
  uStack_15c = 4;
  local_138 = '\0';
  local_198 = local_188;
  local_168 = local_158;
  if (local_1c0 >> 1 == 0) {
    if (local_1bc != 0) {
      if ((local_1c0 & 1) == 0) {
        if (local_1b0 != 0) goto LAB_00bd1868;
        goto LAB_00bd1b18;
      }
      goto LAB_00bd1930;
    }
LAB_00bcfaac:
    puVar26 = local_1d0 + local_1c8;
    if (local_1d0 != puVar26) goto LAB_00bcfac4;
LAB_00bd1894:
    local_190 = 0;
    local_160 = 0;
LAB_00bcfc7c:
    local_138 = '\x01';
  }
  else {
    if ((local_1c0 & 1) != 0) {
LAB_00bd1930:
      lVar48 = 0x20;
      pppppppuVar28 = &local_1b8;
LAB_00bd193c:
      if ((undefined8 *******)((long)pppppppuVar28 + lVar48) != pppppppuVar28) {
        pppppppuVar42 = pppppppuVar28 + 1;
        uVar37 = (ulong)pppppppuVar28 >> 3 & 1;
        uVar39 = (ulong)(((long)pppppppuVar28 + lVar48) - (long)pppppppuVar42) >> 3;
        uVar58 = uVar39 + 1;
        if (uVar58 < uVar37) {
          uVar37 = uVar58;
        }
        if (uVar58 < 7) {
          uVar37 = uVar58;
LAB_00bd1970:
          *pppppppuVar28 = (undefined8 ******)0xfffffffffffffff8;
          if (uVar37 != 1) {
            pppppppuVar28[1] = (undefined8 ******)0xfffffffffffffff8;
            pppppppuVar42 = pppppppuVar28 + 2;
            if (uVar37 != 2) {
              pppppppuVar28[2] = (undefined8 ******)0xfffffffffffffff8;
              pppppppuVar42 = pppppppuVar28 + 3;
              if (uVar37 != 3) {
                pppppppuVar28[3] = (undefined8 ******)0xfffffffffffffff8;
                pppppppuVar42 = pppppppuVar28 + 4;
                if (uVar37 != 4) {
                  pppppppuVar28[4] = (undefined8 ******)0xfffffffffffffff8;
                  pppppppuVar42 = pppppppuVar28 + 5;
                  if (uVar37 == 6) {
                    pppppppuVar28[5] = (undefined8 ******)0xfffffffffffffff8;
                    pppppppuVar42 = pppppppuVar28 + 6;
                  }
                }
              }
            }
          }
          if (uVar58 == uVar37) goto LAB_00bd1a1c;
          if (uVar37 != uVar39) goto LAB_00bd19ec;
        }
        else {
          if (uVar37 != 0) goto LAB_00bd1970;
          pppppppuVar42 = pppppppuVar28;
          if (uVar39 != 0) {
LAB_00bd19ec:
            uVar34 = ((uVar58 - uVar37) - 2 >> 1) + 1;
            uVar39 = 0;
            pppppppuVar28 = pppppppuVar28 + uVar37;
            do {
              pppppppuVar28[1] = (undefined8 ******)0xfffffffffffffff8;
              *pppppppuVar28 = (undefined8 ******)0xfffffffffffffff8;
              uVar39 = uVar39 + 1;
              pppppppuVar28 = pppppppuVar28 + 2;
            } while (uVar39 < uVar34);
            pppppppuVar42 = pppppppuVar42 + uVar34 * 2;
            if (uVar58 - uVar37 == uVar34 * 2) goto LAB_00bd1a1c;
          }
        }
        *pppppppuVar42 = (undefined8 ******)0xfffffffffffffff8;
      }
LAB_00bd1a1c:
      local_1bc = 0;
      local_1c0 = local_1c0 & 1;
      goto LAB_00bcfaac;
    }
    if (local_1b0 <= (local_1c0 >> 1) << 2) {
LAB_00bd1b18:
      lVar48 = (ulong)local_1b0 << 3;
      pppppppuVar28 = local_1b8;
      goto LAB_00bd193c;
    }
LAB_00bd1868:
    if (local_1b0 < 0x41) goto LAB_00bd1b18;
    FUN_00bce7dc(&local_1c0);
    puVar26 = local_1d0 + local_1c8;
    if (local_1d0 == puVar26) goto LAB_00bd1894;
LAB_00bcfac4:
    local_190 = 0;
    puVar41 = local_1d0;
    do {
      while( true ) {
        local_230._0_8_ = *puVar41;
        cVar12 = FUN_00bc0428(&local_1c0,local_230,&local_130);
        if (cVar12 != '\0') break;
        iVar13 = (local_1c0 >> 1) + 1;
        if ((local_1c0 & 1) == 0) {
          uVar17 = local_1b0;
          if (local_1b0 * 3 <= (uint)(iVar13 * 4)) goto LAB_00bd08ec;
LAB_00bcfb40:
          if (uVar17 - (iVar13 + local_1bc) <= uVar17 >> 3) goto LAB_00bd08f0;
        }
        else {
          uVar17 = 4;
          if ((uint)(iVar13 * 4) < 0xc) goto LAB_00bcfb40;
LAB_00bd08ec:
          uVar17 = uVar17 * 2;
LAB_00bd08f0:
          FUN_00bc63fc(&local_1c0,uVar17);
          FUN_00bc0428(&local_1c0,local_230,&local_130);
          iVar13 = (local_1c0 >> 1) + 1;
        }
        local_1c0 = local_1c0 & 1 | iVar13 << 1;
        if (*local_130 != 0xfffffffffffffff8) {
          local_1bc = local_1bc + -1;
        }
        *local_130 = local_230._0_8_;
        if (local_18c <= local_190) {
          FUN_00ffe354(&local_198,local_188,0,8);
        }
        puVar41 = puVar41 + 1;
        local_198[local_190] = local_230._0_8_;
        local_190 = local_190 + 1;
        if (puVar26 == puVar41) goto LAB_00bcfbb8;
      }
      puVar41 = puVar41 + 1;
    } while (puVar26 != puVar41);
LAB_00bcfbb8:
    local_160 = 0;
    puVar26 = local_1d0 + local_1c8;
    if (local_1d0 == puVar26) goto LAB_00bcfc7c;
    puVar41 = local_1d0;
    do {
      local_230._0_8_ = *puVar41;
      plVar31 = *(long **)(local_230._0_8_ + 0x30);
      if (plVar31 == (long *)(local_230._0_8_ + 0x28)) {
LAB_00bd0c50:
        FUN_00bce918(&local_1c0,local_230);
      }
      else {
        lVar48 = 0;
        do {
          plVar31 = (long *)plVar31[1];
          lVar48 = lVar48 + 1;
        } while ((long *)(local_230._0_8_ + 0x28) != plVar31);
        if (lVar48 == 1) goto LAB_00bd0c50;
        lVar48 = FUN_00e7d0bc();
        if ((*(long *)(*(long *)(lVar48 + 0x28) + 0x30) == lVar48 + 0x18) ||
           (*(long *)(lVar48 + 0x18) == 0)) {
          local_130 = (ulong *)0x0;
        }
        else {
          local_130 = (ulong *)(*(long *)(lVar48 + 0x18) + -0x18);
        }
        if (uStack_15c <= local_160) {
          FUN_00ffe354(&local_168,local_158,0,8);
        }
        local_168[local_160] = (long)local_130;
        local_160 = local_160 + 1;
      }
      puVar41 = puVar41 + 1;
    } while (puVar26 != puVar41);
    if (local_160 == 0) goto LAB_00bcfc7c;
  }
  local_320 = auStack_300;
  local_130 = local_120;
  local_128 = 0;
  local_124 = 4;
  local_3a0 = 0;
  local_3b0 = (void *)0x0;
  local_3a8 = 0;
  local_310 = 4;
  local_30c = 0;
  local_308 = 0;
  local_318 = local_320;
  auVar59 = FUN_00e7d928(param_2);
  lVar48 = auVar59._0_8_;
  if (lVar48 != auVar59._8_8_) {
    do {
      local_230._8_8_ = 0x400000000;
      local_1f8 = 0;
      uStack_1f4 = 4;
      local_230._0_8_ = local_220;
      local_200 = local_1f0;
      for (lVar18 = *(long *)(*(long *)(lVar48 + 0x28) + 8); lVar18 != 0;
          lVar18 = *(long *)(lVar18 + 8)) {
        lVar19 = FUN_00f0b6b8(lVar18);
        if ((byte)(*(char *)(lVar19 + 0x10) - 0x19U) < 10) goto joined_r0x00bcfd50;
      }
      lVar18 = 0;
joined_r0x00bcfd50:
      while (lVar18 != 0) {
        lVar19 = FUN_00f0b6b8(lVar18);
        local_2e0 = *(uint **)(lVar19 + 0x28);
        if (uStack_1f4 <= local_1f8) {
          FUN_00ffe354(&local_200,local_1f0,0,8);
        }
        local_200[local_1f8] = (ulong)local_2e0;
        local_1f8 = local_1f8 + 1;
        uVar58 = (ulong)*(uint *)(lVar48 + 0x14) & 0xfffffff;
        uVar17 = (uint)uVar58;
        if (uVar17 == 0) {
          lVar19 = 0x17ffffffe8;
        }
        else {
          lVar19 = (ulong)*(uint *)(lVar48 + 0x38) * 0x18;
          if ((*(byte *)(lVar48 + 0x17) & 0x40) == 0) {
            uVar16 = 0;
            lVar19 = lVar48 + lVar19 + uVar58 * -0x18;
            do {
              if (local_2e0 == *(uint **)(lVar19 + 8)) {
                lVar19 = (ulong)uVar16 * 0x18;
                goto LAB_00bcfde8;
              }
              uVar16 = uVar16 + 1;
              lVar19 = lVar19 + 8;
            } while (uVar17 != uVar16);
          }
          else {
            uVar16 = 0;
            lVar19 = *(long *)(lVar48 + -8) + lVar19;
            do {
              if (local_2e0 == *(uint **)(lVar19 + 8)) {
                lVar19 = (ulong)uVar16 * 0x18;
                goto LAB_00bcfde8;
              }
              uVar16 = uVar16 + 1;
              lVar19 = lVar19 + 8;
            } while (uVar17 != uVar16);
          }
          lVar19 = 0x17ffffffe8;
        }
LAB_00bcfde8:
        if ((*(byte *)(lVar48 + 0x17) & 0x40) == 0) {
          lVar38 = lVar48 + uVar58 * -0x18;
        }
        else {
          lVar38 = *(long *)(lVar48 + -8);
        }
        local_290 = *(undefined8 **)(lVar38 + lVar19);
        FUN_00771b00(local_230,&local_290);
        do {
          lVar18 = *(long *)(lVar18 + 8);
          if (lVar18 == 0) goto LAB_00bcfe2c;
          lVar19 = FUN_00f0b6b8(lVar18);
        } while (9 < (byte)(*(char *)(lVar19 + 0x10) - 0x19U));
      }
LAB_00bcfe2c:
      FUN_00bcc7e8(&local_290,&local_3b0,local_230);
      plVar31 = (long *)(local_230._0_8_ + (local_230._8_8_ & 0xffffffff) * 8);
      if ((long *)local_230._0_8_ != plVar31) {
        plVar29 = (long *)local_230._0_8_;
        do {
          plVar20 = (long *)FUN_005deaf0(&local_320,*plVar29);
          if (local_320 == local_318) {
            plVar36 = (long *)(local_320 + (ulong)local_30c * 8);
          }
          else {
            plVar36 = (long *)(local_318 + (ulong)local_310 * 8);
          }
          if (plVar20 != plVar36) {
            lVar18 = *plVar20;
            while ((lVar18 + 2U < 2 && (plVar20 = plVar20 + 1, plVar20 != plVar36))) {
              lVar18 = *plVar20;
            }
          }
          plVar29 = plVar29 + 1;
        } while (plVar31 != plVar29);
      }
      FUN_00bcb918(&local_200);
      FUN_00bcb900(local_230);
      lVar18 = *(long *)(lVar48 + 0x20);
      if (lVar18 == 0) {
                    /* WARNING: Does not return */
        pcVar11 = (code *)SoftwareBreakpoint(1000,0xbd12fc);
        (*pcVar11)();
      }
      lVar48 = 0;
      if (*(char *)(lVar18 + -8) == 'N') {
        lVar48 = lVar18 + -0x18;
      }
    } while (auVar59._8_8_ != lVar48);
  }
  iVar13 = (int)local_3a8;
  if (local_138 == '\0') {
    local_3f0 = 0;
    iVar4 = 0;
    do {
      plVar29 = local_168;
      local_388 = 0;
      plVar31 = local_168 + local_160;
      local_398._0_8_ = (int *)0x0;
      local_398._8_8_ = 0;
      if (local_168 == plVar31) {
        piVar50 = (int *)0x0;
      }
      else {
        plVar20 = local_168;
        do {
          while( true ) {
            iVar14 = FUN_00bcf064(param_1,*plVar20);
            local_290 = (undefined8 *)CONCAT44(local_290._4_4_,iVar14);
            if (iVar14 == -1) goto LAB_00bd0a04;
            if (local_388 != 0) break;
LAB_00bcffb0:
            uVar17 = local_388 * 2;
LAB_00bcffb4:
            FUN_00670be8(local_398,uVar17);
            FUN_00670a48(local_398,&local_290,local_230);
            iVar44 = local_398._8_4_ + 1;
            piVar50 = (int *)local_230._0_8_;
            iVar14 = (int)local_290;
LAB_00bcffdc:
            if (*piVar50 != -1) {
              local_398._12_4_ = local_398._12_4_ + -1;
            }
            local_398._8_4_ = iVar44;
            piVar50[1] = 0;
            plVar20 = plVar20 + 1;
            *piVar50 = iVar14;
            piVar50[1] = 1;
            if (plVar31 == plVar20) goto LAB_00bd0014;
          }
          uVar58 = (ulong)(iVar14 * 0x25 & local_388 - 1);
          piVar50 = (int *)(local_398._0_8_ + uVar58 * 2 * 4);
          iVar44 = *(int *)(local_398._0_8_ + uVar58 * 2 * 4);
          if (iVar14 != iVar44) {
            if (iVar44 != -1) {
              iVar47 = 1;
              piVar54 = (int *)0x0;
              do {
                if ((piVar54 == (int *)0x0) && (iVar44 == -2)) {
                  piVar54 = piVar50;
                }
                uVar17 = (int)uVar58 + iVar47;
                iVar47 = iVar47 + 1;
                uVar58 = (ulong)(uVar17 & local_388 - 1);
                piVar50 = (int *)(local_398._0_8_ + uVar58 * 2 * 4);
                iVar44 = *(int *)(local_398._0_8_ + uVar58 * 2 * 4);
                if (iVar14 == iVar44) goto LAB_00bcff74;
              } while (iVar44 != -1);
              if (piVar54 != (int *)0x0) {
                piVar50 = piVar54;
              }
            }
            iVar44 = local_398._8_4_ + 1;
            if (local_388 * 3 <= (uint)(iVar44 * 4)) goto LAB_00bcffb0;
            uVar17 = local_388;
            if ((local_388 - local_398._12_4_) - iVar44 <= local_388 >> 3) goto LAB_00bcffb4;
            goto LAB_00bcffdc;
          }
LAB_00bcff74:
          plVar20 = plVar20 + 1;
          piVar50[1] = piVar50[1] + 1;
        } while (plVar31 != plVar20);
LAB_00bd0014:
        piVar54 = (int *)(local_398._0_8_ + (ulong)local_388 * 2 * 4);
        if (local_398._8_4_ == 0) {
          piVar50 = piVar54;
        }
        else {
          if ((int *)local_398._0_8_ == piVar54) {
LAB_00bd0c60:
            piVar23 = piVar54;
          }
          else {
            iVar14 = *(int *)local_398._0_8_;
            piVar23 = (int *)local_398._0_8_;
            while (iVar14 + 2U < 2) {
              piVar23 = piVar23 + 2;
              if (piVar23 == piVar54) goto LAB_00bd0c60;
              iVar14 = *piVar23;
            }
          }
          piVar50 = piVar23;
          if (piVar23 != piVar54) {
            while( true ) {
              if (piVar23 + 2 == piVar54) break;
              piVar45 = piVar23 + 2;
              if (piVar23[2] + 2U < 2) {
                piVar23 = piVar23 + 4;
                do {
                  if (piVar23 == piVar54) goto LAB_00bd00b4;
                  iVar14 = *piVar23;
                  piVar45 = piVar23;
                  piVar23 = piVar23 + 2;
                } while (iVar14 + 2U < 2);
              }
              piVar23 = piVar45;
              if ((uint)piVar50[1] < (uint)piVar23[1]) {
                piVar50 = piVar23;
              }
            }
          }
        }
      }
LAB_00bd00b4:
      local_3c4 = *piVar50;
      lVar48 = FUN_00bcf774(local_398,&local_3c4);
      uVar17 = local_190;
      if (*(int *)(lVar48 + 4) == 1) {
LAB_00bd0a04:
        local_298 = '\0';
        operator_delete((void *)local_398._0_8_);
        uVar17 = local_128;
      }
      else {
        local_348 = (char *)0x400000000;
        local_350 = (int **)&local_340;
        if (plVar29 == plVar31) {
          lVar48 = 0;
        }
        else {
          do {
            while( true ) {
              local_290 = (undefined8 *)*plVar29;
              uVar16 = *(uint *)(param_1 + 2);
              lVar48 = *param_1;
              if (uVar16 == 0) break;
              uVar58 = (ulong)(((uint)((ulong)local_290 >> 4) & 0xfffffff ^ (uint)local_290 >> 9) &
                              uVar16 - 1);
              lVar18 = uVar58 * 0x10;
              if (local_290 != *(undefined8 **)(lVar48 + lVar18)) {
                if (*(undefined8 **)(lVar48 + lVar18) != (undefined8 *)&DAT_fffffffffffffff8) {
                  iVar14 = 1;
                  do {
                    uVar15 = (int)uVar58 + iVar14;
                    iVar14 = iVar14 + 1;
                    uVar58 = (ulong)(uVar15 & uVar16 - 1);
                    lVar18 = uVar58 * 0x10;
                    if (local_290 == *(undefined8 **)(lVar48 + lVar18)) goto LAB_00bd0130;
                  } while (*(undefined8 **)(lVar48 + lVar18) != (undefined8 *)&DAT_fffffffffffffff8)
                  ;
                }
                break;
              }
LAB_00bd0130:
              if (*(int *)(lVar48 + lVar18 + 8) != local_3c4) goto LAB_00bd0140;
LAB_00bd018c:
              plVar29 = plVar29 + 1;
              FUN_007579c0(&local_350,&local_290);
              if (plVar31 == plVar29) goto LAB_00bd01a4;
            }
            if (*(int *)(lVar48 + (ulong)uVar16 * 0x10 + 8) == local_3c4) goto LAB_00bd018c;
LAB_00bd0140:
            local_230._0_8_ = local_290[5];
            plVar29 = plVar29 + 1;
            FUN_00bce918(&local_1c0,local_230);
          } while (plVar31 != plVar29);
LAB_00bd01a4:
          lVar48 = ((ulong)local_348 & 0xffffffff) << 3;
        }
        if ((int **)((long)local_350 + lVar48) != local_350) {
          ppiVar22 = local_350;
          do {
            bVar5 = *(byte *)((long)*ppiVar22 + 0x10);
            if (bVar5 == 0x4e) {
LAB_00bd021c:
              local_298 = '\0';
              goto LAB_00bd0220;
            }
            uVar16 = bVar5 - 0x18;
            if (uVar16 < 0x34) {
              if ((uVar16 < 0x32) && (uVar16 != 10)) goto LAB_00bd01d4;
              goto LAB_00bd021c;
            }
            if (uVar16 == 0x41) goto LAB_00bd021c;
LAB_00bd01d4:
            if ((bVar5 == 0x36) || (*(char *)(*(long *)*ppiVar22 + 8) == '\n')) goto LAB_00bd021c;
            ppiVar22 = ppiVar22 + 1;
          } while ((int **)((long)local_350 + lVar48) != ppiVar22);
        }
        if (uVar17 != local_190) {
          local_2d0[0] = 0;
          local_2e0 = (uint *)0x0;
          local_2d8 = 0;
          local_2d4 = 0;
          auVar59 = FUN_00bcbe00();
          pvVar3 = (void *)((long)local_3b0 + (ulong)local_3a0 * 0x60);
          if (auVar59._0_8_ != pvVar3) {
            do {
              local_3c0._0_8_ = auVar59._0_8_;
              FUN_00bcbc38(local_230,local_3c0._0_8_);
              local_3c0 = auVar59;
              uVar58 = (ulong)local_1f8;
              puVar41 = local_200;
              puVar26 = local_200;
              __dest = (void *)local_230._0_8_;
LAB_00bd0dfc:
              puVar46 = puVar41 + uVar58;
              if (puVar26 != puVar46) {
                do {
                  lVar48 = (long)((ulong)local_190 * 8) >> 5;
                  puVar25 = local_198;
                  if (lVar48 == 0) {
LAB_00bd0e9c:
                    lVar48 = (long)(local_198 + local_190) - (long)puVar25 >> 3;
                    if (lVar48 == 2) {
                      uVar37 = *puVar26;
LAB_00bd12a0:
                      if (*puVar25 != uVar37) {
                        puVar25 = puVar25 + 1;
LAB_00bd127c:
                        if (*puVar25 != uVar37) goto LAB_00bd0ebc;
                      }
                      goto LAB_00bd1238;
                    }
                    if (lVar48 == 3) {
                      uVar37 = *puVar26;
                      if (*puVar25 == uVar37) goto LAB_00bd1238;
                      puVar25 = puVar25 + 1;
                      goto LAB_00bd12a0;
                    }
                    if (lVar48 == 1) {
                      uVar37 = *puVar26;
                      goto LAB_00bd127c;
                    }
                  }
                  else {
                    uVar37 = *puVar26;
                    if (*local_198 != uVar37) {
                      if (uVar37 == local_198[1]) {
                        puVar25 = local_198 + 1;
                      }
                      else if (uVar37 == local_198[2]) {
                        puVar25 = local_198 + 2;
                      }
                      else {
                        puVar32 = local_198;
                        if (uVar37 != local_198[3]) {
                          while( true ) {
                            lVar48 = lVar48 + -1;
                            puVar25 = puVar32 + 4;
                            if (lVar48 == 0) break;
                            if (uVar37 == puVar32[4]) goto LAB_00bd1238;
                            if (uVar37 == puVar32[5]) {
                              puVar25 = puVar32 + 5;
                              goto LAB_00bd1238;
                            }
                            if (uVar37 == puVar32[6]) {
                              puVar25 = puVar32 + 6;
                              goto LAB_00bd1238;
                            }
                            if (uVar37 == puVar32[7]) {
                              puVar25 = puVar32 + 7;
                              goto LAB_00bd1238;
                            }
                            puVar32 = puVar25;
                          }
                          goto LAB_00bd0e9c;
                        }
                        puVar25 = local_198 + 3;
                      }
                    }
LAB_00bd1238:
                    if (local_198 + local_190 != puVar25) goto code_r0x00bd1240;
                  }
LAB_00bd0ebc:
                  sVar35 = (long)puVar46 - (long)(puVar26 + 1);
                  if ((long)sVar35 >> 3 != 0) {
                    memmove(puVar26,puVar26 + 1,sVar35);
                    uVar58 = (ulong)local_1f8;
                  }
                  uVar56 = local_230._8_8_;
                  uVar58 = uVar58 - 1;
                  local_1f8 = (uint)uVar58;
                  sVar35 = local_230._0_8_ + ((uVar56 & 0xffffffff) * 8 - ((long)__dest + 8));
                  if ((long)sVar35 >> 3 != 0) {
                    memmove(__dest,(void *)((long)__dest + 8),sVar35);
                    uVar58 = (ulong)local_1f8;
                  }
                  uVar58 = uVar58 & 0xffffffff;
                  local_230._8_4_ = local_230._8_4_ + -1;
                  puVar46 = local_200 + uVar58;
                  puVar41 = local_200;
                  if (puVar26 == puVar46) break;
                } while( true );
              }
              FUN_00bcc7e8(&local_290,&local_2e0,local_230);
              FUN_00bcb918(&local_200);
              FUN_00bcb900(local_230);
              local_3c0._0_8_ = local_3c0._0_8_ + 0x60;
              FUN_00bcbca8(local_3c0);
              auVar59._8_8_ = local_3c0._8_8_;
              auVar59._0_8_ = local_3c0._0_8_;
              if (pvVar3 == (void *)local_3c0._0_8_) break;
            } while( true );
          }
          local_3c0 = auVar59;
          if (local_3a0 != 0) {
            FUN_00bcbe60(&local_3b0);
          }
          operator_delete(local_3b0);
          local_3a0 = local_2d0[0];
          if (local_2d0[0] == 0) {
            local_3b0 = (void *)0x0;
            local_3a8 = 0;
          }
          else {
            local_3b0 = operator_new((ulong)local_2d0[0] * 0x60);
            local_3a8 = CONCAT44(local_2d4,local_2d8);
            if (local_3a0 != 0) {
              lVar48 = 0;
              uVar58 = 0;
              do {
                if ((long)local_3b0 + lVar48 == 0) {
                  lVar18 = 0;
                }
                else {
                  FUN_00bcbc38((long)local_3b0 + lVar48,(long)local_2e0 + lVar48);
                  lVar18 = (long)local_3b0 + lVar48;
                }
                if ((DAT_013f23d8 & 1) == 0) {
                  iVar14 = __cxa_guard_acquire(&DAT_013f23d8);
                  if (iVar14 != 0) {
                    DAT_013f237c = 4;
                    DAT_013f23ac = 4;
                    DAT_013f2370 = &DAT_013f2380;
                    DAT_013f2378 = 0;
                    DAT_013f23a0 = &DAT_013f23b0;
                    DAT_013f23a8 = 0;
                    local_230._0_8_ = 0;
                    FUN_00771b00(&DAT_013f2370,local_230);
                    __cxa_guard_release(&DAT_013f23d8);
                    __cxa_atexit(FUN_00bcb170,&DAT_013f2370,&PTR_LOOP_013b6a20);
                  }
                }
                local_230._8_8_ = 0x400000000;
                local_230._0_8_ = local_220;
                if (DAT_013f2378 != 0) {
                  local_230._8_8_ = 0x400000000;
                  local_230._0_8_ = local_220;
                  FUN_00783070(local_230,&DAT_013f2370);
                }
                local_200 = local_1f0;
                local_1f8 = 0;
                uStack_1f4 = 4;
                if (DAT_013f23a8 != 0) {
                  FUN_00bcbb64(&local_200,&DAT_013f23a0);
                }
                cVar12 = FUN_00bcafe8(lVar18,local_230);
                if (cVar12 == '\0') {
                  uVar56 = FUN_00bcb324();
                  FUN_00bcbc38(&local_290,uVar56);
                  if (local_260 != auStack_250) {
                    free(local_260);
                  }
                  if (local_290 != local_280) {
                    free(local_290);
                  }
                }
                if (local_200 != local_1f0) {
                  free(local_200);
                }
                if ((undefined4 *)local_230._0_8_ != local_220) {
                  free((void *)local_230._0_8_);
                }
                uVar58 = uVar58 + 1;
                lVar48 = lVar48 + 0x60;
              } while (uVar58 < local_3a0);
            }
          }
          uVar58 = (ulong)local_160;
          plVar29 = local_168;
          plVar31 = local_168;
          auVar8 = local_230;
LAB_00bd0fa8:
          if (plVar31 != plVar29 + uVar58) {
            do {
              local_230._8_8_ = auVar8._8_8_;
              lVar48 = (long)((ulong)local_190 * 8) >> 5;
              local_230._0_8_ = *(ulong *)(*plVar31 + 0x28);
              puVar26 = local_198;
              if (lVar48 == 0) {
LAB_00bd1048:
                lVar48 = (long)(local_198 + local_190) - (long)puVar26 >> 3;
                if (lVar48 == 2) {
LAB_00bd1340:
                  if (local_230._0_8_ != *puVar26) {
                    puVar26 = puVar26 + 1;
LAB_00bd1350:
                    if (local_230._0_8_ != *puVar26) goto LAB_00bd1068;
                  }
                  goto LAB_00bd1268;
                }
                if (lVar48 == 3) {
                  if (local_230._0_8_ == *puVar26) goto LAB_00bd1268;
                  puVar26 = puVar26 + 1;
                  goto LAB_00bd1340;
                }
                if (lVar48 == 1) goto LAB_00bd1350;
              }
              else {
                if (local_230._0_8_ != *local_198) {
                  if (local_230._0_8_ == local_198[1]) {
                    puVar26 = local_198 + 1;
                  }
                  else if (local_230._0_8_ == local_198[2]) {
                    puVar26 = local_198 + 2;
                  }
                  else {
                    puVar41 = local_198;
                    if (local_230._0_8_ != local_198[3]) {
                      while( true ) {
                        lVar48 = lVar48 + -1;
                        puVar26 = puVar41 + 4;
                        if (lVar48 == 0) break;
                        if (local_230._0_8_ == puVar41[4]) goto LAB_00bd1268;
                        if (local_230._0_8_ == puVar41[5]) {
                          puVar26 = puVar41 + 5;
                          goto LAB_00bd1268;
                        }
                        if (local_230._0_8_ == puVar41[6]) {
                          puVar26 = puVar41 + 6;
                          goto LAB_00bd1268;
                        }
                        if (local_230._0_8_ == puVar41[7]) {
                          puVar26 = puVar41 + 7;
                          goto LAB_00bd1268;
                        }
                        puVar41 = puVar26;
                      }
                      goto LAB_00bd1048;
                    }
                    puVar26 = local_198 + 3;
                  }
                }
LAB_00bd1268:
                if (local_198 + local_190 != puVar26) goto code_r0x00bd1270;
              }
LAB_00bd1068:
              FUN_00bce918(&local_1c0,local_230);
              sVar35 = (long)local_168 + ((ulong)local_160 * 8 - (long)(plVar31 + 1));
              if ((long)sVar35 >> 3 != 0) {
                memmove(plVar31,plVar31 + 1,sVar35);
              }
              auVar8._8_8_ = local_230._8_8_;
              auVar8._0_8_ = local_230._0_8_;
              local_160 = local_160 - 1;
              uVar58 = (ulong)local_160;
              plVar29 = local_168;
              if (plVar31 == local_168 + uVar58) break;
            } while( true );
          }
          local_230 = auVar8;
          if (local_2d0[0] != 0) {
            FUN_00bcbe60(&local_2e0);
          }
          bVar6 = true;
          operator_delete(local_2e0);
          lVar48 = ((ulong)local_348 & 0xffffffff) << 3;
          goto LAB_00bd10e4;
        }
        bVar6 = false;
LAB_00bd10e4:
        ppiVar22 = local_350;
        local_450 = &local_3b0;
        local_260 = auStack_250;
        local_288 = 0;
        uStack_284 = 4;
        local_258 = 0;
        local_254 = 4;
        local_290 = local_280;
        if (lVar48 >> 3 != 0) {
          lVar18 = 0;
          while( true ) {
            piVar50 = ppiVar22[lVar18];
            local_230._0_8_ = piVar50;
            if (local_288 < uStack_284) {
              local_290[local_288] = piVar50;
            }
            else {
              FUN_00ffe354(&local_290,local_280,0,8);
              local_290[local_288] = local_230._0_8_;
            }
            local_288 = local_288 + 1;
            if (lVar18 == (lVar48 >> 3) + -1) break;
            lVar18 = lVar18 + 1;
          }
        }
        FUN_00bcc9e8(&local_1c0,&local_260);
        cVar12 = FUN_00bcc030(local_450,&local_290,local_230);
        if ((cVar12 == '\0') ||
           ((void *)local_230._0_8_ == (void *)((long)local_3b0 + (ulong)local_3a0 * 0x60))) {
          auVar60 = local_230;
          if (bVar6) goto LAB_00bd13a0;
LAB_00bd11c4:
          puVar51 = local_290 + local_288;
          puVar21 = local_290;
          local_230 = auVar60;
          if (local_290 != puVar51) {
LAB_00bd11d8:
            do {
              local_230 = auVar60;
              uVar56 = FUN_009b6720(&local_320,*puVar21);
              lVar48 = FUN_00bcbaec(&local_320,uVar56);
              if (local_320 == local_318) {
                puVar33 = local_320 + (ulong)local_30c * 8;
              }
              else {
                puVar33 = local_318 + (ulong)local_310 * 8;
              }
              lVar18 = FUN_00bcbaec(&local_320,puVar33);
              if (lVar48 != lVar18) {
                local_298 = '\0';
                goto LAB_00bd1220;
              }
              puVar21 = puVar21 + 1;
              auVar60 = local_230;
            } while (puVar51 != puVar21);
          }
        }
        else {
          cVar12 = FUN_00bcc030(local_450,&local_290,local_230);
          uVar56 = local_230._0_8_;
          if (cVar12 != '\0') {
            uVar27 = FUN_00bcb324();
            FUN_00bcbc38(local_230,uVar27);
            FUN_00783070(uVar56,local_230);
            FUN_00bcbb64(uVar56 + 0x30,&local_200);
            if (local_200 != local_1f0) {
              free(local_200);
            }
            if ((undefined4 *)local_230._0_8_ != local_220) {
              free((void *)local_230._0_8_);
            }
            local_3a8 = CONCAT44((int)((ulong)local_3a8 >> 0x20) + 1,(int)local_3a8 + -1);
          }
LAB_00bd13a0:
          if (local_320 == local_318) {
LAB_00bd13e8:
            local_30c = 0;
            local_308 = 0;
          }
          else {
            if ((local_310 <= (local_30c - local_308) * 4) || (local_310 < 0x21)) {
              memset(local_318,-1,(ulong)local_310 << 3);
              goto LAB_00bd13e8;
            }
            FUN_00ffdc60(&local_320);
          }
          auVar60 = FUN_00bcbe00(local_450);
          pvVar3 = (void *)((long)local_3b0 + (ulong)local_3a0 * 0x60);
          if (auVar60._0_8_ == pvVar3) goto LAB_00bd11c4;
          do {
            local_230._0_8_ = auVar60._0_8_;
            puVar21 = *(undefined8 **)local_230._0_8_;
            puVar51 = puVar21 + *(uint *)(local_230._0_8_ + 8);
            local_230 = auVar60;
            for (; puVar21 != puVar51; puVar21 = puVar21 + 1) {
              plVar31 = (long *)FUN_005deaf0(&local_320,*puVar21);
              if (local_320 == local_318) {
                plVar29 = (long *)(local_320 + (ulong)local_30c * 8);
              }
              else {
                plVar29 = (long *)(local_318 + (ulong)local_310 * 8);
              }
              if (plVar31 != plVar29) {
                lVar48 = *plVar31;
                while ((lVar48 + 2U < 2 && (plVar31 = plVar31 + 1, plVar31 != plVar29))) {
                  lVar48 = *plVar31;
                }
              }
            }
            local_230._0_8_ = local_230._0_8_ + 0x60;
            FUN_00bcbca8(local_230);
            auVar60._8_8_ = local_230._8_8_;
            auVar60._0_8_ = local_230._0_8_;
          } while (pvVar3 != (void *)local_230._0_8_);
          puVar51 = local_290 + local_288;
          puVar21 = local_290;
          local_230 = auVar60;
          if (local_290 != puVar51) goto LAB_00bd11d8;
        }
        piVar50 = *local_350;
        uVar17 = piVar50[5];
        uVar16 = uVar17 & 0xfffffff;
        if (uVar16 != 0) {
          lVar48 = 0;
          uVar15 = 0;
          do {
            ppiVar24 = local_350;
            uStack_1f4 = 4;
            local_230._8_8_ = 0x400000000;
            ppiVar22 = local_350 + ((ulong)local_348 & 0xffffffff);
            local_1f8 = 0;
            local_230._0_8_ = local_220;
            local_200 = local_1f0;
            FUN_00bcc9e8(&local_1c0,&local_200);
            if (ppiVar22 != ppiVar24) {
              do {
                while (piVar54 = *ppiVar24, (*(byte *)((long)piVar54 + 0x17) >> 6 & 1) == 0) {
                  ppiVar24 = ppiVar24 + 1;
                  local_2e0 = *(uint **)((long)piVar54 +
                                        lVar48 + ((ulong)(uint)piVar54[5] & 0xfffffff) * -0x18);
                  FUN_00771b00(local_230,&local_2e0);
                  if (ppiVar22 == ppiVar24) goto LAB_00bd15b0;
                }
                ppiVar24 = ppiVar24 + 1;
                local_2e0 = *(uint **)(*(long *)(piVar54 + -2) + lVar48);
                FUN_00771b00(local_230,&local_2e0);
              } while (ppiVar22 != ppiVar24);
            }
LAB_00bd15b0:
            lVar18 = (long)((local_230._8_8_ & 0xffffffff) * 8) >> 5;
            if (lVar18 == 0) {
              plVar31 = (long *)local_230._0_8_;
LAB_00bd1638:
              lVar18 = (local_230._0_8_ + (local_230._8_8_ & 0xffffffff) * 8) - (long)plVar31 >> 3;
              if (lVar18 == 2) {
                lVar18 = *(long *)local_230._0_8_;
LAB_00bd2288:
                lVar19 = *plVar31;
                if (lVar19 == lVar18) {
                  plVar31 = plVar31 + 1;
LAB_00bd225c:
                  if (*plVar31 == lVar19) goto LAB_00bd1658;
                }
                goto LAB_00bd1b58;
              }
              if (lVar18 == 3) {
                lVar18 = *plVar31;
                if (lVar18 != *(long *)local_230._0_8_) goto LAB_00bd1b58;
                plVar31 = plVar31 + 1;
                goto LAB_00bd2288;
              }
              if (lVar18 == 1) {
                lVar19 = *(long *)local_230._0_8_;
                goto LAB_00bd225c;
              }
            }
            else {
              lVar19 = *(long *)local_230._0_8_;
              if (*(long *)(local_230._0_8_ + 8) == lVar19) {
                if (*(long *)(local_230._0_8_ + 0x10) == lVar19) {
                  lVar38 = *(long *)(local_230._0_8_ + 0x18);
                  plVar29 = (long *)local_230._0_8_;
                  if (lVar38 == lVar19) {
                    while( true ) {
                      lVar18 = lVar18 + -1;
                      plVar31 = plVar29 + 4;
                      if (lVar18 == 0) break;
                      if (plVar29[4] != lVar38) goto LAB_00bd1b58;
                      if (plVar29[5] != lVar38) {
                        plVar31 = plVar29 + 5;
                        goto LAB_00bd1b58;
                      }
                      if (plVar29[6] != lVar38) {
                        plVar31 = plVar29 + 6;
                        goto LAB_00bd1b58;
                      }
                      if (plVar29[7] != lVar38) {
                        plVar31 = plVar29 + 7;
                        goto LAB_00bd1b58;
                      }
                      plVar29 = plVar31;
                    }
                    goto LAB_00bd1638;
                  }
                  plVar31 = (long *)(local_230._0_8_ + 0x18);
                }
                else {
                  plVar31 = (long *)(local_230._0_8_ + 0x10);
                }
              }
              else {
                plVar31 = (long *)(local_230._0_8_ + 8);
              }
LAB_00bd1b58:
              if ((long *)(local_230._0_8_ + (local_230._8_8_ & 0xffffffff) * 8) != plVar31) {
                cVar12 = FUN_00cd33b8(piVar50,uVar15);
                if (cVar12 == '\0') {
LAB_00bd2238:
                  local_298 = '\0';
                  FUN_00bcb918(&local_200);
                  FUN_00bcb900(local_230);
                  goto LAB_00bd1220;
                }
                cVar12 = FUN_00bcc030(local_450,local_230,&local_2e0);
                if (cVar12 != '\0') goto LAB_00bd1658;
                lVar18 = (long)((local_230._8_8_ & 0xffffffff) * 8) >> 5;
                if (lVar18 == 0) {
                  plVar31 = (long *)local_230._0_8_;
LAB_00bd232c:
                  lVar18 = (local_230._0_8_ + (local_230._8_8_ & 0xffffffff) * 8) - (long)plVar31 >>
                           3;
                  if (lVar18 == 2) {
                    lVar18 = **(long **)local_230._0_8_;
LAB_00bd27bc:
                    lVar19 = *(long *)*plVar31;
                    if (lVar19 == lVar18) {
                      plVar31 = plVar31 + 1;
LAB_00bd2354:
                      if (*(long *)*plVar31 == lVar19) goto LAB_00bd1c34;
                    }
                    goto LAB_00bd1c2c;
                  }
                  if (lVar18 == 3) {
                    lVar18 = *(long *)*plVar31;
                    if (lVar18 != **(long **)local_230._0_8_) goto LAB_00bd1c2c;
                    plVar31 = plVar31 + 1;
                    goto LAB_00bd27bc;
                  }
                  if (lVar18 == 1) {
                    lVar19 = **(long **)local_230._0_8_;
                    goto LAB_00bd2354;
                  }
                }
                else {
                  lVar19 = **(long **)(local_230._0_8_ + 8);
                  if (lVar19 == **(long **)local_230._0_8_) {
                    lVar38 = **(long **)(local_230._0_8_ + 0x10);
                    plVar29 = (long *)local_230._0_8_;
                    if (lVar38 == lVar19) {
                      while (lVar19 == *(long *)plVar29[3]) {
                        lVar18 = lVar18 + -1;
                        plVar31 = plVar29 + 4;
                        if (lVar18 == 0) goto LAB_00bd232c;
                        if (lVar38 != *(long *)plVar29[4]) goto LAB_00bd1c2c;
                        if (lVar38 != *(long *)plVar29[5]) {
                          plVar31 = plVar29 + 5;
                          goto LAB_00bd1c2c;
                        }
                        if (lVar38 != *(long *)plVar29[6]) {
                          plVar31 = plVar29 + 6;
                          goto LAB_00bd1c2c;
                        }
                        plVar29 = plVar31;
                        lVar19 = lVar38;
                      }
                      plVar31 = plVar29 + 3;
                    }
                    else {
                      plVar31 = (long *)(local_230._0_8_ + 0x10);
                    }
                  }
                  else {
                    plVar31 = (long *)(local_230._0_8_ + 8);
                  }
LAB_00bd1c2c:
                  if ((long *)(local_230._0_8_ + (local_230._8_8_ & 0xffffffff) * 8) != plVar31)
                  goto LAB_00bd2238;
                }
LAB_00bd1c34:
                if ((((char)piVar50[4] == 'O') || ((char)piVar50[4] == '\x1d')) &&
                   (uVar15 == uVar16 - 1)) {
                  cVar12 = FUN_0021af80(local_230);
                  if (cVar12 != '\0') goto LAB_00bd2238;
                }
                if (((int)local_3a8 != 0) &&
                   (uVar43 = (uint)((int)local_3a8 << 2) / 3 + 1, uVar43 = uVar43 | uVar43 >> 1,
                   uVar43 = uVar43 | uVar43 >> 2, uVar43 = uVar43 | uVar43 >> 4,
                   uVar43 = uVar43 | uVar43 >> 8, local_3a0 < (uVar43 | uVar43 >> 0x10) + 1)) {
                  FUN_00bcc318(local_450);
                }
                FUN_00bcc7e8(&local_2e0,local_450,local_230);
                plVar29 = (long *)(local_230._0_8_ + (local_230._8_8_ & 0xffffffff) * 8);
                for (plVar31 = (long *)local_230._0_8_; plVar31 != plVar29; plVar31 = plVar31 + 1) {
                  plVar20 = (long *)FUN_005deaf0(&local_320,*plVar31);
                  if (local_320 == local_318) {
                    plVar36 = (long *)(local_320 + (ulong)local_30c * 8);
                  }
                  else {
                    plVar36 = (long *)(local_318 + (ulong)local_310 * 8);
                  }
                  for (; (plVar20 != plVar36 && (*plVar20 + 2U < 2)); plVar20 = plVar20 + 1) {
                  }
                }
              }
            }
LAB_00bd1658:
            uVar15 = uVar15 + 1;
            lVar48 = lVar48 + 0x18;
            FUN_00bcb918(&local_200);
            FUN_00bcb900(local_230);
          } while ((uVar17 & 0xfffffff) != uVar15);
          piVar50 = *local_350;
        }
        local_3f0 = local_3f0 + 1;
        cVar12 = FUN_00bcb6d0(piVar50);
        if (cVar12 != '\0') {
          iVar4 = iVar4 + 1;
        }
        puVar26 = local_198 + local_190;
        local_220[0] = 0xffffffff;
        local_210 = 0;
        uStack_20c = 4;
        local_230._4_4_ = local_3f0;
        local_230._0_4_ = local_190;
        local_230._12_4_ = iVar4;
        local_230._8_4_ = (int)local_3a8;
        local_218 = &local_208;
        if (local_198 != puVar26) {
          puVar41 = local_198;
          do {
            local_2e0 = (uint *)*puVar41;
            if (uStack_20c <= local_210) {
              FUN_00ffe354(&local_218,&local_208,0,8);
            }
            puVar41 = puVar41 + 1;
            local_218[local_210] = local_2e0;
            local_210 = local_210 + 1;
          } while (puVar26 != puVar41);
        }
        local_298 = '\x01';
        FUN_00bcb268(&local_2e0,local_230);
        FUN_00bcb8d0(&local_218);
LAB_00bd1220:
        FUN_00bcb918(&local_260);
        FUN_00bcb900(&local_290);
LAB_00bd0220:
        FUN_00bcb8e8(&local_350);
        operator_delete((void *)local_398._0_8_);
        uVar17 = local_128;
      }
      local_128 = uVar17;
      if (local_298 == '\0') break;
      local_2e0._4_4_ = (int)((ulong)local_2e0 >> 0x20);
      iVar14 = 2;
      if (local_378 <= (uint)local_2e0) {
        iVar14 = 0;
      }
      local_2d0[0] = (((uint)local_2e0 - 1) * local_2e0._4_4_ -
                     (local_2d8 - iVar13) * (local_2d8 - iVar13)) - iVar14;
      if (uVar17 < local_124) {
      }
      else {
        uVar58 = (ulong)local_124 + 2;
        uVar37 = uVar58 | uVar58 >> 1;
        uVar37 = uVar37 | uVar37 >> 2;
        uVar37 = uVar37 | uVar37 >> 4;
        uVar37 = uVar37 | uVar37 >> 8;
        local_230._0_8_ = (uVar37 | uVar37 >> 0x10 | uVar58 >> 0x20) + 1;
        if ((ulong)local_230._0_8_ < 0x100000000) {
          uVar16 = (uint)local_230._0_8_;
          puVar26 = malloc(local_230._0_8_ * 0x48);
        }
        else {
          local_230._0_8_ = 0xffffffff;
          uVar16 = 0xffffffff;
          puVar26 = malloc(0x47ffffffb8);
        }
        if (puVar26 == (ulong *)0x0) {
          FUN_00fec3b8("Allocation failed",1);
          uVar17 = local_128;
        }
        puVar41 = local_130 + (ulong)uVar17 * 9;
        if (local_130 != puVar41) {
          puVar46 = local_130;
          puVar25 = puVar26;
          do {
            if (puVar25 != (ulong *)0x0) {
              *(int *)puVar25 = (int)*puVar46;
              *(undefined4 *)((long)puVar25 + 4) = *(undefined4 *)((long)puVar46 + 4);
              *(int *)(puVar25 + 1) = (int)puVar46[1];
              *(undefined4 *)((long)puVar25 + 0xc) = *(undefined4 *)((long)puVar46 + 0xc);
              *(int *)(puVar25 + 2) = (int)puVar46[2];
              puVar25[3] = (ulong)(puVar25 + 5);
              *(undefined4 *)(puVar25 + 4) = 0;
              *(undefined4 *)((long)puVar25 + 0x24) = 4;
              if ((int)puVar46[4] != 0) {
                FUN_00bcd324(puVar25 + 3,puVar46 + 3);
              }
            }
            puVar32 = local_130;
            puVar46 = puVar46 + 9;
            puVar25 = puVar25 + 9;
          } while (puVar41 != puVar46);
          puVar41 = local_130 + (ulong)local_128 * 9;
          while (puVar32 != puVar41) {
            puVar55 = puVar41 + -9;
            puVar46 = puVar41 + -6;
            puVar25 = puVar41 + -4;
            puVar41 = puVar55;
            if ((ulong *)*puVar46 != puVar25) {
              free((ulong *)*puVar46);
            }
          }
        }
        if (local_130 != local_120) {
          free(local_130);
        }
        local_130 = puVar26;
        local_124 = uVar16;
      }
      uVar17 = local_2c0;
      puVar26 = local_130 + (ulong)local_128 * 9;
      if (puVar26 != (ulong *)0x0) {
        *(uint *)(local_130 + (ulong)local_128 * 9) = (uint)local_2e0;
        puVar41 = puVar26 + 5;
        *(int *)((long)puVar26 + 4) = local_2e0._4_4_;
        *(uint *)(puVar26 + 1) = local_2d8;
        *(undefined4 *)((long)puVar26 + 0xc) = local_2d4;
        *(uint *)(puVar26 + 2) = local_2d0[0];
        puVar26[3] = (ulong)puVar41;
        *(undefined4 *)(puVar26 + 4) = 0;
        *(undefined4 *)((long)puVar26 + 0x24) = 4;
        if ((local_2c0 != 0) && ((void **)(puVar26 + 3) != &local_2c8)) {
          uVar58 = (ulong)local_2c0;
          if (4 < uVar58) {
            FUN_00ffe354(puVar26 + 3,puVar41,uVar58,8);
            puVar41 = (ulong *)puVar26[3];
            uVar58 = (ulong)local_2c0;
          }
          if (uVar58 != 0) {
            memcpy(puVar41,local_2c8,uVar58 << 3);
          }
          *(uint *)(puVar26 + 4) = uVar17;
        }
      }
      local_128 = local_128 + 1;
      if (local_138 == '\0') {
        local_230._0_8_ = local_220;
        plVar31 = local_168 + local_160;
        local_230._8_8_ = 0x400000000;
        if (local_168 != plVar31) {
          plVar29 = local_168;
          do {
            while( true ) {
              lVar48 = *plVar29;
              local_290 = *(undefined8 **)(lVar48 + 0x28);
              lVar18 = local_290[6];
              if (lVar18 != 0) break;
LAB_00bd0cbc:
              if (*(long *)(lVar48 + 0x18) == 0) {
LAB_00bd0d38:
                local_290 = (undefined8 *)0x0;
              }
              else {
                local_290 = (undefined8 *)(*(long *)(lVar48 + 0x18) + -0x18);
              }
              plVar29 = plVar29 + 1;
              FUN_007579c0(local_230,&local_290);
              if (plVar31 == plVar29) goto LAB_00bd0d1c;
            }
            if (lVar48 != lVar18 + -0x18) {
              if (lVar18 != lVar48 + 0x18) goto LAB_00bd0cbc;
              goto LAB_00bd0d38;
            }
            plVar29 = plVar29 + 1;
            FUN_00bce918(&local_1c0,&local_290);
          } while (plVar31 != plVar29);
LAB_00bd0d1c:
          uVar9 = local_230._8_4_;
          if (local_230._8_4_ != 0) {
            uVar58 = (ulong)local_160;
            uVar37 = local_230._8_8_ & 0xffffffff;
            if (uVar58 < uVar37) {
              if (uStack_15c < uVar37) {
                local_160 = 0;
                sVar35 = 0;
                FUN_00ffe354(&local_168,local_158,uVar37,8);
                uVar37 = local_230._8_8_ & 0xffffffff;
              }
              else {
                sVar35 = 0;
                if (uVar58 != 0) {
                  sVar35 = uVar58 << 3;
                  memmove(local_168,(void *)local_230._0_8_,sVar35);
                  uVar37 = local_230._8_8_ & 0xffffffff;
                }
              }
              pvVar3 = (void *)(local_230._0_8_ + sVar35);
              if (pvVar3 != (void *)(local_230._0_8_ + uVar37 * 8)) {
                memcpy((void *)((long)local_168 + sVar35),pvVar3,
                       (long)(local_230._0_8_ + uVar37 * 8) - (long)pvVar3);
              }
              local_160 = uVar9;
              FUN_00bcb8e8(local_230);
            }
            else {
              memmove(local_168,(void *)local_230._0_8_,uVar37 << 3);
              local_160 = uVar9;
              FUN_00bcb8e8(local_230);
            }
            goto LAB_00bd0ad4;
          }
        }
        local_138 = '\x01';
        FUN_00bcb8e8(local_230);
      }
LAB_00bd0ad4:
      if (local_298 != '\0') {
        FUN_00bcb8d0(&local_2c8);
      }
    } while (local_138 == '\0');
  }
  puVar41 = local_130;
  puVar26 = local_130 + (ulong)local_128 * 9;
  for (lVar48 = ((long)((ulong)local_128 * 0x48) >> 3) * -0x71c71c71c71c71c7; lVar48 != 0;
      lVar48 = lVar48 >> 1) {
    puVar57 = operator_new(lVar48 * 0x48,(nothrow_t *)&std::nothrow);
    if (puVar57 != (undefined4 *)0x0) {
      puVar1 = puVar57 + lVar48 * 0x12;
      if (puVar1 == puVar57) {
        FUN_00bce5f4(puVar41,puVar26,puVar57,lVar48,0);
      }
      else {
        *puVar57 = (int)*puVar41;
        puVar57[1] = *(undefined4 *)((long)puVar41 + 4);
        puVar57[2] = (int)puVar41[1];
        puVar57[3] = *(undefined4 *)((long)puVar41 + 0xc);
        puVar57[4] = (int)puVar41[2];
        *(undefined4 **)(puVar57 + 6) = puVar57 + 10;
        puVar57[8] = 0;
        puVar57[9] = 4;
        if ((int)puVar41[4] != 0) {
          FUN_00bcd324(puVar57 + 6,puVar41 + 3);
        }
        puVar10 = puVar57 + 0x12;
        if (puVar1 == puVar57 + 0x12) {
          puVar53 = puVar57;
        }
        else {
          do {
            puVar53 = puVar10;
            if (puVar53 != (undefined4 *)0x0) {
              *puVar53 = puVar53[-0x12];
              puVar53[1] = puVar53[-0x11];
              puVar53[2] = puVar53[-0x10];
              puVar53[3] = puVar53[-0xf];
              puVar53[4] = puVar53[-0xe];
              *(undefined4 **)(puVar53 + 6) = puVar53 + 10;
              puVar53[8] = 0;
              puVar53[9] = 4;
              if (puVar53[-10] != 0) {
                FUN_00bcd324(puVar53 + 6,puVar53 + -0xc);
              }
            }
            puVar10 = puVar53 + 0x12;
          } while (puVar1 != puVar53 + 0x12);
        }
        *(undefined4 *)puVar41 = *puVar53;
        *(undefined4 *)((long)puVar41 + 4) = puVar53[1];
        *(undefined4 *)(puVar41 + 1) = puVar53[2];
        *(undefined4 *)((long)puVar41 + 0xc) = puVar53[3];
        *(undefined4 *)(puVar41 + 2) = puVar53[4];
        FUN_00bcd324(puVar41 + 3,puVar53 + 6);
        FUN_00bce5f4(puVar41,puVar26,puVar57,lVar48,0);
        for (puVar10 = puVar57; puVar1 != puVar10; puVar10 = puVar10 + 0x12) {
          if (*(undefined4 **)(puVar10 + 6) != puVar10 + 10) {
            free(*(undefined4 **)(puVar10 + 6));
          }
        }
      }
      goto LAB_00bd03d4;
    }
  }
  puVar57 = (undefined4 *)0x0;
  FUN_00bcdff4(puVar41,puVar26,0);
LAB_00bd03d4:
  uVar17 = 0;
  operator_delete(puVar57,(nothrow_t *)&std::nothrow);
  auVar7._8_8_ = local_398._8_8_;
  auVar7._0_8_ = local_398._0_8_;
  if ((local_128 != 0) && (local_398 = auVar7, 0 < (int)local_130[2])) {
    FUN_00bcb268(local_230);
    local_438 = param_2;
    if (local_210 < uVar49) {
      local_438 = FUN_00cb30c8(param_2,local_218,local_210,".gvnsink.split",0,0,0,0);
      if (local_438 == 0) goto LAB_00bd0b8c;
    }
    uVar17 = 0;
    if (local_230._4_4_ != 0) {
      uVar49 = 0;
LAB_00bd0464:
      puVar21 = local_218 + local_210;
      local_2d8 = 0;
      local_2e0 = local_2d0;
      local_2d4 = 4;
      for (puVar51 = local_218; puVar51 != puVar21; puVar51 = puVar51 + 1) {
        while( true ) {
          lVar48 = FUN_00e7d0bc(*puVar51);
          if ((*(long *)(*(long *)(lVar48 + 0x28) + 0x30) != lVar48 + 0x18) &&
             (*(long *)(lVar48 + 0x18) != 0)) break;
          local_290 = (undefined8 *)0x0;
          puVar51 = puVar51 + 1;
          FUN_007579c0(&local_2e0,&local_290);
          if (puVar21 == puVar51) goto LAB_00bd04fc;
        }
        local_290 = (undefined8 *)(*(long *)(lVar48 + 0x18) + -0x18);
        FUN_007579c0(&local_2e0,&local_290);
      }
LAB_00bd04fc:
      local_3c0._0_8_ = *(undefined8 *)local_2e0;
      local_290 = local_280;
      local_288 = 0;
      uStack_284 = 4;
      uVar17 = *(uint *)(local_3c0._0_8_ + 0x14);
      if ((uVar17 & 0xfffffff) != 0) {
        uVar58 = (ulong)local_2d8;
        lVar18 = 0;
        uVar16 = 0;
        puVar52 = local_2e0 + uVar58 * 2;
        lVar48 = local_3c0._0_8_;
        do {
          lVar19 = (long)(uVar58 * 8) >> 5;
          puVar40 = local_2e0;
          local_3c0._0_8_ = lVar48;
          if (lVar19 != 0) {
            bVar5 = *(byte *)(lVar48 + 0x17) & 0x40;
            do {
              lVar38 = *(long *)puVar40;
              if ((*(byte *)(lVar38 + 0x17) >> 6 & 1) == 0) {
                lVar38 = *(long *)(lVar38 + ((ulong)*(uint *)(lVar38 + 0x14) & 0xfffffff) * -0x18 +
                                  lVar18);
                if (bVar5 != 0) goto LAB_00bd0670;
LAB_00bd0570:
                if (lVar38 != *(long *)(lVar48 + lVar18 + ((ulong)*(uint *)(lVar48 + 0x14) &
                                                          0xfffffff) * -0x18))
                goto joined_r0x00bd1d50;
              }
              else {
                lVar38 = *(long *)(*(long *)(lVar38 + -8) + lVar18);
                if (bVar5 == 0) goto LAB_00bd0570;
LAB_00bd0670:
                if (lVar38 != *(long *)(*(long *)(lVar48 + -8) + lVar18)) goto joined_r0x00bd1d50;
              }
              lVar38 = *(long *)(puVar40 + 2);
              if ((*(byte *)(lVar38 + 0x17) >> 6 & 1) == 0) {
                lVar38 = lVar38 + ((ulong)*(uint *)(lVar38 + 0x14) & 0xfffffff) * -0x18;
              }
              else {
                lVar38 = *(long *)(lVar38 + -8);
              }
              if (bVar5 == 0) {
                lVar30 = *(long *)(lVar48 + lVar18 + ((ulong)*(uint *)(lVar48 + 0x14) & 0xfffffff) *
                                                     -0x18);
              }
              else {
                lVar30 = *(long *)(*(long *)(lVar48 + -8) + lVar18);
              }
              if (*(long *)(lVar38 + lVar18) != lVar30) {
                puVar40 = puVar40 + 2;
                goto joined_r0x00bd1d50;
              }
              lVar38 = *(long *)(puVar40 + 4);
              if ((*(byte *)(lVar38 + 0x17) >> 6 & 1) == 0) {
                lVar38 = lVar38 + ((ulong)*(uint *)(lVar38 + 0x14) & 0xfffffff) * -0x18;
              }
              else {
                lVar38 = *(long *)(lVar38 + -8);
              }
              if (bVar5 == 0) {
                lVar30 = *(long *)(lVar48 + lVar18 + ((ulong)*(uint *)(lVar48 + 0x14) & 0xfffffff) *
                                                     -0x18);
              }
              else {
                lVar30 = *(long *)(*(long *)(lVar48 + -8) + lVar18);
              }
              if (*(long *)(lVar38 + lVar18) != lVar30) {
                puVar40 = puVar40 + 4;
                goto joined_r0x00bd1d50;
              }
              lVar38 = *(long *)(puVar40 + 6);
              if ((*(byte *)(lVar38 + 0x17) >> 6 & 1) == 0) {
                lVar38 = lVar38 + ((ulong)*(uint *)(lVar38 + 0x14) & 0xfffffff) * -0x18;
              }
              else {
                lVar38 = *(long *)(lVar38 + -8);
              }
              if (bVar5 == 0) {
                lVar30 = *(long *)(lVar48 + lVar18 + ((ulong)*(uint *)(lVar48 + 0x14) & 0xfffffff) *
                                                     -0x18);
              }
              else {
                lVar30 = *(long *)(*(long *)(lVar48 + -8) + lVar18);
              }
              if (*(long *)(lVar38 + lVar18) != lVar30) {
                puVar40 = puVar40 + 6;
                goto joined_r0x00bd1d50;
              }
              lVar19 = lVar19 + -1;
              puVar40 = puVar40 + 8;
            } while (lVar19 != 0);
          }
          lVar19 = (long)puVar52 - (long)puVar40 >> 3;
          if (lVar19 == 2) {
LAB_00bd21ec:
            cVar12 = FUN_00bcb0ec(local_3c0,uVar16,*(undefined8 *)puVar40);
            if (cVar12 != '\0') {
joined_r0x00bd1d50:
              if (puVar52 != puVar40) {
                puVar21 = (undefined8 *)FUN_007a21f8(lVar48,uVar16);
                uVar56 = *puVar21;
                auVar59 = FUN_00f0c9c8();
                local_340 = 5;
                uStack_33f = 3;
                local_348 = ".sink";
                if (*(long *)(local_438 + 0x30) == 0) {
                  lVar48 = 0;
                }
                else {
                  lVar48 = *(long *)(local_438 + 0x30) + -0x18;
                }
                local_350 = (int **)local_398;
                local_398 = auVar59;
                ppiVar22 = (int **)FUN_00f0bd04(0x40);
                FUN_00ecda34(ppiVar22,uVar56,0x36,0,0,lVar48);
                *(int *)(ppiVar22 + 7) = (int)uVar58;
                FUN_00f115ec(ppiVar22,&local_350,1);
                FUN_00f0b9ec(ppiVar22,*(undefined4 *)(ppiVar22 + 7),1);
                puVar40 = local_2e0 + (ulong)local_2d8 * 2;
                puVar52 = local_2e0;
joined_r0x00bd0734:
                if (puVar52 != puVar40) {
                  do {
                    lVar48 = *(long *)puVar52;
                    if ((*(byte *)(lVar48 + 0x17) >> 6 & 1) == 0) {
                      uVar15 = *(uint *)((long)ppiVar22 + 0x14) & 0xfffffff;
                      piVar50 = *(int **)(lVar48 + 0x28);
                      piVar54 = *(int **)(lVar48 + ((ulong)*(uint *)(lVar48 + 0x14) & 0xfffffff) *
                                                   -0x18 + lVar18);
                      if (uVar15 == *(uint *)(ppiVar22 + 7)) goto LAB_00bd086c;
LAB_00bd0768:
                      uVar15 = uVar15 + 1 & 0xfffffff;
                      *(uint *)((long)ppiVar22 + 0x14) =
                           *(uint *)((long)ppiVar22 + 0x14) & 0xf0000000 | uVar15;
                      uVar43 = uVar15 - 1;
                      if ((*(byte *)((long)ppiVar22 + 0x17) >> 6 & 1) != 0) goto LAB_00bd089c;
LAB_00bd0788:
                      ppiVar24 = ppiVar22 + (ulong)uVar15 * -3;
                    }
                    else {
                      uVar15 = *(uint *)((long)ppiVar22 + 0x14) & 0xfffffff;
                      piVar50 = *(int **)(lVar48 + 0x28);
                      piVar54 = *(int **)(*(long *)(lVar48 + -8) + lVar18);
                      if (uVar15 != *(uint *)(ppiVar22 + 7)) goto LAB_00bd0768;
LAB_00bd086c:
                      FUN_00ed10c4(ppiVar22);
                      uVar15 = (*(uint *)((long)ppiVar22 + 0x14) & 0xfffffff) + 1 & 0xfffffff;
                      *(uint *)((long)ppiVar22 + 0x14) =
                           *(uint *)((long)ppiVar22 + 0x14) & 0xf0000000 | uVar15;
                      uVar43 = uVar15 - 1;
                      if ((*(byte *)((long)ppiVar22 + 0x17) >> 6 & 1) == 0) goto LAB_00bd0788;
LAB_00bd089c:
                      ppiVar24 = (int **)ppiVar22[-1];
                    }
                    ppiVar2 = ppiVar24 + (ulong)uVar43 * 3;
                    if (ppiVar24[(ulong)uVar43 * 3] != (int *)0x0) {
                      piVar23 = ppiVar2[2];
                      *(long *)((ulong)piVar23 & 0xfffffffffffffffc) = (long)ppiVar2[1];
                      piVar45 = ppiVar2[1];
                      if (piVar45 != (int *)0x0) {
                        *(ulong *)(piVar45 + 4) =
                             *(ulong *)(piVar45 + 4) & 3 | (ulong)piVar23 & 0xfffffffffffffffc;
                      }
                    }
                    *ppiVar2 = piVar54;
                    if (piVar54 != (int *)0x0) {
                      piVar23 = *(int **)(piVar54 + 2);
                      ppiVar2[1] = piVar23;
                      if (piVar23 != (int *)0x0) {
                        *(ulong *)(piVar23 + 4) = *(ulong *)(piVar23 + 4) & 3 | (ulong)(ppiVar2 + 1)
                        ;
                      }
                      ppiVar2[2] = (int *)((ulong)(piVar54 + 2) | (ulong)ppiVar2[2] & 3);
                      *(int ***)(piVar54 + 2) = ppiVar2;
                    }
                    uVar58 = (ulong)*(uint *)((long)ppiVar22 + 0x14) & 0xfffffff;
                    uVar15 = (int)uVar58 - 1;
                    if ((*(byte *)((long)ppiVar22 + 0x17) >> 6 & 1) != 0) goto LAB_00bd1ea8;
                    puVar52 = puVar52 + 2;
                    ppiVar22[uVar58 * -3 + (ulong)uVar15 + (ulong)*(uint *)(ppiVar22 + 7) * 3 + 1] =
                         piVar50;
                    if (puVar40 == puVar52) break;
                  } while( true );
                }
                local_350 = ppiVar22;
                FUN_00771b00(&local_290,&local_350);
                goto joined_r0x00bd1eec;
              }
              goto LAB_00bd1d54;
            }
            puVar40 = puVar40 + 2;
LAB_00bd1f28:
            cVar12 = FUN_00bcb0ec(local_3c0,uVar16,*(undefined8 *)puVar40);
            if (cVar12 != '\0') goto joined_r0x00bd1d50;
            local_350 = (int **)FUN_007a21f8(lVar48,uVar16);
            FUN_00771b00(&local_290,&local_350);
          }
          else {
            if (lVar19 == 3) {
              cVar12 = FUN_00bcb0ec(local_3c0,uVar16,*(undefined8 *)puVar40);
              if (cVar12 == '\0') {
                puVar40 = puVar40 + 2;
                goto LAB_00bd21ec;
              }
              goto joined_r0x00bd1d50;
            }
            if (lVar19 == 1) goto LAB_00bd1f28;
LAB_00bd1d54:
            local_350 = (int **)FUN_007a21f8(lVar48,uVar16);
            FUN_00771b00(&local_290,&local_350);
          }
joined_r0x00bd1eec:
          uVar16 = uVar16 + 1;
          if (uVar16 == (uVar17 & 0xfffffff)) goto LAB_00bd1d88;
          lVar18 = lVar18 + 0x18;
          uVar58 = (ulong)local_2d8;
          puVar52 = local_2e0 + uVar58 * 2;
          lVar48 = local_3c0._0_8_;
        } while( true );
      }
      goto LAB_00bd1f68;
    }
    goto LAB_00bd0b8c;
  }
LAB_00bd0b94:
  if (local_320 != local_318) {
    free(local_318);
  }
  if (local_3a0 != 0) {
    FUN_00bcbe60(&local_3b0);
  }
  operator_delete(local_3b0);
  puVar41 = local_130;
  puVar26 = local_130 + (ulong)local_128 * 9;
  while (puVar41 != puVar26) {
    puVar32 = puVar26 + -9;
    puVar46 = puVar26 + -6;
    puVar25 = puVar26 + -4;
    puVar26 = puVar32;
    if ((ulong *)*puVar46 != puVar25) {
      free((ulong *)*puVar46);
    }
  }
  if (local_130 != local_120) {
    free(local_130);
  }
  FUN_00bcb8e8(&local_168);
  FUN_00bcb8d0(&local_198);
  if ((local_1c0 & 1) == 0) {
    operator_delete(local_1b8);
  }
LAB_00bcf954:
  FUN_00bcb8d0(&local_380);
  return uVar17;
code_r0x00bd1240:
  puVar26 = puVar26 + 1;
  __dest = (void *)((long)__dest + 8);
  goto LAB_00bd0dfc;
code_r0x00bd1270:
  plVar31 = plVar31 + 1;
  goto LAB_00bd0fa8;
LAB_00bd1ea8:
  puVar52 = puVar52 + 2;
  *(int **)(ppiVar22[-1] + (ulong)uVar15 * 2 + (ulong)*(uint *)(ppiVar22 + 7) * 6 + 2) = piVar50;
  goto joined_r0x00bd0734;
LAB_00bd1d88:
  uVar17 = *(uint *)(local_3c0._0_8_ + 0x14) & 0xfffffff;
  if (uVar17 != 0) {
    lVar48 = 0;
    do {
      if ((*(byte *)(local_3c0._0_8_ + 0x17) >> 6 & 1) == 0) {
        lVar18 = local_3c0._0_8_ + ((ulong)*(uint *)(local_3c0._0_8_ + 0x14) & 0xfffffff) * -0x18;
      }
      else {
        lVar18 = *(long *)(local_3c0._0_8_ + -8);
      }
      lVar19 = *(long *)((long)local_290 + lVar48);
      plVar31 = (long *)(lVar18 + lVar48 * 3);
      if (*(long *)(lVar18 + lVar48 * 3) != 0) {
        uVar58 = plVar31[2];
        *(long *)(uVar58 & 0xfffffffffffffffc) = plVar31[1];
        lVar18 = plVar31[1];
        if (lVar18 != 0) {
          *(ulong *)(lVar18 + 0x10) = *(ulong *)(lVar18 + 0x10) & 3 | uVar58 & 0xfffffffffffffffc;
        }
      }
      *plVar31 = lVar19;
      if (lVar19 != 0) {
        lVar18 = *(long *)(lVar19 + 8);
        plVar31[1] = lVar18;
        if (lVar18 != 0) {
          *(ulong *)(lVar18 + 0x10) = *(ulong *)(lVar18 + 0x10) & 3 | (ulong)(plVar31 + 1);
        }
        plVar31[2] = lVar19 + 8U | plVar31[2] & 3U;
        *(long **)(lVar19 + 8) = plVar31;
      }
      lVar48 = lVar48 + 8;
    } while (lVar48 != ((ulong)(uVar17 - 1) + 1) * 8);
  }
LAB_00bd1f68:
  uVar56 = local_3c0._0_8_;
  lVar48 = FUN_00e7d2d4(local_438);
  if (lVar48 == 0) {
    lVar48 = 0;
  }
  else {
    lVar48 = lVar48 + -0x18;
  }
  FUN_00ecdcbc(uVar56,lVar48);
  puVar40 = local_2e0 + (ulong)local_2d8 * 2;
  puVar52 = local_2e0;
  if (local_2e0 != puVar40) {
    do {
      lVar48 = *(long *)puVar52;
      if (lVar48 != local_3c0._0_8_) {
        FUN_00cd2130(local_3c0._0_8_,lVar48,1);
        FUN_00ece300(local_3c0._0_8_,lVar48);
      }
      puVar52 = puVar52 + 2;
    } while (puVar40 != puVar52);
    puVar40 = local_2e0 + (ulong)local_2d8 * 2;
    for (puVar52 = local_2e0; puVar52 != puVar40; puVar52 = puVar52 + 2) {
      if (*(long *)puVar52 != local_3c0._0_8_) {
        FUN_00f11284();
      }
    }
  }
  lVar48 = *(long *)(local_438 + 0x30);
LAB_00bd200c:
  lVar18 = lVar48 + -0x18;
  lVar19 = *(long *)(lVar48 + 8);
  if ((*(char *)(lVar48 + -8) == 'N') && (lVar18 != 0)) {
    if ((*(byte *)(lVar48 + -1) >> 6 & 1) == 0) {
      uVar58 = (ulong)*(uint *)(lVar48 + -4) & 0xfffffff;
      plVar31 = (long *)(lVar18 + uVar58 * -0x18);
      plVar29 = plVar31 + uVar58 * 3;
      lVar38 = ((long)(uVar58 * 0x18) >> 3) * -0x5555555555555555 >> 2;
      if (lVar38 != 0) {
        lVar30 = *plVar31;
        plVar20 = plVar31 + lVar38 * 0xc;
        do {
          if (*plVar31 != lVar30) goto LAB_00bd20a8;
          if (plVar31[3] != lVar30) goto LAB_00bd21b0;
          if (plVar31[6] != lVar30) goto LAB_00bd21b8;
          if (plVar31[9] != lVar30) goto LAB_00bd21c0;
          plVar31 = plVar31 + 0xc;
        } while (plVar31 != plVar20);
      }
    }
    else {
      plVar31 = *(long **)(lVar48 + -0x20);
      uVar58 = (ulong)*(uint *)(lVar48 + -4) & 0xfffffff;
      plVar29 = plVar31 + uVar58 * 3;
      lVar38 = ((long)(uVar58 * 0x18) >> 3) * -0x5555555555555555 >> 2;
      if (lVar38 != 0) {
        lVar30 = *plVar31;
        plVar20 = plVar31 + lVar38 * 0xc;
        do {
          if (*plVar31 != lVar30) goto LAB_00bd20a8;
          if (plVar31[3] != lVar30) goto LAB_00bd21b0;
          if (plVar31[6] != lVar30) goto LAB_00bd21b8;
          if (plVar31[9] != lVar30) goto LAB_00bd21c0;
          plVar31 = plVar31 + 0xc;
        } while (plVar20 != plVar31);
      }
    }
    lVar38 = ((long)plVar29 - (long)plVar31 >> 3) * -0x5555555555555555;
    if (lVar38 != 2) {
      if (lVar38 == 3) {
        lVar38 = *plVar31;
        lVar30 = FUN_00bcb05c(lVar18);
        if (lVar38 == lVar30) {
          plVar31 = plVar31 + 3;
          goto LAB_00bd22d0;
        }
        goto LAB_00bd20a8;
      }
      if (lVar38 == 1) {
        lVar38 = FUN_00bcb05c(lVar18);
        goto LAB_00bd2190;
      }
      goto LAB_00bd20b8;
    }
    lVar38 = FUN_00bcb05c(lVar18);
LAB_00bd22d0:
    if (*plVar31 != lVar38) goto LAB_00bd20a8;
    plVar31 = plVar31 + 3;
LAB_00bd2190:
    if (*plVar31 != lVar38) goto LAB_00bd20a8;
    goto joined_r0x00bd20c4;
  }
  puVar52 = local_2e0 + (ulong)local_2d8 * 2;
  for (puVar40 = local_2e0; puVar40 != puVar52; puVar40 = puVar40 + 2) {
    if (*(long *)puVar40 != local_3c0._0_8_) {
      FUN_00ecdbac();
    }
  }
  if (local_2d8 - 1 != 0) {
    do {
      cVar12 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(0x13bbc98,0x10);
      if (bVar6) {
        cVar12 = ExclusiveMonitorsStatus();
        DAT_013bbc98 = DAT_013bbc98 + (local_2d8 - 1);
      }
    } while (cVar12 != '\0');
    if (DAT_013bbc9c == '\0') {
      FUN_01002ae4();
    }
  }
  uVar49 = uVar49 + 1;
  FUN_00bcb900(&local_290);
  FUN_00bcb8e8(&local_2e0);
  if ((uint)local_230._4_4_ <= uVar49) goto code_r0x00bd0b88;
  goto LAB_00bd0464;
LAB_00bd21b0:
  plVar31 = plVar31 + 3;
  goto LAB_00bd20a8;
LAB_00bd21b8:
  plVar31 = plVar31 + 6;
  goto LAB_00bd20a8;
LAB_00bd21c0:
  plVar31 = plVar31 + 9;
LAB_00bd20a8:
  if (plVar29 == plVar31) {
LAB_00bd20b8:
    lVar38 = FUN_00bcb05c(lVar18);
joined_r0x00bd20c4:
    if (lVar18 == lVar38) {
      lVar38 = FUN_00e939c8(*(undefined8 *)(lVar48 + -0x18));
    }
    FUN_00f11284(lVar18,lVar38);
    FUN_00ecdbac(lVar18);
    lVar48 = lVar19;
  }
  else {
    lVar48 = lVar19;
  }
  goto LAB_00bd200c;
code_r0x00bd0b88:
  uVar17 = local_230._4_4_;
LAB_00bd0b8c:
  FUN_00bcb8d0(&local_218);
  goto LAB_00bd0b94;
}

