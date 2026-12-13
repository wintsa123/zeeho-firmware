// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00dd330c
// address: 0xdd330c
// body: available
// range: 0xdd330c-0xdd45b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00dd336c) */
/* WARNING: Removing unreachable block (ram,0x00dd3914) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00dd330c(undefined8 *param_1,undefined8 *param_2,long param_3,long param_4,ulong *param_5)

{
  int iVar1;
  undefined1 auVar2 [16];
  long *plVar3;
  undefined8 *puVar4;
  code *pcVar5;
  char cVar6;
  uint uVar7;
  long *plVar8;
  long lVar9;
  long *plVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  ulong *puVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  long lVar17;
  long *plVar18;
  long lVar19;
  long ******pppppplVar20;
  uint uVar21;
  ulong uVar22;
  long *****ppppplVar23;
  ulong *puVar24;
  long *plVar25;
  undefined8 *puVar26;
  long lVar27;
  ulong *puVar28;
  long ******pppppplVar29;
  long ******pppppplVar30;
  undefined8 uVar31;
  undefined8 *puVar32;
  int iVar33;
  undefined8 uVar34;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 uStack0000000000000000;
  undefined8 *local_a18;
  undefined8 *local_a08;
  uint *local_9f8;
  ulong *local_9c8 [2];
  ulong *local_9b8;
  undefined8 *local_9b0;
  ulong **local_9a8;
  long local_9a0;
  long local_998;
  undefined8 local_990;
  undefined1 local_988;
  long ******local_978;
  undefined1 *local_970;
  undefined1 *local_968;
  undefined4 local_960;
  undefined4 local_95c;
  undefined4 local_958;
  undefined1 auStack_950 [16];
  undefined1 *local_940;
  uint local_938;
  undefined4 local_934;
  undefined1 auStack_930 [64];
  byte local_8f0 [8];
  void *local_8e8;
  undefined8 *local_888;
  uint local_880;
  undefined4 local_87c;
  undefined8 local_878 [16];
  long ******local_7f8;
  long ******local_7f0;
  ulong *local_758;
  ulong local_750;
  long local_730;
  long local_6e8;
  long local_6c0;
  ulong *local_678;
  long ******local_670;
  ulong local_668 [32];
  ulong local_568 [28];
  ulong *local_488;
  long local_460;
  long local_418;
  long local_3f0;
  ulong *local_3a8;
  long ******local_3a0;
  uint local_398;
  long local_380;
  long *****appppplStack_360 [5];
  long local_338;
  long local_310;
  ulong *local_2c8;
  long local_2a0;
  long local_258;
  long local_230;
  uint local_1e8;
  int local_1e4;
  long ******local_1e0;
  uint local_1d8;
  
  local_1e8 = (uint)((byte)local_1e8 | 1);
  local_1e8 = local_1e8 & 1;
  local_9a8 = local_9c8;
  local_1e4 = 0;
  local_9f8 = &local_1e8;
  for (pppppplVar30 = (long ******)&local_1e0; (long ******)&uStack0000000000000000 != pppppplVar30;
      pppppplVar30 = pppppplVar30 + 0xf) {
    if (pppppplVar30 != (long ******)0x0) {
      *pppppplVar30 = (long *****)0xfffffffffffffff8;
    }
  }
  puVar32 = param_2 + param_3 * 2;
  local_9c8[0] = param_5;
  local_9b0 = param_1;
  local_9a0 = param_4;
  if (puVar32 != param_2) {
    puVar26 = param_2;
    do {
      while( true ) {
        local_568[0] = puVar26[1] & 0xfffffffffffffff8;
        cVar6 = FUN_00dce5fc(local_9f8,local_568,&local_3a8);
        if (cVar6 != '\0') break;
        iVar33 = (local_1e8 >> 1) + 1;
        if ((local_1e8 & 1) == 0) {
          uVar7 = local_1d8;
          if (local_1d8 * 3 <= (uint)(iVar33 * 4)) goto LAB_00dd368c;
LAB_00dd3440:
          if (uVar7 - (iVar33 + local_1e4) <= uVar7 >> 3) goto LAB_00dd3690;
        }
        else {
          uVar7 = 4;
          if ((uint)(iVar33 * 4) < 0xc) goto LAB_00dd3440;
LAB_00dd368c:
          uVar7 = uVar7 * 2;
LAB_00dd3690:
          FUN_00dd2c2c(local_9f8,uVar7);
          FUN_00dce5fc(local_9f8,local_568,&local_3a8);
          iVar33 = (local_1e8 >> 1) + 1;
        }
        puVar28 = local_3a8;
        local_1e8 = local_1e8 & 1 | iVar33 << 1;
        if (*local_3a8 != 0xfffffffffffffff8) {
          local_1e4 = local_1e4 + -1;
        }
        puVar24 = local_3a8 + 1;
        *local_3a8 = local_568[0];
        *puVar24 = 0;
        local_3a8[2] = 0;
        local_3a8[3] = 0;
        local_3a8[4] = 0;
        local_3a8[5] = 0;
        local_3a8[6] = 0;
        local_3a8[7] = 0;
        local_3a8[8] = 0;
        local_3a8[9] = 0;
        local_3a8[10] = 0;
        local_3a8[0xb] = 0;
        local_3a8[0xc] = 0;
        local_3a8[0xd] = 0;
        local_3a8[0xe] = 0;
        *(undefined1 *)(local_3a8 + 1) = 1;
        FUN_00dd1f1c(puVar24);
        *(undefined4 *)(puVar28 + 5) = 0;
        *(undefined4 *)((long)puVar28 + 0x2c) = 2;
        puVar28[4] = (ulong)(puVar28 + 6);
        *(byte *)(puVar28 + 8) = (byte)puVar28[8] | 1;
        FUN_00dd1f1c(puVar28 + 8);
        *(undefined4 *)(puVar28 + 0xc) = 0;
        *(undefined4 *)((long)puVar28 + 100) = 2;
        puVar28[0xb] = (ulong)(puVar28 + 0xd);
        puVar16 = puVar26 + 2;
        local_3a8 = (ulong *)*puVar26;
        FUN_00dd313c(puVar24,&local_3a8);
        puVar26 = puVar16;
        if (puVar16 == puVar32) goto LAB_00dd3508;
      }
      puVar16 = puVar26 + 2;
      puVar28 = local_3a8 + 1;
      local_3a8 = (ulong *)*puVar26;
      FUN_00dd313c(puVar28,&local_3a8);
      puVar26 = puVar16;
    } while (puVar16 != puVar32);
  }
LAB_00dd3508:
  local_8f0[0] = local_8f0[0] | 1;
  FUN_00dd063c(local_8f0);
  local_970 = auStack_950;
  local_95c = 0;
  local_960 = 2;
  local_958 = 0;
  local_968 = local_970;
  auVar35 = FUN_00dce770(local_9f8);
  plVar8 = (long *)FUN_00dce4dc(local_9f8);
  plVar10 = auVar35._0_8_;
joined_r0x00dd3588:
  if (plVar10 != plVar8) {
    pppppplVar30 = (long ******)*plVar10;
    local_3a8 = local_9c8[0];
    local_3a0 = pppppplVar30;
    FUN_00dd0dcc(local_568,&local_3a8);
    memcpy(&local_3a8,local_568,0xe0);
    lVar27 = local_3f0;
    lVar13 = local_418;
    lVar12 = local_460;
    puVar28 = local_488;
    while (((local_380 != lVar12 || (local_3a8 != puVar28)) ||
           ((local_310 != lVar27 || (local_338 != lVar13))))) {
      lVar9 = FUN_00dd0438(&local_3a8,0);
      local_758 = *(ulong **)(lVar9 + 8);
      uVar7 = (uint)local_758;
      if ((*(byte *)(plVar10 + 1) & 1) == 0) {
        plVar25 = (long *)plVar10[2];
        if ((int)plVar10[3] != 0) {
          uVar21 = (int)plVar10[3] - 1;
          uVar7 = uVar21 & (uVar7 >> 4 ^ uVar7 >> 9);
          puVar24 = (ulong *)plVar25[uVar7];
          goto joined_r0x00dd3600;
        }
LAB_00dd3668:
        FUN_00dd313c(plVar10 + 8,&local_758);
        puVar24 = local_758;
      }
      else {
        uVar21 = 1;
        plVar25 = plVar10 + 2;
        uVar7 = ((uint)((ulong)local_758 >> 4) & 0xfffffff ^ uVar7 >> 9) & 1;
        puVar24 = (ulong *)plVar25[uVar7];
joined_r0x00dd3600:
        if (local_758 != puVar24) {
          if (puVar24 != (ulong *)&DAT_fffffffffffffff8) {
            iVar33 = 1;
            do {
              uVar7 = uVar7 + iVar33;
              iVar33 = iVar33 + 1;
              uVar7 = uVar7 & uVar21;
              puVar24 = (ulong *)plVar25[uVar7];
              if (local_758 == puVar24) goto LAB_00dd3604;
            } while (puVar24 != (ulong *)&DAT_fffffffffffffff8);
          }
          goto LAB_00dd3668;
        }
      }
LAB_00dd3604:
      local_678 = puVar24;
      local_670 = pppppplVar30;
      lVar9 = FUN_00dd1634(local_8f0,&local_678);
      *(int *)(lVar9 + 0x10) = *(int *)(lVar9 + 0x10) + 1;
      FUN_00dd03c8(&local_3a8,0);
    }
    if ((int)plVar10[0xc] == 0) {
      FUN_009b8034(&local_3a8,&local_970,pppppplVar30);
    }
    plVar25 = plVar10 + 0xf;
    do {
      plVar18 = plVar25;
      plVar10 = auVar35._8_8_;
      if (plVar18 == auVar35._8_8_) break;
      plVar25 = plVar18 + 0xf;
    } while ((*plVar18 == -8) || (plVar10 = plVar18, *plVar18 == -0x10));
    goto joined_r0x00dd3588;
  }
  auVar35 = FUN_00bb3bd0(&local_970,local_968);
  plVar10 = auVar35._0_8_;
  plVar8 = (long *)FUN_00bb3028(&local_970);
joined_r0x00dd3758:
  if (plVar10 != plVar8) {
    local_678 = (ulong *)*plVar10;
    cVar6 = FUN_00dce5fc(local_9f8,&local_678,&local_3a8);
    puVar28 = local_3a8;
    if (cVar6 != '\0') {
      FUN_00dcf660(local_3a8 + 8);
      FUN_00dcf660(puVar28 + 1);
      *puVar28 = 0xfffffffffffffff0;
      local_1e4 = local_1e4 + 1;
      local_1e8 = local_1e8 & 1 | ((local_1e8 >> 1) - 1) * 2;
    }
    do {
      plVar10 = plVar10 + 1;
      if (auVar35._8_8_ == plVar10) break;
    } while (*plVar10 + 2U < 2);
    goto joined_r0x00dd3758;
  }
  local_888 = local_878;
  local_87c = 0x10;
  local_940 = auStack_930;
  local_938 = 0;
  local_934 = 8;
  local_880 = 0;
  local_a18 = param_2;
joined_r0x00dd37f4:
  if (puVar32 != local_a18) {
    do {
      uVar22 = local_a18[1];
      if ((local_1e8 & 1) == 0) {
        if (local_1d8 != 0) {
          uVar21 = local_1d8 - 1;
          uVar7 = uVar21 & ((uint)(uVar22 >> 4) & 0xfffffff ^
                           (uint)(long *****)(uVar22 & 0xfffffffffffffff8) >> 9);
          ppppplVar23 = local_1e0[(ulong)uVar7 * 0xf];
          pppppplVar30 = local_1e0;
          if ((long *****)(uVar22 & 0xfffffffffffffff8) != ppppplVar23) goto LAB_00dd3c58;
          goto LAB_00dd385c;
        }
      }
      else {
        uVar21 = 3;
        uVar7 = ((uint)(uVar22 >> 4) & 0xfffffff ^
                (uint)(long *****)(uVar22 & 0xfffffffffffffff8) >> 9) & 3;
        ppppplVar23 = (long *****)(&local_1e0)[(ulong)uVar7 * 0xf];
        pppppplVar30 = (long ******)&local_1e0;
        if ((long *****)(uVar22 & 0xfffffffffffffff8) == ppppplVar23) {
LAB_00dd385c:
          uVar11 = *param_1;
          lVar12 = FUN_00dce99c(uVar11,uVar22 & 0xfffffffffffffff8);
          if (lVar12 == 0) goto code_r0x00dd3874;
        }
        else {
LAB_00dd3c58:
          if (ppppplVar23 != (long *****)0xfffffffffffffff8) {
            iVar33 = 1;
            do {
              uVar7 = uVar7 + iVar33;
              iVar33 = iVar33 + 1;
              uVar7 = uVar7 & uVar21;
              if ((long *****)(uVar22 & 0xfffffffffffffff8) == pppppplVar30[(ulong)uVar7 * 0xf])
              goto LAB_00dd385c;
            } while (pppppplVar30[(ulong)uVar7 * 0xf] != (long *****)0xfffffffffffffff8);
          }
        }
      }
      local_a18 = local_a18 + 2;
      if (local_a18 == puVar32) break;
    } while( true );
  }
  auVar35 = FUN_00dce770(local_9f8);
  plVar8 = (long *)FUN_00dce4dc(local_9f8);
  plVar10 = auVar35._0_8_;
  do {
    if (plVar10 == plVar8) {
      local_678 = local_668;
      local_670 = (long ******)0x2000000000;
      if (local_938 != 0) {
        local_990 = 0;
        local_988 = 0;
        local_998 = param_4;
        FUN_00dcf6c0(&local_7f8,local_940,local_940 + (ulong)local_938 * 8);
        local_978 = (long ******)&local_7f8;
        FUN_00da8be0(&local_998,&local_678);
        puVar28 = local_678 + ((ulong)local_670 & 0xffffffff);
        if (local_678 != puVar28) {
          puVar24 = local_678;
          do {
            uVar22 = *puVar24;
            uVar11 = *param_1;
            lVar12 = FUN_00dce99c(uVar11,uVar22);
            if (lVar12 == 0) {
              uVar11 = FUN_00dcc62c(uVar11,uVar22);
              local_758 = local_9c8[0];
              local_750 = uVar22;
              FUN_00dd0dcc(&local_3a8,&local_758);
              memcpy(&local_758,&local_3a8,0xe0);
              lVar27 = local_230;
              lVar13 = local_258;
              lVar12 = local_2a0;
              puVar14 = local_2c8;
              while ((((lVar12 != local_730 || (puVar14 != local_758)) || (lVar27 != local_6c0)) ||
                     (lVar13 != local_6e8))) {
                lVar9 = FUN_00dd0438(&local_758,0);
                uVar34 = *(undefined8 *)(lVar9 + 8);
                uVar31 = FUN_00dd1018(&local_9b0,uVar34);
                FUN_00dc81dc(uVar11,uVar31,uVar34);
                FUN_00dd03c8(&local_758,0);
              }
            }
            else {
              uVar7 = *(uint *)(lVar12 + 0x14) & 0xfffffff;
              if (uVar7 != 0) {
                lVar13 = 0;
                do {
                  if ((*(byte *)(lVar12 + 0x17) >> 6 & 1) == 0) {
                    lVar27 = FUN_00dd1018(&local_9b0,
                                          *(undefined8 *)
                                           (lVar12 + ((ulong)*(uint *)(lVar12 + 0x14) & 0xfffffff) *
                                                     -0x18 + lVar13 +
                                           (ulong)*(uint *)(lVar12 + 0x4c) * 0x18 + 8));
                    if ((*(byte *)(lVar12 + 0x17) >> 6 & 1) != 0) goto LAB_00dd4494;
LAB_00dd43cc:
                    lVar9 = lVar12 + ((ulong)*(uint *)(lVar12 + 0x14) & 0xfffffff) * -0x18;
                  }
                  else {
                    lVar27 = FUN_00dd1018(&local_9b0,
                                          *(undefined8 *)
                                           (*(long *)(lVar12 + -8) + lVar13 +
                                           (ulong)*(uint *)(lVar12 + 0x4c) * 0x18 + 8));
                    if ((*(byte *)(lVar12 + 0x17) >> 6 & 1) == 0) goto LAB_00dd43cc;
LAB_00dd4494:
                    lVar9 = *(long *)(lVar12 + -8);
                  }
                  plVar10 = (long *)(lVar9 + lVar13 * 3);
                  if (*(long *)(lVar9 + lVar13 * 3) != 0) {
                    uVar22 = plVar10[2];
                    *(long *)(uVar22 & 0xfffffffffffffffc) = plVar10[1];
                    lVar9 = plVar10[1];
                    if (lVar9 != 0) {
                      *(ulong *)(lVar9 + 0x10) =
                           *(ulong *)(lVar9 + 0x10) & 3 | uVar22 & 0xfffffffffffffffc;
                    }
                  }
                  *plVar10 = lVar27;
                  if (lVar27 != 0) {
                    lVar9 = *(long *)(lVar27 + 8);
                    plVar10[1] = lVar9;
                    if (lVar9 != 0) {
                      *(ulong *)(lVar9 + 0x10) = *(ulong *)(lVar9 + 0x10) & 3 | (ulong)(plVar10 + 1)
                      ;
                    }
                    plVar10[2] = lVar27 + 8U | plVar10[2] & 3U;
                    *(long **)(lVar27 + 8) = plVar10;
                  }
                  lVar13 = lVar13 + 8;
                } while (lVar13 != ((ulong)(uVar7 - 1) + 1) * 8);
              }
            }
            puVar24 = puVar24 + 1;
          } while (puVar28 != puVar24);
        }
        if (local_7f0 != local_7f8) {
          free(local_7f0);
        }
      }
      puVar32 = local_888 + local_880;
      if (local_888 != puVar32) {
        puVar26 = local_888;
        do {
          lVar12 = FUN_00dcea18(*param_1,*puVar26);
          if (lVar12 != 0) {
            for (lVar13 = *(long *)(lVar12 + 8); lVar12 != lVar13; lVar13 = *(long *)(lVar13 + 8)) {
              if (lVar13 == 0) {
                    /* WARNING: Does not return */
                pcVar5 = (code *)SoftwareBreakpoint(1000,0xdd4188);
                (*pcVar5)();
              }
              uVar11 = *(undefined8 *)(lVar13 + 0x10);
              lVar27 = *(long *)(lVar13 + -0x28);
              while (lVar9 = lVar27, lVar9 != 0) {
                lVar27 = *(long *)(lVar9 + 8);
                lVar17 = FUN_00f0b6b8(lVar9);
                if (2 < (byte)(*(char *)(lVar17 + 0x10) - 0x15U)) {
                    /* WARNING: Does not return */
                  pcVar5 = (code *)SoftwareBreakpoint(1000,0xdd3dbc);
                  (*pcVar5)();
                }
                if (*(char *)(lVar17 + 0x10) == '\x17') {
                  if ((*(byte *)(lVar17 + 0x17) >> 6 & 1) == 0) {
                    lVar19 = lVar17 + ((ulong)*(uint *)(lVar17 + 0x14) & 0xfffffff) * -0x18;
                  }
                  else {
                    lVar19 = *(long *)(lVar17 + -8);
                  }
                  uVar31 = *(undefined8 *)
                            (lVar19 + (ulong)*(uint *)(lVar17 + 0x4c) * 0x18 + 8 +
                                      ((lVar9 - lVar19 >> 3) * -0x5555555555555555 & 0xffffffffU) *
                                      8);
                  cVar6 = FUN_00eb6d5c(param_4,uVar11,uVar31);
                  if (cVar6 == '\0') {
                    uVar31 = FUN_00dd1018(&local_9b0,uVar31);
                    FUN_00780f44(lVar9,uVar31);
                  }
                }
                else {
                  uVar31 = *(undefined8 *)(lVar17 + 0x40);
                  cVar6 = FUN_00eb6d5c(param_4,uVar11,uVar31);
                  if (cVar6 == '\0') {
                    lVar19 = FUN_00dce99c(*param_1,uVar31);
                    if (lVar19 == 0) {
                      lVar19 = FUN_00eb6090(param_4,uVar31);
                      lVar19 = FUN_00dd1018(&local_9b0,**(undefined8 **)(lVar19 + 8));
                    }
                    FUN_00780f44(lVar9,lVar19);
                    if (*(char *)(lVar17 + 0x10) == '\x16') {
                      *(undefined4 *)(lVar17 + 0x58) = 0xffffffff;
                      if (*(long *)(lVar17 + -0x18) != 0) {
                        puVar16 = (undefined8 *)(*(ulong *)(lVar17 + -8) & 0xfffffffffffffffc);
                        *puVar16 = *(undefined8 *)(lVar17 + -0x10);
                        lVar9 = *(long *)(lVar17 + -0x10);
                        if (lVar9 != 0) {
                          *(ulong *)(lVar9 + 0x10) = *(ulong *)(lVar9 + 0x10) & 3 | (ulong)puVar16;
                        }
                      }
                      *(undefined8 *)(lVar17 + -0x18) = 0;
                    }
                    else {
                      *(undefined4 *)(lVar17 + 0x54) = 0xffffffff;
                    }
                  }
                }
              }
            }
          }
          puVar26 = puVar26 + 1;
        } while (puVar32 != puVar26);
      }
      if (local_678 != local_668) {
        free(local_678);
      }
      if (local_888 != local_878) {
        free(local_888);
      }
      if (local_940 != auStack_930) {
        free(local_940);
      }
      if (local_970 != local_968) {
        free(local_968);
      }
      if ((local_8f0[0] & 1) == 0) {
        operator_delete(local_8e8);
      }
      if ((local_1e8 & 1) == 0) {
        if (local_1d8 != 0) {
          register0x00000008 = (BADSPACEBASE *)(local_1e0 + (ulong)local_1d8 * 0xf);
          pppppplVar30 = local_1e0;
          if ((long ******)register0x00000008 == local_1e0) goto LAB_00dd40dc;
          goto LAB_00dd4240;
        }
      }
      else {
        pppppplVar30 = (long ******)&local_1e0;
LAB_00dd4240:
        do {
          if ((*pppppplVar30 != (long *****)0xfffffffffffffff8) &&
             (*pppppplVar30 != (long *****)0xfffffffffffffff0)) {
            if ((long ******)pppppplVar30[0xb] != pppppplVar30 + 0xd) {
              free(pppppplVar30[0xb]);
            }
            if (((ulong)pppppplVar30[8] & 1) == 0) {
              operator_delete(pppppplVar30[9]);
            }
            if ((long ******)pppppplVar30[4] != pppppplVar30 + 6) {
              free(pppppplVar30[4]);
            }
            if (((ulong)pppppplVar30[1] & 1) == 0) {
              operator_delete(pppppplVar30[2]);
            }
          }
          pppppplVar30 = pppppplVar30 + 0xf;
        } while ((long ******)register0x00000008 != pppppplVar30);
        if ((local_1e8 & 1) != 0) {
          return;
        }
      }
      register0x00000008 = (BADSPACEBASE *)local_1e0;
