// 功能：功能未能确认；根据 *(undefined4 *)(plVar24 + 4) 分派处理分支。
// rea decompile_all
// name: FUN_ffffff8008207bc8
// address: 0xffffff8008207bc8
// body: available
// range: 0xffffff8008207bc8-0xffffff800820813b inclusive
// range: 0xffffff8008208140-0xffffff80082081cb inclusive
// range: 0xffffff80082081d0-0xffffff8008208213 inclusive
// range: 0xffffff8008208218-0xffffff80082085f3 inclusive
// range: 0xffffff80082085f8-0xffffff80082086e3 inclusive
// range: 0xffffff80082086e8-0xffffff8008208713 inclusive
// range: 0xffffff8008208718-0xffffff8008208783 inclusive
// range: 0xffffff8008208788-0xffffff80082087d3 inclusive
// range: 0xffffff80082087d8-0xffffff80082087fb inclusive
// range: 0xffffff8008208800-0xffffff8008208843 inclusive
// range: 0xffffff8008208848-0xffffff800820885b inclusive
// range: 0xffffff8008208860-0xffffff8008208883 inclusive
// range: 0xffffff8008208888-0xffffff80082088fb inclusive
// range: 0xffffff8008208900-0xffffff8008208913 inclusive
// range: 0xffffff8008208918-0xffffff800820893b inclusive
// range: 0xffffff8008208940-0xffffff8008208963 inclusive
// range: 0xffffff8008208968-0xffffff800820897b inclusive
// range: 0xffffff8008208980-0xffffff8008208a0b inclusive
// range: 0xffffff8008208a10-0xffffff8008208c33 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff8008207bc8(long param_1)

