// 功能：功能未能确认；可见对 strlen、memcmp 的调用。
// rea decompile_all
// name: FUN_01029048
// address: 0x1029048
// body: available
// range: 0x1029048-0x102a353 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

uint FUN_01029048(int *param_1,byte *param_2,ulong param_3,long *param_4,uint param_5)

{
  int *piVar1;
  uint uVar2;
  byte bVar3;
  long *plVar4;
  uint uVar5;
  int *piVar6;
  bool bVar7;
  ushort uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  void *pvVar13;
  int *piVar14;
  ushort **ppuVar15;
  byte *pbVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  long *plVar20;
  ushort *puVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  ulong uVar26;
  undefined8 uVar27;
  long lVar28;
  uint uVar29;
  ulong uVar30;
  ulong uVar31;
  byte *pbVar32;
  uint uVar33;
  long lVar34;
  size_t sVar35;
  ulong uVar36;
  long lVar37;
  uint uVar38;
  void *pvVar39;
  ulong uVar40;
  byte *pbVar41;
  void *pvVar42;
  byte *local_108;
  byte *local_f8;
  byte *local_e0;
  uint local_a0;
  long *local_98;
  int *local_70;
  uint local_68;
  long *local_60;
  byte *local_58;
  byte *local_50;
  byte *local_48;
  byte *local_40;
  void *local_38;
  undefined8 local_30;
  void *local_28;
  void *pvStack_20;
  void *local_18;
  void *pvStack_10;
  void *local_8;
  
  piVar12 = *(int **)(param_1 + 6);
  if ((*param_1 != 0xf265) || (*piVar12 != 0xd245)) {
    return 2;
  }
  local_a0 = piVar12[0x12] & 4;
  if (((uint)piVar12[0x12] >> 2 & 1) != 0) {
    return 2;
  }
  local_70 = piVar12;
  local_68 = param_5 & 7;
  local_58 = param_2;
  if (*(long *)(piVar12 + 0xc) < 0x41) {
    uVar40 = *(ulong *)(piVar12 + 0x10);
    uVar22 = *(long *)(piVar12 + 0xe) + 1;
    if ((piVar12[10] & 4U) != 0) {
      param_3 = 0;
    }
    if ((param_5 >> 2 & 1) == 0) {
      sVar35 = strlen((char *)param_2);
      pbVar16 = param_2;
    }
    else {
      sVar35 = param_4[1];
      pbVar16 = param_2 + *param_4;
    }
    local_e0 = param_2 + sVar35;
    if (pbVar16 <= local_e0) {
      pbVar41 = *(byte **)(piVar12 + 0x18);
      if (pbVar41 != (byte *)0x0) {
        pbVar32 = pbVar16;
        if (pbVar16 < local_e0) {
          bVar3 = *pbVar41;
          while (((*pbVar32 != bVar3 || ((long)local_e0 - (long)pbVar32 < (long)piVar12[0x1a])) ||
                 (iVar9 = memcmp(pbVar32,pbVar41,(long)piVar12[0x1a]), iVar9 != 0))) {
            pbVar32 = pbVar32 + 1;
            if (pbVar32 == local_e0) {
              return 1;
            }
          }
        }
        if (local_e0 == pbVar32) {
          return 1;
        }
      }
      local_60 = (long *)0x0;
      uVar33 = 0x100;
      local_38 = (void *)0x0;
      local_48 = local_e0;
      pvStack_20 = (void *)0x0;
      local_28 = (void *)0x0;
      pvStack_10 = (void *)0x0;
      local_18 = (void *)0x0;
      uVar26 = 1L << (uVar22 & 0x3f);
      local_50 = pbVar16;
      do {
        pbVar41 = local_48;
        local_98 = local_60;
        piVar6 = local_70;
        piVar14 = local_70 + 6;
        piVar1 = local_70 + 2;
        local_f8 = (byte *)0x0;
        uVar17 = FUN_0102746c(piVar1,piVar14,uVar22,uVar40,uVar26,0x104,uVar26);
        uVar38 = local_68 & 1;
        uVar2 = local_68 & 2;
        uVar19 = uVar17;
        if (pbVar16 == pbVar41) goto LAB_01029a38;
LAB_01029840:
        uVar5 = (uint)*pbVar16;
        if (uVar17 == uVar19) {
          local_f8 = pbVar16;
        }
        if (uVar33 == 10) goto LAB_01029a5c;
LAB_01029864:
        if ((uVar33 == 0x100) && (uVar38 == 0)) goto LAB_01029ee8;
        iVar9 = 0;
        uVar11 = 0;
LAB_01029874:
        if (uVar5 == 10) {
          if (((uint)piVar6[10] >> 3 & 1) != 0) goto LAB_01029ea0;
        }
        else if ((uVar5 == 0x100) && (uVar2 == 0)) {
LAB_01029ea0:
          bVar7 = uVar11 != 0x101;
          uVar11 = 0x102;
          if (bVar7) goto LAB_01029eb0;
          uVar11 = 0x103;
          goto LAB_01029eb0;
        }
        if (iVar9 == 0) goto LAB_01029960;
        if (iVar9 < 1) goto LAB_01029960;
LAB_01029898:
        uVar36 = uVar19;
        do {
          uVar19 = uVar36;
          if (uVar22 != uVar40) {
            lVar28 = *(long *)(piVar6 + 2);
            uVar18 = uVar22;
            uVar23 = uVar26;
            do {
              uVar30 = *(ulong *)(lVar28 + uVar18 * 8);
              uVar24 = uVar30 & 0xf8000000;
              uVar29 = (uint)uVar30;
              if (uVar24 == 0x50000000) {
                uVar24 = uVar19 | (uVar23 & uVar19) << 1;
                uVar25 = uVar23 >> ((ulong)(uVar29 & 0x7ffffff) & 0x3f);
                uVar19 = (uVar24 & uVar23) >> ((ulong)(uVar29 & 0x7ffffff) & 0x3f) | uVar24;
                if (((uVar25 & uVar24) != 0) || ((uVar19 & uVar25) == 0)) goto LAB_0102993c;
                uVar23 = (uVar18 - 1) - (uVar30 & 0x7ffffff);
                uVar24 = uVar23 + 1;
                uVar23 = 1L << (uVar23 & 0x3f);
              }
              else {
                if (0x50000000 < uVar24) {
                  if (uVar24 != 0x70000000) {
                    if (0x70000000 < uVar24) {
                      if (uVar24 == 0x80000000) {
                        uVar30 = uVar23 & uVar19;
                        if (uVar30 != 0) {
                          uVar25 = *(ulong *)(lVar28 + uVar18 * 8 + 8);
                          uVar24 = uVar18 + 1;
                          if ((uVar25 & 0xf8000000) == 0x90000000) {
                            uVar19 = uVar30 << 1 | uVar19;
                          }
                          else {
                            uVar31 = 1;
                            do {
                              uVar31 = uVar31 + (uVar25 & 0x7ffffff);
                              uVar25 = *(ulong *)(lVar28 + (uVar31 + uVar18) * 8);
                            } while ((uVar25 & 0xf8000000) != 0x90000000);
                            uVar19 = uVar30 << (uVar31 & 0x3f) | uVar19;
                          }
                          goto LAB_01029940;
                        }
                      }
                      else if (uVar24 < 0x80000001) {
                        if (uVar24 == 0x78000000) goto LAB_01029b14;
                      }
                      else {
                        if (uVar24 == 0x88000000) {
                          uVar24 = uVar18 + 1;
                          uVar19 = uVar19 | (uVar23 & uVar19) << 1;
                          if ((*(ulong *)(lVar28 + ((uVar30 & 0x7ffffff) + uVar18) * 8) & 0xf8000000
                              ) != 0x90000000) {
                            uVar19 = (uVar19 & uVar23) << (uVar30 & 0x3f) | uVar19;
                          }
                          goto LAB_01029940;
                        }
                        if (uVar24 == 0x90000000) goto LAB_01029ac4;
                      }
                      goto LAB_0102993c;
                    }
                    if ((uVar24 != 0x60000000) && (uVar24 != 0x68000000)) {
                      if (uVar24 != 0x58000000) goto LAB_0102993c;
LAB_01029b14:
                      uVar24 = uVar18 + 1;
                      uVar19 = uVar19 | (uVar23 & uVar19) << 1;
                      uVar19 = (uVar19 & uVar23) << ((ulong)(uVar29 & 0x7ffffff) & 0x3f) | uVar19;
                      goto LAB_01029940;
                    }
                  }
                  goto LAB_01029ac4;
                }
                if (uVar24 == 0x28000000) {
                  uVar24 = uVar18 + 1;
                  if (uVar11 < 0x100) {
                    uVar19 = uVar19 | (uVar23 & uVar36) << 1;
                  }
                }
                else if (uVar24 < 0x28000001) {
                  if (uVar24 == 0x18000000) {
                    uVar24 = uVar18 + 1;
                    if ((uVar11 & 0xfffffffd) == 0x101) {
                      uVar19 = uVar19 | (uVar23 & uVar36) << 1;
                    }
                  }
                  else if (uVar24 == 0x20000000) {
                    uVar24 = uVar18 + 1;
                    if (uVar11 - 0x102 < 2) {
                      uVar19 = uVar19 | (uVar23 & uVar36) << 1;
                    }
                  }
                  else {
                    if (uVar24 != 0x10000000) goto LAB_0102993c;
                    uVar24 = uVar18 + 1;
                    if (uVar11 == (uVar29 & 0xff)) {
                      uVar19 = uVar19 | (uVar23 & uVar36) << 1;
                    }
                  }
                }
                else if (uVar24 == 0x38000000) {
LAB_01029ac4:
                  uVar24 = uVar18 + 1;
                  uVar19 = uVar19 | (uVar23 & uVar19) << 1;
                }
                else {
                  if (uVar24 < 0x38000001) {
                    if ((uVar24 == 0x30000000) && (uVar11 < 0x100)) {
                      lVar37 = (uVar30 & 0x7ffffff) * 0x20;
                      uVar24 = uVar18 + 1;
                      if ((*(byte *)(*(long *)(*(long *)(piVar6 + 6) + lVar37) + (long)(int)uVar11)
                          & *(byte *)(*(long *)(piVar6 + 6) + lVar37 + 8)) != 0) {
                        uVar19 = uVar19 | (uVar23 & uVar36) << 1;
                      }
                      goto LAB_01029940;
                    }
                  }
                  else if ((uVar24 == 0x40000000) || (uVar24 == 0x48000000)) goto LAB_01029ac4;
LAB_0102993c:
                  uVar24 = uVar18 + 1;
                }
              }
LAB_01029940:
              uVar23 = uVar23 * 2;
              uVar18 = uVar24;
            } while (uVar40 != uVar24);
          }
          iVar9 = iVar9 + -1;
          uVar36 = uVar19;
        } while (iVar9 != 0);
LAB_01029960:
        if (uVar11 == 0x101) goto LAB_01029990;
LAB_01029968:
        if (uVar33 == 0x100) goto LAB_010299dc;
LAB_01029970:
        ppuVar15 = __ctype_b_loc();
        puVar21 = *ppuVar15;
        uVar8 = puVar21[(int)uVar33] & 8;
        if ((uVar8 == 0) && (uVar33 != 0x5f)) {
LAB_01029990:
          if ((uVar5 == 0x100) ||
             ((ppuVar15 = __ctype_b_loc(), ((*ppuVar15)[(int)uVar5] >> 3 & 1) == 0 &&
              (uVar5 != 0x5f)))) {
            if (uVar33 != 0x100) goto LAB_010299bc;
            goto LAB_010299dc;
          }
          uVar11 = 0x105;
          if (uVar33 != 0x100) {
LAB_010299bc:
            ppuVar15 = __ctype_b_loc();
            puVar21 = *ppuVar15;
            uVar8 = puVar21[(int)uVar33] & 8;
            goto LAB_010299d0;
          }
LAB_01029f28:
          uVar27 = 0x105;
LAB_01029cd0:
          uVar19 = FUN_0102746c(piVar1,piVar14,uVar22,uVar40,uVar19,uVar27,uVar19);
          uVar33 = uVar5;
        }
        else {
LAB_010299d0:
          if ((uVar8 != 0) || (uVar33 == 0x5f)) {
            if (uVar11 == 0x102) {
              uVar27 = 0x106;
            }
            else if (((uVar5 == 0x100) || ((puVar21[(int)uVar5] >> 3 & 1) != 0)) ||
                    (uVar27 = 0x106, uVar5 == 0x5f)) goto LAB_010299dc;
            goto LAB_01029cd0;
          }
LAB_010299dc:
          uVar33 = uVar5;
          if (uVar11 - 0x105 < 2) goto LAB_01029f28;
        }
        if ((uVar19 & 1L << (uVar40 & 0x3f)) == 0) {
          if (pbVar16 == local_e0) goto LAB_01029f54;
          pbVar16 = pbVar16 + 1;
          uVar19 = FUN_0102746c(piVar1,piVar14,uVar22,uVar40,uVar19,uVar33,uVar17);
          if (pbVar16 != pbVar41) goto LAB_01029840;
LAB_01029a38:
          uVar5 = 0x100;
          if (uVar17 == uVar19) {
            local_f8 = pbVar16;
          }
          if (uVar33 != 10) goto LAB_01029864;
LAB_01029a5c:
          if (((uint)piVar6[10] >> 3 & 1) != 0) goto LAB_01029ee8;
          if ((uVar5 == 10) || (uVar5 != 0x100)) {
            uVar11 = 0;
            goto LAB_01029970;
          }
          iVar9 = 0;
          uVar11 = 0;
          if (uVar2 == 0) goto code_r0x01029ed8;
          goto LAB_01029970;
        }
        if (pbVar16 == (byte *)0xffffffffffffffff) {
LAB_01029f54:
          local_40 = local_f8;
          free(local_98);
          free(local_38);
          return 1;
        }
        if ((param_3 == 0) && (local_40 = local_f8, piVar12[0x1e] == 0)) goto LAB_01029fb0;
        local_40 = local_f8;
        while( true ) {
          pbVar32 = local_40;
          pbVar16 = local_40 + 1;
          pbVar41 = (byte *)FUN_01027c0c(&local_70,local_40,local_e0,uVar22,uVar40);
          if (pbVar41 != (byte *)0x0) break;
          local_40 = pbVar16;
        }
        if ((param_3 == 1) && (piVar12[0x1e] == 0)) {
          *param_4 = (long)pbVar32 - (long)local_58;
          param_4[1] = (long)pbVar41 - (long)local_58;
          goto LAB_01029fb0;
        }
        lVar28 = *(long *)(piVar6 + 0x1c);
        if (local_98 == (long *)0x0) {
          local_98 = malloc((lVar28 + 1) * 0x10);
          if (local_98 == (long *)0x0) {
            return 0xc;
          }
          local_60 = local_98;
        }
        if (lVar28 != 0) {
          lVar28 = 0x10;
          uVar19 = 1;
          while( true ) {
            uVar19 = uVar19 + 1;
            *(undefined8 *)((long)local_98 + lVar28 + 8) = 0xffffffffffffffff;
            *(undefined8 *)((long)local_98 + lVar28) = 0xffffffffffffffff;
            lVar28 = lVar28 + 0x10;
            if (*(ulong *)(local_70 + 0x1c) < uVar19) break;
            local_98 = local_60;
          }
        }
        if ((piVar12[0x1e] == 0) && ((local_68 >> 10 & 1) == 0)) {
          lVar28 = FUN_01028240(&local_70,local_40,pbVar41,uVar22,uVar40);
          pbVar32 = local_40;
        }
        else {
          if (((0 < *(long *)(piVar12 + 0x20)) && (local_38 == (void *)0x0)) &&
             (local_38 = malloc((*(long *)(piVar12 + 0x20) + 1) * 8), local_38 == (void *)0x0)) {
            free(local_60);
            return 0xc;
          }
          lVar28 = FUN_010267fc(&local_70,local_40,pbVar41,uVar22,uVar40,0,0);
          pbVar32 = local_40;
        }
        while( true ) {
          local_40 = pbVar32;
          if (lVar28 != 0) goto LAB_01029fe8;
          if ((pbVar41 <= pbVar32) ||
             (pbVar41 = (byte *)FUN_01027c0c(&local_70,pbVar32,pbVar41 + -1,uVar22,uVar40),
             pbVar41 == (byte *)0x0)) break;
          lVar28 = FUN_010267fc(&local_70,pbVar32,pbVar41,uVar22,uVar40,0,0);
          pbVar32 = local_40;
        }
        if (local_e0 == pbVar32) {
LAB_01029fe8:
          if (param_3 == 0) {
            local_98 = local_60;
          }
          else {
            *param_4 = (long)local_40 - (long)local_58;
            param_4[1] = (long)pbVar41 - (long)local_58;
            if (param_3 < 2) {
              local_98 = local_60;
            }
            else {
              local_98 = local_60;
              uVar22 = 1;
              plVar4 = local_60;
              do {
                plVar20 = param_4 + 2;
                if (*(ulong *)(local_70 + 0x1c) < uVar22) {
                  *plVar20 = -1;
                  param_4[3] = -1;
                }
                else {
                  lVar28 = plVar4[3];
                  *plVar20 = plVar4[2];
                  param_4[3] = lVar28;
                }
                uVar22 = uVar22 + 1;
                param_4 = plVar20;
                plVar4 = plVar4 + 2;
              } while (uVar22 != param_3);
            }
          }
LAB_01029fb0:
          if (local_98 != (long *)0x0) {
            free(local_98);
          }
          if (local_38 == (void *)0x0) {
            return local_a0;
          }
          free(local_38);
          return local_a0;
        }
        pbVar16 = pbVar32 + 1;
        if (pbVar16 == local_50) {
          uVar33 = 0x100;
        }
        else {
          uVar33 = (uint)*pbVar32;
        }
      } while( true );
    }
  }
  else {
    lVar37 = *(long *)(piVar12 + 0x10);
    lVar28 = *(long *)(piVar12 + 0xe) + 1;
    if ((piVar12[10] & 4U) != 0) {
      param_3 = 0;
    }
    if ((param_5 >> 2 & 1) == 0) {
      sVar35 = strlen((char *)param_2);
      pbVar16 = param_2;
    }
    else {
      sVar35 = param_4[1];
      pbVar16 = param_2 + *param_4;
    }
    param_2 = param_2 + sVar35;
    if (pbVar16 <= param_2) {
      pbVar41 = *(byte **)(piVar12 + 0x18);
      if (pbVar41 != (byte *)0x0) {
        pbVar32 = pbVar16;
        if (param_2 == pbVar16) {
LAB_010292a4:
          if (param_2 != pbVar32) goto LAB_010292ac;
        }
        else {
          bVar3 = *pbVar41;
          do {
            if (((*pbVar32 == bVar3) && ((long)piVar12[0x1a] <= (long)param_2 - (long)pbVar32)) &&
               (iVar9 = memcmp(pbVar32,pbVar41,(long)piVar12[0x1a]), iVar9 == 0)) goto LAB_010292a4;
            pbVar32 = pbVar32 + 1;
          } while (pbVar32 != param_2);
        }
        return 1;
      }
LAB_010292ac:
      local_60 = (long *)0x0;
      local_38 = (void *)0x0;
      sVar35 = *(size_t *)(piVar12 + 0xc);
      local_50 = pbVar16;
      local_48 = param_2;
      pvVar13 = malloc(sVar35 << 2);
      if (pvVar13 == (void *)0x0) {
        return 0xc;
      }
      pvVar39 = (void *)((long)pvVar13 + sVar35);
      pvVar42 = (void *)((long)pvVar39 + sVar35);
      local_8 = (void *)((long)pvVar42 + sVar35);
      uVar33 = 0x100;
      local_30 = 4;
      local_28 = pvVar13;
      pvStack_20 = pvVar13;
      local_18 = pvVar39;
      pvStack_10 = pvVar42;
      memset(local_8,0,sVar35);
      piVar14 = piVar12;
LAB_01029334:
      local_108 = (byte *)0x0;
      memset(pvVar13,0,*(size_t *)(piVar14 + 0xc));
      *(undefined1 *)((long)pvVar13 + lVar28) = 1;
      pvVar13 = (void *)FUN_0102782c(local_70 + 2,local_70 + 6,lVar28,lVar37,pvVar13,0x104);
      memmove(pvVar39,pvVar13,*(size_t *)(local_70 + 0xc));
      do {
        piVar14 = local_70;
        if (local_48 == pbVar16) {
          uVar38 = 0x100;
        }
        else {
          uVar38 = (uint)*pbVar16;
        }
        iVar9 = memcmp(pvVar13,pvVar39,*(size_t *)(local_70 + 0xc));
        if (iVar9 == 0) {
          local_108 = pbVar16;
        }
        if (uVar33 == 10) {
          if (((uint)piVar14[10] >> 3 & 1) != 0) goto LAB_010296f4;
          if ((uVar38 != 10) && (uVar38 == 0x100)) {
            iVar10 = 0;
            iVar9 = 0;
            if ((local_68 >> 1 & 1) != 0) goto LAB_01029488;
            iVar10 = 0x102;
            goto LAB_0102946c;
          }
          iVar10 = 0;
LAB_01029488:
          ppuVar15 = __ctype_b_loc();
          puVar21 = *ppuVar15;
          uVar8 = puVar21[(int)uVar33] & 8;
          if ((uVar8 == 0) && (uVar33 != 0x5f)) {
LAB_010294a8:
            if ((uVar38 == 0x100) ||
               ((ppuVar15 = __ctype_b_loc(), ((*ppuVar15)[(int)uVar38] >> 3 & 1) == 0 &&
                (uVar38 != 0x5f)))) {
              if (uVar33 == 0x100) goto LAB_010294f0;
LAB_010294d0:
              ppuVar15 = __ctype_b_loc();
              puVar21 = *ppuVar15;
              uVar8 = puVar21[(int)uVar33] & 8;
              goto LAB_010294e4;
            }
            iVar10 = 0x105;
            if (uVar33 != 0x100) goto LAB_010294d0;
            goto LAB_01029588;
          }
LAB_010294e4:
          if ((uVar8 == 0) && (uVar33 != 0x5f)) goto LAB_010294f0;
          if (iVar10 == 0x102) {
            uVar27 = 0x106;
          }
          else if (((uVar38 == 0x100) || ((puVar21[(int)uVar38] >> 3 & 1) != 0)) ||
                  (uVar27 = 0x106, uVar38 == 0x5f)) goto LAB_010294f0;
LAB_010295b4:
          pvVar13 = (void *)FUN_0102782c(local_70 + 2,local_70 + 6,lVar28,lVar37,pvVar13,uVar27,
                                         pvVar13);
        }
        else {
          if ((uVar33 == 0x100) && ((local_68 & 1) == 0)) {
LAB_010296f4:
            iVar9 = piVar14[0x13];
            iVar10 = 0x101;
          }
          else {
            iVar9 = 0;
            iVar10 = 0;
          }
          if (uVar38 != 10) {
            if ((uVar38 == 0x100) && ((local_68 >> 1 & 1) == 0)) goto LAB_0102945c;
LAB_010293f4:
            if ((iVar9 != 0) && (0 < iVar9)) goto LAB_01029400;
LAB_01029730:
            if (iVar10 != 0x101) goto LAB_01029480;
            goto LAB_010294a8;
          }
          if (((uint)piVar14[10] >> 3 & 1) == 0) goto LAB_010293f4;
LAB_0102945c:
          bVar7 = iVar10 == 0x101;
          iVar10 = 0x102;
          if (bVar7) {
            iVar10 = 0x103;
          }
LAB_0102946c:
          iVar9 = iVar9 + piVar14[0x14];
          if ((iVar9 != 0) && (0 < iVar9)) {
LAB_01029400:
            while( true ) {
              pvVar13 = (void *)FUN_0102782c(piVar14 + 2,piVar14 + 6,lVar28,lVar37,pvVar13,iVar10,
                                             pvVar13);
              iVar9 = iVar9 + -1;
              if (iVar9 == 0) break;
              piVar14 = local_70;
            }
            goto LAB_01029730;
          }
LAB_01029480:
          if (uVar33 != 0x100) goto LAB_01029488;
LAB_010294f0:
          if (iVar10 - 0x105U < 2) {
LAB_01029588:
            uVar27 = 0x105;
            goto LAB_010295b4;
          }
        }
        if ((*(char *)((long)pvVar13 + lVar37) != '\0') || (param_2 == pbVar16)) goto LAB_010295dc;
        pbVar16 = pbVar16 + 1;
        memmove(pvVar42,pvVar13,*(size_t *)(local_70 + 0xc));
        memmove(pvVar13,pvVar39,*(size_t *)(local_70 + 0xc));
        pvVar13 = (void *)FUN_0102782c(local_70 + 2,local_70 + 6,lVar28,lVar37,pvVar42,uVar38,
                                       pvVar13);
        uVar33 = uVar38;
      } while( true );
    }
  }
  return 0x10;
LAB_01029ee8:
  iVar9 = piVar6[0x13];
  uVar11 = 0x101;
  goto LAB_01029874;
code_r0x01029ed8:
  uVar11 = 0x102;
LAB_01029eb0:
  iVar9 = iVar9 + piVar6[0x14];
  if ((iVar9 == 0) || (iVar9 < 1)) goto LAB_01029968;
  goto LAB_01029898;
LAB_010295dc:
  local_40 = local_108;
  if ((*(char *)((long)pvVar13 + lVar37) == '\0') || (pbVar16 == (byte *)0xffffffffffffffff)) {
    local_a0 = 1;
    free(local_60);
    goto LAB_01029648;
  }
  if ((param_3 == 0) && (piVar12[0x1e] == 0)) goto LAB_01029680;
  while( true ) {
    local_40 = local_108;
    pbVar16 = (byte *)FUN_010285cc(&local_70,local_108,param_2,lVar28,lVar37);
    if (pbVar16 != (byte *)0x0) break;
    local_108 = local_40 + 1;
  }
  if ((param_3 == 1) && (piVar12[0x1e] == 0)) {
    *param_4 = (long)local_40 - (long)local_58;
    param_4[1] = (long)pbVar16 - (long)local_58;
    goto LAB_01029680;
  }
  if (local_60 == (long *)0x0) {
    lVar34 = *(long *)(local_70 + 0x1c);
    local_60 = malloc((lVar34 + 1) * 0x10);
    if (local_60 == (long *)0x0) {
      free(local_28);
      return 0xc;
    }
  }
  else {
    lVar34 = *(long *)(local_70 + 0x1c);
  }
  if (lVar34 != 0) {
    lVar34 = 0x10;
    uVar22 = 1;
    do {
      uVar22 = uVar22 + 1;
      *(undefined8 *)((long)local_60 + lVar34 + 8) = 0xffffffffffffffff;
      *(undefined8 *)((long)local_60 + lVar34) = 0xffffffffffffffff;
      lVar34 = lVar34 + 0x10;
    } while (uVar22 <= *(ulong *)(local_70 + 0x1c));
  }
  if ((piVar12[0x1e] == 0) && ((local_68 >> 10 & 1) == 0)) {
    lVar34 = FUN_01028ca8(&local_70,local_40,pbVar16,lVar28,lVar37);
  }
  else {
    if (((0 < *(long *)(piVar12 + 0x20)) && (local_38 == (void *)0x0)) &&
       (local_38 = malloc((*(long *)(piVar12 + 0x20) + 1) * 8), local_38 == (void *)0x0)) {
      free(local_60);
      free(local_28);
      return 0xc;
    }
    lVar34 = FUN_01026e34(&local_70,local_40,pbVar16,lVar28,lVar37,0,0);
  }
  while( true ) {
    if (lVar34 != 0) goto LAB_0102a210;
    if ((pbVar16 <= local_40) ||
       (pbVar16 = (byte *)FUN_010285cc(&local_70,local_40,pbVar16 + -1,lVar28,lVar37),
       pbVar16 == (byte *)0x0)) break;
    lVar34 = FUN_01026e34(&local_70,local_40,pbVar16,lVar28,lVar37,0,0);
  }
  if (param_2 == local_40) {
LAB_0102a210:
    if (param_3 != 0) {
      *param_4 = (long)local_40 - (long)local_58;
      param_4[1] = (long)pbVar16 - (long)local_58;
      if (1 < param_3) {
        uVar22 = 1;
        plVar4 = local_60;
        do {
          plVar20 = param_4 + 2;
          if (*(ulong *)(local_70 + 0x1c) < uVar22) {
            *plVar20 = -1;
            param_4[3] = -1;
          }
          else {
            lVar28 = plVar4[3];
            *plVar20 = plVar4[2];
            param_4[3] = lVar28;
          }
          uVar22 = uVar22 + 1;
          param_4 = plVar20;
          plVar4 = plVar4 + 2;
        } while (uVar22 != param_3);
      }
    }
LAB_01029680:
    if (local_60 != (long *)0x0) {
      free(local_60);
    }
    if (local_38 != (void *)0x0) {
LAB_01029648:
      free(local_38);
    }
    free(local_28);
    return local_a0;
  }
  pbVar16 = local_40 + 1;
  piVar14 = local_70;
  pvVar13 = pvStack_20;
  pvVar39 = local_18;
  pvVar42 = pvStack_10;
  if (pbVar16 == local_50) {
    uVar33 = 0x100;
  }
  else {
    uVar33 = (uint)*local_40;
  }
  goto LAB_01029334;
}