LAB_00dd40dc:
      operator_delete(register0x00000008);
      return;
    }
    local_7f8 = (long ******)*plVar10;
    local_3a8._0_4_ = (uint)((byte)local_3a8 | 1);
    local_3a8 = (ulong *)(ulong)((uint)local_3a8 & 1);
    for (pppppplVar30 = (long ******)&local_3a0; appppplStack_360 != pppppplVar30;
        pppppplVar30 = pppppplVar30 + 2) {
      if (pppppplVar30 != (long ******)0x0) {
        *pppppplVar30 = (long *****)0xfffffffffffffff8;
      }
    }
    puVar26 = (undefined8 *)plVar10[4];
    puVar32 = puVar26 + *(uint *)(plVar10 + 5);
    for (; puVar26 != puVar32; puVar26 = puVar26 + 1) {
      local_678 = (ulong *)*puVar26;
      uVar11 = FUN_00dd1018(&local_9b0);
      lVar12 = FUN_00dd2364(&local_3a8,&local_678);
      *(undefined8 *)(lVar12 + 8) = uVar11;
    }
    lVar12 = FUN_00dce99c(*param_1,local_7f8);
    if ((*(uint *)(lVar12 + 0x14) & 0xfffffff) == 0) {
      lVar13 = FUN_00dd1018(&local_9b0,*(undefined8 *)plVar10[0xb]);
      if ((uint)local_3a8 >> 1 == 0) {
        auVar36 = FUN_00dcf698(&local_3a8);
      }
      else {
        if (((ulong)local_3a8 & 1) == 0) {
          pppppplVar29 = local_3a0 + (ulong)local_398 * 2;
          pppppplVar30 = local_3a0;
          if (local_3a0 == pppppplVar29) goto LAB_00dd4000;
        }
        else {
          pppppplVar30 = (long ******)&local_3a0;
          pppppplVar29 = appppplStack_360;
          if (pppppplVar30 == pppppplVar29) {
LAB_00dd4000:
            auVar36._8_8_ = pppppplVar29;
            auVar36._0_8_ = pppppplVar29;
            goto LAB_00dd3e78;
          }
        }
        auVar36._8_8_ = pppppplVar29;
        auVar36._0_8_ = pppppplVar30;
        if ((*pppppplVar30 == (long *****)0xfffffffffffffff8) ||
           (*pppppplVar30 == (long *****)0xfffffffffffffff0)) {
          pppppplVar30 = pppppplVar30 + 2;
          do {
            auVar2._8_8_ = pppppplVar29;
            auVar2._0_8_ = pppppplVar30;
            auVar36._0_8_ = pppppplVar30;
            if (pppppplVar29 == pppppplVar30) break;
            pppppplVar20 = pppppplVar30 + 2;
            ppppplVar23 = *pppppplVar30;
            pppppplVar30 = pppppplVar20;
          } while ((ppppplVar23 == (long *****)0xfffffffffffffff8) ||
                  (auVar36 = auVar2, ppppplVar23 == (long *****)0xfffffffffffffff0));
        }
      }
LAB_00dd3e78:
      plVar18 = (long *)FUN_00dcf698(&local_3a8);
      plVar25 = auVar36._0_8_;
LAB_00dd3e98:
      if (plVar25 != plVar18) {
        if (lVar13 == plVar25[1]) goto code_r0x00dd3eac;
        local_a08 = (undefined8 *)plVar10[4];
        puVar32 = local_a08 + *(uint *)(plVar10 + 5);
        if (local_a08 != puVar32) {
          do {
            iVar33 = 0;
            local_758 = (ulong *)*local_a08;
            lVar27 = FUN_00dd2364(&local_3a8,&local_758);
            uVar11 = *(undefined8 *)(lVar27 + 8);
            local_678 = local_758;
            local_670 = local_7f8;
            lVar27 = FUN_00dd1634(local_8f0,&local_678);
            iVar1 = *(int *)(lVar27 + 0x10);
            if (0 < iVar1) {
              do {
                iVar33 = iVar33 + 1;
                FUN_00dc81dc(lVar12,uVar11,local_758);
              } while (iVar33 != iVar1);
            }
            local_a08 = local_a08 + 1;
          } while (puVar32 != local_a08);
        }
        puVar32 = (undefined8 *)plVar10[0xb];
        puVar26 = puVar32 + *(uint *)(plVar10 + 0xc);
        for (; puVar32 != puVar26; puVar32 = puVar32 + 1) {
          iVar33 = 0;
          puVar28 = (ulong *)*puVar32;
          local_678 = puVar28;
          local_670 = local_7f8;
          lVar27 = FUN_00dd1634(local_8f0,&local_678);
          iVar1 = *(int *)(lVar27 + 0x10);
          if (0 < iVar1) {
            do {
              iVar33 = iVar33 + 1;
              FUN_00dc81dc(lVar12,lVar13,puVar28);
            } while (iVar33 != iVar1);
          }
        }
        FUN_00bbdcf8(&local_940,&local_7f8);
        goto LAB_00dd3a2c;
      }
      FUN_00f11284(lVar12,lVar13);
      FUN_00dcef20(param_1,lVar12);
    }
    else {
      puVar32 = (undefined8 *)plVar10[4];
      puVar26 = puVar32 + *(uint *)(plVar10 + 5);
      for (; puVar32 != puVar26; puVar32 = puVar32 + 1) {
        local_758 = (ulong *)*puVar32;
        iVar33 = 0;
        lVar13 = FUN_00dd2364(&local_3a8,&local_758);
        uVar11 = *(undefined8 *)(lVar13 + 8);
        local_678 = local_758;
        local_670 = local_7f8;
        lVar13 = FUN_00dd1634(local_8f0,&local_678);
        iVar1 = *(int *)(lVar13 + 0x10);
        if (0 < iVar1) {
          do {
            iVar33 = iVar33 + 1;
            FUN_00dc81dc(lVar12,uVar11,local_758);
          } while (iVar33 != iVar1);
        }
      }
LAB_00dd3a2c:
      puVar32 = (undefined8 *)plVar10[0xb];
      puVar26 = puVar32 + *(uint *)(plVar10 + 0xc);
      puVar28 = (ulong *)*puVar32;
      for (; puVar32 != puVar26; puVar32 = puVar32 + 1) {
        puVar24 = (ulong *)*puVar32;
        if (*(long *)(puVar28[7] + 0x50) == 0) {
          puVar14 = (ulong *)0x0;
        }
        else {
          puVar14 = (ulong *)(*(long *)(puVar28[7] + 0x50) + -0x18);
        }
        if ((puVar24 != puVar14) && (puVar28 != puVar14)) {
          puVar15 = (undefined8 *)FUN_00eb6090(param_4,puVar28);
          puVar16 = (undefined8 *)FUN_00eb6090(param_4,puVar24);
          if ((puVar16 == (undefined8 *)0x0) || (puVar15 == (undefined8 *)0x0)) {
LAB_00dd3c8c:
            puVar14 = (ulong *)0x0;
          }
          else {
            if (puVar15 != puVar16) {
              uVar7 = *(uint *)(puVar16 + 2);
              do {
                uVar21 = *(uint *)(puVar15 + 2);
                if (uVar21 < uVar7) {
                  puVar4 = puVar15;
                  puVar15 = puVar16;
                }
                else {
                  uVar21 = uVar7;
                  puVar4 = puVar16;
                }
                puVar16 = puVar4;
                puVar15 = (undefined8 *)puVar15[1];
              } while ((puVar15 != puVar16) && (uVar7 = uVar21, puVar15 != (undefined8 *)0x0));
              if (puVar15 == (undefined8 *)0x0) goto LAB_00dd3c8c;
            }
            puVar14 = (ulong *)*puVar15;
          }
        }
        puVar28 = puVar14;
      }
      lVar12 = FUN_00eb6090(param_4,local_7f8);
      puVar24 = (ulong *)**(undefined8 **)(lVar12 + 8);
      local_9b8 = puVar28;
      if (puVar24 != puVar28) {
        FUN_00bbdcf8(&local_888,&local_9b8);
        puVar28 = local_9b8;
        do {
          uVar7 = *(uint *)(param_4 + 0x28);
          lVar12 = *(long *)(param_4 + 0x18);
          if (uVar7 == 0) {
LAB_00dd3b84:
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1000,0xdd3b90);
            (*pcVar5)();
          }
          uVar22 = (ulong)(((uint)((ulong)puVar28 >> 4) & 0xfffffff ^ (uint)puVar28 >> 9) &
                          uVar7 - 1);
          lVar13 = uVar22 * 0x10;
          if (puVar28 != *(ulong **)(lVar12 + lVar13)) {
            if (*(ulong **)(lVar12 + lVar13) == (ulong *)&DAT_fffffffffffffff8) goto LAB_00dd3b84;
            iVar33 = 1;
            while( true ) {
              uVar21 = (int)uVar22 + iVar33;
              iVar33 = iVar33 + 1;
              uVar22 = (ulong)(uVar21 & uVar7 - 1);
              lVar13 = uVar22 * 0x10;
              if (puVar28 == *(ulong **)(lVar12 + lVar13)) break;
              if (*(ulong **)(lVar12 + lVar13) == (ulong *)&DAT_fffffffffffffff8) {
                    /* WARNING: Does not return */
                pcVar5 = (code *)SoftwareBreakpoint(1000,0xdd3e20);
                (*pcVar5)();
              }
            }
          }
          if (lVar12 + lVar13 == lVar12 + (ulong)uVar7 * 0x10) goto LAB_00dd3b84;
          local_678 = (ulong *)**(undefined8 **)(*(long *)(lVar12 + lVar13 + 8) + 8);
          if ((local_678 == (ulong *)0x0) || (puVar24 == local_678)) break;
          FUN_00bbdcf8(&local_888,&local_678);
          puVar28 = local_678;
        } while( true );
      }
    }
    if (((ulong)local_3a8 & 1) == 0) {
      operator_delete(local_3a0);
    }
    plVar25 = plVar10 + 0xf;
    do {
      plVar18 = plVar25;
      plVar10 = auVar35._8_8_;
      if (plVar18 == auVar35._8_8_) break;
      plVar25 = plVar18 + 0xf;
    } while ((*plVar18 == -8) || (plVar10 = plVar18, *plVar18 == -0x10));
  } while( true );
code_r0x00dd3874:
  FUN_00dcc62c(uVar11,uVar22 & 0xfffffffffffffff8);
  local_a18 = local_a18 + 2;
  goto joined_r0x00dd37f4;
code_r0x00dd3eac:
  plVar3 = plVar25 + 2;
  do {
    plVar25 = plVar3;
    if (plVar25 == auVar36._8_8_) {
      plVar25 = auVar36._8_8_;
      break;
    }
    plVar3 = plVar25 + 2;
  } while ((*plVar25 == -8) || (*plVar25 == -0x10));
  goto LAB_00dd3e98;
}