{
  long lVar1;
  long *plVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  ushort uVar6;
  int iVar7;
  int iVar8;
  uint *puVar9;
  undefined8 *puVar10;
  long lVar11;
  int *piVar12;
  undefined4 *puVar13;
  ulong uVar14;
  long *plVar15;
  ulong uVar16;
  long lVar17;
  undefined4 uVar18;
  uint uVar19;
  uint uVar20;
  ulong uVar21;
  undefined8 uVar22;
  long lVar23;
  long *plVar24;
  int iVar25;
  long *plVar26;
  long lVar27;
  ulong local_20;
  int local_10;
  uint uStack_c;
  int local_8;
  uint uStack_4;
  
  lVar1 = param_1 + 0xc80;
  FUN_ffffff8008014090();
  FUN_ffffff8008681820(lVar1);
  puVar9 = (uint *)FUN_ffffff8008213e18(param_1,*(undefined4 *)(param_1 + 0x45c));
  uVar21 = (ulong)puVar9 & 0xffffffff;
  if (puVar9 < (uint *)0xfffffffffffff001) {
    uVar19 = *puVar9;
    uVar21 = FUN_ffffff8008216c30(param_1,puVar9,0x80000001,0x80000001,puVar9[2] | 0x10,0);
    if (0xfffffffffffff000 < uVar21) {
      uVar19 = (uint)uVar21;
    }
    uVar21 = (ulong)uVar19;
  }
  if (*(int *)(param_1 + 0xc80) == 1) {
    lVar23 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_release_lprops_ffffff80086b9940,0x113,
               *(undefined4 *)(lVar23 + 0x408));
    FUN_ffffff8008271810();
  }
  if ((*(int *)(param_1 + 0x9c8) < 0) || (*(int *)(param_1 + 0x944) < *(int *)(param_1 + 0x9c8))) {
    lVar23 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_release_lprops_ffffff80086b9940,0x115,
               *(undefined4 *)(lVar23 + 0x408));
    FUN_ffffff8008271810();
    FUN_ffffff8008681908(lVar1);
  }
  else {
    FUN_ffffff8008681908(lVar1);
  }
  if ((int)uVar21 < 0) {
    return uVar21;
  }
  if (*(int *)(param_1 + 0x460) == *(int *)(param_1 + 0x984) - (int)uVar21) {
    plVar2 = (long *)(param_1 + 0xde0);
    iVar8 = *(int *)(param_1 + 0x30c);
    *(byte *)(param_1 + 0xdc8) = *(byte *)(param_1 + 0xdc8) | 4;
    *(int *)(param_1 + 0x314) = iVar8;
    do {
      uVar22 = *(undefined8 *)(param_1 + 0xbe0);
      uVar21 = FUN_ffffff8008207630(param_1,iVar8,0,uVar22,*(byte *)(param_1 + 0xdc8) >> 1 & 1);
      if (uVar21 < 0xfffffffffffff001) {
LAB_ffffff8008207ce8:
        if (*(int *)(uVar21 + 4) != 0) {
          uVar16 = *(ulong *)(param_1 + 0xdf0);
          plVar26 = *(long **)(uVar21 + 8);
          if (uVar16 == 0) {
            if ((int)plVar26[4] == 10) {
              if (*(long *)(*(long *)(uVar21 + 0x20) + 0x18) == *(long *)(param_1 + 0x2e8)) {
                uVar16 = *(ulong *)(*(long *)(uVar21 + 0x20) + 8);
                *(ulong *)(param_1 + 0xdf0) = uVar16;
                goto LAB_ffffff8008207d24;
              }
              FUN_ffffff80082239b8
                        (param_1,s_first_CS_node_at_LEB__d__d_has_w_ffffff800879ebb0,iVar8,0);
            }
            else {
              FUN_ffffff80082239b8
                        (param_1,s_first_log_node_at_LEB__d__d_is_n_ffffff800879eb80,iVar8);
            }
          }
          else {
LAB_ffffff8008207d24:
            if ((ulong)plVar26[3] < uVar16) goto LAB_ffffff8008207dc0;
            if (*(int *)((long)plVar26 + 0x24) == 0) {
              plVar24 = (long *)(uVar21 + 8);
              plVar26 = (long *)*plVar24;
              if (plVar26 == plVar24) {
LAB_ffffff8008208118:
                if ((*(int *)(uVar21 + 0x18) != 0) ||
                   (iVar25 = 0, *(int *)(param_1 + 0x984) <= *(int *)(param_1 + 0x310))) {
                  *(int *)(param_1 + 0x30c) = iVar8;
                  *(undefined4 *)(param_1 + 0x310) = *(undefined4 *)(uVar21 + 0x18);
                  iVar25 = *(int *)(uVar21 + 0x18);
                }
                uVar19 = (uint)(iVar25 == 0);
                goto LAB_ffffff8008207dc4;
              }
              uVar14 = plVar26[3];
              if (uVar14 < 0xffffffffff000000) {
                if (uVar16 <= uVar14) {
                  do {
                    if (*(ulong *)(param_1 + 0x2e0) < uVar14) {
                      *(ulong *)(param_1 + 0x2e0) = uVar14;
                    }
                    if ((int)plVar26[4] == 8) {
                      lVar23 = plVar26[6];
                      uVar20 = *(uint *)(lVar23 + 0x20);
                      iVar25 = *(int *)(lVar23 + 0x18);
                      uVar19 = *(uint *)(lVar23 + 0x1c);
                      if ((((*(uint *)(param_1 + 0x364) <= uVar20) ||
                           (*(int *)(param_1 + 0x994) <= iVar25)) ||
                          (iVar25 < *(int *)(param_1 + 0x948))) ||
                         ((*(uint *)(param_1 + 0x984) < uVar19 ||
                          ((*(int *)(param_1 + 0x974) - 1U & uVar19) != 0))))
                      goto LAB_ffffff8008207e90;
                      lVar11 = FUN_ffffff8008208e88(param_1,iVar25);
                      if (lVar11 != 0) {
                        if ((uVar20 == *(uint *)(lVar11 + 8)) && (*(uint *)(lVar11 + 4) <= uVar19))
                        goto LAB_ffffff8008207d88;
                        FUN_ffffff80082239b8
                                  (param_1,s_bud_at_LEB__d__d_was_already_ref_ffffff800879ec68,
                                   iVar25,uVar19);
                        goto LAB_ffffff8008207e90;
                      }
                      lVar11 = plVar26[3];
                      uVar4 = *(undefined4 *)(lVar23 + 0x20);
                      uVar18 = *(undefined4 *)(lVar23 + 0x18);
                      uVar3 = *(undefined4 *)(lVar23 + 0x1c);
                      puVar13 = (undefined4 *)
                                FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24000c0,0x38);
                      if (puVar13 == (undefined4 *)0x0) {
LAB_ffffff8008208a80:
                        uVar19 = 0xfffffff4;
                        goto LAB_ffffff8008207dc4;
                      }
                      plVar15 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24000c0,0x28);
                      if (plVar15 == (long *)0x0) {
                        FUN_ffffff8008151e68(puVar13);
                        goto LAB_ffffff8008208a80;
                      }
                      *puVar13 = uVar18;
                      puVar13[1] = uVar3;
                      puVar13[2] = uVar4;
                      FUN_ffffff8008208fd0(param_1,puVar13);
                      plVar15[2] = (long)puVar13;
                      plVar15[3] = lVar11;
                      puVar10 = *(undefined8 **)(param_1 + 0xde8);
                      *(long **)(param_1 + 0xde8) = plVar15;
                      *plVar15 = (long)plVar2;
                      plVar15[1] = (long)puVar10;
                      *puVar10 = plVar15;
                      plVar26 = (long *)*plVar26;
                    }
                    else {
                      if (((int)plVar26[4] != 10) || (*(int *)((long)plVar26 + 0x24) != 0)) {
                        FUN_ffffff80082239b8(param_1,s_unexpected_node_in_log_ffffff800879ec90);
                        goto LAB_ffffff8008207e90;
                      }
LAB_ffffff8008207d88:
                      plVar26 = (long *)*plVar26;
                    }
                    if (plVar26 == plVar24) goto LAB_ffffff8008208118;
                    uVar14 = plVar26[3];
                    if (0xfffffffffeffffff < uVar14) goto LAB_ffffff8008208848;
                    if (uVar14 < *(ulong *)(param_1 + 0xdf0)) break;
                  } while( true );
                }
                FUN_ffffff80082239b8(param_1,s_bad_sqnum__llu__commit_sqnum__ll_ffffff800879ec40);
              }
              else {
LAB_ffffff8008208848:
                FUN_ffffff80082239b8(param_1,s_file_system_s_life_ended_ffffff800879ec20);
              }
            }
            else {
              FUN_ffffff80082239b8(param_1,s_first_node_is_not_at_zero_offset_ffffff800879ebf8);
            }
          }
LAB_ffffff8008207e90:
          uVar19 = 0xffffffea;
          FUN_ffffff80082239b8
                    (param_1,s_log_error_detected_while_replayi_ffffff800879eca8,iVar8,
                     *(undefined4 *)((long)plVar26 + 0x24));
          FUN_ffffff800821f968(param_1,plVar26[6]);
          FUN_ffffff80082075b0(uVar21);
          goto LAB_ffffff8008207e00;
        }
LAB_ffffff8008207dc0:
        uVar19 = 1;
LAB_ffffff8008207dc4:
        FUN_ffffff80082075b0(uVar21);
      }
      else if ((uVar21 == 0xffffffffffffff8b) && ((*(byte *)(param_1 + 0xdc8) >> 1 & 1) != 0)) {
        uVar21 = FUN_ffffff80082187e8(param_1,iVar8,0,uVar22);
        if (uVar21 < 0xfffffffffffff001) goto LAB_ffffff8008207ce8;
        uVar19 = (uint)uVar21;
      }
      else {
        uVar19 = (uint)uVar21;
      }
      if (uVar19 == 1) {
        if (iVar8 == *(int *)(param_1 + 0x30c)) {
          uVar19 = 0xffffffea;
          FUN_ffffff80082239b8(param_1,s_no_UBIFS_nodes_found_at_the_log_h_ffffff800879ece0,iVar8,0)
          ;
          goto LAB_ffffff8008207e00;
        }
        break;
      }
      if (uVar19 != 0) goto LAB_ffffff8008207e00;
      iVar8 = iVar8 + 1;
      if (*(int *)(param_1 + 0x928) < iVar8) {
        iVar8 = 3;
      }
    } while (*(int *)(param_1 + 0x314) != iVar8);
    plVar26 = *(long **)(param_1 + 0xde0);
    lVar23 = param_1 + 0xdd0;
    if (plVar2 != plVar26) {
      local_20 = 0;
      do {
        puVar13 = (undefined4 *)plVar26[2];
        iVar8 = puVar13[2];
        plVar15 = *(long **)(puVar13 + 4);
        plVar24 = (long *)(*(long *)(param_1 + 0x368) + (long)iVar8 * 0xd8 + 0xc0);
        if (plVar24 == plVar15) {
          uVar18 = *puVar13;
          iVar25 = puVar13[1];
          if ((*(byte *)(param_1 + 0xdc8) >> 1 & 1) == 0) goto LAB_ffffff8008207fdc;
LAB_ffffff8008208728:
          local_10 = 0;
          uVar21 = FUN_ffffff8008218070
                             (param_1,uVar18,iVar25,*(undefined8 *)(param_1 + 0xbe0),iVar8);
          if (uVar21 < 0xfffffffffffff001) goto LAB_ffffff8008208000;
LAB_ffffff8008208748:
          uVar19 = (uint)uVar21;
        }
        else {
          if (plVar24 == (long *)*plVar15) {
            iVar8 = FUN_ffffff80081ffc08
                              (param_1,(int)plVar15[-2],&local_8,
                               *(undefined4 *)((long)plVar15 + -0xc),4,1);
            if (iVar8 == 0) {
              puVar13 = (undefined4 *)plVar26[2];
              uVar18 = *puVar13;
              iVar25 = puVar13[1];
              if ((local_8 == -1 & *(byte *)(param_1 + 0xdc8) >> 1 & 1) != 0) {
                iVar8 = puVar13[2];
                goto LAB_ffffff8008208728;
              }
              goto LAB_ffffff8008207fdc;
            }
            puVar13 = (undefined4 *)plVar26[2];
          }
          uVar18 = *puVar13;
          iVar25 = puVar13[1];
LAB_ffffff8008207fdc:
          local_10 = 0;
          uVar21 = FUN_ffffff8008207630(param_1,uVar18,iVar25,*(undefined8 *)(param_1 + 0xbe0),0);
          if (0xfffffffffffff000 < uVar21) goto LAB_ffffff8008208748;
LAB_ffffff8008208000:
          for (plVar24 = *(long **)(uVar21 + 8); plVar24 != (long *)(uVar21 + 8);
              plVar24 = (long *)*plVar24) {
            uVar16 = plVar24[3];
            if (0xfffffffffeffffff < uVar16) {
              FUN_ffffff80082239b8(param_1,s_file_system_s_life_ended_ffffff800879ec20);
              goto LAB_ffffff8008208054;
            }
            if (*(ulong *)(param_1 + 0x2e0) < uVar16) {
              *(ulong *)(param_1 + 0x2e0) = uVar16;
            }
            switch(*(undefined4 *)(plVar24 + 4)) {
            case 0:
              uVar19 = FUN_ffffff80082079b8
                                 (param_1,uVar18,*(undefined4 *)((long)plVar24 + 0x24),
                                  *(undefined4 *)(plVar24 + 5),plVar24 + 2,plVar24[3],
                                  *(int *)(plVar24[6] + 0x5c) == 0,&local_10,0,
                                  *(undefined8 *)(plVar24[6] + 0x30));
              break;
            case 1:
              uVar19 = FUN_ffffff80082079b8
                                 (param_1,uVar18,*(undefined4 *)((long)plVar24 + 0x24),
                                  *(undefined4 *)(plVar24 + 5),plVar24 + 2,plVar24[3],0,&local_10,0,
                                  *(int *)(plVar24[6] + 0x28) +
                                  *(int *)((long)plVar24 + 0x14) * 0x1000);
              break;
            case 2:
            case 3:
              lVar11 = plVar24[6];
              iVar8 = FUN_ffffff8008207ab8(param_1,lVar11);
              if (iVar8 != 0) goto LAB_ffffff8008208054;
              uVar3 = *(undefined4 *)((long)plVar24 + 0x24);
              lVar27 = *(long *)(lVar11 + 0x28);
              iVar8 = *(int *)(plVar24 + 5);
              uVar6 = *(ushort *)(lVar11 + 0x32);
              uVar22 = plVar24[3];
              if ((ulong)*(uint *)(plVar24 + 2) < *(ulong *)(param_1 + 0x2d8)) {
                puVar13 = (undefined4 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x40);
                if (puVar13 == (undefined4 *)0x0) goto LAB_ffffff800820870c;
              }
              else {
                *(ulong *)(param_1 + 0x2d8) = (ulong)*(uint *)(plVar24 + 2);
                puVar13 = (undefined4 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x40);
                if (puVar13 == (undefined4 *)0x0) {
LAB_ffffff800820870c:
                  uVar19 = 0xfffffff4;
                  goto LAB_ffffff80082083b8;
                }
              }
              lVar17 = FUN_ffffff8008150d68(uVar6 + 1,0x24000c0);
              if (lVar17 != 0) {
                if (lVar27 != 0) {
                  local_10 = local_10 + (iVar8 + 7U & 0xfffffff8);
                }
                puVar13[2] = iVar8;
                *puVar13 = uVar18;
                puVar13[1] = uVar3;
                *(undefined8 *)(puVar13 + 4) = uVar22;
                *(byte *)(puVar13 + 3) = *(byte *)(puVar13 + 3) & 0xfe | lVar27 == 0;
                uVar22 = plVar24[2];
                puVar13[0xd] = (uint)uVar6;
                *(undefined8 *)(puVar13 + 10) = uVar22;
                lVar11 = FUN_ffffff8008270300(lVar17,lVar11 + 0x38,(ulong)uVar6);
                plVar15 = *(long **)(param_1 + 0xdd8);
                *(undefined1 *)(lVar11 + (ulong)uVar6) = 0;
                *(undefined4 **)(param_1 + 0xdd8) = puVar13 + 6;
                *(long *)(puVar13 + 6) = lVar23;
                *(long **)(puVar13 + 8) = plVar15;
                *(long *)(puVar13 + 0xe) = lVar11;
                *plVar15 = (long)(puVar13 + 6);
                goto LAB_ffffff8008208354;
              }
              uVar19 = 0xfffffff4;
              FUN_ffffff8008151e68(puVar13);
              goto LAB_ffffff80082083b8;
            case 4:
              lVar17 = plVar24[6];
              lVar11 = *(long *)(lVar17 + 0x28);
              lVar27 = *(long *)(lVar17 + 0x30);
              if ((lVar11 < 0) ||
                 ((lVar27 < 0 || *(long *)(param_1 + 0xa58) < lVar11) ||
                  (lVar11 <= lVar27 || *(long *)(param_1 + 0xa58) < lVar27))) {
                FUN_ffffff80082239b8(param_1,s_bad_truncation_node_ffffff800879ed28);
                goto LAB_ffffff8008208054;
              }
              local_8 = *(int *)(lVar17 + 0x18);
              uStack_4 = 0x80000000;
              uVar19 = FUN_ffffff80082079b8
                                 (param_1,uVar18,*(undefined4 *)((long)plVar24 + 0x24),
                                  *(undefined4 *)(plVar24 + 5),&local_8,plVar24[3],1,&local_10,
                                  lVar11,lVar27);
              if (uVar19 == 0) goto LAB_ffffff8008208354;
              goto LAB_ffffff80082083b8;
            default:
              FUN_ffffff80082239b8
                        (param_1,s_unexpected_node_type__d_in_bud_L_ffffff800879ed40,
                         *(undefined4 *)(plVar24 + 4),uVar18,*(undefined4 *)((long)plVar24 + 0x24));
LAB_ffffff8008208054:
              uVar19 = 0xffffffea;
              FUN_ffffff80082239b8
                        (param_1,s_bad_node_is_at_LEB__d__d_ffffff800879ed70,uVar18,
                         *(undefined4 *)((long)plVar24 + 0x24));
              FUN_ffffff800821f968(param_1,plVar24[6]);
              FUN_ffffff80082075b0(uVar21);
              goto LAB_ffffff8008207e00;
            }
            if (uVar19 != 0) goto LAB_ffffff80082083b8;
LAB_ffffff8008208354:
          }
          lVar11 = FUN_ffffff8008208e88(param_1,uVar18);
          if (lVar11 == 0) {
            lVar11 = sp_el0;
            FUN_ffffff80080fcfec
                      (&DAT_ffffff800879d660,s_replay_bud_ffffff80086b9958,0x2c7,
                       *(undefined4 *)(lVar11 + 0x408));
            FUN_ffffff8008271810();
          }
          iVar8 = *(int *)(uVar21 + 0x18);
          if (iVar8 - iVar25 < local_10) {
            lVar11 = sp_el0;
            FUN_ffffff80080fcfec
                      (&DAT_ffffff800879d660,s_replay_bud_ffffff80086b9958,0x2c8,
                       *(undefined4 *)(lVar11 + 0x408));
            FUN_ffffff8008271810();
            iVar8 = *(int *)(uVar21 + 0x18);
          }
          iVar5 = *(int *)(param_1 + 0x974);
          iVar7 = 0;
          if (iVar5 != 0) {
            iVar7 = iVar8 / iVar5;
          }
          if (iVar8 != iVar7 * iVar5) {
            lVar11 = sp_el0;
            FUN_ffffff80080fcfec
                      (&DAT_ffffff800879d660,s_replay_bud_ffffff80086b9958,0x2c9,
                       *(undefined4 *)(lVar11 + 0x408));
            FUN_ffffff8008271810();
            iVar8 = *(int *)(uVar21 + 0x18);
          }
          uVar19 = 0;
          *(int *)((long)plVar26 + 0x24) = (iVar8 - iVar25) - local_10;
          *(int *)(plVar26 + 4) = *(int *)(param_1 + 0x984) - *(int *)(uVar21 + 0x18);
LAB_ffffff80082083b8:
          FUN_ffffff80082075b0(uVar21);
        }
        if (uVar19 != 0) goto LAB_ffffff8008207e00;
        if (local_20 < (ulong)plVar26[3]) {
          local_20 = plVar26[3];
        }
        else {
          lVar11 = sp_el0;
          FUN_ffffff80080fcfec
                    (&DAT_ffffff800879d660,s_replay_buds_ffffff80086b9968,0x2ed,
                     *(undefined4 *)(lVar11 + 0x408));
          FUN_ffffff8008271810();
          local_20 = plVar26[3];
        }
        plVar26 = (long *)*plVar26;
      } while (plVar26 != plVar2);
    }
    FUN_ffffff8008280ae0(param_1,lVar23,0xffffff8008207928);
    for (plVar26 = *(long **)(param_1 + 0xdd0); (long *)lVar23 != plVar26;
        plVar26 = (long *)*plVar26) {
      *(long *)(param_1 + 0xdf8) = plVar26[-1];
      uVar19 = *(uint *)((long)plVar26 + 0x14) >> 0x1d;
      if (uVar19 - 2 < 2) {
        if ((*(byte *)((long)plVar26 + -0xc) & 1) == 0) {
          uVar19 = FUN_ffffff8008205b18
                             (param_1,plVar26 + 2,*(undefined4 *)(plVar26 + -3),
                              *(undefined4 *)((long)plVar26 + -0x14),*(undefined4 *)(plVar26 + -2),
                              plVar26 + 3);
        }
        else {
          uVar19 = FUN_ffffff80082059d8(param_1,plVar26 + 2,plVar26 + 3);
        }
joined_r0xffffff80082087f4:
        if (uVar19 != 0) goto LAB_ffffff8008207e00;
      }
      else {
        if ((*(byte *)((long)plVar26 + -0xc) & 1) == 0) {
          uVar19 = FUN_ffffff80082054e0
                             (param_1,plVar26 + 2,*(undefined4 *)(plVar26 + -3),
                              *(undefined4 *)((long)plVar26 + -0x14),*(undefined4 *)(plVar26 + -2));
        }
        else if (uVar19 == 0) {
          iVar8 = *(int *)(plVar26 + 2);
          iVar25 = iVar8;
          for (lVar11 = *(long *)(param_1 + 0xdd8); lVar23 != lVar11; lVar11 = *(long *)(lVar11 + 8)
              ) {
            if (*(ulong *)(lVar11 + -8) < (ulong)plVar26[-1]) {
              lVar27 = sp_el0;
              FUN_ffffff80080fcfec
                        (&DAT_ffffff800879d660,s_inode_still_linked_ffffff80086b9978,0xea,
                         *(undefined4 *)(lVar27 + 0x408));
              FUN_ffffff8008271810();
              iVar25 = *(int *)(plVar26 + 2);
              if (*(int *)(lVar11 + 0x10) == iVar25) goto LAB_ffffff80082088e0;
            }
            else if (*(int *)(lVar11 + 0x10) == iVar25) {
LAB_ffffff80082088e0:
              if ((*(byte *)(lVar11 + -0xc) & 1) == 0) goto LAB_ffffff80082084c8;
              goto LAB_ffffff80082088e8;
            }
          }
          lVar11 = sp_el0;
          FUN_ffffff80080fcfec
                    (&DAT_ffffff800879d660,s_inode_still_linked_ffffff80086b9978,0xf0,
                     *(undefined4 *)(lVar11 + 0x408));
          FUN_ffffff8008271810();
LAB_ffffff80082088e8:
          uVar19 = FUN_ffffff8008206118(param_1,iVar8);
        }
        else if (uVar19 == 4) {
          uVar16 = plVar26[4];
          iVar8 = *(int *)(plVar26 + 2);
          uVar21 = uVar16 + 0xfff;
          if (-1 < (long)uVar16) {
            uVar21 = uVar16;
          }
          uVar14 = plVar26[3];
          uVar19 = (uint)((long)uVar21 >> 0xc);
          if ((uVar16 & 0xfff) != 0) {
            uVar19 = uVar19 + 1;
          }
          uVar21 = uVar14 + 0xfff;
          if (-1 < (long)uVar14) {
            uVar21 = uVar14;
          }
          uVar20 = (uint)((long)uVar21 >> 0xc);
          if ((uVar14 & 0xfff) == 0) {
            uVar20 = uVar20 - 1;
          }
          if ((uVar19 & 0xe0000000) != 0) {
            lVar11 = sp_el0;
            FUN_ffffff80080fcfec
                      (&DAT_ffffff800879d660,s_data_key_init_ffffff80086b9990,0x119,
                       *(undefined4 *)(lVar11 + 0x408));
            FUN_ffffff8008271810();
          }
          uStack_c = uVar19 | 0x20000000;
          local_10 = iVar8;
          if ((uVar20 & 0xe0000000) != 0) {
            lVar11 = sp_el0;
            FUN_ffffff80080fcfec
                      (&DAT_ffffff800879d660,s_data_key_init_ffffff80086b9990,0x119,
                       *(undefined4 *)(lVar11 + 0x408));
            FUN_ffffff8008271810();
          }
          uStack_4 = uVar20 | 0x20000000;
          local_8 = iVar8;
          uVar19 = FUN_ffffff8008205d20(param_1,&local_10,&local_8);
        }
        else {
          uVar19 = FUN_ffffff8008205920(param_1,plVar26 + 2);
        }
        if (uVar19 != 0) goto LAB_ffffff8008207e00;
LAB_ffffff80082084c8:
        if ((*(byte *)(param_1 + 0xdc8) >> 1 & 1) != 0) {
          uVar19 = FUN_ffffff8008218f48
                             (param_1,plVar26 + 2,*(byte *)((long)plVar26 + -0xc) & 1,plVar26[4]);
          goto joined_r0xffffff80082087f4;
        }
      }
    }
    for (plVar26 = *(long **)(param_1 + 0xde0); plVar26 != plVar2; plVar26 = (long *)*plVar26) {
      FUN_ffffff8008681820(lVar1);
      piVar12 = (int *)FUN_ffffff8008213e18(param_1,*(undefined4 *)plVar26[2]);
      if (piVar12 < (int *)0xfffffffffffff001) {
        iVar8 = piVar12[1];
        if (*(int *)(plVar26[2] + 4) == 0) {
          if (*piVar12 == *(int *)(param_1 + 0x984) && iVar8 == 0) {
            iVar8 = 0;
          }
          else {
            iVar8 = iVar8 - (*(int *)(param_1 + 0x984) - *piVar12);
          }
        }
        piVar12 = (int *)FUN_ffffff8008216c30
                                   (param_1,piVar12,*(undefined4 *)(plVar26 + 4),
                                    iVar8 + *(int *)((long)plVar26 + 0x24),piVar12[2] | 0x10,0);
        if (piVar12 < (int *)0xfffffffffffff001) {
          piVar12 = (int *)FUN_ffffff8008200998
                                     (*(long *)(param_1 + 0x368) +
                                      (long)(int)((undefined4 *)plVar26[2])[2] * 0xd8,
                                      *(undefined4 *)plVar26[2],
                                      *(int *)(param_1 + 0x984) - *(int *)(plVar26 + 4));
        }
      }
      uVar19 = (uint)piVar12;
      if (*(int *)(param_1 + 0xc80) == 1) {
        lVar23 = sp_el0;
        FUN_ffffff80080fcfec
                  (&DAT_ffffff800879d660,s_ubifs_release_lprops_ffffff80086b9940,0x113,
                   *(undefined4 *)(lVar23 + 0x408));
        FUN_ffffff8008271810();
      }
      if ((*(int *)(param_1 + 0x9c8) < 0) || (*(int *)(param_1 + 0x944) < *(int *)(param_1 + 0x9c8))
         ) {
        lVar23 = sp_el0;
        FUN_ffffff80080fcfec
                  (&DAT_ffffff800879d660,s_ubifs_release_lprops_ffffff80086b9940,0x115,
                   *(undefined4 *)(lVar23 + 0x408));
        FUN_ffffff8008271810();
      }
      FUN_ffffff8008681908(lVar1);
      if (uVar19 != 0) goto LAB_ffffff8008207e00;
    }
    *(long *)(param_1 + 0xa18) = (long)*(int *)(param_1 + 0xa54) * *(long *)(param_1 + 0x9b0);
    if (*(long *)(param_1 + 0x370) < *(long *)(param_1 + 0x358)) {
      uVar19 = 0;
      if ((*(byte *)(param_1 + 0xdc8) >> 1 & 1) == 0) {
        lVar1 = sp_el0;
        FUN_ffffff80080fcfec
                  (&DAT_ffffff800879d660,s_ubifs_replay_journal_ffffff80086b99a0,0x456,
                   *(undefined4 *)(lVar1 + 0x408));
        FUN_ffffff8008271810();
      }
    }
    else {
      uVar19 = 0;
    }
