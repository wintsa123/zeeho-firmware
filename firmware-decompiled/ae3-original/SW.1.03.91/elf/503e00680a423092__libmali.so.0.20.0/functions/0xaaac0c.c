// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00aaac0c
// address: 0xaaac0c
// body: available
// range: 0xaaac0c-0xaabb47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00aaac0c(long param_1,ulong param_2,long param_3,undefined8 *param_4)

{
  uint uVar1;
  byte bVar2;
  short sVar3;
  bool bVar4;
  undefined1 *__src;
  char cVar5;
  undefined4 uVar6;
  uint uVar7;
  long *plVar8;
  long *plVar9;
  long *plVar10;
  ulong *puVar11;
  ulong *puVar12;
  ulong *puVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  ulong uVar19;
  ulong *puVar20;
  long lVar21;
  code *pcVar22;
  ulong uVar23;
  ulong *puVar24;
  ulong *puVar25;
  long *plVar26;
  int iVar27;
  undefined8 uVar28;
  ulong local_190;
  ulong *local_158;
  uint local_14c;
  uint local_148;
  uint local_144;
  int local_140;
  uint local_13c;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  long *local_120;
  long *local_118;
  uint local_110;
  uint local_10c;
  int local_108;
  long local_100 [4];
  ulong *local_e0;
  ulong *local_d8;
  uint local_d0;
  uint local_cc;
  int local_c8;
  ulong local_c0 [4];
  undefined1 *local_a0;
  uint local_98;
  uint local_94;
  undefined1 auStack_90 [64];
  undefined1 *local_50;
  uint local_48;
  uint local_44;
  undefined1 auStack_40 [64];
  
  pcVar22 = *(code **)(**(long **)(param_1 + 0x70) + 0x38);
  if ((((pcVar22 == (code *)&LAB_006615b8) ||
       (cVar5 = (*pcVar22)(*(long **)(param_1 + 0x70),param_2,&local_14c,&local_148,&local_144),
       cVar5 == '\0')) || (0 < (int)local_148)) ||
     ((0 < (int)local_14c || (cVar5 = FUN_00a81010(*(undefined8 *)(param_1 + 0x80)), cVar5 != '\0'))
     )) {
    return 0;
  }
  pcVar22 = *(code **)(**(long **)(param_1 + 0x78) + 0x78);
  local_190 = *(ulong *)(*(long *)(*(long *)(param_1 + 0x80) + 0x18) +
                        ((ulong)local_148 & 0x7fffffff) * 0x10) & 0xfffffffffffffff8;
  if (pcVar22 != (code *)&LAB_008c0748) {
    local_190 = (*pcVar22)(*(long **)(param_1 + 0x78),local_190,local_144);
  }
  if (local_190 == 0) {
    return 0;
  }
  lVar18 = *(long *)(param_1 + 0x80);
  pcVar22 = *(code **)(**(long **)(param_1 + 0x78) + 0x78);
  uVar15 = *(ulong *)(*(long *)(lVar18 + 0x18) + ((ulong)local_14c & 0x7fffffff) * 0x10) &
           0xfffffffffffffff8;
  if (pcVar22 != (code *)&LAB_008c0748) {
    uVar15 = (*pcVar22)(*(long **)(param_1 + 0x78),uVar15,local_144);
    lVar18 = *(long *)(param_1 + 0x80);
  }
  local_120 = local_100;
  local_110 = 4;
  local_10c = 0;
  local_108 = 0;
  if ((int)local_148 < 0) {
    lVar18 = *(long *)(*(long *)(lVar18 + 0x18) + ((ulong)local_148 & 0x7fffffff) * 0x10 + 8);
  }
  else {
    lVar18 = *(long *)(*(long *)(lVar18 + 0xf8) + (ulong)local_148 * 8);
  }
  local_118 = local_120;
  if (lVar18 == 0) {
LAB_00aab8c8:
    lVar18 = 0;
  }
  else if ((*(byte *)(lVar18 + 3) & 0x81) != 0) {
    lVar18 = *(long *)(lVar18 + 0x18);
    if (lVar18 == 0) goto LAB_00aab8c8;
    bVar2 = *(byte *)(lVar18 + 3);
    while (((bVar2 & 0x81) != 0 && (lVar18 = *(long *)(lVar18 + 0x18), lVar18 != 0))) {
      bVar2 = *(byte *)(lVar18 + 3);
    }
  }
LAB_00aaad78:
  if (lVar18 != 0) {
    lVar17 = *(long *)(lVar18 + 8);
    lVar16 = *(long *)(lVar17 + 0x20);
    if (local_120 == local_118) {
      plVar10 = local_120 + local_10c;
      if (local_120 == plVar10) {
LAB_00aab2dc:
        if (local_110 <= local_10c) goto LAB_00aaad94;
        *plVar10 = lVar16;
        plVar8 = local_120 + local_10c;
        local_10c = local_10c + 1;
        goto LAB_00aaada0;
      }
      plVar8 = (long *)0x0;
      lVar21 = *local_120;
      plVar9 = local_120;
      while (lVar16 != lVar21) {
        if (lVar21 == -2) {
          plVar8 = plVar9;
        }
        plVar9 = plVar9 + 1;
        if (plVar10 == plVar9) {
          if (plVar8 == (long *)0x0) goto LAB_00aab2dc;
          *plVar8 = lVar16;
          local_108 = local_108 + -1;
          goto LAB_00aaada0;
        }
        lVar21 = *plVar9;
      }
    }
    else {
LAB_00aaad94:
      plVar8 = (long *)FUN_00ffdf30(&local_120);
LAB_00aaada0:
      plVar9 = plVar8;
      if (local_118 == local_120) {
        lVar17 = *(long *)(lVar18 + 8);
        plVar10 = local_120 + local_10c;
      }
      else {
        lVar17 = *(long *)(lVar18 + 8);
        plVar10 = local_118 + local_110;
      }
    }
    if (plVar10 != plVar9) {
      lVar16 = *plVar9;
      while ((lVar16 + 2U < 2 && (plVar9 = plVar9 + 1, plVar9 != plVar10))) {
        lVar16 = *plVar9;
      }
    }
    while (lVar18 = *(long *)(lVar18 + 0x18), lVar18 != 0) {
      while ((*(byte *)(lVar18 + 3) & 0x81) == 0) {
        if (*(long *)(lVar18 + 8) != lVar17) goto LAB_00aaad78;
        lVar18 = *(long *)(lVar18 + 0x18);
        if (lVar18 == 0) goto LAB_00aaadfc;
      }
    }
  }
LAB_00aaadfc:
  local_94 = 8;
  local_44 = 8;
  local_a0 = auStack_90;
  local_98 = 0;
  local_50 = auStack_40;
  local_48 = 0;
  if ((int)local_14c < 0) {
    puVar20 = *(ulong **)
               (*(long *)(*(long *)(param_1 + 0x80) + 0x18) + ((ulong)local_14c & 0x7fffffff) * 0x10
               + 8);
  }
  else {
    puVar20 = *(ulong **)(*(long *)(*(long *)(param_1 + 0x80) + 0xf8) + (ulong)local_14c * 8);
  }
  if (puVar20 == (ulong *)0x0) {
LAB_00aab2d4:
    puVar20 = (ulong *)0x0;
  }
  else if ((*puVar20 & 0x81000000) != 0) {
    puVar20 = (ulong *)puVar20[3];
    if (puVar20 == (ulong *)0x0) goto LAB_00aab2d4;
    if ((*puVar20 & 0x81000000) != 0) {
      do {
        puVar20 = (ulong *)puVar20[3];
        if (puVar20 == (ulong *)0x0) goto LAB_00aab2d4;
      } while ((*puVar20 & 0x81000000) != 0);
    }
  }
  bVar4 = true;
  while (puVar20 != (ulong *)0x0) {
    uVar19 = puVar20[1];
    if (param_2 != uVar19) {
      sVar3 = **(short **)(uVar19 + 0x18);
      if ((sVar3 == 0) || (sVar3 == 0x2d)) {
        bVar4 = false;
      }
      else if (((uVar15 == 0) || (local_144 == ((uint)*puVar20 >> 8 & 0xfff))) && (sVar3 != 10)) {
        lVar18 = *(long *)(uVar19 + 0x20);
        if (lVar18 == param_3) {
          puVar13 = (ulong *)*param_4;
          if (puVar13 == (ulong *)param_4[1]) {
            puVar12 = puVar13 + *(uint *)((long)param_4 + 0x14);
            puVar11 = puVar13;
            if (puVar13 == puVar12) {
              puVar12 = puVar13;
            }
            else {
              uVar23 = *puVar13;
              while (uVar19 != uVar23) {
                puVar11 = puVar11 + 1;
                if (puVar12 == puVar11) {
                  puVar11 = puVar12;
                  goto LAB_00aab948;
                }
                uVar23 = *puVar11;
              }
            }
LAB_00aab948:
            if (puVar11 != puVar12) {
              uVar19 = *puVar11;
              puVar25 = puVar13;
              while (uVar19 + 2 < 2) {
LAB_00aab9b8:
                puVar11 = puVar11 + 1;
                if (puVar11 == puVar12) break;
                uVar19 = *puVar11;
              }
              if (puVar13 != puVar25) {
                uVar7 = *(uint *)(param_4 + 2);
                goto LAB_00aab978;
              }
              puVar12 = puVar13 + *(uint *)((long)param_4 + 0x14);
            }
          }
          else {
            puVar11 = (ulong *)FUN_00ffdd34(param_4,uVar19);
            puVar13 = (ulong *)*param_4;
            if (uVar19 == *puVar11) {
              puVar25 = (ulong *)param_4[1];
              if (puVar13 == puVar25) {
                puVar12 = puVar13 + *(uint *)((long)param_4 + 0x14);
                goto LAB_00aab948;
              }
              uVar7 = *(uint *)(param_4 + 2);
              puVar12 = puVar25 + uVar7;
              if (puVar11 == puVar12) {
                puVar11 = puVar12;
                goto LAB_00aab2c8;
              }
              if (uVar19 + 2 < 2) goto LAB_00aab9b8;
LAB_00aab978:
              puVar12 = puVar25 + uVar7;
            }
            else {
              if (puVar13 == (ulong *)param_4[1]) {
                puVar12 = puVar13 + *(uint *)((long)param_4 + 0x14);
                puVar11 = puVar13 + *(uint *)((long)param_4 + 0x14);
                goto LAB_00aab948;
              }
              puVar12 = (ulong *)param_4[1] + *(uint *)(param_4 + 2);
              puVar11 = puVar12;
            }
          }
LAB_00aab2c8:
          if (puVar12 == puVar11) goto LAB_00aab088;
        }
        else {
          if (local_120 == local_118) {
            plVar9 = local_120 + local_10c;
            plVar10 = local_120;
            if (local_120 == plVar9) {
              plVar9 = local_120;
            }
            else {
              lVar16 = *local_120;
              while (lVar18 != lVar16) {
                plVar10 = plVar10 + 1;
                if (plVar9 == plVar10) {
                  plVar10 = plVar9;
                  goto LAB_00aab104;
                }
                lVar16 = *plVar10;
              }
            }
LAB_00aab104:
            if (plVar10 != plVar9) {
              lVar16 = *plVar10;
              plVar26 = local_120;
              while( true ) {
                plVar8 = plVar10;
                if (1 < lVar16 + 2U) break;
LAB_00aab250:
                plVar10 = plVar8 + 1;
                if (plVar10 == plVar9) break;
                lVar16 = *plVar10;
              }
              if (local_120 != plVar26) {
                uVar19 = (ulong)local_110;
                plVar8 = plVar10;
                goto LAB_00aab128;
              }
              plVar9 = local_120 + local_10c;
            }
          }
          else {
            plVar8 = (long *)FUN_00ffdd34(&local_120,lVar18);
            if (lVar18 == *plVar8) {
              if (local_120 == local_118) {
                plVar10 = plVar8;
                plVar9 = local_120 + local_10c;
                goto LAB_00aab104;
              }
              uVar19 = (ulong)local_110;
              plVar10 = local_118 + uVar19;
              plVar9 = plVar10;
              if (plVar8 == plVar10) goto LAB_00aab080;
              plVar26 = local_118;
              if (lVar18 + 2U < 2) goto LAB_00aab250;
LAB_00aab128:
              plVar10 = plVar8;
              plVar9 = plVar26 + uVar19;
            }
            else {
              if (local_120 == local_118) {
                plVar10 = local_120 + local_10c;
                plVar9 = local_120 + local_10c;
                goto LAB_00aab104;
              }
              plVar10 = local_118 + local_110;
              plVar9 = plVar10;
            }
          }
LAB_00aab080:
          if (plVar9 == plVar10) {
            if (DAT_013ec470 == '\0') goto LAB_00aaaf0c;
            lVar16 = *(long *)(param_1 + 0x88);
            FUN_00a4d360(lVar16);
            cVar5 = FUN_00a4c9a8(*(undefined8 *)(lVar16 + 0x4a0),param_3,lVar18);
            if (cVar5 == '\0') goto LAB_00aaaf0c;
            local_e0 = puVar20;
            if (local_44 <= local_48) {
              FUN_00ffe354(&local_50,auStack_40,0,8);
            }
            *(ulong **)(local_50 + (ulong)local_48 * 8) = local_e0;
            local_48 = local_48 + 1;
          }
          else {
LAB_00aab088:
            local_e0 = puVar20;
            if (local_94 <= local_98) {
              FUN_00ffe354(&local_a0,auStack_90,0,8);
            }
            *(ulong **)(local_a0 + (ulong)local_98 * 8) = local_e0;
            local_98 = local_98 + 1;
          }
        }
      }
    }
    puVar20 = (ulong *)puVar20[3];
    while( true ) {
      if (puVar20 == (ulong *)0x0) goto LAB_00aaaefc;
      if ((*puVar20 & 0x81000000) == 0) break;
      puVar20 = (ulong *)puVar20[3];
    }
  }
LAB_00aaaefc:
  __src = local_50;
  if ((bVar4) && (uVar19 = (ulong)local_48, local_48 != 0)) {
    uVar23 = (ulong)local_98;
    uVar14 = (long)(uVar19 << 3) >> 3;
    if (local_94 - uVar23 < uVar14) {
      FUN_00ffe354(&local_a0,auStack_90,uVar14 + uVar23,8);
      uVar23 = (ulong)local_98;
    }
    memcpy(local_a0 + uVar23 * 8,__src,uVar19 << 3);
    local_98 = (int)uVar14 + local_98;
  }
LAB_00aaaf0c:
  iVar27 = 0;
  if (local_98 == 0) goto LAB_00aaaf14;
  local_e0 = local_c0;
  local_d8 = local_c0;
  local_d0 = 4;
  local_cc = 0;
  local_c8 = 0;
  if ((int)local_148 < 0) {
    lVar18 = *(long *)(*(long *)(*(long *)(param_1 + 0x80) + 0x18) +
                       ((ulong)local_148 & 0x7fffffff) * 0x10 + 8);
  }
  else {
    lVar18 = *(long *)(*(long *)(*(long *)(param_1 + 0x80) + 0xf8) + (ulong)local_148 * 8);
  }
  if (lVar18 == 0) {
LAB_00aaba84:
    lVar18 = 0;
  }
  else if ((*(byte *)(lVar18 + 3) & 0x81) != 0) {
    lVar18 = *(long *)(lVar18 + 0x18);
    if (lVar18 == 0) goto LAB_00aaba84;
    bVar2 = *(byte *)(lVar18 + 3);
    while (((bVar2 & 0x81) != 0 && (lVar18 = *(long *)(lVar18 + 0x18), lVar18 != 0))) {
      bVar2 = *(byte *)(lVar18 + 3);
    }
  }
  puVar20 = local_c0;
  puVar13 = puVar20;
LAB_00aab380:
  uVar7 = local_cc;
  if (lVar18 != 0) {
    lVar16 = *(long *)(lVar18 + 8);
    if (**(short **)(lVar16 + 0x18) == 0) {
LAB_00aab3e4:
      uVar19 = *(ulong *)(lVar16 + 0x20);
      if (puVar20 == puVar13) {
        puVar13 = puVar20 + local_cc;
        if (puVar13 == puVar20) {
LAB_00aabae8:
          if (local_d0 <= local_cc) goto LAB_00aab3f0;
          local_cc = local_cc + 1;
          *puVar13 = uVar19;
          puVar12 = local_e0 + uVar7;
          goto LAB_00aab400;
        }
        puVar12 = (ulong *)0x0;
        uVar23 = *puVar20;
        while (uVar19 != uVar23) {
          if (uVar23 == 0xfffffffffffffffe) {
            puVar12 = puVar20;
          }
          puVar20 = puVar20 + 1;
          if (puVar13 == puVar20) {
            if (puVar12 == (ulong *)0x0) goto LAB_00aabae8;
            *puVar12 = uVar19;
            local_c8 = local_c8 + -1;
            goto LAB_00aab400;
          }
          uVar23 = *puVar20;
        }
      }
      else {
LAB_00aab3f0:
        puVar12 = (ulong *)FUN_00ffdf30(&local_e0);
LAB_00aab400:
        puVar20 = puVar12;
        if (local_d8 == local_e0) {
          lVar16 = *(long *)(lVar18 + 8);
          puVar13 = local_e0 + local_cc;
        }
        else {
          lVar16 = *(long *)(lVar18 + 8);
          puVar13 = local_d8 + local_d0;
        }
      }
      if (puVar13 != puVar20) {
        uVar19 = *puVar20;
        while ((uVar19 + 2 < 2 && (puVar20 = puVar20 + 1, puVar20 != puVar13))) {
          uVar19 = *puVar20;
        }
      }
      puVar20 = local_e0;
      puVar13 = local_d8;
    }
    else if (**(short **)(lVar16 + 0x18) == 0x2d) goto LAB_00aab3e4;
    do {
      lVar18 = *(long *)(lVar18 + 0x18);
      if (lVar18 == 0) break;
    } while (((*(byte *)(lVar18 + 3) & 0x81) != 0) || (*(long *)(lVar18 + 8) == lVar16));
    goto LAB_00aab380;
  }
  uVar19 = *(ulong *)(*(long *)(*(long *)(param_1 + 0x80) + 0x18) +
                     ((ulong)local_14c & 0x7fffffff) * 0x10);
  if (local_98 == 0) {
    iVar27 = 0;
  }
  else {
    uVar7 = local_98 - 1;
    iVar27 = 0;
    lVar18 = 0;
    do {
      lVar16 = *(long *)(local_a0 + lVar18);
      puVar12 = *(ulong **)(lVar16 + 8);
      uVar23 = puVar12[4];
      if (puVar20 == puVar13) {
        puVar25 = puVar20 + local_cc;
        puVar13 = puVar20;
        if (puVar25 == puVar20) {
          puVar25 = puVar20;
        }
        else {
          uVar14 = *puVar20;
          while (uVar23 != uVar14) {
            puVar13 = puVar13 + 1;
            if (puVar25 == puVar13) {
              puVar13 = puVar25;
              goto LAB_00aab5b4;
            }
            uVar14 = *puVar13;
          }
        }
LAB_00aab5b4:
        puVar11 = puVar13;
        if (puVar13 != puVar25) {
          puVar24 = puVar20;
          if (*puVar13 + 2 < 2) {
LAB_00aab5dc:
            do {
              puVar13 = puVar13 + 1;
              if (puVar13 == puVar25) break;
            } while (*puVar13 + 2 < 2);
            puVar11 = puVar13;
            if (puVar24 == puVar20) {
              puVar25 = puVar24 + local_cc;
            }
            else {
              puVar25 = puVar20 + local_d0;
            }
          }
          else {
            puVar25 = puVar20 + local_cc;
          }
        }
      }
      else {
        puVar13 = (ulong *)FUN_00ffdd34(&local_e0,uVar23);
        puVar20 = local_e0;
        if (uVar23 != *puVar13) {
          if (local_e0 != local_d8) {
            puVar11 = local_d8 + local_d0;
            puVar25 = local_d8 + local_d0;
            goto LAB_00aab538;
          }
          puVar13 = local_e0 + local_cc;
          puVar25 = puVar13;
          goto LAB_00aab5b4;
        }
        if (local_e0 == local_d8) {
          puVar25 = local_e0 + local_cc;
          goto LAB_00aab5b4;
        }
        puVar11 = local_d8 + local_d0;
        puVar25 = puVar11;
        if (puVar13 != puVar11) {
          puVar20 = local_d8;
          puVar24 = local_e0;
          if (1 < uVar23 + 2) {
            puVar11 = puVar13;
            puVar25 = local_d8 + local_d0;
            goto LAB_00aab538;
          }
          goto LAB_00aab5dc;
        }
      }
LAB_00aab538:
      if (puVar25 == puVar11) {
        if (iVar27 == 0) {
          FUN_00a810d0(*(undefined8 *)(param_1 + 0x80),local_148);
          FUN_00a80724(*(undefined8 *)(param_1 + 0x80),local_148,local_190,0);
        }
        uVar6 = FUN_00a828cc(*(undefined8 *)(param_1 + 0x80),uVar19 & 0xfffffffffffffff8,"",0);
        uVar28 = *(undefined8 *)(uVar23 + 0x38);
        lVar17 = *(long *)(*(long *)(param_1 + 0x70) + 8) + 0x3c0;
        if ((*(ushort *)((long)puVar12 + 0x36) >> 2 & 1) == 0) {
          local_158 = (ulong *)FUN_00a510d4(uVar28,lVar17,puVar12 + 9,0);
          FUN_00a240d8(uVar23 + 0x10,local_158);
          uVar23 = *puVar12;
          local_158[1] = (ulong)puVar12;
          *local_158 = *local_158 & 7 | uVar23 & 0xfffffffffffffff8;
          *(ulong **)((uVar23 & 0xfffffffffffffff8) + 8) = local_158;
          *puVar12 = (ulong)local_158 | *puVar12 & 7;
          local_138 = 0;
          local_130 = 0;
          local_128 = 0;
          local_140 = 0x1000000;
          local_13c = uVar6;
          FUN_00a5f49c(local_158,uVar28,&local_140);
        }
        else {
          local_158 = (ulong *)FUN_00a510d4(uVar28,lVar17,puVar12 + 9,0);
          FUN_00a251c8(uVar23,puVar12,local_158);
          local_138 = 0;
          local_130 = 0;
          local_128 = 0;
          local_140 = 0x1000000;
          local_13c = uVar6;
          FUN_00a5f49c(local_158,uVar28,&local_140);
        }
        local_140 = (local_144 & 0xfff) << 8;
        local_138 = 0;
        local_13c = local_148;
        local_130 = 0;
        local_128 = 0;
        FUN_00a5f49c(local_158,uVar28,&local_140);
        if (uVar15 != 0) {
          uVar1 = *(uint *)local_158[5];
          *(uint *)local_158[5] = uVar1 & 0xfff00000 | uVar1 & 0xff | (local_144 & 0xfff) << 8;
          *(byte *)(local_158[5] + 3) = *(byte *)(local_158[5] + 3) | 0x10;
        }
        FUN_00a78440(lVar16,uVar6);
        do {
          cVar5 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(0x13bb1b8,0x10);
          if (bVar4) {
            cVar5 = ExclusiveMonitorsStatus();
            DAT_013bb1b8 = DAT_013bb1b8 + 1;
          }
        } while (cVar5 != '\0');
        iVar27 = 1;
        if (DAT_013bb1bc == '\0') {
          FUN_01002ae4(&PTR_s_peephole_opt_013bb1a0);
        }
      }
      lVar18 = lVar18 + 8;
      puVar20 = local_e0;
      puVar13 = local_d8;
    } while (lVar18 != ((ulong)uVar7 + 1) * 8);
  }
  if (puVar20 != puVar13) {
    free(puVar13);
  }
LAB_00aaaf14:
  if (local_50 != auStack_40) {
    free(local_50);
  }
  if (local_a0 != auStack_90) {
    free(local_a0);
  }
  if (local_120 == local_118) {
    return iVar27;
  }
  free(local_118);
  return iVar27;
}

