// 功能：功能未能确认；根据 *(undefined1 *)(pppppppuVar32 + 2) 分派处理分支。
// rea decompile_all
// name: FUN_00bd7084
// address: 0xbd7084
// body: available
// range: 0xbd7084-0xbd8f47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong ****** FUN_00bd7084(ulong *******param_1,undefined8 param_2)

{
  ulong *******pppppppuVar1;
  uint uVar2;
  code *pcVar3;
  bool bVar4;
  byte bVar5;
  char cVar6;
  char cVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  long lVar12;
  long lVar13;
  ulong ***pppuVar14;
  ulong ******ppppppuVar15;
  undefined8 uVar16;
  ulong *******pppppppuVar17;
  ulong *******pppppppuVar18;
  undefined8 uVar19;
  ulong uVar20;
  ulong uVar21;
  ulong *****pppppuVar22;
  undefined8 *puVar23;
  undefined1 __ptr [8];
  ulong *******pppppppuVar24;
  ulong ******ppppppuVar25;
  ulong *******pppppppuVar26;
  ulong ****ppppuVar27;
  long lVar28;
  char extraout_w1;
  ulong *****pppppuVar29;
  ulong *******pppppppuVar30;
  ulong *****pppppuVar31;
  ulong *******pppppppuVar32;
  ulong ******ppppppuVar33;
  ulong *****pppppuVar34;
  ulong ******ppppppuVar35;
  ulong **ppuVar36;
  long *plVar37;
  undefined1 auVar38 [16];
  long local_1b8;
  uint local_174;
  ulong ******local_170;
  ulong *******local_168;
  ulong ******local_160;
  ulong ******local_158;
  ulong *******local_150;
  ulong *******local_148;
  ulong **local_140;
  undefined8 local_138;
  ulong **local_130;
  undefined8 local_128;
  undefined1 local_120 [16];
  undefined1 local_110;
  undefined1 local_10f;
  ulong *******local_108;
  ulong *******local_100;
  ulong *******local_f8;
  ulong ******local_f0;
  ulong *******local_e8;
  undefined1 local_e0 [8];
  undefined8 local_d8;
  ulong *******local_d0;
  ulong *******local_c8;
  ulong ******local_c0;
  ulong *******local_a0;
  ulong *******local_98;
  ulong *******local_90;
  ulong *******local_88;
  ulong ******local_80;
  undefined4 local_78;
  undefined8 local_70;
  undefined8 local_68;
  
  lVar12 = FUN_00dff4d4(param_1[4],*param_1,0);
  if (*(short *)(lVar12 + 0x18) != 7) {
    return (ulong ******)0x0;
  }
  local_a0 = (ulong *******)*param_1;
  pppppppuVar1 = param_1 + 0x41;
  lVar13 = FUN_00bd33e4(pppppppuVar1,&local_a0);
  if (*(int *)(lVar13 + 8) == 1) {
    local_1b8 = FUN_00dfa538(param_1[4],lVar12,param_1[1],0);
  }
  else {
    local_1b8 = FUN_00dfc260(param_1[4],lVar12,param_1[1],0);
  }
  if (*(short *)(local_1b8 + 0x18) != 7) {
    return (ulong ******)0x0;
  }
  if (*(ulong *******)(local_1b8 + 0x30) != param_1[3]) {
    return (ulong ******)0x0;
  }
  if (DAT_013f24e0 == '\0') {
    pppuVar14 = (*(*(ulong *******)(local_1b8 + 0x30))[4])[6];
    if (pppuVar14 != (ulong ***)0x0) goto LAB_00bd716c;
LAB_00bd7dd0:
    pppuVar14 = (ulong ***)0x0;
  }
  else {
    local_108 = (ulong *******)*param_1;
    local_a0 = &local_80;
    local_e0 = (undefined1  [8])&local_d0;
    local_d8 = (ulong *******)0x600000001;
    local_90 = (ulong *******)&DAT_00000010;
    local_88 = (ulong *******)((ulong)local_88 & 0xffffffff00000000);
    local_d0 = local_108;
    local_98 = local_a0;
    FUN_007a2e38(&local_108,&local_a0,local_108);
    uVar20 = (ulong)local_d8 & 0xffffffff;
    __ptr = local_e0;
    while( true ) {
      if ((int)uVar20 == 0) break;
      while( true ) {
        uVar21 = uVar20 & 0xffffffff;
        uVar20 = uVar21 - 1;
        ppppppuVar15 = *(ulong *******)((long)__ptr + (uVar21 - 1) * 8);
        local_d8 = (ulong *******)CONCAT44(local_d8._4_4_,(int)uVar20);
        pppppuVar22 = ppppppuVar15[1];
        if (pppppuVar22 == (ulong *****)0x0) break;
        do {
          pppppppuVar24 = (ulong *******)FUN_00f0b6b8(pppppuVar22);
          iVar8 = *(int *)(param_1[2] + 2);
          ppppppuVar25 = pppppppuVar24[5];
          pppppuVar29 = *param_1[2];
          local_150 = pppppppuVar24;
          if (iVar8 != 0) {
            uVar9 = iVar8 - 1;
            uVar20 = (ulong)(((uint)((ulong)ppppppuVar25 >> 4) & 0xfffffff ^ (uint)ppppppuVar25 >> 9
                             ) & uVar9);
            if (ppppppuVar25 == (ulong ******)pppppuVar29[uVar20 * 2]) {
LAB_00bd7d14:
              ppppppuVar25 = (ulong ******)pppppuVar29[uVar20 * 2 + 1];
              if (ppppppuVar25 != (ulong ******)0x0) {
                if (param_1[3] == ppppppuVar25) {
LAB_00bd7d3c:
                  pppppppuVar26 = (ulong *******)FUN_005deaf0(&local_a0,pppppppuVar24);
                  if (local_a0 == local_98) {
                    pppppppuVar32 = local_a0 + ((ulong)local_90 >> 0x20);
                  }
                  else {
                    pppppppuVar32 = local_98 + ((ulong)local_90 & 0xffffffff);
                  }
                  if (pppppppuVar26 != pppppppuVar32) {
                    ppppppuVar25 = *pppppppuVar26;
                    while (((long)ppppppuVar25 + 2U < 2 &&
                           (pppppppuVar26 = pppppppuVar26 + 1, pppppppuVar26 != pppppppuVar32))) {
                      ppppppuVar25 = *pppppppuVar26;
                    }
                  }
                  if (extraout_w1 != '\0') {
                    if (local_d8._4_4_ <= (uint)local_d8) {
                      FUN_00ffe354(local_e0,&local_d0,0,8);
                    }
                    *(ulong ********)((long)local_e0 + (ulong)(uint)local_d8 * 8) = local_150;
                    local_d8 = (ulong *******)CONCAT44(local_d8._4_4_,(uint)local_d8 + 1);
                    bVar5 = *(byte *)(ppppppuVar15 + 2);
                    local_170 = ppppppuVar15;
                    local_168 = pppppppuVar24;
                    if (((bVar5 - 0x28 & 0xf7) == 0) || ((bVar5 & 0xfd) == 0x24)) {
                      if (bVar5 < 0x18) {
                        uVar9 = (uint)*(ushort *)((long)ppppppuVar15 + 0x12);
                      }
                      else {
                        uVar9 = bVar5 - 0x18;
                      }
                      if ((uVar9 == 0xc) && ((*(byte *)((long)ppppppuVar15 + 0x11) >> 2 & 1) != 0))
                      {
                        if ((*(byte *)((long)ppppppuVar15 + 0x17) >> 6 & 1) == 0) {
                          if ((ulong *******)
                              ppppppuVar15
                              [((ulong)*(uint *)((long)ppppppuVar15 + 0x14) & 0xfffffff) * -3] !=
                              (ulong *******)0x0) {
                            ppppppuVar25 = ppppppuVar15 +
                                           ((ulong)*(uint *)((long)ppppppuVar15 + 0x14) & 0xfffffff)
                                           * -3;
                            local_148 = (ulong *******)
                                        ppppppuVar15
                                        [((ulong)*(uint *)((long)ppppppuVar15 + 0x14) & 0xfffffff) *
                                         -3];
                            goto LAB_00bd7ea4;
                          }
                        }
                        else if ((ulong *******)*ppppppuVar15[-1] != (ulong *******)0x0) {
                          ppppppuVar25 = (ulong ******)ppppppuVar15[-1];
                          local_148 = (ulong *******)*ppppppuVar15[-1];
LAB_00bd7ea4:
                          pppppuVar29 = ppppppuVar25[3];
                          if (*(byte *)(pppppuVar29 + 2) == 0xd) {
LAB_00bd7ee0:
                            local_120._0_8_ = pppppuVar29 + 3;
                            uVar9 = *(uint *)(pppppuVar29 + 4) - 1;
                            if (*(uint *)(pppppuVar29 + 4) < 0x41) {
                              ppppppuVar25 = *(ulong *******)local_120._0_8_;
                            }
                            else {
                              ppppppuVar25 = (ulong ******)
                                             (*(ulong *******)local_120._0_8_)[uVar9 >> 6];
                            }
                            if (((ulong)ppppppuVar25 & 1L << (uVar9 & 0x3f)) == 0) {
                              ppppppuVar25 = local_168[5];
                              local_108 = (ulong *******)&local_148;
                              local_100 = param_1;
                              local_f8 = (ulong *******)local_120;
                              local_f0 = (ulong ******)&local_170;
                              local_e8 = (ulong *******)&local_168;
                              if (*(char *)(param_1 + 6) != '\0') {
                                pppppppuVar24 = local_168 + 3;
                                if (pppppppuVar24 != (ulong *******)(ppppppuVar25 + 5)) {
                                  do {
                                    if (pppppppuVar24 == (ulong *******)0x0) {
                    /* WARNING: Does not return */
                                      pcVar3 = (code *)SoftwareBreakpoint(1000,0xbd8e04);
                                      (*pcVar3)();
                                    }
                                    if ((((*(char *)(pppppppuVar24 + -1) == 'O') &&
                                         (ppppppuVar33 = pppppppuVar24[-6],
                                         ppppppuVar33 != (ulong ******)0x0)) &&
                                        (*(char *)(ppppppuVar33 + 2) == '\0')) &&
                                       ((*(int *)((long)ppppppuVar33 + 0x24) == 0x55 &&
                                        (pppppppuVar24
                                         [((ulong)*(uint *)((long)pppppppuVar24 + -4) & 0xfffffff) *
                                          -3 + -3] != (ulong ******)0x0)))) {
                                      FUN_00bd6c0c(&local_108,
                                                   pppppppuVar24
                                                   [((ulong)*(uint *)((long)pppppppuVar24 + -4) &
                                                    0xfffffff) * -3 + -3],1);
                                    }
                                    pppppppuVar24 = (ulong *******)*pppppppuVar24;
                                  } while ((ulong *******)(ppppppuVar25 + 5) != pppppppuVar24);
                                  ppppppuVar25 = local_168[5];
                                }
                              }
                              uVar9 = *(uint *)(param_1[5] + 5);
                              pppppuVar29 = param_1[5][3];
                              if (uVar9 != 0) {
                                uVar10 = uVar9 - 1;
                                uVar20 = (ulong)(((uint)((ulong)ppppppuVar25 >> 4) & 0xfffffff ^
                                                 (uint)ppppppuVar25 >> 9) & uVar10);
                                pppppuVar31 = pppppuVar29 + uVar20 * 2;
                                ppppppuVar33 = (ulong ******)pppppuVar29[uVar20 * 2];
                                pppppuVar34 = pppppuVar31;
                                if (ppppppuVar25 != ppppppuVar33) {
                                  iVar8 = 1;
                                  uVar21 = uVar20;
                                  ppppppuVar35 = ppppppuVar33;
                                  do {
                                    if (ppppppuVar35 == (ulong ******)0xfffffffffffffff8)
                                    goto LAB_00bd7d80;
                                    uVar2 = (int)uVar21 + iVar8;
                                    iVar8 = iVar8 + 1;
                                    uVar21 = (ulong)(uVar2 & uVar10);
                                    pppppuVar34 = pppppuVar29 + uVar21 * 2;
                                    ppppppuVar35 = (ulong ******)pppppuVar29[uVar21 * 2];
                                  } while (ppppppuVar35 != ppppppuVar25);
                                }
                                if (pppppuVar34 != pppppuVar29 + (ulong)uVar9 * 2) {
                                  if (pppppuVar34[1] != (ulong ****)0x0) {
                                    if (ppppppuVar25 != ppppppuVar33) {
                                      if (ppppppuVar33 == (ulong ******)0xfffffffffffffff8)
                                      goto LAB_00bd8dac;
                                      iVar8 = 1;
                                      while( true ) {
                                        uVar2 = (int)uVar20 + iVar8;
                                        iVar8 = iVar8 + 1;
                                        uVar20 = (ulong)(uVar2 & uVar10);
                                        pppppuVar31 = pppppuVar29 + uVar20 * 2;
                                        if ((ulong ******)pppppuVar29[uVar20 * 2] == ppppppuVar25)
                                        break;
                                        if ((ulong ******)pppppuVar29[uVar20 * 2] ==
                                            (ulong ******)0xfffffffffffffff8) goto LAB_00bd8dac;
                                      }
                                    }
                                    if (pppppuVar29 + (ulong)uVar9 * 2 == pppppuVar31) {
LAB_00bd8dac:
                    /* WARNING: Does not return */
                                      pcVar3 = (code *)SoftwareBreakpoint(1000,0xbd8db8);
                                      (*pcVar3)();
                                    }
                                    pppuVar14 = pppppuVar31[1][1];
                                    while( true ) {
                                      iVar8 = FUN_00bd4868(param_1[3] + 7,*pppuVar14);
                                      if (iVar8 == 0) break;
                                      ppuVar36 = *pppuVar14;
                                      lVar12 = FUN_00e7d0bc(ppuVar36);
                                      if (*(char *)(param_1 + 6) != '\0') {
                                        lVar13 = *(long *)(lVar12 + 0x28);
                                        for (plVar37 = (long *)(lVar12 + 0x18);
                                            plVar37 != (long *)(lVar13 + 0x28);
                                            plVar37 = (long *)*plVar37) {
                                          if (plVar37 == (long *)0x0) {
                    /* WARNING: Does not return */
                                            pcVar3 = (code *)SoftwareBreakpoint(1000,0xbd8d04);
                                            (*pcVar3)();
                                          }
                                          if (((*(char *)(plVar37 + -1) == 'O') &&
                                              (lVar28 = plVar37[-6], lVar28 != 0)) &&
                                             ((*(char *)(lVar28 + 0x10) == '\0' &&
                                              ((*(int *)(lVar28 + 0x24) == 0x55 &&
                                               (plVar37[((ulong)*(uint *)((long)plVar37 + -4) &
                                                        0xfffffff) * -3 + -3] != 0)))))) {
                                            FUN_00bd6c0c(&local_108,
                                                         plVar37[((ulong)*(uint *)((long)plVar37 +
                                                                                  -4) & 0xfffffff) *
                                                                 -3 + -3],1);
                                          }
                                        }
                                      }
                                      pppppppuVar24 = local_168;
                                      if ((*(char *)(lVar12 + 0x10) == '\x1a') &&
                                         ((*(uint *)(lVar12 + 0x14) & 0xfffffff) == 3)) {
                                        local_138 = *(undefined8 *)(lVar12 + -0x18);
                                        uVar16 = *(undefined8 *)(lVar12 + -0x30);
                                        local_140 = ppuVar36;
                                        cVar7 = FUN_00eb6000(&local_140);
                                        if ((cVar7 != '\0') &&
                                           (cVar7 = FUN_00eb6e70(param_1[5],&local_140,
                                                                 pppppppuVar24[5]), cVar7 != '\0'))
                                        {
                                          FUN_00bd6c0c(&local_108,*(undefined8 *)(lVar12 + -0x48),1)
                                          ;
                                        }
                                        local_130 = ppuVar36;
                                        local_128 = uVar16;
                                        cVar7 = FUN_00eb6000(&local_130);
                                        if ((cVar7 == '\0') ||
                                           (cVar7 = FUN_00eb6e70(param_1[5],&local_130,
                                                                 pppppppuVar24[5]), cVar7 == '\0'))
                                        goto LAB_00bd7fec;
                                        FUN_00bd6c0c(&local_108,*(undefined8 *)(lVar12 + -0x48),0);
                                        pppuVar14 = (ulong ***)pppuVar14[1];
                                      }
                                      else {
LAB_00bd7fec:
                                        pppuVar14 = (ulong ***)pppuVar14[1];
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                          else if ((*(char *)(*pppppuVar29 + 1) == '\x10') &&
                                  (*(byte *)(pppppuVar29 + 2) < 0x11)) {
                            pppppuVar29 = (ulong *****)FUN_00e99134();
                            if (pppppuVar29 != (ulong *****)0x0) {
                              if (*(char *)(pppppuVar29 + 2) == '\r') goto LAB_00bd7ee0;
                            }
                          }
                        }
                      }
                    }
                  }
                }
                else {
                  do {
                    ppppppuVar25 = (ulong ******)*ppppppuVar25;
                    if (param_1[3] == ppppppuVar25) goto LAB_00bd7d3c;
                  } while (ppppppuVar25 != (ulong ******)0x0);
                }
              }
            }
            else if ((ulong ******)pppppuVar29[uVar20 * 2] != (ulong ******)0xfffffffffffffff8) {
              iVar8 = 1;
              do {
                uVar10 = (int)uVar20 + iVar8;
                iVar8 = iVar8 + 1;
                uVar20 = (ulong)(uVar10 & uVar9);
                if (ppppppuVar25 == (ulong ******)pppppuVar29[uVar20 * 2]) goto LAB_00bd7d14;
              } while ((ulong ******)pppppuVar29[uVar20 * 2] != (ulong ******)0xfffffffffffffff8);
            }
          }
LAB_00bd7d80:
          pppppuVar22 = (ulong *****)pppppuVar22[1];
        } while (pppppuVar22 != (ulong *****)0x0);
        uVar20 = (ulong)local_d8 & 0xffffffff;
        __ptr = local_e0;
        if ((uint)local_d8 == 0) goto LAB_00bd7d94;
      }
    }
LAB_00bd7d94:
    if (__ptr != (undefined1  [8])&local_d0) {
      free((void *)__ptr);
    }
    if (local_a0 != local_98) {
      free(local_98);
    }
    pppuVar14 = (*param_1[3][4])[6];
    if (pppuVar14 == (ulong ***)0x0) goto LAB_00bd7dd0;
LAB_00bd716c:
    pppuVar14 = pppuVar14 + -3;
  }
  ppppppuVar15 = (ulong ******)FUN_00e1c6cc(param_2,local_1b8,param_1[1],pppuVar14);
  param_1[7] = ppppppuVar15;
  lVar12 = FUN_00db1c5c(param_1[3]);
  if (lVar12 != 0) {
    ppppppuVar15 = (ulong ******)FUN_009b72dc(param_1[7],lVar12);
    param_1[8] = ppppppuVar15;
    ppppppuVar15 = (ulong ******)FUN_00dff4d4(param_1[4],ppppppuVar15,0);
    param_1[9] = ppppppuVar15;
    lVar12 = FUN_009b72dc(*param_1,lVar12);
    local_a0 = *(ulong ********)(lVar12 + 0x30);
    ppppppuVar15 = param_1[8];
    if (local_a0 == (ulong *******)0x0) {
      if ((ulong ********)(ppppppuVar15 + 6) == &local_a0) goto LAB_00bd7224;
    }
    else {
      FUN_00ef4498(&local_a0,local_a0,2);
      if ((ulong ********)(ppppppuVar15 + 6) == &local_a0) {
        if (local_a0 != (ulong *******)0x0) {
          FUN_00ef1b74(&local_a0);
        }
        goto LAB_00bd7224;
      }
    }
    ppppppuVar25 = ppppppuVar15 + 6;
    if (*ppppppuVar25 != (ulong *****)0x0) {
      FUN_00ef1b74(ppppppuVar25);
    }
    ppppppuVar15[6] = (ulong *****)local_a0;
    if (local_a0 != (ulong *******)0x0) {
      FUN_00ef4ba0(&local_a0,local_a0,ppppppuVar25);
    }
  }
LAB_00bd7224:
  do {
    cVar7 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(0x13bbcd8,0x10);
    if (bVar4) {
      cVar7 = ExclusiveMonitorsStatus();
      DAT_013bbcd8 = DAT_013bbcd8 + 1;
    }
  } while (cVar7 != '\0');
  if (DAT_013bbcdc == '\0') {
    FUN_01002ae4();
  }
  FUN_007a2e38(&local_a0,param_1 + 0xb,*param_1);
  FUN_00bd6738(param_1,*param_1,param_1[7]);
  uVar9 = *(uint *)(param_1 + 0x20);
  if (uVar9 != 0) {
    do {
      ppppppuVar15 = param_1[0x1f];
      pppppppuVar24 = (ulong *******)ppppppuVar15[(ulong)uVar9 * 4 + -4];
      pppppppuVar32 = (ulong *******)ppppppuVar15[(ulong)uVar9 * 4 + -3];
      pppppppuVar26 = (ulong *******)ppppppuVar15[(ulong)uVar9 * 4 + -2];
      local_f0 = (ulong ******)ppppppuVar15[(ulong)uVar9 * 4 + -1];
      *(uint *)(param_1 + 0x20) = uVar9 - 1;
      bVar5 = *(byte *)(pppppppuVar32 + 2);
      cVar7 = (char)local_f0;
      local_108 = pppppppuVar24;
      local_100 = pppppppuVar32;
      local_f8 = pppppppuVar26;
      if (bVar5 == 0x4e) {
        ppppppuVar33 = param_1[2];
        ppppppuVar25 = (ulong ******)0x0;
        ppppppuVar15 = pppppppuVar32[5];
        pppppuVar22 = *ppppppuVar33;
        if (*(int *)(ppppppuVar33 + 2) != 0) {
          uVar9 = *(int *)(ppppppuVar33 + 2) - 1;
          uVar20 = (ulong)(((uint)((ulong)ppppppuVar15 >> 4) & 0xfffffff ^ (uint)ppppppuVar15 >> 9)
                          & uVar9);
          if (ppppppuVar15 == (ulong ******)pppppuVar22[uVar20 * 2]) {
LAB_00bd7584:
            ppppppuVar25 = (ulong ******)pppppuVar22[uVar20 * 2 + 1];
          }
          else if ((ulong ******)pppppuVar22[uVar20 * 2] != (ulong ******)0xfffffffffffffff8) {
            iVar8 = 1;
            do {
              uVar10 = (int)uVar20 + iVar8;
              iVar8 = iVar8 + 1;
              uVar20 = (ulong)(uVar10 & uVar9);
              if (ppppppuVar15 == (ulong ******)pppppuVar22[uVar20 * 2]) goto LAB_00bd7584;
            } while ((ulong ******)pppppuVar22[uVar20 * 2] != (ulong ******)0xfffffffffffffff8);
            ppppppuVar25 = (ulong ******)0x0;
          }
        }
        if (param_1[3] == ppppppuVar25) goto LAB_00bd7594;
        if ((*(uint *)((long)pppppppuVar32 + 0x14) & 0xfffffff) == 1) {
          lVar12 = FUN_00e7d0bc();
          if (*(char *)(lVar12 + 0x10) == '\"') goto LAB_00bd75e4;
          ppppppuVar15 = *pppppppuVar26;
          auVar38 = FUN_00f0c9c8(pppppppuVar32);
          local_90 = (ulong *******)CONCAT62(local_90._2_6_,0x305);
          local_98 = (ulong *******)0x12a48a8;
          local_a0 = (ulong *******)local_e0;
          _local_e0 = auVar38;
          lVar12 = FUN_00f0bd04(0x40);
          FUN_00ecda34(lVar12,ppppppuVar15,0x36,0,0,pppppppuVar32);
          *(undefined4 *)(lVar12 + 0x38) = 1;
          FUN_00f115ec(lVar12,&local_a0,1);
          FUN_00f0b9ec(lVar12,*(undefined4 *)(lVar12 + 0x38),1);
          puVar23 = (undefined8 *)FUN_009b728c(pppppppuVar32);
          FUN_0078117c(lVar12,pppppppuVar26,*puVar23);
          lVar13 = FUN_00e7d2d4(*(undefined8 *)(lVar12 + 0x28));
          if (lVar13 == 0) {
            lVar13 = 0;
          }
          else {
            lVar13 = lVar13 + -0x18;
          }
          FUN_0075cbe8(&local_a0,lVar13,0,0,0);
          local_d0 = (ulong *******)CONCAT62(local_d0._2_6_,0x101);
          uVar16 = FUN_003c55a0(&local_a0,0x25,lVar12,*pppppppuVar24,local_e0);
          FUN_00f11284(pppppppuVar32,uVar16);
          ppppppuVar15 = param_1[10];
          uVar9 = *(uint *)(ppppppuVar15 + 1);
          if (*(uint *)((long)ppppppuVar15 + 0xc) <= uVar9) {
            FUN_009bb630(ppppppuVar15,0);
            uVar9 = *(uint *)(ppppppuVar15 + 1);
          }
          if (*ppppppuVar15 + (ulong)uVar9 * 3 != (ulong *****)0x0) {
            FUN_00bd2db8(*ppppppuVar15 + (ulong)uVar9 * 3,pppppppuVar32);
            uVar9 = *(uint *)(ppppppuVar15 + 1);
          }
          *(uint *)(ppppppuVar15 + 1) = uVar9 + 1;
          if (local_a0 != (ulong *******)0x0) {
LAB_00bd79dc:
            FUN_00ef1b74(&local_a0);
          }
          goto switchD_00bd7528_caseD_25;
        }
LAB_00bd75cc:
        FUN_00bd652c(pppppppuVar24,pppppppuVar32,pppppppuVar26,param_1[5],ppppppuVar33);
        pppppppuVar24 = local_108;
LAB_00bd75e4:
        ppppppuVar15 = pppppppuVar24[1];
      }
      else {
        if (bVar5 == 0x3f) {
          if ((char)local_f0 == '\0') {
            local_a0 = pppppppuVar24;
            lVar12 = FUN_00bd33e4(pppppppuVar1,&local_a0);
            if (*(int *)(lVar12 + 8) != 1) {
              bVar5 = *(byte *)(pppppppuVar32 + 2);
              goto LAB_00bd72e0;
            }
          }
LAB_00bd7a04:
          if (*pppppppuVar32 != param_1[1]) {
            uVar9 = FUN_00de34b0(param_1[4]);
            uVar10 = FUN_00de34b0(param_1[4],param_1[1]);
            if (uVar10 <= uVar9) {
              FUN_00f0b8e8(pppppppuVar32,pppppppuVar24,pppppppuVar26);
              goto LAB_00bd79e8;
            }
            FUN_0075cbe8(&local_a0,pppppppuVar32,0,0,0);
            local_d0 = (ulong *******)CONCAT62(local_d0._2_6_,0x101);
            pppppppuVar26 =
                 (ulong *******)FUN_003c55a0(&local_a0,0x25,pppppppuVar26,*pppppppuVar32,local_e0);
            if (local_a0 != (ulong *******)0x0) {
              FUN_00ef1b74(&local_a0);
            }
          }
          if (pppppppuVar26 != pppppppuVar32) {
            do {
              cVar7 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(0x13bbd38,0x10);
              if (bVar4) {
                cVar7 = ExclusiveMonitorsStatus();
                DAT_013bbd38 = DAT_013bbd38 + 1;
              }
            } while (cVar7 != '\0');
            if (DAT_013bbd3c == '\0') {
              FUN_01002ae4(&DAT_013bbd20);
            }
            FUN_00f11284(pppppppuVar32,pppppppuVar26);
            ppppppuVar15 = param_1[10];
            uVar9 = *(uint *)(ppppppuVar15 + 1);
            if (*(uint *)((long)ppppppuVar15 + 0xc) <= uVar9) {
              FUN_009bb630(ppppppuVar15,0);
              uVar9 = *(uint *)(ppppppuVar15 + 1);
            }
            pppppuVar22 = *ppppppuVar15 + (ulong)uVar9 * 3;
            if (pppppuVar22 != (ulong *****)0x0) {
              (*ppppppuVar15)[(ulong)uVar9 * 3] = (ulong ****)0x6;
              pppppuVar22[1] = (ulong ****)0x0;
              pppppuVar22[2] = (ulong ****)pppppppuVar32;
              if ((pppppppuVar32 == (ulong *******)&DAT_fffffffffffffff8) ||
                 (pppppppuVar32 == (ulong *******)&DAT_fffffffffffffff0)) {
                uVar9 = *(uint *)(ppppppuVar15 + 1);
              }
              else {
                FUN_00f0ea28();
                uVar9 = *(uint *)(ppppppuVar15 + 1);
              }
            }
            *(uint *)(ppppppuVar15 + 1) = uVar9 + 1;
            pppppppuVar24 = local_108;
            goto LAB_00bd75e4;
          }
switchD_00bd7528_caseD_25:
        }
        else {
LAB_00bd72e0:
          if (bVar5 == 0x3e) {
            if (cVar7 == '\0') {
              local_a0 = pppppppuVar24;
              lVar12 = FUN_00bd33e4(pppppppuVar1,&local_a0);
              if (*(int *)(lVar12 + 8) != 0) {
                bVar5 = *(byte *)(pppppppuVar32 + 2);
                goto LAB_00bd72e8;
              }
            }
            goto LAB_00bd7a04;
          }
LAB_00bd72e8:
          if ((bVar5 == 0x28) || ((bVar5 & 0xfd) == 0x24)) {
            if ((*(byte *)((long)pppppppuVar32 + 0x17) >> 6 & 1) == 0) {
              pppppppuVar17 =
                   pppppppuVar32 + ((ulong)*(uint *)((long)pppppppuVar32 + 0x14) & 0xfffffff) * -3;
            }
            else {
              pppppppuVar17 = (ulong *******)pppppppuVar32[-1];
            }
            bVar4 = (ulong *******)*pppppppuVar17 == pppppppuVar24;
            local_a0 = pppppppuVar24;
            lVar12 = FUN_00bd33e4(pppppppuVar1,&local_a0);
            iVar8 = *(int *)(lVar12 + 8);
            if (iVar8 != 1) {
              if (iVar8 == 0) {
                if ((*(byte *)((long)pppppppuVar32 + 0x11) >> 1 & 1) != 0) {
                  ppppppuVar15 = param_1[4];
                  if ((*(byte *)((long)pppppppuVar32 + 0x17) >> 6 & 1) == 0) {
                    pppppppuVar17 =
                         pppppppuVar32 +
                         ((ulong)*(uint *)((long)pppppppuVar32 + 0x14) & 0xfffffff) * -3;
                  }
                  else {
                    pppppppuVar17 = (ulong *******)pppppppuVar32[-1];
                  }
                  uVar16 = FUN_00dff4d4(ppppppuVar15,pppppppuVar17[(ulong)bVar4 * 3],0);
                  pppppppuVar17 = (ulong *******)FUN_00dfc260(ppppppuVar15,uVar16,param_1[1],0);
                  goto LAB_00bd73a4;
                }
              }
              goto LAB_00bd7594;
            }
            if ((*(byte *)((long)pppppppuVar32 + 0x11) >> 2 & 1) == 0) goto LAB_00bd7594;
            ppppppuVar15 = param_1[4];
            if ((*(byte *)((long)pppppppuVar32 + 0x17) >> 6 & 1) == 0) {
              pppppppuVar17 =
                   pppppppuVar32 + ((ulong)*(uint *)((long)pppppppuVar32 + 0x14) & 0xfffffff) * -3;
            }
            else {
              pppppppuVar17 = (ulong *******)pppppppuVar32[-1];
            }
            uVar16 = FUN_00dff4d4(ppppppuVar15,pppppppuVar17[(ulong)bVar4 * 3],0);
            pppppppuVar17 = (ulong *******)FUN_00dfa538(ppppppuVar15,uVar16,param_1[1],0);
LAB_00bd73a4:
            pppppppuVar18 = (ulong *******)FUN_00dff4d4(param_1[4],pppppppuVar26,0);
            pppppppuVar30 = pppppppuVar18;
            if (bVar4) {
              pppppppuVar30 = pppppppuVar17;
              pppppppuVar17 = pppppppuVar18;
            }
            if (bVar5 == 0x24) {
              ppppppuVar15 = (ulong ******)FUN_00bd42a8(param_1[4],pppppppuVar17,pppppppuVar30,0,0);
            }
            else if (bVar5 == 0x26) {
              ppppppuVar15 = (ulong ******)FUN_00e0a684(param_1[4],pppppppuVar17,pppppppuVar30,0,0);
            }
            else {
              local_98 = (ulong *******)0x200000002;
              local_e0 = (undefined1  [8])pppppppuVar17;
              local_d8 = pppppppuVar30;
              local_a0 = (ulong *******)&local_90;
              local_90 = pppppppuVar17;
              local_88 = pppppppuVar30;
              ppppppuVar15 = (ulong ******)FUN_00e026cc(param_1[4],&local_a0,0,0);
              if ((ulong ********)local_a0 != &local_90) {
                free(local_a0);
              }
            }
            if (*(short *)(ppppppuVar15 + 3) != 7) goto LAB_00bd7594;
            if ((ulong ******)ppppppuVar15[6] != param_1[3]) {
              cVar6 = FUN_00de3498(param_1[4],*pppppppuVar32);
              goto joined_r0x00bd7474;
            }
LAB_00bd74f4:
            local_160 = (ulong ******)0x0;
            if (ppppppuVar15 == param_1[9]) {
              cVar7 = FUN_00e170b0(param_2,param_1[8],pppppppuVar32);
              if (cVar7 == '\0') goto LAB_00bd7508;
              local_160 = param_1[8];
            }
            else {
LAB_00bd7508:
              switch(*(undefined1 *)(pppppppuVar32 + 2)) {
              case 0x24:
              case 0x26:
              case 0x28:
              case 0x2a:
                if ((*(byte *)((long)pppppppuVar32 + 0x17) >> 6 & 1) == 0) {
                  pppppppuVar17 =
                       pppppppuVar32 +
                       ((ulong)*(uint *)((long)pppppppuVar32 + 0x14) & 0xfffffff) * -3;
                }
                else {
                  pppppppuVar17 = (ulong *******)pppppppuVar32[-1];
                }
                local_d0 = (ulong *******)&local_148;
                local_174 = (uint)((ulong *******)*pppppppuVar17 != pppppppuVar24);
                local_c8 = (ulong *******)&local_150;
                local_c0 = (ulong ******)&local_158;
                local_158 = ppppppuVar15;
                local_150 = pppppppuVar32;
                local_148 = pppppppuVar26;
                local_e0 = (undefined1  [8])param_1;
                local_d8 = (ulong *******)&local_174;
                local_a0 = pppppppuVar24;
                lVar12 = FUN_00bd33e4(pppppppuVar1,&local_a0);
                bVar4 = *(int *)(lVar12 + 8) == 1;
                cVar7 = FUN_00bd3e3c(local_e0,bVar4);
                if (cVar7 != '\0') {
LAB_00bd8418:
                  bVar5 = *(byte *)((long)local_150 + 0x17) & 0x40;
                  if (bVar5 == 0) {
                    pppppppuVar26 =
                         local_150 + ((ulong)*(uint *)((long)local_150 + 0x14) & 0xfffffff) * -3;
                  }
                  else {
                    pppppppuVar26 = (ulong *******)local_150[-1];
                  }
                  if ((ulong *******)*pppppppuVar26 == pppppppuVar24) {
                    pppppppuVar26 = local_148;
                  }
                  else {
                    pppppppuVar26 =
                         (ulong *******)
                         FUN_00bd6354(param_1 + 2,param_1 + 5,*pppppppuVar26,param_1[1],bVar4,
                                      local_150);
                    bVar5 = *(byte *)((long)local_150 + 0x17) & 0x40;
                  }
                  if (bVar5 == 0) {
                    pppppppuVar17 =
                         local_150 + ((ulong)*(uint *)((long)local_150 + 0x14) & 0xfffffff) * -3;
                  }
                  else {
                    pppppppuVar17 = (ulong *******)local_150[-1];
                  }
                  if ((ulong *******)pppppppuVar17[3] == pppppppuVar24) {
                    pppppppuVar24 = local_148;
                  }
                  else {
                    pppppppuVar24 =
                         (ulong *******)
                         FUN_00bd6354(param_1 + 2,param_1 + 5,pppppppuVar17[3],param_1[1],bVar4,
                                      local_150);
                  }
                  pppppppuVar17 = local_150;
                  bVar5 = *(byte *)(local_150 + 2);
                  local_120 = FUN_00f0c9c8(local_150);
                  local_90 = (ulong *******)CONCAT62(local_90._2_6_,0x105);
                  local_a0 = (ulong *******)local_120;
                  ppppppuVar25 = (ulong ******)
                                 FUN_00ed403c(bVar5 - 0x18,pppppppuVar26,pppppppuVar24,&local_a0,0);
                  pppppppuVar24 = local_150;
                  local_88 = (ulong *******)FUN_00f0e9b0(local_150);
                  local_a0 = (ulong *******)0x0;
                  local_90 = pppppppuVar24 + 3;
                  local_80 = (ulong ******)0x0;
                  local_78 = 0;
                  local_70 = 0;
                  local_68 = 0;
                  local_98 = (ulong *******)pppppppuVar24[5];
                  local_120._0_8_ = pppppppuVar24[6];
                  if ((ulong *******)local_120._0_8_ == (ulong *******)0x0) {
                    local_a0 = (ulong *******)0x0;
                  }
                  else {
                    FUN_00ef4498(local_120,local_120._0_8_,2);
                    if (local_a0 != (ulong *******)0x0) {
                      FUN_00ef1b74(&local_a0);
                    }
                    local_a0 = (ulong *******)local_120._0_8_;
                    if ((ulong *******)local_120._0_8_ != (ulong *******)0x0) {
                      FUN_00ef4ba0(local_120,local_120._0_8_,&local_a0);
                    }
                  }
                  pppppppuVar24 = local_90;
                  local_110 = 1;
                  local_10f = 1;
                  if (local_98 != (ulong *******)0x0) {
                    FUN_00e7cee0(local_98 + 5,ppppppuVar25);
                    if (ppppppuVar25 == (ulong ******)0x0) {
                      _DAT_00000008 = pppppppuVar24;
                    /* WARNING: Does not return */
                      pcVar3 = (code *)SoftwareBreakpoint(1000,0xbd8b90);
                      (*pcVar3)();
                    }
                    ppppppuVar33 = *pppppppuVar24;
                    ppppppuVar25[4] = (ulong *****)pppppppuVar24;
                    ppppppuVar25[3] = (ulong *****)ppppppuVar33;
                    ppppppuVar33[1] = (ulong *****)(ppppppuVar25 + 3);
                    *pppppppuVar24 = ppppppuVar25 + 3;
                  }
                  FUN_00f115ec(ppppppuVar25,local_120,1);
                  FUN_003b8320(&local_a0,ppppppuVar25);
                  FUN_00ece018(ppppppuVar25,pppppppuVar17,1);
                  goto joined_r0x00bd832c;
                }
                bVar4 = !bVar4;
                cVar7 = FUN_00bd3e3c(local_e0,bVar4);
                if (cVar7 != '\0') goto LAB_00bd8418;
                ppppppuVar25 = (ulong ******)0x0;
                break;
              default:
                goto switchD_00bd7528_caseD_25;
              case 0x30:
              case 0x31:
              case 0x32:
              case 0x33:
              case 0x34:
              case 0x35:
                local_a0 = pppppppuVar24;
                lVar12 = FUN_00bd33e4(pppppppuVar1,&local_a0);
                bVar4 = *(int *)(lVar12 + 8) == 1;
                if ((*(byte *)((long)pppppppuVar32 + 0x17) >> 6 & 1) == 0) {
                  pppppppuVar17 =
                       pppppppuVar32 +
                       ((ulong)*(uint *)((long)pppppppuVar32 + 0x14) & 0xfffffff) * -3;
                  pppppppuVar30 = (ulong *******)*pppppppuVar17;
                  if (pppppppuVar30 != pppppppuVar24) goto LAB_00bd81a0;
LAB_00bd8640:
                  pppppppuVar30 = pppppppuVar26;
                }
                else {
                  pppppppuVar17 = (ulong *******)pppppppuVar32[-1];
                  pppppppuVar30 = (ulong *******)*pppppppuVar17;
                  if (pppppppuVar30 == pppppppuVar24) goto LAB_00bd8640;
LAB_00bd81a0:
                  pppppppuVar30 =
                       (ulong *******)
                       FUN_00bd6354(param_1 + 2,param_1 + 5,pppppppuVar30,param_1[1],bVar4,
                                    pppppppuVar32);
                  if ((*(byte *)((long)pppppppuVar32 + 0x17) >> 6 & 1) == 0) {
                    pppppppuVar17 =
                         pppppppuVar32 +
                         ((ulong)*(uint *)((long)pppppppuVar32 + 0x14) & 0xfffffff) * -3;
                  }
                  else {
                    pppppppuVar17 = (ulong *******)pppppppuVar32[-1];
                  }
                }
                if ((ulong *******)pppppppuVar17[3] != pppppppuVar24) {
                  pppppppuVar26 =
                       (ulong *******)
                       FUN_00bd6354(param_1 + 2,param_1 + 5,pppppppuVar17[3],param_1[1],bVar4,
                                    pppppppuVar32);
                }
                bVar5 = *(byte *)(pppppppuVar32 + 2);
                auVar38 = FUN_00f0c9c8(pppppppuVar32);
                local_90 = (ulong *******)CONCAT62(local_90._2_6_,0x105);
                local_a0 = (ulong *******)local_e0;
                _local_e0 = auVar38;
                ppppppuVar25 = (ulong ******)
                               FUN_00ed403c(bVar5 - 0x18,pppppppuVar30,pppppppuVar26,&local_a0,0);
                local_88 = (ulong *******)FUN_00f0e9b0(pppppppuVar32);
                local_a0 = (ulong *******)0x0;
                local_90 = pppppppuVar32 + 3;
                local_80 = (ulong ******)0x0;
                local_78 = 0;
                local_70 = 0;
                local_68 = 0;
                local_98 = (ulong *******)pppppppuVar32[5];
                local_e0 = (undefined1  [8])pppppppuVar32[6];
                if (local_e0 == (undefined1  [8])0x0) {
                  local_a0 = (ulong *******)0x0;
                }
                else {
                  FUN_00ef4498(local_e0,local_e0,2);
                  if (local_a0 != (ulong *******)0x0) {
                    FUN_00ef1b74(&local_a0);
                  }
                  local_a0 = (ulong *******)local_e0;
                  if (local_e0 != (undefined1  [8])0x0) {
                    FUN_00ef4ba0(local_e0,local_e0,&local_a0);
                  }
                }
                pppppppuVar24 = local_90;
                local_d0 = (ulong *******)CONCAT62(local_d0._2_6_,0x101);
                if (local_98 != (ulong *******)0x0) {
                  FUN_00e7cee0(local_98 + 5,ppppppuVar25);
                  if (ppppppuVar25 == (ulong ******)0x0) {
LAB_00bd8b80:
                    /* WARNING: Does not return */
                    pcVar3 = (code *)SoftwareBreakpoint(1000,0xbd8b88);
                    _DAT_00000008 = pppppppuVar24;
                    (*pcVar3)();
                  }
                  ppppppuVar33 = *pppppppuVar24;
                  ppppppuVar25[4] = (ulong *****)pppppppuVar24;
                  ppppppuVar25[3] = (ulong *****)ppppppuVar33;
                  ppppppuVar33[1] = (ulong *****)(ppppppuVar25 + 3);
                  *pppppppuVar24 = ppppppuVar25 + 3;
                }
                FUN_00f115ec(ppppppuVar25,local_e0,1);
                FUN_003b8320(&local_a0,ppppppuVar25);
                FUN_00ece018(ppppppuVar25,pppppppuVar32,1);
joined_r0x00bd832c:
                if (local_a0 != (ulong *******)0x0) {
                  FUN_00ef1b74(&local_a0);
                }
              }
              local_160 = ppppppuVar25;
              if (ppppppuVar25 == (ulong ******)0x0) goto switchD_00bd7528_caseD_25;
            }
            ppppppuVar25 = (ulong ******)FUN_00dff4d4(param_1[4],local_160,0);
            if (ppppppuVar15 != ppppppuVar25) {
              FUN_00bd59dc(param_1[10],&local_160);
              pppppppuVar24 = local_108;
              goto LAB_00bd75e4;
            }
            local_a0 = pppppppuVar32;
            lVar12 = FUN_00bd3a28(pppppppuVar1,&local_a0);
            *(int *)(lVar12 + 8) = iVar8;
            if (local_160 == (ulong ******)0x0) goto switchD_00bd7528_caseD_25;
            FUN_00bd6738(param_1,local_100);
          }
          else {
LAB_00bd7594:
            cVar6 = FUN_00de3498(param_1[4],*pppppppuVar32);
joined_r0x00bd7474:
            if (cVar6 != '\0') {
              uVar16 = FUN_00dff4d4(param_1[4],pppppppuVar32,0);
              ppppppuVar15 = param_1[4];
              uVar19 = FUN_00de26a4();
              uVar20 = FUN_00de34b0(ppppppuVar15,uVar19);
              uVar21 = FUN_00de34b0(param_1[4],param_1[1]);
              if (uVar20 < uVar21) {
                if (cVar7 == '\0') {
                  local_a0 = pppppppuVar24;
                  lVar12 = FUN_00bd33e4(pppppppuVar1,&local_a0);
                  if (*(int *)(lVar12 + 8) != 1) goto LAB_00bd8c1c;
                  ppppppuVar15 = (ulong ******)FUN_00dfa538(param_1[4],uVar16,param_1[1],0);
                  iVar8 = 1;
LAB_00bd8c38:
                  if (*(short *)(ppppppuVar15 + 3) != 7) goto LAB_00bd75a8;
                }
                else {
                  ppppppuVar15 = (ulong ******)FUN_00dfa538(param_1[4],uVar16,param_1[1],0);
                  if (*(short *)(ppppppuVar15 + 3) != 7) {
LAB_00bd8c1c:
                    iVar8 = 0;
                    ppppppuVar15 = (ulong ******)FUN_00dfc260(param_1[4],uVar16,param_1[1],0);
                    goto LAB_00bd8c38;
                  }
                  iVar8 = 1;
                }
                if ((ulong ******)ppppppuVar15[6] == param_1[3]) goto LAB_00bd74f4;
              }
            }
LAB_00bd75a8:
            bVar5 = *(byte *)(pppppppuVar32 + 2);
            if (bVar5 != 0x4c) {
LAB_00bd75b4:
              if (((bVar5 & 0xfd) == 0x24) || (bVar5 == 0x28)) {
                if ((*(byte *)((long)pppppppuVar32 + 0x17) >> 6 & 1) == 0) {
                  pppppppuVar17 =
                       pppppppuVar32 +
                       ((ulong)*(uint *)((long)pppppppuVar32 + 0x14) & 0xfffffff) * -3;
                }
                else {
                  pppppppuVar17 = (ulong *******)pppppppuVar32[-1];
                }
                bVar4 = (ulong *******)*pppppppuVar17 == pppppppuVar24;
                local_a0 = pppppppuVar24;
                lVar12 = FUN_00bd33e4(pppppppuVar1,&local_a0);
                iVar8 = *(int *)(lVar12 + 8);
                if (iVar8 == 1) {
                  if ((*(byte *)((long)pppppppuVar32 + 0x11) >> 2 & 1) != 0) {
                    ppppppuVar15 = param_1[4];
                    if ((*(byte *)((long)pppppppuVar32 + 0x17) >> 6 & 1) == 0) {
                      pppppppuVar17 =
                           pppppppuVar32 +
                           ((ulong)*(uint *)((long)pppppppuVar32 + 0x14) & 0xfffffff) * -3;
                    }
                    else {
                      pppppppuVar17 = (ulong *******)pppppppuVar32[-1];
                    }
                    uVar16 = FUN_00dff4d4(ppppppuVar15,pppppppuVar17[(ulong)bVar4 * 3],0);
                    lVar12 = FUN_00dfa538(ppppppuVar15,uVar16,param_1[1],0);
                    goto LAB_00bd77e0;
                  }
                }
                else if ((iVar8 == 0) && ((*(byte *)((long)pppppppuVar32 + 0x11) >> 1 & 1) != 0)) {
                  ppppppuVar15 = param_1[4];
                  if ((*(byte *)((long)pppppppuVar32 + 0x17) >> 6 & 1) == 0) {
                    pppppppuVar17 =
                         pppppppuVar32 +
                         ((ulong)*(uint *)((long)pppppppuVar32 + 0x14) & 0xfffffff) * -3;
                  }
                  else {
                    pppppppuVar17 = (ulong *******)pppppppuVar32[-1];
                  }
                  uVar16 = FUN_00dff4d4(ppppppuVar15,pppppppuVar17[(ulong)bVar4 * 3],0);
                  lVar12 = FUN_00dfc260(ppppppuVar15,uVar16,param_1[1],0);
LAB_00bd77e0:
                  if ((*(byte *)((long)pppppppuVar32 + 0x17) >> 6 & 1) == 0) {
                    pppppppuVar17 =
                         pppppppuVar32 +
                         ((ulong)*(uint *)((long)pppppppuVar32 + 0x14) & 0xfffffff) * -3;
                  }
                  else {
                    pppppppuVar17 = (ulong *******)pppppppuVar32[-1];
                  }
                  if ((*(byte *)(pppppppuVar17[(ulong)bVar4 * 3] + 2) < 0x18) ||
                     (*(byte *)(pppppppuVar17[(ulong)bVar4 * 3] + 2) == 0x37)) {
                    lVar13 = FUN_00dff4d4(param_1[4],pppppppuVar26,0);
                    if ((*(short *)(lVar13 + 0x18) == 7) &&
                       (*(ulong *******)(lVar13 + 0x30) == param_1[3])) {
                      if (iVar8 == 1) {
                        if (*(short *)(lVar12 + 0x18) == 3) {
                          for (ppppppuVar15 = pppppppuVar32[1]; ppppppuVar15 != (ulong ******)0x0;
                              ppppppuVar15 = (ulong ******)ppppppuVar15[1]) {
                            puVar23 = (undefined8 *)FUN_00f0b6b8(ppppppuVar15);
                            if ((*(char *)(puVar23 + 2) != '?') ||
                               ((ulong ******)*puVar23 != param_1[1])) goto LAB_00bd75c8;
                          }
                          goto LAB_00bd86c4;
                        }
                      }
                      else if (*(short *)(lVar12 + 0x18) == 2) {
                        for (ppppppuVar15 = pppppppuVar32[1]; ppppppuVar15 != (ulong ******)0x0;
                            ppppppuVar15 = (ulong ******)ppppppuVar15[1]) {
                          puVar23 = (undefined8 *)FUN_00f0b6b8(ppppppuVar15);
                          if ((*(char *)(puVar23 + 2) != '>') ||
                             ((ulong ******)*puVar23 != param_1[1])) goto LAB_00bd75c8;
                        }
LAB_00bd86c4:
                        local_a0 = pppppppuVar24;
                        lVar12 = FUN_00bd33e4(pppppppuVar1,&local_a0);
                        iVar8 = *(int *)(lVar12 + 8);
                        if ((*(byte *)((long)pppppppuVar32 + 0x17) >> 6 & 1) == 0) {
                          pppppppuVar17 =
                               pppppppuVar32 +
                               ((ulong)*(uint *)((long)pppppppuVar32 + 0x14) & 0xfffffff) * -3;
                          pppppppuVar30 = (ulong *******)*pppppppuVar17;
                          if (pppppppuVar30 != pppppppuVar24) goto LAB_00bd8700;
LAB_00bd8b78:
                          pppppppuVar30 = pppppppuVar26;
                        }
                        else {
                          pppppppuVar17 = (ulong *******)pppppppuVar32[-1];
                          pppppppuVar30 = (ulong *******)*pppppppuVar17;
                          if (pppppppuVar30 == pppppppuVar24) goto LAB_00bd8b78;
LAB_00bd8700:
                          pppppppuVar30 =
                               (ulong *******)
                               FUN_00bd6354(param_1 + 2,param_1 + 5,pppppppuVar30,param_1[1],
                                            iVar8 != 0,pppppppuVar32);
                          if ((*(byte *)((long)pppppppuVar32 + 0x17) >> 6 & 1) == 0) {
                            pppppppuVar17 =
                                 pppppppuVar32 +
                                 ((ulong)*(uint *)((long)pppppppuVar32 + 0x14) & 0xfffffff) * -3;
                          }
                          else {
                            pppppppuVar17 = (ulong *******)pppppppuVar32[-1];
                          }
                        }
                        if ((ulong *******)pppppppuVar17[3] != pppppppuVar24) {
                          pppppppuVar26 =
                               (ulong *******)
                               FUN_00bd6354(param_1 + 2,param_1 + 5,pppppppuVar17[3],param_1[1],
                                            iVar8 != 0,pppppppuVar32);
                        }
                        bVar5 = *(byte *)(pppppppuVar32 + 2);
                        auVar38 = FUN_00f0c9c8(pppppppuVar32);
                        local_90 = (ulong *******)CONCAT62(local_90._2_6_,0x105);
                        local_a0 = (ulong *******)local_e0;
                        _local_e0 = auVar38;
                        lVar12 = FUN_00ed403c(bVar5 - 0x18,pppppppuVar30,pppppppuVar26,&local_a0,0);
                        FUN_0075cbe8(&local_a0,pppppppuVar32,0,0,0);
                        pppppppuVar24 = local_90;
                        local_d0 = (ulong *******)CONCAT62(local_d0._2_6_,0x101);
                        if (local_98 != (ulong *******)0x0) {
                          FUN_00e7cee0(local_98 + 5,lVar12);
                          if (lVar12 == 0) goto LAB_00bd8b80;
                          ppppppuVar15 = *pppppppuVar24;
                          *(ulong ********)(lVar12 + 0x20) = pppppppuVar24;
                          *(ulong *******)(lVar12 + 0x18) = ppppppuVar15;
                          ppppppuVar15[1] = (ulong *****)(lVar12 + 0x18);
                          *pppppppuVar24 = (ulong ******)(lVar12 + 0x18);
                        }
                        FUN_00f115ec(lVar12,local_e0,1);
                        FUN_003b8320(&local_a0,lVar12);
                        FUN_00ece018(lVar12,pppppppuVar32,1);
                        local_e0 = (undefined1  [8])pppppppuVar32;
                        if (iVar8 == 1) {
                          lVar13 = FUN_00bd3a28(pppppppuVar1,local_e0);
                          *(undefined4 *)(lVar13 + 8) = 1;
                          for (ppppppuVar15 = pppppppuVar32[1]; ppppppuVar15 != (ulong ******)0x0;
                              ppppppuVar15 = (ulong ******)ppppppuVar15[1]) {
                            ppppuVar27 = (ulong ****)FUN_00f0b6b8(ppppppuVar15);
                            if ((*(char *)(ppppuVar27 + 2) == '?') &&
                               ((ulong ******)*ppppuVar27 == param_1[1])) {
                              do {
                                cVar7 = '\x01';
                                bVar4 = (bool)ExclusiveMonitorPass(0x13bbd38,0x10);
                                if (bVar4) {
                                  cVar7 = ExclusiveMonitorsStatus();
                                  DAT_013bbd38 = DAT_013bbd38 + 1;
                                }
                              } while (cVar7 != '\0');
                              if (DAT_013bbd3c == '\0') {
                                FUN_01002ae4(&DAT_013bbd20);
                              }
                              FUN_00f11284(ppppuVar27,lVar12);
                              ppppppuVar25 = param_1[10];
                              uVar9 = *(uint *)(ppppppuVar25 + 1);
                              if (*(uint *)((long)ppppppuVar25 + 0xc) <= uVar9) {
                                FUN_009bb630(ppppppuVar25,0);
                                uVar9 = *(uint *)(ppppppuVar25 + 1);
                              }
                              pppppuVar22 = *ppppppuVar25 + (ulong)uVar9 * 3;
                              if (pppppuVar22 != (ulong *****)0x0) {
                                (*ppppppuVar25)[(ulong)uVar9 * 3] = (ulong ****)0x6;
                                pppppuVar22[1] = (ulong ****)0x0;
                                pppppuVar22[2] = ppppuVar27;
                                if ((ppppuVar27 == (ulong ****)&DAT_fffffffffffffff0) ||
                                   (ppppuVar27 == (ulong ****)&DAT_fffffffffffffff8)) {
                                  uVar9 = *(uint *)(ppppppuVar25 + 1);
                                }
                                else {
                                  FUN_00f0ea28();
                                  uVar9 = *(uint *)(ppppppuVar25 + 1);
                                }
                              }
                              *(uint *)(ppppppuVar25 + 1) = uVar9 + 1;
                            }
                          }
                        }
                        else {
                          lVar13 = FUN_00bd3a28(pppppppuVar1,local_e0);
                          *(undefined4 *)(lVar13 + 8) = 0;
                          for (ppppppuVar15 = pppppppuVar32[1]; ppppppuVar15 != (ulong ******)0x0;
                              ppppppuVar15 = (ulong ******)ppppppuVar15[1]) {
                            ppppuVar27 = (ulong ****)FUN_00f0b6b8(ppppppuVar15);
                            if ((*(char *)(ppppuVar27 + 2) == '>') &&
                               ((ulong ******)*ppppuVar27 == param_1[1])) {
                              do {
                                cVar7 = '\x01';
                                bVar4 = (bool)ExclusiveMonitorPass(0x13bbd38,0x10);
                                if (bVar4) {
                                  cVar7 = ExclusiveMonitorsStatus();
                                  DAT_013bbd38 = DAT_013bbd38 + 1;
                                }
                              } while (cVar7 != '\0');
                              if (DAT_013bbd3c == '\0') {
                                FUN_01002ae4(&DAT_013bbd20);
                              }
                              FUN_00f11284(ppppuVar27,lVar12);
                              ppppppuVar25 = param_1[10];
                              uVar9 = *(uint *)(ppppppuVar25 + 1);
                              if (*(uint *)((long)ppppppuVar25 + 0xc) <= uVar9) {
                                FUN_009bb630(ppppppuVar25,0);
                                uVar9 = *(uint *)(ppppppuVar25 + 1);
                              }
                              pppppuVar22 = *ppppppuVar25 + (ulong)uVar9 * 3;
                              if (pppppuVar22 != (ulong *****)0x0) {
                                (*ppppppuVar25)[(ulong)uVar9 * 3] = (ulong ****)0x6;
                                pppppuVar22[1] = (ulong ****)0x0;
                                pppppuVar22[2] = ppppuVar27;
                                if ((ppppuVar27 == (ulong ****)&DAT_fffffffffffffff0) ||
                                   (ppppuVar27 == (ulong ****)&DAT_fffffffffffffff8)) {
                                  uVar9 = *(uint *)(ppppppuVar25 + 1);
                                }
                                else {
                                  FUN_00f0ea28();
                                  uVar9 = *(uint *)(ppppppuVar25 + 1);
                                }
                              }
                              *(uint *)(ppppppuVar25 + 1) = uVar9 + 1;
                            }
                          }
                        }
                        goto LAB_00bd8a5c;
                      }
                    }
                  }
                }
              }
LAB_00bd75c8:
              ppppppuVar33 = param_1[2];
              goto LAB_00bd75cc;
            }
            local_a0 = pppppppuVar24;
            lVar12 = FUN_00bd33e4(pppppppuVar1,&local_a0);
            iVar8 = *(int *)(lVar12 + 8);
            if (cVar7 == '\0') {
              cVar7 = FUN_00ed6310(*(ushort *)((long)pppppppuVar32 + 0x12) & 0x7fff);
              if ((iVar8 == 1) != (bool)cVar7) {
                bVar5 = *(byte *)(pppppppuVar32 + 2);
                goto LAB_00bd75b4;
              }
            }
            ppppppuVar15 = pppppppuVar32
                           [(ulong)((ulong *******)pppppppuVar32[-6] == pppppppuVar24) * 3 + -6];
            uVar9 = FUN_00de34b0(param_1[4],*ppppppuVar15);
            uVar10 = FUN_00de34b0(param_1[4],param_1[1]);
            lVar12 = FUN_00bd346c(pppppppuVar32,pppppppuVar24,param_1[5],param_1[2]);
            local_88 = (ulong *******)FUN_00f0e9b0();
            local_a0 = (ulong *******)0x0;
            local_80 = (ulong ******)0x0;
            local_90 = (ulong *******)(lVar12 + 0x18);
            local_78 = 0;
            local_70 = 0;
            local_68 = 0;
            local_98 = *(ulong ********)(lVar12 + 0x28);
            local_e0 = *(undefined1 (*) [8])(lVar12 + 0x30);
            if (local_e0 == (undefined1  [8])0x0) {
              local_a0 = (ulong *******)0x0;
            }
            else {
              FUN_00ef4498(local_e0,local_e0,2);
              if (local_a0 != (ulong *******)0x0) {
                FUN_00ef1b74(&local_a0);
              }
              local_a0 = (ulong *******)local_e0;
              if (local_e0 != (undefined1  [8])0x0) {
                FUN_00ef4ba0(local_e0,local_e0,&local_a0);
              }
            }
            FUN_00f0b8e8(pppppppuVar32,pppppppuVar24,pppppppuVar26);
            if (uVar9 < uVar10) {
              ppppppuVar25 = param_1[1];
              uVar11 = FUN_00ed6310(*(ushort *)((long)pppppppuVar32 + 0x12) & 0x7fff);
              uVar16 = FUN_00bd6354(param_1 + 2,param_1 + 5,ppppppuVar15,ppppppuVar25,uVar11,
                                    pppppppuVar32);
              FUN_00f0b8e8(pppppppuVar32,ppppppuVar15,uVar16);
            }
LAB_00bd8a5c:
            if (local_a0 != (ulong *******)0x0) goto LAB_00bd79dc;
          }
        }
LAB_00bd79e8:
        ppppppuVar15 = local_108[1];
      }
      if (ppppppuVar15 == (ulong ******)0x0) {
        FUN_00bd59dc(param_1[10],&local_108);
      }
      uVar9 = *(uint *)(param_1 + 0x20);
    } while (uVar9 != 0);
  }
  local_a0 = (ulong *******)&local_90;
  local_98 = (ulong *******)0x100000000;
  FUN_00cd1730(&local_a0,*param_1);
  uVar16 = FUN_00f0e9b0(param_1[7]);
  uVar19 = FUN_00ef578c(param_1[7]);
  pppppuVar22 = (ulong *****)FUN_00ef5ed8(uVar16,uVar19);
  pppppppuVar1 = local_a0 + ((ulong)local_98 & 0xffffffff);
  if (local_a0 != pppppppuVar1) {
    pppppppuVar24 = local_a0;
    if (pppppuVar22 == (ulong *****)0x0) {
      do {
        ppppppuVar15 = *pppppppuVar24 +
                       ((ulong)*(uint *)((long)*pppppppuVar24 + 0x14) & 0xfffffff) * -3;
        if (*ppppppuVar15 != (ulong *****)0x0) {
          pppppuVar22 = ppppppuVar15[2];
          *(undefined8 *)((ulong)pppppuVar22 & 0xfffffffffffffffc) = ppppppuVar15[1];
          pppppuVar29 = ppppppuVar15[1];
          if (pppppuVar29 != (ulong *****)0x0) {
            pppppuVar29[2] =
                 (ulong ****)((ulong)pppppuVar29[2] & 3 | (ulong)pppppuVar22 & 0xfffffffffffffffc);
          }
        }
        pppppppuVar24 = pppppppuVar24 + 1;
        *ppppppuVar15 = (ulong *****)0x0;
      } while (pppppppuVar1 != pppppppuVar24);
    }
    else {
      do {
        ppppppuVar15 = *pppppppuVar24 +
                       ((ulong)*(uint *)((long)*pppppppuVar24 + 0x14) & 0xfffffff) * -3;
        if (*ppppppuVar15 != (ulong *****)0x0) {
          pppppuVar29 = ppppppuVar15[2];
          *(undefined8 *)((ulong)pppppuVar29 & 0xfffffffffffffffc) = ppppppuVar15[1];
          pppppuVar31 = ppppppuVar15[1];
          if (pppppuVar31 != (ulong *****)0x0) {
            pppppuVar31[2] =
                 (ulong ****)((ulong)pppppuVar31[2] & 3 | (ulong)pppppuVar29 & 0xfffffffffffffffc);
          }
        }
        *ppppppuVar15 = pppppuVar22;
        pppppuVar29 = (ulong *****)pppppuVar22[1];
        ppppppuVar15[1] = pppppuVar29;
        if (pppppuVar29 != (ulong *****)0x0) {
          pppppuVar29[2] = (ulong ****)((ulong)pppppuVar29[2] & 3 | (ulong)(ppppppuVar15 + 1));
        }
        pppppppuVar24 = pppppppuVar24 + 1;
        ppppppuVar15[2] = (ulong *****)((ulong)(pppppuVar22 + 1) | (ulong)ppppppuVar15[2] & 3);
        pppppuVar22[1] = (ulong ****)ppppppuVar15;
      } while (pppppppuVar1 != pppppppuVar24);
    }
  }
  ppppppuVar15 = param_1[7];
  if ((ulong ********)local_a0 == &local_90) {
    return ppppppuVar15;
  }
  free(local_a0);
  return ppppppuVar15;
}