LAB_ffffff8008207e00:
    plVar26 = *(long **)(param_1 + 0xdd0);
    plVar24 = (long *)*plVar26;
    while ((long *)(param_1 + 0xdd0) != plVar26) {
      if ((*(uint *)((long)plVar26 + 0x14) >> 0x1d) - 2 < 2) {
        FUN_ffffff8008151e68(plVar26[4]);
      }
      lVar1 = *plVar26;
      plVar15 = (long *)plVar26[1];
      *(long **)(lVar1 + 8) = plVar15;
      *plVar15 = lVar1;
      *plVar26 = (long)&DAT_dead000000000100;
      plVar26[1] = (long)&DAT_dead000000000200;
      FUN_ffffff8008151e68(plVar26 + -3);
      plVar26 = plVar24;
      plVar24 = (long *)*plVar24;
    }
    plVar26 = *(long **)(param_1 + 0xde0);
    while (plVar2 != plVar26) {
      plVar24 = *(long **)(param_1 + 0xde0);
      lVar1 = *plVar24;
      plVar26 = (long *)plVar24[1];
      *(long **)(lVar1 + 8) = plVar26;
      *plVar26 = lVar1;
      *plVar24 = (long)&DAT_dead000000000100;
      plVar24[1] = (long)&DAT_dead000000000200;
      FUN_ffffff8008151e68(plVar24);
      plVar26 = *(long **)(param_1 + 0xde0);
    }
    uVar21 = (ulong)uVar19;
    *(byte *)(param_1 + 0xdc8) = *(byte *)(param_1 + 0xdc8) & 0xfb;
  }
  else {
    FUN_ffffff80082239b8
              (param_1,s_bad_index_head_LEB__d__d_ffffff800879eb60,*(undefined4 *)(param_1 + 0x45c))
    ;
    uVar21 = 0xffffffea;
  }
  return uVar21;
}

