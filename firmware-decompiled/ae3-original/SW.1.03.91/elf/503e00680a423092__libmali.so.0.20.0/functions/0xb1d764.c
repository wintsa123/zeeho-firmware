// 功能：功能未能确认；可见对 builtin_strncpy、std::__throw_bad_function_call 的调用。
// rea decompile_all
// name: FUN_00b1d764
// address: 0xb1d764
// body: available
// range: 0xb1d764-0xb1e737 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb1ddc0 to 0x107cfe8 std::__throw_bad_function_call (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00b1d7cc) */

void FUN_00b1d764(long param_1)

{
  code *pcVar1;
  int iVar2;
  ulong *****pppppuVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined1 *puVar6;
  ulong uVar7;
  ulong *****pppppuVar8;
  ulong ****ppppuVar9;
  ulong *****pppppuVar10;
  ulong *****pppppuVar11;
  uint uVar12;
  undefined8 *puVar13;
  long lVar14;
  ulong *****pppppuVar15;
  ulong *****pppppuVar16;
  undefined8 *puVar17;
  ulong ****ppppuVar18;
  int iVar19;
  ulong *****in_x7;
  undefined8 *extraout_x8;
  undefined8 *extraout_x8_00;
  undefined8 *puVar20;
  undefined8 *extraout_x9;
  undefined8 *extraout_x9_00;
  undefined8 *puVar21;
  long lVar22;
  ulong *****pppppuVar23;
  ulong uVar24;
  ulong *****pppppuVar25;
  undefined8 *puVar26;
  uint uVar27;
  uint uVar28;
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
  undefined8 *local_50;
  uint local_48;
  uint local_44;
  undefined8 local_40 [8];
  
  pppppuVar23 = (ulong *****)&local_98;
  lVar22 = *(long *)(*(long *)(param_1 + 0x148) + 8);
  if (lVar22 != param_1 + 0x140) {
    pppppuVar3 = (ulong *****)local_d8;
    do {
      local_94 = 0;
      local_98 = (uint)((byte)local_98 | 1);
      puVar13 = *(undefined8 **)(lVar22 + 0x40);
      puVar26 = *(undefined8 **)(lVar22 + 0x48);
      local_98 = local_98 & 1;
      pppppuVar25 = pppppuVar23;
      while (pppppuVar25 = pppppuVar25 + 1, pppppuVar23 + 9 != pppppuVar25) {
        if (pppppuVar25 != (ulong *****)0x0) {
          *pppppuVar25 = (ulong ****)0xfffffffffffffff8;
        }
      }
      local_50 = local_40;
      local_48 = 0;
      local_44 = 8;
      pppppuVar25 = (ulong *****)&DAT_00000040;
      if (puVar13 != puVar26) goto LAB_00b1d818;
      puVar26 = *(undefined8 **)(lVar22 + 0x20);
      puVar21 = (undefined8 *)(lVar22 + 0x18);
      if (puVar26 != puVar21) {
LAB_00b1d914:
        puVar5 = local_50;
        if ((*(short *)puVar26[3] == 0) || (*(short *)puVar26[3] == 0x2d)) {
          puVar20 = local_50 + local_48;
LAB_00b1da28:
          uVar24 = (ulong)*(uint *)(puVar26 + 6);
          if (puVar5 == puVar20) goto LAB_00b1dbc4;
LAB_00b1da34:
          puVar17 = puVar5;
          do {
            pppppuVar25 = (ulong *****)*puVar17;
            if ((int)uVar24 == 1) {
LAB_00b1da84:
              thunk_FUN_010210a8();
              pppppuVar23 = (ulong *****)local_d8;
              pppppuVar3 = (ulong *****)FUN_0021af38();
              FUN_00a2406c(pppppuVar23,lVar22);
              FUN_006b21a4(pppppuVar23,pppppuVar3);
              uVar4 = FUN_0021aef8(pppppuVar3);
              uVar24 = 1;
              puVar17 = (undefined8 *)0x0;
              lVar14 = 0;
              FUN_00a5e65c(puVar26,uVar4,1,0);
              if (local_c8 != (code *)0x0) {
                (*local_c8)(pppppuVar23,pppppuVar23,3);
              }
              uVar4 = thunk_FUN_010210a8();
              lVar22 = FUN_005debd0(uVar4,"  missing input from predecessor ");
              FUN_00a2406c(pppppuVar23,pppppuVar25);
              FUN_006b21a4(pppppuVar23,lVar22);
              puVar5 = (undefined8 *)FUN_007c4df8(lVar22,10);
              puVar20 = extraout_x8;
              puVar21 = extraout_x9;
              if (local_c8 != (code *)0x0) {
                puVar5 = (undefined8 *)(*local_c8)(pppppuVar23,pppppuVar23,3);
                puVar20 = extraout_x8_00;
                puVar21 = extraout_x9_00;
              }
            }
            else {
              lVar14 = puVar26[5];
              in_x7 = *(ulong ******)(lVar14 + 0x50);
              if (pppppuVar25 != in_x7) {
                iVar2 = 1;
                do {
                  if (iVar2 + 2 == (int)uVar24) goto LAB_00b1da84;
                  uVar28 = iVar2 + 3;
                  iVar2 = iVar2 + 2;
                } while (pppppuVar25 != *(ulong ******)(lVar14 + (ulong)uVar28 * 0x20 + 0x10));
              }
            }
            puVar17 = puVar17 + 1;
          } while (puVar20 != puVar17);
          uVar28 = *(uint *)(in_x7 + 6);
          pppppuVar25 = in_x7;
          while (-1 < (int)uVar28) {
            iVar2 = 1;
            while ((int)uVar24 != iVar2 + 2) {
              pppppuVar25 = *(ulong ******)(lVar14 + (ulong)(iVar2 + 3) * 0x20 + 0x10);
              iVar2 = iVar2 + 2;
              if ((int)*(uint *)(pppppuVar25 + 6) < 0) goto LAB_00b1dbdc;
            }
            do {
              if (((uint)*puVar26 >> 2 & 1) == 0) {
                while ((*(ushort *)((long)puVar26 + 0x36) >> 3 & 1) != 0) {
                  puVar26 = (undefined8 *)puVar26[1];
                }
              }
              puVar26 = (undefined8 *)puVar26[1];
              if (puVar26 == puVar21) goto LAB_00b1d928;
              if (*(short *)puVar26[3] == 0) goto LAB_00b1da28;
              if (*(short *)puVar26[3] != 0x2d) goto LAB_00b1d928;
              uVar24 = (ulong)*(uint *)(puVar26 + 6);
              if (puVar5 != puVar20) goto LAB_00b1da34;
LAB_00b1dbc4:
            } while ((int)uVar24 == 1);
            lVar14 = puVar26[5];
            pppppuVar25 = *(ulong ******)(lVar14 + 0x50);
            uVar28 = *(uint *)(pppppuVar25 + 6);
          }
LAB_00b1dbdc:
          pppppuVar3 = (ulong *****)thunk_FUN_010210a8();
          ppppuVar9 = pppppuVar3[3];
          if ((ulong)((long)pppppuVar3[2] - (long)ppppuVar9) < 0x11) {
            pppppuVar3 = (ulong *****)FUN_0101f278(pppppuVar3,"Malformed PHI in ",0x11);
          }
          else {
            *(char *)(ppppuVar9 + 2) = ' ';
            *ppppuVar9 = (ulong ***)0x656d726f666c614d;
            ppppuVar9[1] = (ulong ***)0x6e69204948502064;
            pppppuVar3[3] = (ulong ****)((long)pppppuVar3[3] + 0x11);
          }
          FUN_00a2406c(local_d8,lVar22);
          if (local_c8 != (code *)0x0) {
            (*local_c0)(local_d8,pppppuVar3);
            if ((ulong)((long)pppppuVar3[2] - (long)pppppuVar3[3]) < 2) {
              pppppuVar3 = (ulong *****)FUN_0101f278(pppppuVar3,": ",2);
            }
            else {
              *(undefined2 *)pppppuVar3[3] = 0x203a;
              pppppuVar3[3] = (ulong ****)((long)pppppuVar3[3] + 2);
            }
            FUN_00a5e65c(puVar26,pppppuVar3,1,0,0,1,0);
            if (local_c8 != (code *)0x0) {
              (*local_c8)(local_d8,local_d8,3);
            }
            lVar22 = thunk_FUN_010210a8();
            if ((ulong)(*(long *)(lVar22 + 0x10) - (long)*(char **)(lVar22 + 0x18)) < 0xf) {
              lVar22 = FUN_0101f278(lVar22,"  non-existing ",0xf);
              FUN_00a2406c(appppuStack_f8,pppppuVar25);
            }
            else {
              builtin_strncpy(*(char **)(lVar22 + 0x18),"  non-existing ",0xf);
              *(long *)(lVar22 + 0x18) = *(long *)(lVar22 + 0x18) + 0xf;
              FUN_00a2406c(appppuStack_f8,pppppuVar25);
            }
            if (local_e8 != (code *)0x0) {
              pppppuVar23 = appppuStack_f8;
              (*local_e0)(pppppuVar23,lVar22);
              puVar6 = *(undefined1 **)(lVar22 + 0x18);
              if (puVar6 < *(undefined1 **)(lVar22 + 0x10)) {
                *(undefined1 **)(lVar22 + 0x18) = puVar6 + 1;
                *puVar6 = 10;
              }
              else {
                FUN_0101f140(lVar22,10);
              }
              if (local_e8 != (code *)0x0) {
                (*local_e8)(pppppuVar23,pppppuVar23,3);
              }
              do {
                FUN_00ffe354(pppppuVar23 + 9,local_40,0,8);
                do {
                  local_50[local_48] = *puVar13;
                  local_48 = local_48 + 1;
                  while( true ) {
                    do {
                      puVar13 = puVar13 + 1;
                      if (puVar26 == puVar13) {
                        puVar26 = *(undefined8 **)(lVar22 + 0x20);
                        puVar21 = (undefined8 *)(lVar22 + 0x18);
                        puVar5 = local_50;
                        if (puVar26 == puVar21) goto LAB_00b1d928;
                        goto LAB_00b1d914;
                      }
LAB_00b1d818:
                      uVar28 = local_88;
                      pppppuVar10 = local_90;
                      if ((local_98 & 1) == 0) {
                        uVar24 = 0;
                        if (local_88 == 0) goto LAB_00b1d834;
                        uVar12 = local_88 - 1;
                        pppppuVar8 = local_90;
                      }
                      else {
                        uVar12 = 7;
                        pppppuVar8 = pppppuVar23 + 1;
                      }
                      ppppuVar18 = (ulong ****)*puVar13;
                      uVar24 = (ulong)(uVar12 & ((uint)((ulong)ppppuVar18 >> 4) & 0xfffffff ^
                                                (uint)ppppuVar18 >> 9));
                      in_x7 = pppppuVar8 + uVar24;
                      ppppuVar9 = pppppuVar8[uVar24];
                    } while (ppppuVar18 == ppppuVar9);
                    if (ppppuVar9 == (ulong ****)0xfffffffffffffff8) break;
                    iVar2 = 1;
                    pppppuVar16 = (ulong *****)0x0;
                    while( true ) {
                      if ((pppppuVar16 == (ulong *****)0x0) &&
                         (ppppuVar9 == (ulong ****)0xfffffffffffffff0)) {
                        pppppuVar16 = in_x7;
                      }
                      uVar27 = (int)uVar24 + iVar2;
                      iVar2 = iVar2 + 1;
                      uVar24 = (ulong)(uVar27 & uVar12);
                      in_x7 = pppppuVar8 + uVar24;
                      ppppuVar9 = pppppuVar8[uVar24];
                      if (ppppuVar18 == ppppuVar9) break;
                      if (ppppuVar9 == (ulong ****)0xfffffffffffffff8) {
                        if (pppppuVar16 == (ulong *****)0x0) goto LAB_00b1d980;
                        goto LAB_00b1d984;
                      }
                    }
                  }
LAB_00b1d980:
                  pppppuVar16 = in_x7;
                  in_x7 = pppppuVar16;
LAB_00b1d984:
                  iVar2 = (local_98 >> 1) + 1;
                  uVar12 = (uint)pppppuVar25;
                  if ((local_98 & 1) != 0) {
                    if (0x17 < (uint)(iVar2 * 4)) {
                      if ((local_90 == (ulong *****)&DAT_fffffffffffffff8) ||
                         (local_90 == (ulong *****)&DAT_fffffffffffffff0)) {
                        pppppuVar10 = pppppuVar3;
                      }
                      else {
                        local_d8[0] = local_90;
                        pppppuVar10 = pppppuVar3 + 1;
                      }
                      ppppuVar9 = (ulong ****)CONCAT44(uStack_84,local_88);
                      if ((ppppuVar9 != (ulong ****)0xfffffffffffffff8) &&
                         (ppppuVar9 != (ulong ****)0xfffffffffffffff0)) {
                        if (pppppuVar10 != (ulong *****)0x0) {
                          *pppppuVar10 = ppppuVar9;
                        }
                        pppppuVar10 = pppppuVar10 + 1;
                      }
                      if ((local_80 != (ulong ****)0xfffffffffffffff8) &&
                         (local_80 != (ulong ****)0xfffffffffffffff0)) {
                        if (pppppuVar10 != (ulong *****)0x0) {
                          *pppppuVar10 = local_80;
                        }
                        pppppuVar10 = pppppuVar10 + 1;
                      }
                      if ((local_78 != (ulong ****)0xfffffffffffffff8) &&
                         (local_78 != (ulong ****)0xfffffffffffffff0)) {
                        if (pppppuVar10 != (ulong *****)0x0) {
                          *pppppuVar10 = local_78;
                        }
                        pppppuVar10 = pppppuVar10 + 1;
                      }
                      if ((local_70 != (ulong ****)0xfffffffffffffff8) &&
                         (local_70 != (ulong ****)0xfffffffffffffff0)) {
                        if (pppppuVar10 != (ulong *****)0x0) {
                          *pppppuVar10 = local_70;
                        }
                        pppppuVar10 = pppppuVar10 + 1;
                      }
                      if ((local_68 != (ulong ****)0xfffffffffffffff8) &&
                         (local_68 != (ulong ****)0xfffffffffffffff0)) {
                        if (pppppuVar10 != (ulong *****)0x0) {
                          *pppppuVar10 = local_68;
                        }
                        pppppuVar10 = pppppuVar10 + 1;
                      }
                      if ((local_60 != (ulong ****)0xfffffffffffffff8) &&
                         (local_60 != (ulong ****)0xfffffffffffffff0)) {
                        if (pppppuVar10 != (ulong *****)0x0) {
                          *pppppuVar10 = local_60;
                        }
                        pppppuVar10 = pppppuVar10 + 1;
                      }
                      if ((local_58 != (ulong ****)0xfffffffffffffff8) &&
                         (local_58 != (ulong ****)0xfffffffffffffff0)) {
                        if (pppppuVar10 != (ulong *****)0x0) {
                          *pppppuVar10 = local_58;
                        }
                        pppppuVar10 = pppppuVar10 + 1;
                      }
                      lVar14 = 0x200;
                      local_98 = local_98 & 0xfffffffe;
                      pppppuVar8 = operator_new(0x200);
                      local_88 = uVar12;
                      local_90 = pppppuVar8;
                      uVar28 = local_98 & 1;
                      local_94 = 0;
                      local_98 = uVar28;
                      if (uVar28 != 0) {
                        lVar14 = 0x40;
                        pppppuVar8 = pppppuVar23 + 1;
                      }
                      pppppuVar16 = (ulong *****)((long)pppppuVar8 + lVar14);
                      for (; pppppuVar16 != pppppuVar8; pppppuVar8 = pppppuVar8 + 1) {
                        if (pppppuVar8 != (ulong *****)0x0) {
                          *pppppuVar8 = (ulong ****)0xfffffffffffffff8;
                        }
                      }
                      if (pppppuVar10 != pppppuVar3) {
                        pppppuVar8 = pppppuVar3;
                        do {
                          local_94 = 0;
                          ppppuVar9 = *pppppuVar8;
                          if ((ppppuVar9 != (ulong ****)0xfffffffffffffff8) &&
                             (ppppuVar9 != (ulong ****)0xfffffffffffffff0)) {
                            if (uVar28 == 0) {
                              if (local_88 == 0) goto LAB_00b1d8bc;
                              uVar28 = local_88 - 1;
                              pppppuVar16 = local_90;
                            }
                            else {
                              uVar28 = 7;
                              pppppuVar16 = pppppuVar23 + 1;
                            }
                            uVar24 = (ulong)(uVar28 & ((uint)((ulong)ppppuVar9 >> 4) & 0xfffffff ^
                                                      (uint)ppppuVar9 >> 9));
                            pppppuVar11 = pppppuVar16 + uVar24;
                            ppppuVar18 = pppppuVar16[uVar24];
                            if ((ppppuVar9 == ppppuVar18) ||
                               (ppppuVar18 == (ulong ****)0xfffffffffffffff8)) {
LAB_00b1e5d0:
                              pppppuVar15 = pppppuVar11;
                            }
                            else {
                              iVar2 = 1;
                              pppppuVar15 = (ulong *****)0x0;
                              do {
                                if ((pppppuVar15 == (ulong *****)0x0) &&
                                   (ppppuVar18 == (ulong ****)0xfffffffffffffff0)) {
                                  pppppuVar15 = pppppuVar11;
                                }
                                uVar12 = (int)uVar24 + iVar2;
                                iVar2 = iVar2 + 1;
                                uVar24 = (ulong)(uVar12 & uVar28);
                                pppppuVar11 = pppppuVar16 + uVar24;
                                ppppuVar18 = pppppuVar16[uVar24];
                                if (ppppuVar9 == ppppuVar18) goto LAB_00b1e5d0;
                              } while (ppppuVar18 != (ulong ****)0xfffffffffffffff8);
                              if (pppppuVar15 == (ulong *****)0x0) goto LAB_00b1e5d0;
                            }
                            *pppppuVar15 = ppppuVar9;
                            uVar28 = local_98 & 1;
                            local_98 = uVar28 | ((local_98 >> 1) + 1) * 2;
                          }
                          pppppuVar8 = pppppuVar8 + 1;
                        } while (pppppuVar8 != pppppuVar10);
                      }
                      goto LAB_00b1de98;
                    }
                    if ((uint)((8 - local_94) - iVar2) < 2) {
                      if ((local_90 == (ulong *****)&DAT_fffffffffffffff8) ||
                         (local_90 == (ulong *****)&DAT_fffffffffffffff0)) {
                        pppppuVar10 = pppppuVar3;
                      }
                      else {
                        local_d8[0] = local_90;
                        pppppuVar10 = pppppuVar3 + 1;
                      }
                      ppppuVar9 = (ulong ****)CONCAT44(uStack_84,local_88);
                      if ((ppppuVar9 != (ulong ****)0xfffffffffffffff8) &&
                         (ppppuVar9 != (ulong ****)0xfffffffffffffff0)) {
                        if (pppppuVar10 != (ulong *****)0x0) {
                          *pppppuVar10 = ppppuVar9;
                        }
                        pppppuVar10 = pppppuVar10 + 1;
                      }
                      if ((local_80 != (ulong ****)0xfffffffffffffff8) &&
                         (local_80 != (ulong ****)0xfffffffffffffff0)) {
                        if (pppppuVar10 != (ulong *****)0x0) {
                          *pppppuVar10 = local_80;
                        }
                        pppppuVar10 = pppppuVar10 + 1;
                      }
                      if ((local_78 != (ulong ****)0xfffffffffffffff8) &&
                         (local_78 != (ulong ****)0xfffffffffffffff0)) {
                        if (pppppuVar10 != (ulong *****)0x0) {
                          *pppppuVar10 = local_78;
                        }
                        pppppuVar10 = pppppuVar10 + 1;
                      }
                      if ((local_70 != (ulong ****)0xfffffffffffffff8) &&
                         (local_70 != (ulong ****)0xfffffffffffffff0)) {
                        if (pppppuVar10 != (ulong *****)0x0) {
                          *pppppuVar10 = local_70;
                        }
                        pppppuVar10 = pppppuVar10 + 1;
                      }
                      if ((local_68 != (ulong ****)0xfffffffffffffff8) &&
                         (local_68 != (ulong ****)0xfffffffffffffff0)) {
                        if (pppppuVar10 != (ulong *****)0x0) {
                          *pppppuVar10 = local_68;
                        }
                        pppppuVar10 = pppppuVar10 + 1;
                      }
                      if ((local_60 != (ulong ****)0xfffffffffffffff8) &&
                         (local_60 != (ulong ****)0xfffffffffffffff0)) {
                        if (pppppuVar10 != (ulong *****)0x0) {
                          *pppppuVar10 = local_60;
                        }
                        pppppuVar10 = pppppuVar10 + 1;
                      }
                      if ((local_58 != (ulong ****)0xfffffffffffffff8) &&
                         (local_58 != (ulong ****)0xfffffffffffffff0)) {
                        if (pppppuVar10 != (ulong *****)0x0) {
                          *pppppuVar10 = local_58;
                        }
                        pppppuVar10 = pppppuVar10 + 1;
                      }
                      local_98 = local_98 & 0xfffffffe;
                      pppppuVar8 = operator_new(0x200);
                      local_88 = uVar12;
                      lVar14 = 0x200;
                      local_90 = pppppuVar8;
                      uVar28 = local_98 & 1;
                      local_94 = 0;
                      local_98 = uVar28;
                      if (uVar28 != 0) {
                        lVar14 = 0x40;
                        pppppuVar8 = pppppuVar23 + 1;
                      }
                      pppppuVar16 = (ulong *****)((long)pppppuVar8 + lVar14);
                      for (; pppppuVar8 != pppppuVar16; pppppuVar8 = pppppuVar8 + 1) {
                        if (pppppuVar8 != (ulong *****)0x0) {
                          *pppppuVar8 = (ulong ****)0xfffffffffffffff8;
                        }
                      }
                      pppppuVar8 = pppppuVar3;
                      if (pppppuVar10 != pppppuVar3) {
                        do {
                          local_94 = 0;
                          ppppuVar9 = *pppppuVar8;
                          if ((ppppuVar9 != (ulong ****)0xfffffffffffffff8) &&
                             (ppppuVar9 != (ulong ****)0xfffffffffffffff0)) {
                            if (uVar28 == 0) {
                              if (local_88 == 0) goto LAB_00b1d8bc;
                              uVar28 = local_88 - 1;
                              pppppuVar16 = local_90;
                            }
                            else {
                              uVar28 = 7;
                              pppppuVar16 = pppppuVar23 + 1;
                            }
                            uVar24 = (ulong)(uVar28 & ((uint)((ulong)ppppuVar9 >> 4) & 0xfffffff ^
                                                      (uint)ppppuVar9 >> 9));
                            pppppuVar11 = pppppuVar16 + uVar24;
                            ppppuVar18 = pppppuVar16[uVar24];
                            if ((ppppuVar9 == ppppuVar18) ||
                               (ppppuVar18 == (ulong ****)0xfffffffffffffff8)) {
LAB_00b1e148:
                              pppppuVar15 = pppppuVar11;
                            }
                            else {
                              in_x7 = (ulong *****)0x1;
                              pppppuVar15 = (ulong *****)0x0;
                              do {
                                if ((pppppuVar15 == (ulong *****)0x0) &&
                                   (ppppuVar18 == (ulong ****)0xfffffffffffffff0)) {
                                  pppppuVar15 = pppppuVar11;
                                }
                                iVar2 = (int)in_x7;
                                in_x7 = (ulong *****)(ulong)(iVar2 + 1);
                                uVar24 = (ulong)((int)uVar24 + iVar2 & uVar28);
                                pppppuVar11 = pppppuVar16 + uVar24;
                                ppppuVar18 = pppppuVar16[uVar24];
                                if (ppppuVar9 == ppppuVar18) goto LAB_00b1e148;
                              } while (ppppuVar18 != (ulong ****)0xfffffffffffffff8);
                              if (pppppuVar15 == (ulong *****)0x0) goto LAB_00b1e148;
                            }
                            *pppppuVar15 = ppppuVar9;
                            uVar28 = local_98 & 1;
                            local_98 = uVar28 | ((local_98 >> 1) + 1) * 2;
                          }
                          pppppuVar8 = pppppuVar8 + 1;
                        } while (pppppuVar8 != pppppuVar10);
                        goto LAB_00b1e184;
                      }
                      iVar2 = 1;
                      if ((char)uVar28 == '\0') goto LAB_00b1e188;
LAB_00b1e1b4:
                      uVar28 = 7;
                      pppppuVar10 = pppppuVar23 + 1;
                      goto LAB_00b1e1bc;
                    }
                    goto LAB_00b1d9bc;
                  }
                  uVar24 = (ulong)local_88;
                  if ((uint)(iVar2 * 4) < local_88 * 3) {
                    if ((local_88 - local_94) - iVar2 <= local_88 >> 3) {
                      if (local_88 < 8) {
                        uVar24 = (ulong)local_88;
                        local_98 = (uint)((byte)local_98 | 1);
                      }
                      else {
                        uVar27 = local_88 - 1 | local_88 - 1 >> 1;
                        uVar27 = uVar27 | uVar27 >> 2;
                        uVar27 = uVar27 | uVar27 >> 4;
                        uVar27 = uVar27 | uVar27 >> 8;
                        uVar27 = (uVar27 | uVar27 >> 0x10) + 1;
                        if (uVar27 < 0x40) {
                          uVar27 = uVar12;
                        }
                        uVar24 = (ulong)uVar27;
                        local_90 = operator_new(uVar24 << 3);
                        local_88 = uVar27;
                      }
                      local_94 = 0;
                      local_98 = local_98 & 1;
                      if (local_98 == 0) {
                        lVar14 = uVar24 << 3;
                        pppppuVar8 = local_90;
                      }
                      else {
                        lVar14 = 0x40;
                        pppppuVar8 = pppppuVar23 + 1;
                      }
                      pppppuVar16 = (ulong *****)((long)pppppuVar8 + lVar14);
                      for (; pppppuVar16 != pppppuVar8; pppppuVar8 = pppppuVar8 + 1) {
                        if (pppppuVar8 != (ulong *****)0x0) {
                          *pppppuVar8 = (ulong ****)0xfffffffffffffff8;
                        }
                      }
                      for (pppppuVar8 = pppppuVar10; pppppuVar8 != pppppuVar10 + uVar28;
                          pppppuVar8 = pppppuVar8 + 1) {
                        ppppuVar9 = *pppppuVar8;
                        if ((ppppuVar9 != (ulong ****)0xfffffffffffffff8) &&
                           (ppppuVar9 != (ulong ****)0xfffffffffffffff0)) {
                          if ((local_98 & 1) == 0) {
                            if (local_88 == 0) {
                    /* WARNING: Does not return */
                              pcVar1 = (code *)SoftwareBreakpoint(1000,0xb1e2dc);
                              ppppuRam0000000000000000 = ppppuVar9;
                              (*pcVar1)();
                            }
                            uVar12 = local_88 - 1;
                            pppppuVar16 = local_90;
                          }
                          else {
                            uVar12 = 7;
                            pppppuVar16 = pppppuVar23 + 1;
                          }
                          uVar24 = (ulong)(uVar12 & ((uint)((ulong)ppppuVar9 >> 4) & 0xfffffff ^
                                                    (uint)ppppuVar9 >> 9));
                          in_x7 = pppppuVar16 + uVar24;
                          ppppuVar18 = pppppuVar16[uVar24];
                          if ((ppppuVar9 == ppppuVar18) ||
                             (ppppuVar18 == (ulong ****)0xfffffffffffffff8)) {
LAB_00b1e3b8:
                            pppppuVar11 = in_x7;
                            in_x7 = pppppuVar11;
                          }
                          else {
                            iVar2 = 1;
                            pppppuVar11 = (ulong *****)0x0;
                            do {
                              if ((pppppuVar11 == (ulong *****)0x0) &&
                                 (ppppuVar18 == (ulong ****)0xfffffffffffffff0)) {
                                pppppuVar11 = in_x7;
                              }
                              uVar27 = (int)uVar24 + iVar2;
                              iVar2 = iVar2 + 1;
                              uVar24 = (ulong)(uVar27 & uVar12);
                              in_x7 = pppppuVar16 + uVar24;
                              ppppuVar18 = pppppuVar16[uVar24];
                              if (ppppuVar9 == ppppuVar18) goto LAB_00b1e3b8;
                            } while (ppppuVar18 != (ulong ****)0xfffffffffffffff8);
                            if (pppppuVar11 == (ulong *****)0x0) goto LAB_00b1e3b8;
                          }
                          *pppppuVar11 = ppppuVar9;
                          local_98 = local_98 & 1 | ((local_98 >> 1) + 1) * 2;
                        }
                      }
                      operator_delete(pppppuVar10);
                      uVar28 = local_98 & 1;
LAB_00b1e184:
                      iVar2 = (local_98 >> 1) + 1;
                      if (uVar28 != 0) goto LAB_00b1e1b4;
LAB_00b1e188:
                      if (local_88 == 0) goto LAB_00b1deb4;
                      uVar28 = local_88 - 1;
                      pppppuVar10 = local_90;
LAB_00b1e1bc:
                      ppppuVar18 = (ulong ****)*puVar13;
                      uVar24 = (ulong)(uVar28 & ((uint)((ulong)ppppuVar18 >> 4) & 0xfffffff ^
                                                (uint)ppppuVar18 >> 9));
                      pppppuVar8 = pppppuVar10 + uVar24;
                      ppppuVar9 = pppppuVar10[uVar24];
                      if ((ppppuVar18 == ppppuVar9) || (ppppuVar9 == (ulong ****)0xfffffffffffffff8)
                         ) {
LAB_00b1e1e0:
                        pppppuVar16 = pppppuVar8;
                      }
                      else {
                        in_x7 = (ulong *****)0x1;
                        pppppuVar16 = (ulong *****)0x0;
                        do {
                          if ((pppppuVar16 == (ulong *****)0x0) &&
                             (ppppuVar9 == (ulong ****)0xfffffffffffffff0)) {
                            pppppuVar16 = pppppuVar8;
                          }
                          iVar19 = (int)in_x7;
                          in_x7 = (ulong *****)(ulong)(iVar19 + 1);
                          uVar24 = (ulong)((int)uVar24 + iVar19 & uVar28);
                          pppppuVar8 = pppppuVar10 + uVar24;
                          ppppuVar9 = pppppuVar10[uVar24];
                          if (ppppuVar18 == ppppuVar9) goto LAB_00b1e1e0;
                        } while (ppppuVar9 != (ulong ****)0xfffffffffffffff8);
                        if (pppppuVar16 == (ulong *****)0x0) goto LAB_00b1e1e0;
                      }
                    }
                    goto LAB_00b1d9bc;
                  }
                  if (7 < local_88 * 2) {
                    uVar28 = local_88 * 2 - 1;
                    uVar28 = uVar28 | uVar28 >> 1;
                    uVar28 = uVar28 | uVar28 >> 2;
                    uVar28 = uVar28 | uVar28 >> 4;
                    uVar28 = uVar28 | uVar28 >> 8;
                    uVar28 = (uVar28 | uVar28 >> 0x10) + 1;
                    if (uVar28 < 0x40) {
                      uVar28 = uVar12;
                    }
                    uVar7 = (ulong)uVar28;
                    local_90 = operator_new(uVar7 << 3);
                    local_88 = uVar28;
                    goto LAB_00b1d84c;
                  }
LAB_00b1d834:
                  local_98 = (uint)((byte)local_98 | 1);
                  uVar7 = uVar24;
LAB_00b1d84c:
                  local_94 = 0;
                  local_98 = local_98 & 1;
                  if (local_98 == 0) {
                    lVar14 = uVar7 << 3;
                    pppppuVar8 = local_90;
                  }
                  else {
                    lVar14 = 0x40;
                    pppppuVar8 = pppppuVar23 + 1;
                  }
                  pppppuVar16 = (ulong *****)((long)pppppuVar8 + lVar14);
                  for (; pppppuVar16 != pppppuVar8; pppppuVar8 = pppppuVar8 + 1) {
                    if (pppppuVar8 != (ulong *****)0x0) {
                      *pppppuVar8 = (ulong ****)0xfffffffffffffff8;
                    }
                  }
                  for (pppppuVar8 = pppppuVar10; pppppuVar8 != pppppuVar10 + uVar24;
                      pppppuVar8 = pppppuVar8 + 1) {
                    ppppuVar9 = *pppppuVar8;
                    if ((ppppuVar9 != (ulong ****)0xfffffffffffffff8) &&
                       (ppppuVar9 != (ulong ****)0xfffffffffffffff0)) {
                      if ((local_98 & 1) == 0) {
                        if (local_88 == 0) {
LAB_00b1d8bc:
                          local_94 = 0;
                    /* WARNING: Does not return */
                          pcVar1 = (code *)SoftwareBreakpoint(1000,0xb1d8c8);
                          ppppuRam0000000000000000 = ppppuVar9;
                          (*pcVar1)();
                        }
                        uVar28 = local_88 - 1;
                        pppppuVar16 = local_90;
                      }
                      else {
                        uVar28 = 7;
                        pppppuVar16 = pppppuVar23 + 1;
                      }
                      uVar7 = (ulong)(uVar28 & ((uint)((ulong)ppppuVar9 >> 4) & 0xfffffff ^
                                               (uint)ppppuVar9 >> 9));
                      pppppuVar11 = pppppuVar16 + uVar7;
                      ppppuVar18 = pppppuVar16[uVar7];
                      if ((ppppuVar9 == ppppuVar18) ||
                         (ppppuVar18 == (ulong ****)0xfffffffffffffff8)) {
LAB_00b1de60:
                        pppppuVar15 = pppppuVar11;
                      }
                      else {
                        iVar2 = 1;
                        pppppuVar15 = (ulong *****)0x0;
                        do {
                          if ((pppppuVar15 == (ulong *****)0x0) &&
                             (ppppuVar18 == (ulong ****)0xfffffffffffffff0)) {
                            pppppuVar15 = pppppuVar11;
                          }
                          uVar12 = (int)uVar7 + iVar2;
                          iVar2 = iVar2 + 1;
                          uVar7 = (ulong)(uVar12 & uVar28);
                          pppppuVar11 = pppppuVar16 + uVar7;
                          ppppuVar18 = pppppuVar16[uVar7];
                          if (ppppuVar9 == ppppuVar18) goto LAB_00b1de60;
                        } while (ppppuVar18 != (ulong ****)0xfffffffffffffff8);
                        if (pppppuVar15 == (ulong *****)0x0) goto LAB_00b1de60;
                      }
                      *pppppuVar15 = ppppuVar9;
                      local_98 = local_98 & 1 | ((local_98 >> 1) + 1) * 2;
                    }
                  }
                  operator_delete(pppppuVar10);
                  uVar28 = local_98 & 1;
LAB_00b1de98:
                  if (uVar28 == 0) {
                    if (local_88 == 0) {
                      iVar2 = (local_98 >> 1) + 1;
LAB_00b1deb4:
                      local_98 = local_98 & 1 | iVar2 << 1;
                    /* WARNING: Does not return */
                      pcVar1 = (code *)SoftwareBreakpoint(1000,0xb1decc);
                      (*pcVar1)();
                    }
                    uVar28 = local_88 - 1;
                    in_x7 = local_90;
                  }
                  else {
                    uVar28 = 7;
                    in_x7 = pppppuVar23 + 1;
                  }
                  ppppuVar18 = (ulong ****)*puVar13;
                  uVar24 = (ulong)(uVar28 & ((uint)((ulong)ppppuVar18 >> 4) & 0xfffffff ^
                                            (uint)ppppuVar18 >> 9));
                  pppppuVar10 = in_x7 + uVar24;
                  ppppuVar9 = in_x7[uVar24];
                  if ((ppppuVar18 == ppppuVar9) || (ppppuVar9 == (ulong ****)0xfffffffffffffff8)) {
LAB_00b1def8:
                    pppppuVar16 = pppppuVar10;
                    iVar2 = (local_98 >> 1) + 1;
                  }
                  else {
                    iVar2 = 1;
                    pppppuVar16 = (ulong *****)0x0;
                    do {
                      if ((pppppuVar16 == (ulong *****)0x0) &&
                         (ppppuVar9 == (ulong ****)0xfffffffffffffff0)) {
                        pppppuVar16 = pppppuVar10;
                      }
                      uVar12 = (int)uVar24 + iVar2;
                      iVar2 = iVar2 + 1;
                      uVar24 = (ulong)(uVar12 & uVar28);
                      pppppuVar10 = in_x7 + uVar24;
                      ppppuVar9 = in_x7[uVar24];
                      if (ppppuVar18 == ppppuVar9) goto LAB_00b1def8;
                    } while (ppppuVar9 != (ulong ****)0xfffffffffffffff8);
                    if (pppppuVar16 == (ulong *****)0x0) goto LAB_00b1def8;
                    iVar2 = (local_98 >> 1) + 1;
                  }
LAB_00b1d9bc:
                  local_98 = local_98 & 1 | iVar2 << 1;
                  if (*pppppuVar16 != (ulong ****)0xfffffffffffffff8) {
                    local_94 = local_94 + -1;
                  }
                  *pppppuVar16 = (ulong ****)*puVar13;
                } while (local_48 < local_44);
              } while( true );
            }
          }
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_function_call();
        }
LAB_00b1d928:
        if (puVar5 != local_40) {
          free(puVar5);
        }
      }
      if ((local_98 & 1) == 0) {
        operator_delete(local_90);
      }
      lVar22 = *(long *)(lVar22 + 8);
    } while (param_1 + 0x140 != lVar22);
  }
  return;
}

