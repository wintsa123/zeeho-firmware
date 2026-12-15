// 功能：功能未能确认；可见对 SoftwareBreakpoint、free 的调用。
// rea decompile_all
// name: FUN_0066c4e0
// address: 0x66c4e0
// body: available
// range: 0x66c4e0-0x66d4b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0066c4e0(long param_1)

{
  ushort uVar1;
  code *pcVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined8 *puVar10;
  ulong *puVar11;
  ulong uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  ulong uVar15;
  long lVar16;
  ulong *puVar17;
  char *pcVar18;
  ulong *puVar19;
  ulong *puVar20;
  ulong *puVar21;
  char *pcVar22;
  ulong *puVar23;
  long *plVar24;
  long *plVar25;
  long *plVar26;
  long *plVar27;
  ulong *puVar28;
  long local_a8;
  undefined1 auStack_78 [8];
  ulong **local_70;
  undefined4 local_68;
  undefined4 local_64;
  ulong *local_60;
  ulong *local_58;
  uint local_50;
  uint local_4c;
  int local_48;
  ulong local_40 [8];
  
  local_a8 = *(long *)(param_1 + 0x148);
  if (local_a8 != param_1 + 0x140) {
    do {
      puVar10 = *(undefined8 **)(local_a8 + 0x20);
      local_4c = 0;
      local_50 = 8;
      local_48 = 0;
      local_60 = local_40;
      local_58 = local_40;
      if (puVar10 == (undefined8 *)0x0) {
LAB_0066cdd4:
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1000,0x66cddc);
        (*pcVar2)();
      }
      if (((uint)*puVar10 >> 2 & 1) == 0) {
        while ((*(ushort *)((long)puVar10 + 0x36) >> 3 & 1) != 0) {
          puVar10 = (undefined8 *)puVar10[1];
        }
      }
      puVar11 = (ulong *)puVar10[1];
      puVar20 = (ulong *)(local_a8 + 0x18);
      puVar19 = (ulong *)(*(ulong *)(local_a8 + 0x18) & 0xfffffffffffffff8);
      if (puVar19 == (ulong *)0x0) {
LAB_0066c708:
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1000,0x66c710);
        (*pcVar2)();
      }
      uVar12 = *puVar19;
      if ((((uint)uVar12 >> 2 & 1) == 0) && ((*(ushort *)((long)puVar19 + 0x36) >> 2 & 1) != 0)) {
        while (puVar19 = (ulong *)(uVar12 & 0xfffffffffffffff8),
              (*(ushort *)((long)puVar19 + 0x36) >> 2 & 1) != 0) {
          uVar12 = *puVar19;
        }
      }
      if (puVar20 == puVar19) {
LAB_0066ced8:
        puVar20 = local_58 + local_4c;
        puVar19 = puVar20;
        uVar4 = local_4c;
        if (local_58 != puVar20) goto LAB_0066c644;
LAB_0066cee8:
        puVar11 = puVar20;
        puVar19 = puVar20;
      }
      else {
        do {
          uVar4 = FUN_006b0000(puVar19,auStack_78);
          if ((uVar4 & 0x1f) == 6) {
            if (puVar20 == puVar11) {
LAB_0066ca64:
              local_68 = 0;
              local_64 = 0;
              local_70 = &local_60;
              FUN_006b03e0(puVar19,8,&local_70);
              if (local_70 != &local_60) {
                free(local_70);
              }
            }
            else {
              uVar13 = FUN_006b03d0(puVar19);
              iVar5 = FUN_006cd2fc(&DAT_013e1790,uVar13,0x2f);
              iVar6 = FUN_006cd2fc(&DAT_013e1790,uVar13,0x31);
              if (iVar6 == 0) {
                if (iVar5 != 0) goto LAB_0066ca64;
                uVar4 = FUN_006cd2fc(&DAT_013e1790,uVar13,0x28);
                uVar7 = FUN_006cd2fc(&DAT_013e1790,uVar13,0x27);
                uVar12 = puVar19[4];
                plVar27 = *(long **)(uVar12 + 0x40);
                plVar24 = *(long **)(uVar12 + 0x48);
                if (plVar27 == plVar24) {
                  plVar25 = plVar27;
                  if (puVar19 == *(ulong **)(uVar12 + 0x20)) {
                    puVar21 = (ulong *)0x0;
                  }
                  else {
                    puVar21 = (ulong *)(*puVar19 & 0xfffffffffffffff8);
                    if ((puVar21 == (ulong *)0x0) || (((uint)*puVar21 >> 2 & 1) == 0)) {
                      while ((*(ushort *)((long)puVar21 + 0x36) >> 2 & 1) != 0) {
                        puVar21 = (ulong *)(*puVar21 & 0xfffffffffffffff8);
                      }
                    }
                  }
                }
                else if (puVar19 == *(ulong **)(uVar12 + 0x20)) {
                  puVar28 = (ulong *)(*(ulong *)(*plVar27 + 0x18) & 0xfffffffffffffff8);
                  if (puVar28 == (ulong *)0x0) goto LAB_0066cdd4;
                  uVar15 = *puVar28;
                  if ((((uint)uVar15 >> 2 & 1) == 0) &&
                     ((*(ushort *)((long)puVar28 + 0x36) >> 2 & 1) != 0)) {
                    while (puVar28 = (ulong *)(uVar15 & 0xfffffffffffffff8),
                          (*(ushort *)((long)puVar28 + 0x36) >> 2 & 1) != 0) {
                      uVar15 = *puVar28;
                    }
                  }
                  lVar16 = FUN_006b0650(puVar28);
                  if (lVar16 != 0) {
                    if (((*(ushort *)(lVar16 + 0x36) & 0xc) == 0) ||
                       ((*(ushort *)(lVar16 + 0x36) & 4) != 0)) {
                      if ((*(ulong *)(*(long *)(lVar16 + 0x18) + 8) >> 5 & 1) == 0)
                      goto LAB_0066d0b4;
                    }
                    else {
                      cVar3 = FUN_00a59d64(lVar16,0x20,1);
                      if (cVar3 == '\0') {
LAB_0066d0b4:
                        if (((*(ushort *)(lVar16 + 0x36) & 0xc) == 0) ||
                           ((*(ushort *)(lVar16 + 0x36) & 4) != 0)) {
                          uVar8 = (uint)(*(ulong *)(*(long *)(lVar16 + 0x18) + 8) >> 9) & 1;
                        }
                        else {
                          uVar8 = FUN_00a59d64(lVar16,0x200,1);
                          uVar8 = uVar8 & 0xff;
                        }
                        if (uVar8 == 0) {
                          pcVar18 = *(char **)(lVar16 + 0x28);
                          pcVar22 = pcVar18 + (ulong)*(uint *)(lVar16 + 0x30) * 0x20;
                          for (; pcVar18 != pcVar22; pcVar18 = pcVar18 + 0x20) {
                            if (*pcVar18 == '\x04') {
                              if (uVar12 == *(ulong *)(pcVar18 + 0x10)) goto LAB_0066d090;
                              break;
                            }
                          }
                          if (puVar28 != *(ulong **)(*plVar27 + 0x20)) {
                            puVar21 = (ulong *)(*puVar28 & 0xfffffffffffffff8);
                            if ((puVar21 == (ulong *)0x0) || (((uint)*puVar21 >> 2 & 1) == 0)) {
                              while ((*(ushort *)((long)puVar21 + 0x36) >> 2 & 1) != 0) {
                                puVar21 = (ulong *)(*puVar21 & 0xfffffffffffffff8);
                              }
                            }
                            lVar16 = FUN_006b0650(puVar21);
                            if (lVar16 != 0) {
                              plVar25 = *(long **)(puVar19[4] + 0x48);
                              goto LAB_0066c800;
                            }
                          }
                        }
                      }
                    }
                  }
LAB_0066d090:
                  plVar25 = *(long **)(puVar19[4] + 0x48);
                  puVar21 = puVar28;
                }
                else {
                  puVar21 = (ulong *)(*puVar19 & 0xfffffffffffffff8);
                  if ((puVar21 == (ulong *)0x0) || (((uint)*puVar21 >> 2 & 1) == 0)) {
                    while ((*(ushort *)((long)puVar21 + 0x36) >> 2 & 1) != 0) {
                      puVar21 = (ulong *)(*puVar21 & 0xfffffffffffffff8);
                    }
                  }
                  plVar27 = *(long **)(puVar21[4] + 0x48);
                  plVar25 = plVar24;
                }
LAB_0066c800:
                if (plVar25 == plVar27) goto LAB_0066c904;
                do {
                  do {
                    uVar14 = FUN_006b03d0(puVar21);
                    uVar8 = FUN_006cd2fc(&DAT_013e1790,uVar14,0x28);
                    FUN_006b04e8(puVar21,0x28,
                                 uVar8 | uVar4 & (1 << (ulong)(uVar7 & 0x1f) ^ 0xffffffffU));
                    uVar9 = FUN_006cd2fc(&DAT_013e1790,uVar13,0x17);
                    local_68 = 0;
                    local_64 = 0;
                    local_70 = &local_60;
                    FUN_006b03e0(puVar21,uVar9,&local_70);
                    if (local_70 != &local_60) {
                      free(local_70);
                    }
                    if (plVar24 == plVar27) {
                      puVar21 = (ulong *)0x0;
                      plVar27 = plVar24;
                    }
                    else {
                      plVar26 = plVar27 + 1;
                      if (plVar24 == plVar26) {
                        puVar21 = (ulong *)0x0;
                        plVar27 = plVar26;
                      }
                      else {
                        puVar21 = (ulong *)(*(ulong *)(plVar27[1] + 0x18) & 0xfffffffffffffff8);
                        if (puVar21 == (ulong *)0x0) goto LAB_0066c708;
                        uVar15 = *puVar21;
                        if ((((uint)uVar15 >> 2 & 1) == 0) &&
                           ((*(ushort *)((long)puVar21 + 0x36) >> 2 & 1) != 0)) {
                          while (puVar21 = (ulong *)(uVar15 & 0xfffffffffffffff8),
                                (*(ushort *)((long)puVar21 + 0x36) >> 2 & 1) != 0) {
                            uVar15 = *puVar21;
                          }
                        }
                        lVar16 = FUN_006b0650(puVar21);
                        if (lVar16 != 0) {
                          if (((*(ushort *)(lVar16 + 0x36) & 0xc) == 0) ||
                             ((*(ushort *)(lVar16 + 0x36) & 4) != 0)) {
                            if ((*(ulong *)(*(long *)(lVar16 + 0x18) + 8) >> 5 & 1) == 0)
                            goto LAB_0066c964;
                          }
                          else {
                            cVar3 = FUN_00a59d64(lVar16,0x20,1);
                            if (cVar3 == '\0') {
LAB_0066c964:
                              if (((*(ushort *)(lVar16 + 0x36) & 0xc) == 0) ||
                                 ((*(ushort *)(lVar16 + 0x36) & 4) != 0)) {
                                uVar8 = (uint)(*(ulong *)(*(long *)(lVar16 + 0x18) + 8) >> 9) & 1;
                              }
                              else {
                                uVar8 = FUN_00a59d64(lVar16,0x200,1);
                                uVar8 = uVar8 & 0xff;
                              }
                              if (uVar8 == 0) {
                                pcVar22 = *(char **)(lVar16 + 0x28);
                                pcVar18 = pcVar22 + (ulong)*(uint *)(lVar16 + 0x30) * 0x20;
                                if (pcVar22 != pcVar18) {
                                  cVar3 = *pcVar22;
                                  while (cVar3 != '\x04') {
                                    pcVar22 = pcVar22 + 0x20;
                                    if (pcVar18 == pcVar22) goto LAB_0066c9d8;
                                    cVar3 = *pcVar22;
                                  }
                                  if (uVar12 == *(ulong *)(pcVar22 + 0x10)) goto LAB_0066c8f8;
                                }
LAB_0066c9d8:
                                if (puVar21 != *(ulong **)(plVar27[1] + 0x20)) {
                                  puVar28 = (ulong *)(*puVar21 & 0xfffffffffffffff8);
                                  if ((puVar28 == (ulong *)0x0) || (((uint)*puVar28 >> 2 & 1) == 0))
                                  {
                                    while ((*(ushort *)((long)puVar28 + 0x36) >> 2 & 1) != 0) {
                                      puVar28 = (ulong *)(*puVar28 & 0xfffffffffffffff8);
                                    }
                                  }
                                  lVar16 = FUN_006b0650(puVar28);
                                  if (lVar16 != 0) {
                                    puVar21 = puVar28;
                                  }
                                  plVar27 = plVar26;
                                  goto LAB_0066c8fc;
                                }
                              }
                            }
                          }
                        }
LAB_0066c8f8:
                        plVar27 = plVar26;
                      }
                    }
LAB_0066c8fc:
                  } while (plVar25 != plVar27);
LAB_0066c904:
                } while (puVar21 != (ulong *)0x0);
                if (local_60 == local_58) {
                  puVar21 = local_60 + local_4c;
                  if (local_60 == puVar21) {
LAB_0066d384:
                    if (local_50 <= local_4c) goto LAB_0066c918;
                    *puVar21 = (ulong)puVar19;
                    puVar17 = local_60 + local_4c;
                    local_4c = local_4c + 1;
                    goto LAB_0066c928;
                  }
                  puVar17 = (ulong *)0x0;
                  puVar23 = (ulong *)*local_60;
                  puVar28 = local_60;
                  while (puVar19 != puVar23) {
                    if (puVar23 == (ulong *)0xfffffffffffffffe) {
                      puVar17 = puVar28;
                    }
                    puVar28 = puVar28 + 1;
                    if (puVar21 == puVar28) {
                      if (puVar17 == (ulong *)0x0) goto LAB_0066d384;
                      *puVar17 = (ulong)puVar19;
                      local_48 = local_48 + -1;
                      if (local_60 != local_58) goto LAB_0066c934;
                      goto LAB_0066ce48;
                    }
                    puVar23 = (ulong *)*puVar28;
                  }
                }
                else {
LAB_0066c918:
                  puVar17 = (ulong *)FUN_00ffdf30(&local_60,puVar19);
LAB_0066c928:
                  if (local_60 == local_58) {
LAB_0066ce48:
                    puVar21 = local_60 + local_4c;
                    puVar28 = puVar17;
                  }
                  else {
LAB_0066c934:
                    puVar21 = local_58 + local_50;
                    puVar28 = puVar17;
                  }
                }
                for (; (puVar21 != puVar28 && (*puVar28 + 2 < 2)); puVar28 = puVar28 + 1) {
                }
              }
              else {
                uVar12 = puVar19[4];
                plVar27 = *(long **)(uVar12 + 0x40);
                plVar24 = *(long **)(uVar12 + 0x48);
                if (plVar27 == plVar24) {
                  plVar25 = plVar27;
                  if (puVar19 == *(ulong **)(uVar12 + 0x20)) {
                    puVar21 = (ulong *)0x0;
                  }
                  else {
                    puVar21 = (ulong *)(*puVar19 & 0xfffffffffffffff8);
                    if ((puVar21 == (ulong *)0x0) || (((uint)*puVar21 >> 2 & 1) == 0)) {
                      while ((*(ushort *)((long)puVar21 + 0x36) >> 2 & 1) != 0) {
                        puVar21 = (ulong *)(*puVar21 & 0xfffffffffffffff8);
                      }
                    }
                  }
                }
                else if (puVar19 == *(ulong **)(uVar12 + 0x20)) {
                  puVar28 = (ulong *)(*(ulong *)(*plVar27 + 0x18) & 0xfffffffffffffff8);
                  if (puVar28 == (ulong *)0x0) goto LAB_0066cdd4;
                  uVar15 = *puVar28;
                  if ((((uint)uVar15 >> 2 & 1) == 0) &&
                     ((*(ushort *)((long)puVar28 + 0x36) >> 2 & 1) != 0)) {
                    while (puVar28 = (ulong *)(uVar15 & 0xfffffffffffffff8),
                          (*(ushort *)((long)puVar28 + 0x36) >> 2 & 1) != 0) {
                      uVar15 = *puVar28;
                    }
                  }
                  lVar16 = FUN_006b0650(puVar28);
                  if (lVar16 != 0) {
                    if (((*(ushort *)(lVar16 + 0x36) & 0xc) == 0) ||
                       ((*(ushort *)(lVar16 + 0x36) & 4) != 0)) {
                      if ((*(ulong *)(*(long *)(lVar16 + 0x18) + 8) >> 5 & 1) == 0)
                      goto LAB_0066d19c;
                    }
                    else {
                      cVar3 = FUN_00a59d64(lVar16,0x20,1);
                      if (cVar3 == '\0') {
LAB_0066d19c:
                        if (((*(ushort *)(lVar16 + 0x36) & 0xc) == 0) ||
                           ((*(ushort *)(lVar16 + 0x36) & 4) != 0)) {
                          uVar4 = (uint)(*(ulong *)(*(long *)(lVar16 + 0x18) + 8) >> 9) & 1;
                        }
                        else {
                          uVar4 = FUN_00a59d64(lVar16,0x200,1);
                          uVar4 = uVar4 & 0xff;
                        }
                        if (uVar4 == 0) {
                          pcVar22 = *(char **)(lVar16 + 0x28);
                          pcVar18 = pcVar22 + (ulong)*(uint *)(lVar16 + 0x30) * 0x20;
                          if (pcVar22 != pcVar18) {
                            cVar3 = *pcVar22;
                            while (cVar3 != '\x04') {
                              pcVar22 = pcVar22 + 0x20;
                              if (pcVar18 == pcVar22) goto LAB_0066d204;
                              cVar3 = *pcVar22;
                            }
                            if (uVar12 == *(ulong *)(pcVar22 + 0x10)) goto LAB_0066cf68;
                          }
LAB_0066d204:
                          if (*(ulong **)(*plVar27 + 0x20) != puVar28) {
                            puVar21 = (ulong *)(*puVar28 & 0xfffffffffffffff8);
                            if ((puVar21 == (ulong *)0x0) || (((uint)*puVar21 >> 2 & 1) == 0)) {
                              while ((*(ushort *)((long)puVar21 + 0x36) >> 2 & 1) != 0) {
                                puVar21 = (ulong *)(*puVar21 & 0xfffffffffffffff8);
                              }
                            }
                            lVar16 = FUN_006b0650(puVar21);
                            if (lVar16 != 0) {
                              plVar25 = *(long **)(puVar19[4] + 0x48);
                              goto LAB_0066cb20;
                            }
                          }
                        }
                      }
                    }
                  }
LAB_0066cf68:
                  plVar25 = *(long **)(puVar19[4] + 0x48);
                  puVar21 = puVar28;
                }
                else {
                  puVar21 = (ulong *)(*puVar19 & 0xfffffffffffffff8);
                  if ((puVar21 == (ulong *)0x0) || (((uint)*puVar21 >> 2 & 1) == 0)) {
                    while ((*(ushort *)((long)puVar21 + 0x36) >> 2 & 1) != 0) {
                      puVar21 = (ulong *)(*puVar21 & 0xfffffffffffffff8);
                    }
                  }
                  plVar27 = *(long **)(puVar21[4] + 0x48);
                  plVar25 = plVar24;
                }
LAB_0066cb20:
                iVar6 = 0;
                while ((plVar25 != plVar27 || (puVar21 != (ulong *)0x0))) {
                  if (plVar24 == plVar27) {
                    plVar26 = plVar24;
LAB_0066cbc0:
                    puVar21 = (ulong *)0x0;
                  }
                  else {
                    plVar26 = plVar27 + 1;
                    if (plVar24 == plVar26) goto LAB_0066cbc0;
                    puVar21 = (ulong *)(*(ulong *)(plVar27[1] + 0x18) & 0xfffffffffffffff8);
                    if (puVar21 == (ulong *)0x0) goto LAB_0066c708;
                    uVar15 = *puVar21;
                    if ((((uint)uVar15 >> 2 & 1) == 0) &&
                       ((*(ushort *)((long)puVar21 + 0x36) >> 2 & 1) != 0)) {
                      while (puVar21 = (ulong *)(uVar15 & 0xfffffffffffffff8),
                            (*(ushort *)((long)puVar21 + 0x36) >> 2 & 1) != 0) {
                        uVar15 = *puVar21;
                      }
                    }
                    lVar16 = FUN_006b0650(puVar21);
                    if (lVar16 != 0) {
                      if (((*(ushort *)(lVar16 + 0x36) & 0xc) == 0) ||
                         ((*(ushort *)(lVar16 + 0x36) & 4) != 0)) {
                        if ((*(ulong *)(*(long *)(lVar16 + 0x18) + 8) >> 5 & 1) == 0)
                        goto LAB_0066cbe8;
                      }
                      else {
                        cVar3 = FUN_00a59d64(lVar16,0x20,1);
                        if (cVar3 == '\0') {
LAB_0066cbe8:
                          if (((*(ushort *)(lVar16 + 0x36) & 0xc) == 0) ||
                             ((*(ushort *)(lVar16 + 0x36) & 4) != 0)) {
                            uVar4 = (uint)(*(ulong *)(*(long *)(lVar16 + 0x18) + 8) >> 9) & 1;
                          }
                          else {
                            uVar4 = FUN_00a59d64(lVar16,0x200,1);
                            uVar4 = uVar4 & 0xff;
                          }
                          if (uVar4 == 0) {
                            pcVar18 = *(char **)(lVar16 + 0x28);
                            pcVar22 = pcVar18 + (ulong)*(uint *)(lVar16 + 0x30) * 0x20;
                            for (; pcVar18 != pcVar22; pcVar18 = pcVar18 + 0x20) {
                              if (*pcVar18 == '\x04') {
                                if (uVar12 == *(ulong *)(pcVar18 + 0x10)) goto LAB_0066cbb0;
                                break;
                              }
                            }
                            if (*(ulong **)(plVar27[1] + 0x20) != puVar21) {
                              puVar28 = (ulong *)(*puVar21 & 0xfffffffffffffff8);
                              if ((puVar28 == (ulong *)0x0) || (((uint)*puVar28 >> 2 & 1) == 0)) {
                                while ((*(ushort *)((long)puVar28 + 0x36) >> 2 & 1) != 0) {
                                  puVar28 = (ulong *)(*puVar28 & 0xfffffffffffffff8);
                                }
                              }
                              lVar16 = FUN_006b0650(puVar28);
                              if (lVar16 != 0) {
                                puVar21 = puVar28;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
LAB_0066cbb0:
                  iVar6 = iVar6 + 1;
                  plVar27 = plVar26;
                }
                if (iVar6 != 1) goto LAB_0066ca64;
                uVar12 = puVar19[4];
                plVar27 = *(long **)(uVar12 + 0x40);
                if (plVar27 == *(long **)(uVar12 + 0x48)) {
                  if (*(ulong **)(uVar12 + 0x20) == puVar19) {
                    puVar21 = (ulong *)0x0;
                  }
                  else {
                    puVar21 = (ulong *)(*puVar19 & 0xfffffffffffffff8);
                    if ((puVar21 == (ulong *)0x0) || (((uint)*puVar21 >> 2 & 1) == 0)) {
                      uVar1 = *(ushort *)((long)puVar21 + 0x36);
                      while ((uVar1 >> 2 & 1) != 0) {
                        puVar21 = (ulong *)(*puVar21 & 0xfffffffffffffff8);
                        uVar1 = *(ushort *)((long)puVar21 + 0x36);
                      }
                    }
                  }
                }
                else if (*(ulong **)(uVar12 + 0x20) == puVar19) {
                  puVar21 = (ulong *)(*(ulong *)(*plVar27 + 0x18) & 0xfffffffffffffff8);
                  if (puVar21 == (ulong *)0x0) {
                    /* WARNING: Does not return */
                    pcVar2 = (code *)SoftwareBreakpoint(1000,0x66d440);
                    (*pcVar2)();
                  }
                  uVar15 = *puVar21;
                  if ((((uint)uVar15 >> 2 & 1) == 0) &&
                     ((*(ushort *)((long)puVar21 + 0x36) >> 2 & 1) != 0)) {
                    while (puVar21 = (ulong *)(uVar15 & 0xfffffffffffffff8),
                          (*(ushort *)((long)puVar21 + 0x36) >> 2 & 1) != 0) {
                      uVar15 = *puVar21;
                    }
                  }
                  lVar16 = FUN_006b0650(puVar21);
                  if (lVar16 != 0) {
                    if (((*(ushort *)(lVar16 + 0x36) & 0xc) == 0) ||
                       ((*(ushort *)(lVar16 + 0x36) & 4) != 0)) {
                      if ((*(ulong *)(*(long *)(lVar16 + 0x18) + 8) >> 5 & 1) == 0)
                      goto LAB_0066d2b0;
                    }
                    else {
                      cVar3 = FUN_00a59d64(lVar16,0x20,1);
                      if (cVar3 == '\0') {
LAB_0066d2b0:
                        if (((*(ushort *)(lVar16 + 0x36) & 0xc) == 0) ||
                           ((*(ushort *)(lVar16 + 0x36) & 4) != 0)) {
                          uVar4 = (uint)(*(ulong *)(*(long *)(lVar16 + 0x18) + 8) >> 9) & 1;
                        }
                        else {
                          uVar4 = FUN_00a59d64(lVar16,0x200,1);
                          uVar4 = uVar4 & 0xff;
                        }
                        if (uVar4 == 0) {
                          pcVar22 = *(char **)(lVar16 + 0x28);
                          pcVar18 = pcVar22 + (ulong)*(uint *)(lVar16 + 0x30) * 0x20;
                          if (pcVar22 != pcVar18) {
                            cVar3 = *pcVar22;
                            while (cVar3 != '\x04') {
                              pcVar22 = pcVar22 + 0x20;
                              if (pcVar18 == pcVar22) goto LAB_0066d44c;
                              cVar3 = *pcVar22;
                            }
                            if (uVar12 == *(ulong *)(pcVar22 + 0x10)) goto LAB_0066cce4;
                          }
LAB_0066d44c:
                          if (*(ulong **)(*plVar27 + 0x20) != puVar21) {
                            puVar28 = (ulong *)(*puVar21 & 0xfffffffffffffff8);
                            if ((puVar28 == (ulong *)0x0) || (((uint)*puVar28 >> 2 & 1) == 0)) {
                              while ((*(ushort *)((long)puVar28 + 0x36) >> 2 & 1) != 0) {
                                puVar28 = (ulong *)(*puVar28 & 0xfffffffffffffff8);
                              }
                            }
                            lVar16 = FUN_006b0650(puVar28);
                            if (lVar16 != 0) {
                              puVar21 = puVar28;
                            }
                          }
                        }
                      }
                    }
                  }
                }
                else {
                  puVar21 = (ulong *)(*puVar19 & 0xfffffffffffffff8);
                  if ((puVar21 == (ulong *)0x0) || (((uint)*puVar21 >> 2 & 1) == 0)) {
                    uVar1 = *(ushort *)((long)puVar21 + 0x36);
                    while ((uVar1 >> 2 & 1) != 0) {
                      puVar21 = (ulong *)(*puVar21 & 0xfffffffffffffff8);
                      uVar1 = *(ushort *)((long)puVar21 + 0x36);
                    }
                  }
                }
LAB_0066cce4:
                FUN_006b04e8(puVar21,0x28,0);
                local_68 = 0;
                local_64 = 0;
                local_70 = &local_60;
                FUN_006b03e0(puVar21,0x31,&local_70);
                if (local_70 != &local_60) {
                  free(local_70);
                }
                local_68 = 0;
                local_64 = 0;
                local_70 = &local_60;
                FUN_006b03e0(puVar21,0x2b,&local_70);
                if (local_70 != &local_60) {
                  free(local_70);
                }
                if (iVar5 != 0) {
                  local_68 = 0;
                  local_64 = 0;
                  local_70 = &local_60;
                  FUN_006b03e0(puVar21,0x2f,&local_70);
                  if (local_70 != &local_60) {
                    free(local_70);
                  }
                }
                if (local_60 == local_58) {
                  puVar21 = local_60 + local_4c;
                  if (local_60 == puVar21) {
LAB_0066d408:
                    if (local_50 <= local_4c) goto LAB_0066cd64;
                    *puVar21 = (ulong)puVar19;
                    puVar17 = local_60 + local_4c;
                    local_4c = local_4c + 1;
                    goto LAB_0066cd74;
                  }
                  puVar17 = (ulong *)0x0;
                  puVar23 = (ulong *)*local_60;
                  puVar28 = local_60;
                  while (puVar19 != puVar23) {
                    if (puVar23 == (ulong *)0xfffffffffffffffe) {
                      puVar17 = puVar28;
                    }
                    puVar28 = puVar28 + 1;
                    if (puVar21 == puVar28) {
                      if (puVar17 == (ulong *)0x0) goto LAB_0066d408;
                      *puVar17 = (ulong)puVar19;
                      local_48 = local_48 + -1;
                      if (local_58 != local_60) goto LAB_0066cd80;
                      goto LAB_0066cfe0;
                    }
                    puVar23 = (ulong *)*puVar28;
                  }
                }
                else {
LAB_0066cd64:
                  puVar17 = (ulong *)FUN_00ffdf30(&local_60,puVar19);
LAB_0066cd74:
                  if (local_58 == local_60) {
LAB_0066cfe0:
                    puVar21 = local_60 + local_4c;
                    puVar28 = puVar17;
                  }
                  else {
LAB_0066cd80:
                    puVar21 = local_58 + local_50;
                    puVar28 = puVar17;
                  }
                }
                for (; (puVar21 != puVar28 && (*puVar28 + 2 < 2)); puVar28 = puVar28 + 1) {
                }
              }
            }
          }
          puVar19 = (ulong *)(*puVar19 & 0xfffffffffffffff8);
          if (puVar19 == (ulong *)0x0) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1000,0x66c718);
            (*pcVar2)();
          }
          uVar12 = *puVar19;
          if ((((uint)uVar12 >> 2 & 1) == 0) && ((*(ushort *)((long)puVar19 + 0x36) >> 2 & 1) != 0))
          {
            while (puVar19 = (ulong *)(uVar12 & 0xfffffffffffffff8),
                  (*(ushort *)((long)puVar19 + 0x36) >> 2 & 1) != 0) {
              uVar12 = *puVar19;
            }
          }
        } while (puVar20 != puVar19);
        if (local_58 == local_60) goto LAB_0066ced8;
        puVar20 = local_58 + local_50;
        puVar19 = puVar20;
        uVar4 = local_50;
        if (local_58 == puVar20) goto LAB_0066cee8;
LAB_0066c644:
        puVar20 = local_58;
        if (*local_58 + 2 < 2) {
          do {
            puVar20 = puVar20 + 1;
            if (puVar20 == puVar19) break;
          } while (*puVar20 + 2 < 2);
          if (local_58 == local_60) {
            uVar4 = local_4c;
          }
          else {
            uVar4 = local_50;
          }
        }
        puVar11 = local_58 + uVar4;
      }
LAB_0066c68c:
      if (puVar20 != puVar11) {
        FUN_00a5a078(*puVar20);
        do {
          puVar20 = puVar20 + 1;
          if (puVar19 == puVar20) break;
        } while (*puVar20 + 2 < 2);
        goto LAB_0066c68c;
      }
      if (local_60 != local_58) {
        free(local_58);
      }
      local_a8 = *(long *)(local_a8 + 8);
    } while (local_a8 != param_1 + 0x140);
  }
  return;
}

