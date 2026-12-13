// 功能：功能未能确认；可见对 builtin_strncpy、std::__throw_bad_function_call 的调用。
// rea decompile_all
// name: FUN_00b1c50c
// address: 0xb1c50c
// body: available
// range: 0xb1c50c-0xb1d763 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb1cd08 to 0x107cfe8 std::__throw_bad_function_call (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00b1c578) */

void FUN_00b1c50c(long param_1,char param_2)

{
  undefined1 auVar1 [12];
  undefined1 auVar2 [12];
  code *pcVar3;
  int iVar4;
  ulong *****pppppuVar5;
  undefined8 uVar6;
  long *plVar7;
  undefined1 *puVar8;
  ulong uVar9;
  ulong *****pppppuVar10;
  uint uVar11;
  uint uVar12;
  ulong ****ppppuVar13;
  char *pcVar14;
  ulong uVar15;
  uint uVar16;
  ulong *****pppppuVar17;
  ulong ****ppppuVar18;
  long lVar19;
  ulong uVar20;
  ulong *****pppppuVar21;
  long *plVar22;
  ulong *****pppppuVar23;
  int iVar24;
  ulong extraout_x8;
  ulong extraout_x8_00;
  ulong extraout_x8_01;
  ulong extraout_x8_02;
  ulong ****ppppuVar25;
  ulong *****pppppuVar26;
  ulong extraout_x8_03;
  ulong uVar27;
  ulong extraout_x9;
  ulong extraout_x9_00;
  ulong extraout_x9_01;
  ulong extraout_x9_02;
  ulong extraout_x9_03;
  ulong *****extraout_x10;
  ulong *****extraout_x10_00;
  ulong *****extraout_x10_01;
  ulong *****extraout_x10_02;
  ulong *****extraout_x10_03;
  ulong uVar28;
  ulong extraout_x11;
  ulong extraout_x11_00;
  ulong extraout_x11_01;
  ulong extraout_x11_02;
  ulong extraout_x11_03;
  undefined8 *extraout_x12;
  undefined8 *extraout_x12_00;
  undefined8 *extraout_x12_01;
  undefined8 *extraout_x12_02;
  undefined8 *puVar29;
  undefined8 *extraout_x12_03;
  long *extraout_x13;
  long *extraout_x13_00;
  long *plVar30;
  long lVar31;
  ulong *****pppppuVar32;
  ulong ****ppppuVar33;
  long lVar34;
  undefined8 *puVar35;
  undefined1 auVar36 [12];
  long local_150;
  ulong ****appppuStack_138 [2];
  code *local_128;
  code *local_120;
  ulong ****appppuStack_118 [2];
  code *local_108;
  code *local_100;
  ulong ****appppuStack_f8 [2];
  code *local_e8;
  code *local_e0;
  ulong *****local_d8 [2];
  code *local_c8;
  code *local_c0;
  uint local_98;
  int local_94;
  ulong *****local_90;
  uint local_88;
  undefined4 uStack_84;
  ulong ****local_80;
  ulong ****local_78;
  ulong ****local_70;
  ulong ****local_68;
  ulong ****local_60;
  ulong ****local_58;
  long *local_50;
  uint local_48;
  uint local_44;
  long local_40 [8];
  
  pppppuVar32 = (ulong *****)&local_98;
  lVar31 = *(long *)(*(long *)(param_1 + 0x148) + 8);
  if (param_1 + 0x140 != lVar31) {
    pppppuVar5 = (ulong *****)local_d8;
    do {
      local_94 = 0;
      local_98 = (uint)((byte)local_98 | 1);
      ppppuVar18 = *(ulong *****)(lVar31 + 0x40);
      ppppuVar33 = *(ulong *****)(lVar31 + 0x48);
      local_98 = local_98 & 1;
      pppppuVar26 = pppppuVar32;
      while (pppppuVar26 = pppppuVar26 + 1, pppppuVar32 + 9 != pppppuVar26) {
        if (pppppuVar26 != (ulong *****)0x0) {
          *pppppuVar26 = (ulong ****)0xfffffffffffffff8;
        }
      }
      local_50 = local_40;
      local_48 = 0;
      local_44 = 8;
      puVar35 = (undefined8 *)&DAT_00000040;
      if (ppppuVar33 != ppppuVar18) goto LAB_00b1c5c4;
      puVar35 = *(undefined8 **)(lVar31 + 0x20);
      puVar29 = (undefined8 *)(lVar31 + 0x18);
      if (puVar35 != puVar29) {
LAB_00b1c6c0:
        plVar7 = local_50;
        if ((*(short *)puVar35[3] == 0) || (*(short *)puVar35[3] == 0x2d)) {
          uVar28 = (ulong)local_88;
          uVar9 = (ulong)(local_98 & 1);
          uVar12 = local_88 - 1;
          plVar22 = local_50 + local_48;
          pppppuVar26 = local_90;
          if ((local_98 & 1) != 0) {
            pppppuVar26 = pppppuVar32 + 1;
          }
          if ((local_98 & 1) != 0) {
            uVar12 = 7;
          }
          uVar27 = (ulong)uVar12;
          do {
            uVar20 = (ulong)*(uint *)(puVar35 + 6);
            if (plVar7 == plVar22) {
              if (*(uint *)(puVar35 + 6) != 1) {
                lVar19 = puVar35[5];
                goto LAB_00b1cac8;
              }
            }
            else {
              plVar30 = plVar7;
              do {
                lVar34 = *plVar30;
                if ((int)uVar20 == 1) {
LAB_00b1ca04:
                  thunk_FUN_010210a8();
                  pppppuVar32 = (ulong *****)local_d8;
                  pppppuVar5 = (ulong *****)FUN_0021af38();
                  FUN_00a2406c(pppppuVar32,lVar31);
                  FUN_006b21a4(pppppuVar32,pppppuVar5);
                  uVar6 = FUN_0021aef8(pppppuVar5);
                  uVar20 = 1;
                  lVar19 = 0;
                  FUN_00a5e65c(puVar35,uVar6,1,0,0,1,0);
                  if (local_c8 != (code *)0x0) {
                    (*local_c8)(pppppuVar32,pppppuVar32,3);
                  }
                  uVar6 = thunk_FUN_010210a8();
                  lVar31 = FUN_005debd0(uVar6,"  missing input from predecessor ");
                  FUN_00a2406c(pppppuVar32,lVar34);
                  FUN_006b21a4(pppppuVar32,lVar31);
                  plVar7 = (long *)FUN_007c4df8(lVar31,10);
                  uVar9 = extraout_x8;
                  uVar27 = extraout_x9;
                  pppppuVar26 = extraout_x10;
                  uVar28 = extraout_x11;
                  puVar29 = extraout_x12;
                  plVar30 = extraout_x13;
                  if (local_c8 != (code *)0x0) {
                    plVar7 = (long *)(*local_c8)(pppppuVar32,pppppuVar32,3);
                    uVar9 = extraout_x8_00;
                    uVar27 = extraout_x9_00;
                    pppppuVar26 = extraout_x10_00;
                    uVar28 = extraout_x11_00;
                    puVar29 = extraout_x12_00;
                    plVar30 = extraout_x13_00;
                  }
                }
                else {
                  lVar19 = puVar35[5];
                  if (lVar34 != *(long *)(lVar19 + 0x50)) {
                    iVar4 = 1;
                    do {
                      if (iVar4 + 2 == (int)uVar20) goto LAB_00b1ca04;
                      uVar12 = iVar4 + 3;
                      iVar4 = iVar4 + 2;
                    } while (lVar34 != *(long *)(lVar19 + (ulong)uVar12 * 0x20 + 0x10));
                  }
                }
                plVar30 = plVar30 + 1;
              } while (plVar22 != plVar30);
LAB_00b1cac8:
              iVar4 = 1;
              do {
                auVar2._8_4_ = iVar4;
                auVar2._0_8_ = plVar7;
                auVar1._8_4_ = iVar4;
                auVar1._0_8_ = plVar7;
                ppppuVar33 = *(ulong *****)(lVar19 + (ulong)(iVar4 + 1) * 0x20 + 0x10);
                auVar36 = auVar2;
                if (param_2 != '\0') {
                  auVar36 = auVar1;
                  if ((int)uVar9 != 0) goto LAB_00b1cc7c;
                  auVar36 = auVar2;
                  if ((int)uVar28 != 0) goto LAB_00b1cc7c;
LAB_00b1cafc:
                  lVar34 = thunk_FUN_010210a8();
                  pcVar14 = *(char **)(lVar34 + 0x18);
                  if ((ulong)(*(long *)(lVar34 + 0x10) - (long)pcVar14) < 0x1a) goto LAB_00b1ccdc;
                  do {
                    builtin_strncpy(pcVar14,"Warning: malformed PHI in ",0x1a);
                    *(long *)(lVar34 + 0x18) = *(long *)(lVar34 + 0x18) + 0x1a;
                    FUN_00a2406c(appppuStack_138,lVar31);
                    while( true ) {
                      if (local_128 == (code *)0x0) goto LAB_00b1cd08;
                      pppppuVar5 = appppuStack_138;
                      (*local_120)(pppppuVar5,lVar34);
                      pcVar14 = *(char **)(lVar34 + 0x18);
                      if ((ulong)(*(long *)(lVar34 + 0x10) - (long)pcVar14) < 2) {
                        lVar34 = FUN_0101f278(lVar34,": ",2);
                      }
                      else {
                        pcVar14[0] = ':';
                        pcVar14[1] = ' ';
                        *(long *)(lVar34 + 0x18) = *(long *)(lVar34 + 0x18) + 2;
                      }
                      uVar20 = 1;
                      lVar19 = 0;
                      FUN_00a5e65c(puVar35,lVar34,1,0,0,1,0);
                      if (local_128 != (code *)0x0) {
                        (*local_128)(pppppuVar5,pppppuVar5,3);
                      }
                      lVar31 = thunk_FUN_010210a8();
                      if ((ulong)(*(long *)(lVar31 + 0x10) - (long)*(char **)(lVar31 + 0x18)) < 0x1f
                         ) {
                        lVar31 = FUN_0101f278(lVar31,"  extra input from predecessor ",0x1f);
                      }
                      else {
                        lVar19._0_1_ = 'o';
                        lVar19._1_1_ = 'm';
                        lVar19._2_1_ = ' ';
                        lVar19._3_1_ = 'p';
                        lVar19._4_1_ = 'r';
                        lVar19._5_1_ = 'e';
                        lVar19._6_1_ = 'd';
                        lVar19._7_1_ = 'e';
                        builtin_strncpy(*(char **)(lVar31 + 0x18),"  extra input from predecessor ",
                                        0x1f);
                        *(long *)(lVar31 + 0x18) = *(long *)(lVar31 + 0x18) + 0x1f;
                      }
                      pppppuVar32 = appppuStack_118;
                      FUN_00a2406c(pppppuVar32,ppppuVar33);
                      if (local_108 == (code *)0x0) goto LAB_00b1cd08;
                      (*local_100)(pppppuVar32,lVar31);
                      puVar8 = *(undefined1 **)(lVar31 + 0x18);
                      if (puVar8 < *(undefined1 **)(lVar31 + 0x10)) {
                        *(undefined1 **)(lVar31 + 0x18) = puVar8 + 1;
                        auVar36._8_4_ = 10;
                        auVar36._0_8_ = puVar8;
                        *puVar8 = 10;
                        uVar9 = extraout_x8_01;
                        uVar27 = extraout_x9_01;
                        pppppuVar26 = extraout_x10_01;
                        uVar28 = extraout_x11_01;
                        puVar29 = extraout_x12_01;
                      }
                      else {
                        auVar36 = FUN_0101f140(lVar31,10);
                        uVar9 = extraout_x8_03;
                        uVar27 = extraout_x9_03;
                        pppppuVar26 = extraout_x10_03;
                        uVar28 = extraout_x11_03;
                        puVar29 = extraout_x12_03;
                      }
                      if (local_108 != (code *)0x0) {
                        auVar36 = (*local_108)(pppppuVar32,pppppuVar32,3);
                        uVar9 = extraout_x8_02;
                        uVar27 = extraout_x9_02;
                        pppppuVar26 = extraout_x10_02;
                        uVar28 = extraout_x11_02;
                        puVar29 = extraout_x12_02;
                      }
LAB_00b1cc7c:
                      uVar15 = (ulong)(((uint)((ulong)ppppuVar33 >> 4) & 0xfffffff ^
                                       (uint)ppppuVar33 >> 9) & (uint)uVar27);
                      if (ppppuVar33 == pppppuVar26[uVar15]) goto LAB_00b1cad0;
                      if (pppppuVar26[uVar15] == (ulong ****)&DAT_fffffffffffffff8)
                      goto LAB_00b1cafc;
                      iVar4 = 1;
                      do {
                        uVar12 = (int)uVar15 + iVar4;
                        iVar4 = iVar4 + 1;
                        uVar15 = (ulong)(uVar12 & (uint)uVar27);
                        if (ppppuVar33 == pppppuVar26[uVar15]) goto LAB_00b1cad0;
                      } while (pppppuVar26[uVar15] != (ulong ****)&DAT_fffffffffffffff8);
                      lVar34 = thunk_FUN_010210a8();
                      pcVar14 = *(char **)(lVar34 + 0x18);
                      if (0x19 < (ulong)(*(long *)(lVar34 + 0x10) - (long)pcVar14)) break;
LAB_00b1ccdc:
                      lVar34 = FUN_0101f278(lVar34,"Warning: malformed PHI in ",0x1a);
                      FUN_00a2406c(appppuStack_138,lVar31);
                    }
                  } while( true );
                }
LAB_00b1cad0:
                plVar7 = auVar36._0_8_;
                if (*(int *)(ppppuVar33 + 6) < 0) {
                  lVar34 = thunk_FUN_010210a8();
                  if ((ulong)(*(long *)(lVar34 + 0x10) - (long)*(char **)(lVar34 + 0x18)) < 0x11) {
                    lVar34 = FUN_0101f278(lVar34,"Malformed PHI in ",0x11);
                  }
                  else {
                    builtin_strncpy(*(char **)(lVar34 + 0x18),"Malformed PHI in ",0x11);
                    *(long *)(lVar34 + 0x18) = *(long *)(lVar34 + 0x18) + 0x11;
                  }
                  pppppuVar5 = appppuStack_f8;
                  FUN_00a2406c(pppppuVar5,lVar31);
                  if (local_e8 != (code *)0x0) {
                    (*local_e0)(pppppuVar5,lVar34);
                    pcVar14 = *(char **)(lVar34 + 0x18);
                    if ((ulong)(*(long *)(lVar34 + 0x10) - (long)pcVar14) < 2) {
                      lVar34 = FUN_0101f278(lVar34,": ",2);
                    }
                    else {
                      pcVar14[0] = ':';
                      pcVar14[1] = ' ';
                      *(long *)(lVar34 + 0x18) = *(long *)(lVar34 + 0x18) + 2;
                    }
                    FUN_00a5e65c(puVar35,lVar34,1,0,0,1,0);
                    if (local_e8 != (code *)0x0) {
                      (*local_e8)(pppppuVar5,pppppuVar5,3);
                    }
                    lVar31 = thunk_FUN_010210a8();
                    if ((ulong)(*(long *)(lVar31 + 0x10) - (long)*(char **)(lVar31 + 0x18)) < 0xf) {
                      lVar31 = FUN_0101f278(lVar31,"  non-existing ",0xf);
                    }
                    else {
                      builtin_strncpy(*(char **)(lVar31 + 0x18),"  non-existing ",0xf);
                      *(long *)(lVar31 + 0x18) = *(long *)(lVar31 + 0x18) + 0xf;
                    }
                    pppppuVar32 = (ulong *****)local_d8;
                    FUN_00a2406c(pppppuVar32,ppppuVar33);
                    if (local_c8 != (code *)0x0) {
                      (*local_c0)(pppppuVar32,lVar31);
                      puVar8 = *(undefined1 **)(lVar31 + 0x18);
                      if (puVar8 < *(undefined1 **)(lVar31 + 0x10)) {
                        *(undefined1 **)(lVar31 + 0x18) = puVar8 + 1;
                        *puVar8 = 10;
                      }
                      else {
                        FUN_0101f140(lVar31,10);
                      }
                      if (local_c8 != (code *)0x0) {
                        (*local_c8)(pppppuVar32,pppppuVar32,3);
                      }
                      goto LAB_00b1cec0;
                    }
                  }
LAB_00b1cd08:
                    /* WARNING: Subroutine does not return */
                  std::__throw_bad_function_call();
                }
                iVar4 = auVar36._8_4_ + 2;
              } while ((int)uVar20 != iVar4);
            }
            if (((uint)*puVar35 >> 2 & 1) == 0) {
              while ((*(ushort *)((long)puVar35 + 0x36) >> 3 & 1) != 0) {
                puVar35 = (undefined8 *)puVar35[1];
              }
            }
            puVar35 = (undefined8 *)puVar35[1];
          } while ((puVar35 != puVar29) &&
                  ((*(short *)puVar35[3] == 0 || (*(short *)puVar35[3] == 0x2d))));
        }
LAB_00b1c6d4:
        if (plVar7 != local_40) {
          free(plVar7);
        }
      }
      if ((local_98 & 1) == 0) {
        operator_delete(local_90);
      }
      lVar31 = *(long *)(lVar31 + 8);
    } while (param_1 + 0x140 != lVar31);
  }
  return;
LAB_00b1cec0:
  FUN_00ffe354(pppppuVar32 + 9,local_40,0,8);
  do {
    local_50[local_48] = (long)*ppppuVar18;
    local_48 = local_48 + 1;
    while( true ) {
      do {
        ppppuVar18 = ppppuVar18 + 1;
        if (ppppuVar33 == ppppuVar18) {
          puVar35 = *(undefined8 **)(lVar31 + 0x20);
          puVar29 = (undefined8 *)(lVar31 + 0x18);
          plVar7 = local_50;
          if (puVar35 == puVar29) goto LAB_00b1c6d4;
          goto LAB_00b1c6c0;
        }
LAB_00b1c5c4:
        uVar12 = local_88;
        pppppuVar26 = local_90;
        if ((local_98 & 1) == 0) {
          uVar9 = 0;
          if (local_88 == 0) goto LAB_00b1c5e0;
          uVar16 = local_88 - 1;
          pppppuVar10 = local_90;
        }
        else {
          uVar16 = 7;
          pppppuVar10 = pppppuVar32 + 1;
        }
        ppppuVar25 = (ulong ****)*ppppuVar18;
        uVar9 = (ulong)(uVar16 & ((uint)((ulong)ppppuVar25 >> 4) & 0xfffffff ^ (uint)ppppuVar25 >> 9
                                 ));
        pppppuVar23 = pppppuVar10 + uVar9;
        ppppuVar13 = pppppuVar10[uVar9];
      } while (ppppuVar25 == ppppuVar13);
      if (ppppuVar13 == (ulong ****)0xfffffffffffffff8) break;
      iVar4 = 1;
      pppppuVar21 = (ulong *****)0x0;
      while( true ) {
        if ((pppppuVar21 == (ulong *****)0x0) && (ppppuVar13 == (ulong ****)0xfffffffffffffff0)) {
          pppppuVar21 = pppppuVar23;
        }
        uVar11 = (int)uVar9 + iVar4;
        iVar4 = iVar4 + 1;
        uVar9 = (ulong)(uVar11 & uVar16);
        pppppuVar23 = pppppuVar10 + uVar9;
        ppppuVar13 = pppppuVar10[uVar9];
        if (ppppuVar25 == ppppuVar13) break;
        if (ppppuVar13 == (ulong ****)0xfffffffffffffff8) {
          if (pppppuVar21 == (ulong *****)0x0) goto LAB_00b1c72c;
          goto LAB_00b1c730;
        }
      }
    }
LAB_00b1c72c:
    pppppuVar21 = pppppuVar23;
LAB_00b1c730:
    iVar4 = (local_98 >> 1) + 1;
    uVar16 = (uint)puVar35;
    if ((local_98 & 1) != 0) {
      if (0x17 < (uint)(iVar4 * 4)) {
        if ((local_90 == (ulong *****)&DAT_fffffffffffffff8) ||
           (local_90 == (ulong *****)&DAT_fffffffffffffff0)) {
          pppppuVar26 = pppppuVar5;
        }
        else {
          local_d8[0] = local_90;
          pppppuVar26 = pppppuVar5 + 1;
        }
        ppppuVar13 = (ulong ****)CONCAT44(uStack_84,local_88);
        if ((ppppuVar13 != (ulong ****)0xfffffffffffffff8) &&
           (ppppuVar13 != (ulong ****)0xfffffffffffffff0)) {
          if (pppppuVar26 != (ulong *****)0x0) {
            *pppppuVar26 = ppppuVar13;
          }
          pppppuVar26 = pppppuVar26 + 1;
        }
        if ((local_80 != (ulong ****)0xfffffffffffffff8) &&
           (local_80 != (ulong ****)0xfffffffffffffff0)) {
          if (pppppuVar26 != (ulong *****)0x0) {
            *pppppuVar26 = local_80;
          }
          pppppuVar26 = pppppuVar26 + 1;
        }
        if ((local_78 != (ulong ****)0xfffffffffffffff8) &&
           (local_78 != (ulong ****)0xfffffffffffffff0)) {
          if (pppppuVar26 != (ulong *****)0x0) {
            *pppppuVar26 = local_78;
          }
          pppppuVar26 = pppppuVar26 + 1;
        }
        if ((local_70 != (ulong ****)0xfffffffffffffff8) &&
           (local_70 != (ulong ****)0xfffffffffffffff0)) {
          if (pppppuVar26 != (ulong *****)0x0) {
            *pppppuVar26 = local_70;
          }
          pppppuVar26 = pppppuVar26 + 1;
        }
        if ((local_68 != (ulong ****)0xfffffffffffffff8) &&
           (local_68 != (ulong ****)0xfffffffffffffff0)) {
          if (pppppuVar26 != (ulong *****)0x0) {
            *pppppuVar26 = local_68;
          }
          pppppuVar26 = pppppuVar26 + 1;
        }
        if ((local_60 != (ulong ****)0xfffffffffffffff8) &&
           (local_60 != (ulong ****)0xfffffffffffffff0)) {
          if (pppppuVar26 != (ulong *****)0x0) {
            *pppppuVar26 = local_60;
          }
          pppppuVar26 = pppppuVar26 + 1;
        }
        if ((local_58 != (ulong ****)0xfffffffffffffff8) &&
           (local_58 != (ulong ****)0xfffffffffffffff0)) {
          if (pppppuVar26 != (ulong *****)0x0) {
            *pppppuVar26 = local_58;
          }
          pppppuVar26 = pppppuVar26 + 1;
        }
        local_150 = 0x200;
        local_98 = local_98 & 0xfffffffe;
        pppppuVar10 = operator_new(0x200);
        local_88 = uVar16;
        local_90 = pppppuVar10;
        uVar12 = local_98 & 1;
        local_94 = 0;
        local_98 = uVar12;
        if (uVar12 != 0) {
          local_150 = 0x40;
          pppppuVar10 = pppppuVar32 + 1;
        }
        pppppuVar23 = (ulong *****)((long)pppppuVar10 + local_150);
        for (; pppppuVar23 != pppppuVar10; pppppuVar10 = pppppuVar10 + 1) {
          if (pppppuVar10 != (ulong *****)0x0) {
            *pppppuVar10 = (ulong ****)0xfffffffffffffff8;
          }
        }
        if (pppppuVar26 != pppppuVar5) {
          pppppuVar10 = pppppuVar5;
          do {
            ppppuVar13 = *pppppuVar10;
            if ((ppppuVar13 != (ulong ****)0xfffffffffffffff8) &&
               (ppppuVar13 != (ulong ****)0xfffffffffffffff0)) {
              if (uVar12 == 0) {
                if (local_88 == 0) goto LAB_00b1c96c;
                uVar12 = local_88 - 1;
                pppppuVar23 = local_90;
              }
              else {
                uVar12 = 7;
                pppppuVar23 = pppppuVar32 + 1;
              }
              uVar9 = (ulong)(uVar12 & ((uint)((ulong)ppppuVar13 >> 4) & 0xfffffff ^
                                       (uint)ppppuVar13 >> 9));
              pppppuVar21 = pppppuVar23 + uVar9;
              ppppuVar25 = pppppuVar23[uVar9];
              if ((ppppuVar13 == ppppuVar25) || (ppppuVar25 == (ulong ****)0xfffffffffffffff8)) {
LAB_00b1d400:
                pppppuVar17 = pppppuVar21;
              }
              else {
                iVar4 = 1;
                pppppuVar17 = (ulong *****)0x0;
                do {
                  if ((pppppuVar17 == (ulong *****)0x0) &&
                     (ppppuVar25 == (ulong ****)0xfffffffffffffff0)) {
                    pppppuVar17 = pppppuVar21;
                  }
                  uVar16 = (int)uVar9 + iVar4;
                  iVar4 = iVar4 + 1;
                  uVar9 = (ulong)(uVar16 & uVar12);
                  pppppuVar21 = pppppuVar23 + uVar9;
                  ppppuVar25 = pppppuVar23[uVar9];
                  if (ppppuVar13 == ppppuVar25) goto LAB_00b1d400;
                } while (ppppuVar25 != (ulong ****)0xfffffffffffffff8);
                if (pppppuVar17 == (ulong *****)0x0) goto LAB_00b1d400;
              }
              *pppppuVar17 = ppppuVar13;
              uVar12 = local_98 & 1;
              local_98 = uVar12 | ((local_98 >> 1) + 1) * 2;
            }
            pppppuVar10 = pppppuVar10 + 1;
          } while (pppppuVar10 != pppppuVar26);
        }
        goto LAB_00b1cfc0;
      }
      if ((uint)((8 - local_94) - iVar4) < 2) {
        if ((local_90 == (ulong *****)&DAT_fffffffffffffff8) ||
           (local_90 == (ulong *****)&DAT_fffffffffffffff0)) {
          pppppuVar26 = pppppuVar5;
        }
        else {
          local_d8[0] = local_90;
          pppppuVar26 = pppppuVar5 + 1;
        }
        ppppuVar13 = (ulong ****)CONCAT44(uStack_84,local_88);
        if ((ppppuVar13 != (ulong ****)0xfffffffffffffff8) &&
           (ppppuVar13 != (ulong ****)0xfffffffffffffff0)) {
          if (pppppuVar26 != (ulong *****)0x0) {
            *pppppuVar26 = ppppuVar13;
          }
          pppppuVar26 = pppppuVar26 + 1;
        }
        if ((local_80 != (ulong ****)0xfffffffffffffff8) &&
           (local_80 != (ulong ****)0xfffffffffffffff0)) {
          if (pppppuVar26 != (ulong *****)0x0) {
            *pppppuVar26 = local_80;
          }
          pppppuVar26 = pppppuVar26 + 1;
        }
        if ((local_78 != (ulong ****)0xfffffffffffffff8) &&
           (local_78 != (ulong ****)0xfffffffffffffff0)) {
          if (pppppuVar26 != (ulong *****)0x0) {
            *pppppuVar26 = local_78;
          }
          pppppuVar26 = pppppuVar26 + 1;
        }
        if ((local_70 != (ulong ****)0xfffffffffffffff8) &&
           (local_70 != (ulong ****)0xfffffffffffffff0)) {
          if (pppppuVar26 != (ulong *****)0x0) {
            *pppppuVar26 = local_70;
          }
          pppppuVar26 = pppppuVar26 + 1;
        }
        if ((local_68 != (ulong ****)0xfffffffffffffff8) &&
           (local_68 != (ulong ****)0xfffffffffffffff0)) {
          if (pppppuVar26 != (ulong *****)0x0) {
            *pppppuVar26 = local_68;
          }
          pppppuVar26 = pppppuVar26 + 1;
        }
        if ((local_60 != (ulong ****)0xfffffffffffffff8) &&
           (local_60 != (ulong ****)0xfffffffffffffff0)) {
          if (pppppuVar26 != (ulong *****)0x0) {
            *pppppuVar26 = local_60;
          }
          pppppuVar26 = pppppuVar26 + 1;
        }
        if ((local_58 != (ulong ****)0xfffffffffffffff8) &&
           (local_58 != (ulong ****)0xfffffffffffffff0)) {
          if (pppppuVar26 != (ulong *****)0x0) {
            *pppppuVar26 = local_58;
          }
          pppppuVar26 = pppppuVar26 + 1;
        }
        local_98 = local_98 & 0xfffffffe;
        pppppuVar10 = operator_new(0x200);
        local_88 = uVar16;
        lVar34 = 0x200;
        local_90 = pppppuVar10;
        uVar12 = local_98 & 1;
        local_94 = 0;
        local_98 = uVar12;
        if (uVar12 != 0) {
          lVar34 = 0x40;
          pppppuVar10 = pppppuVar32 + 1;
        }
        pppppuVar23 = (ulong *****)((long)pppppuVar10 + lVar34);
        for (; pppppuVar23 != pppppuVar10; pppppuVar10 = pppppuVar10 + 1) {
          if (pppppuVar10 != (ulong *****)0x0) {
            *pppppuVar10 = (ulong ****)0xfffffffffffffff8;
          }
        }
        pppppuVar10 = pppppuVar5;
        if (pppppuVar26 == pppppuVar5) {
          iVar4 = 1;
          goto LAB_00b1d204;
        }
        do {
          local_94 = 0;
          ppppuVar13 = *pppppuVar10;
          if ((ppppuVar13 != (ulong ****)0xfffffffffffffff8) &&
             (ppppuVar13 != (ulong ****)0xfffffffffffffff0)) {
            if (uVar12 == 0) {
              if (local_88 == 0) {
LAB_00b1c96c:
                local_94 = 0;
                    /* WARNING: Does not return */
                pcVar3 = (code *)SoftwareBreakpoint(1000,0xb1c978);
                ppppuRam0000000000000000 = ppppuVar13;
                (*pcVar3)();
              }
              uVar12 = local_88 - 1;
              pppppuVar23 = local_90;
            }
            else {
              uVar12 = 7;
              pppppuVar23 = pppppuVar32 + 1;
            }
            uVar9 = (ulong)(uVar12 & ((uint)((ulong)ppppuVar13 >> 4) & 0xfffffff ^
                                     (uint)ppppuVar13 >> 9));
            pppppuVar21 = pppppuVar23 + uVar9;
            ppppuVar25 = pppppuVar23[uVar9];
            if ((ppppuVar13 == ppppuVar25) || (ppppuVar25 == (ulong ****)0xfffffffffffffff8)) {
LAB_00b1d61c:
              pppppuVar17 = pppppuVar21;
            }
            else {
              iVar4 = 1;
              pppppuVar17 = (ulong *****)0x0;
              do {
                if ((pppppuVar17 == (ulong *****)0x0) &&
                   (ppppuVar25 == (ulong ****)0xfffffffffffffff0)) {
                  pppppuVar17 = pppppuVar21;
                }
                uVar16 = (int)uVar9 + iVar4;
                iVar4 = iVar4 + 1;
                uVar9 = (ulong)(uVar16 & uVar12);
                pppppuVar21 = pppppuVar23 + uVar9;
                ppppuVar25 = pppppuVar23[uVar9];
                if (ppppuVar13 == ppppuVar25) goto LAB_00b1d61c;
              } while (ppppuVar25 != (ulong ****)0xfffffffffffffff8);
              if (pppppuVar17 == (ulong *****)0x0) goto LAB_00b1d61c;
            }
            *pppppuVar17 = ppppuVar13;
            uVar12 = local_98 & 1;
            local_98 = uVar12 | ((local_98 >> 1) + 1) * 2;
          }
          pppppuVar10 = pppppuVar10 + 1;
        } while (pppppuVar10 != pppppuVar26);
        iVar4 = (local_98 >> 1) + 1;
        goto LAB_00b1d204;
      }
      goto LAB_00b1c768;
    }
    uVar28 = (ulong)local_88;
    if ((uint)(iVar4 * 4) < local_88 * 3) {
      if ((local_88 - local_94) - iVar4 <= local_88 >> 3) {
        if (local_88 < 8) {
          local_98 = (uint)((byte)local_98 | 1);
        }
        else {
          uVar11 = local_88 - 1 | local_88 - 1 >> 1;
          uVar11 = uVar11 | uVar11 >> 2;
          uVar11 = uVar11 | uVar11 >> 4;
          uVar11 = uVar11 | uVar11 >> 8;
          uVar11 = (uVar11 | uVar11 >> 0x10) + 1;
          if (uVar11 < 0x40) {
            uVar11 = uVar16;
          }
          local_90 = operator_new((ulong)uVar11 << 3);
          local_88 = uVar11;
        }
        local_94 = 0;
        local_98 = local_98 & 1;
        if (local_98 == 0) {
          lVar34 = (ulong)local_88 << 3;
          pppppuVar10 = local_90;
        }
        else {
          lVar34 = 0x40;
          pppppuVar10 = pppppuVar32 + 1;
        }
        pppppuVar23 = (ulong *****)((long)pppppuVar10 + lVar34);
        for (; pppppuVar23 != pppppuVar10; pppppuVar10 = pppppuVar10 + 1) {
          if (pppppuVar10 != (ulong *****)0x0) {
            *pppppuVar10 = (ulong ****)0xfffffffffffffff8;
          }
        }
        for (pppppuVar10 = pppppuVar26; pppppuVar10 != pppppuVar26 + uVar12;
            pppppuVar10 = pppppuVar10 + 1) {
          ppppuVar13 = *pppppuVar10;
          if ((ppppuVar13 != (ulong ****)0xfffffffffffffff8) &&
             (ppppuVar13 != (ulong ****)0xfffffffffffffff0)) {
            uVar16 = (uint)ppppuVar13;
            if ((local_98 & 1) == 0) {
              if (local_88 == 0) goto LAB_00b1c668;
              uVar11 = local_88 - 1;
              uVar9 = (ulong)(uVar11 & ((uint)((ulong)ppppuVar13 >> 4) & 0xfffffff ^ uVar16 >> 9));
              pppppuVar23 = local_90 + uVar9;
              ppppuVar25 = local_90[uVar9];
              pppppuVar21 = local_90;
              if (ppppuVar13 != ppppuVar25) goto LAB_00b1d26c;
LAB_00b1d1c0:
              pppppuVar17 = pppppuVar23;
            }
            else {
              uVar11 = 7;
              pppppuVar21 = pppppuVar32 + 1;
              uVar9 = (ulong)((uVar16 >> 4 ^ uVar16 >> 9) & 7);
              pppppuVar23 = pppppuVar21 + uVar9;
              ppppuVar25 = pppppuVar21[uVar9];
              if (ppppuVar13 == ppppuVar25) goto LAB_00b1d1c0;
LAB_00b1d26c:
              if (ppppuVar25 == (ulong ****)0xfffffffffffffff8) goto LAB_00b1d1c0;
              iVar4 = 1;
              pppppuVar17 = (ulong *****)0x0;
              do {
                if ((pppppuVar17 == (ulong *****)0x0) &&
                   (ppppuVar25 == (ulong ****)0xfffffffffffffff0)) {
                  pppppuVar17 = pppppuVar23;
                }
                uVar16 = (int)uVar9 + iVar4;
                iVar4 = iVar4 + 1;
                uVar9 = (ulong)(uVar16 & uVar11);
                pppppuVar23 = pppppuVar21 + uVar9;
                ppppuVar25 = pppppuVar21[uVar9];
                if (ppppuVar13 == ppppuVar25) goto LAB_00b1d1c0;
              } while (ppppuVar25 != (ulong ****)0xfffffffffffffff8);
              if (pppppuVar17 == (ulong *****)0x0) goto LAB_00b1d1c0;
            }
            *pppppuVar17 = ppppuVar13;
            local_98 = local_98 & 1 | ((local_98 >> 1) + 1) * 2;
          }
        }
        operator_delete(pppppuVar26);
        uVar12 = local_98 & 1;
        iVar4 = (local_98 >> 1) + 1;
LAB_00b1d204:
        if (uVar12 == 0) {
          if (local_88 == 0) goto LAB_00b1cfdc;
          uVar12 = local_88 - 1;
          pppppuVar26 = local_90;
        }
        else {
          uVar12 = 7;
          pppppuVar26 = pppppuVar32 + 1;
        }
        ppppuVar25 = (ulong ****)*ppppuVar18;
        uVar9 = (ulong)(uVar12 & ((uint)((ulong)ppppuVar25 >> 4) & 0xfffffff ^ (uint)ppppuVar25 >> 9
                                 ));
        pppppuVar10 = pppppuVar26 + uVar9;
        ppppuVar13 = pppppuVar26[uVar9];
        if ((ppppuVar25 == ppppuVar13) || (ppppuVar13 == (ulong ****)0xfffffffffffffff8)) {
LAB_00b1d2e0:
          pppppuVar21 = pppppuVar10;
        }
        else {
          iVar24 = 1;
          pppppuVar21 = (ulong *****)0x0;
          do {
            if ((pppppuVar21 == (ulong *****)0x0) && (ppppuVar13 == (ulong ****)0xfffffffffffffff0))
            {
              pppppuVar21 = pppppuVar10;
            }
            uVar16 = (int)uVar9 + iVar24;
            iVar24 = iVar24 + 1;
            uVar9 = (ulong)(uVar16 & uVar12);
            pppppuVar10 = pppppuVar26 + uVar9;
            ppppuVar13 = pppppuVar26[uVar9];
            if (ppppuVar25 == ppppuVar13) goto LAB_00b1d2e0;
          } while (ppppuVar13 != (ulong ****)0xfffffffffffffff8);
          if (pppppuVar21 == (ulong *****)0x0) goto LAB_00b1d2e0;
        }
      }
      goto LAB_00b1c768;
    }
    uVar9 = uVar28;
    if (7 < local_88 * 2) {
      uVar12 = local_88 * 2 - 1;
      uVar12 = uVar12 | uVar12 >> 1;
      uVar12 = uVar12 | uVar12 >> 2;
      uVar12 = uVar12 | uVar12 >> 4;
      uVar12 = uVar12 | uVar12 >> 8;
      uVar12 = (uVar12 | uVar12 >> 0x10) + 1;
      if (uVar12 < 0x40) {
        uVar12 = uVar16;
      }
      local_90 = operator_new((ulong)uVar12 << 3);
      uVar9 = (ulong)uVar12;
      local_88 = uVar12;
      goto LAB_00b1c5f8;
    }
LAB_00b1c5e0:
    local_98 = (uint)((byte)local_98 | 1);
    uVar28 = uVar9;
LAB_00b1c5f8:
    local_94 = 0;
    local_98 = local_98 & 1;
    if (local_98 == 0) {
      lVar34 = uVar9 << 3;
      pppppuVar10 = local_90;
    }
    else {
      lVar34 = 0x40;
      pppppuVar10 = pppppuVar32 + 1;
    }
    pppppuVar23 = (ulong *****)((long)pppppuVar10 + lVar34);
    for (; pppppuVar23 != pppppuVar10; pppppuVar10 = pppppuVar10 + 1) {
      if (pppppuVar10 != (ulong *****)0x0) {
        *pppppuVar10 = (ulong ****)0xfffffffffffffff8;
      }
    }
    for (pppppuVar10 = pppppuVar26; pppppuVar10 != pppppuVar26 + uVar28;
        pppppuVar10 = pppppuVar10 + 1) {
      ppppuVar13 = *pppppuVar10;
      if ((ppppuVar13 != (ulong ****)0xfffffffffffffff8) &&
         (ppppuVar13 != (ulong ****)0xfffffffffffffff0)) {
        if ((local_98 & 1) == 0) {
          if (local_88 == 0) {
LAB_00b1c668:
            local_94 = 0;
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1000,0xb1c674);
            ppppuRam0000000000000000 = ppppuVar13;
            (*pcVar3)();
          }
          uVar12 = local_88 - 1;
          pppppuVar23 = local_90;
        }
        else {
          uVar12 = 7;
          pppppuVar23 = pppppuVar32 + 1;
        }
        uVar9 = (ulong)(uVar12 & ((uint)((ulong)ppppuVar13 >> 4) & 0xfffffff ^ (uint)ppppuVar13 >> 9
                                 ));
        pppppuVar21 = pppppuVar23 + uVar9;
        ppppuVar25 = pppppuVar23[uVar9];
        if ((ppppuVar13 == ppppuVar25) || (ppppuVar25 == (ulong ****)0xfffffffffffffff8)) {
LAB_00b1cf88:
          pppppuVar17 = pppppuVar21;
        }
        else {
          iVar4 = 1;
          pppppuVar17 = (ulong *****)0x0;
          do {
            if ((pppppuVar17 == (ulong *****)0x0) && (ppppuVar25 == (ulong ****)0xfffffffffffffff0))
            {
              pppppuVar17 = pppppuVar21;
            }
            uVar16 = (int)uVar9 + iVar4;
            iVar4 = iVar4 + 1;
            uVar9 = (ulong)(uVar16 & uVar12);
            pppppuVar21 = pppppuVar23 + uVar9;
            ppppuVar25 = pppppuVar23[uVar9];
            if (ppppuVar13 == ppppuVar25) goto LAB_00b1cf88;
          } while (ppppuVar25 != (ulong ****)0xfffffffffffffff8);
          if (pppppuVar17 == (ulong *****)0x0) goto LAB_00b1cf88;
        }
        *pppppuVar17 = ppppuVar13;
        local_98 = local_98 & 1 | ((local_98 >> 1) + 1) * 2;
      }
    }
    operator_delete(pppppuVar26);
    uVar12 = local_98 & 1;
LAB_00b1cfc0:
    if (uVar12 == 0) {
      if (local_88 == 0) {
        iVar4 = (local_98 >> 1) + 1;
LAB_00b1cfdc:
        local_98 = local_98 & 1 | iVar4 << 1;
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1000,0xb1cff4);
        (*pcVar3)();
      }
      uVar12 = local_88 - 1;
      pppppuVar26 = local_90;
    }
    else {
      uVar12 = 7;
      pppppuVar26 = pppppuVar32 + 1;
    }
    ppppuVar25 = (ulong ****)*ppppuVar18;
    uVar9 = (ulong)(uVar12 & ((uint)((ulong)ppppuVar25 >> 4) & 0xfffffff ^ (uint)ppppuVar25 >> 9));
    pppppuVar10 = pppppuVar26 + uVar9;
    ppppuVar13 = pppppuVar26[uVar9];
    if ((ppppuVar25 == ppppuVar13) || (ppppuVar13 == (ulong ****)0xfffffffffffffff8)) {
LAB_00b1d020:
      pppppuVar21 = pppppuVar10;
      iVar4 = (local_98 >> 1) + 1;
    }
    else {
      iVar4 = 1;
      pppppuVar21 = (ulong *****)0x0;
      do {
        if ((pppppuVar21 == (ulong *****)0x0) && (ppppuVar13 == (ulong ****)0xfffffffffffffff0)) {
          pppppuVar21 = pppppuVar10;
        }
        uVar16 = (int)uVar9 + iVar4;
        iVar4 = iVar4 + 1;
        uVar9 = (ulong)(uVar16 & uVar12);
        pppppuVar10 = pppppuVar26 + uVar9;
        ppppuVar13 = pppppuVar26[uVar9];
        if (ppppuVar25 == ppppuVar13) goto LAB_00b1d020;
      } while (ppppuVar13 != (ulong ****)0xfffffffffffffff8);
      if (pppppuVar21 == (ulong *****)0x0) goto LAB_00b1d020;
      iVar4 = (local_98 >> 1) + 1;
    }
LAB_00b1c768:
    local_98 = local_98 & 1 | iVar4 << 1;
    if (*pppppuVar21 != (ulong ****)0xfffffffffffffff8) {
      local_94 = local_94 + -1;
    }
    *pppppuVar21 = (ulong ****)*ppppuVar18;
  } while (local_48 < local_44);
  goto LAB_00b1cec0;
}

