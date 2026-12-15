// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_009af11c
// address: 0x9af11c
// body: available
// range: 0x9af11c-0x9b043f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_009af11c(undefined8 *param_1,int param_2,uint param_3,long param_4,undefined8 *param_5)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  ushort uVar4;
  code *pcVar5;
  char cVar6;
  char cVar7;
  short sVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  ulong uVar14;
  ulong *puVar15;
  int *piVar16;
  undefined8 *puVar17;
  long lVar18;
  short *psVar19;
  ulong *puVar20;
  ulong *puVar21;
  int *piVar22;
  long lVar23;
  long lVar24;
  ulong *puVar25;
  undefined8 *puVar26;
  undefined8 *puVar27;
  ulong *puVar28;
  ulong *puVar29;
  ulong *puVar30;
  int *local_80;
  uint local_6c;
  int *local_48;
  int *local_40;
  ulong *local_28;
  uint local_20;
  int *local_10;
  ulong *local_8;
  
  piVar22 = (int *)*param_1;
  local_40 = (int *)(param_1[1] + -0x10);
  param_1[0xd] = param_1[0xc];
  if ((piVar22 == local_40) || (iVar3 = *(int *)(param_1[1] + -0x10), iVar3 != param_2)) {
    return 0;
  }
  local_20 = 0;
  local_48 = local_40;
LAB_009af1b4:
  piVar16 = local_48 + -4;
  if (local_48[-4] != iVar3) {
    return local_20;
  }
  local_80 = piVar16;
LAB_009af25c:
  puVar26 = *(undefined8 **)(local_48 + 2);
  puVar27 = *(undefined8 **)(local_80 + 2);
  cVar7 = *(char *)(param_1 + 0xf);
  if (*(int *)(param_1 + 10) == 0) {
LAB_009af27c:
    puVar20 = (ulong *)puVar26[4];
    puVar15 = puVar26 + 3;
    puVar25 = puVar27 + 3;
    if (puVar15 != puVar20) {
      puVar29 = (ulong *)puVar27[4];
      puVar28 = puVar25;
      puVar30 = puVar15;
      if (puVar25 != puVar29) {
        local_6c = 0;
LAB_009af2b0:
        puVar30 = (ulong *)(*puVar30 & 0xfffffffffffffff8);
        if ((puVar30 == (ulong *)0x0) || (((uint)*puVar30 >> 2 & 1) == 0)) {
          while ((*(ushort *)((long)puVar30 + 0x36) >> 2 & 1) != 0) {
            puVar30 = (ulong *)(*puVar30 & 0xfffffffffffffff8);
          }
        }
        puVar28 = (ulong *)(*puVar28 & 0xfffffffffffffff8);
        if ((puVar28 == (ulong *)0x0) || (((uint)*puVar28 >> 2 & 1) == 0)) {
          uVar4 = *(ushort *)((long)puVar28 + 0x36);
          while ((uVar4 >> 2 & 1) != 0) {
            puVar28 = (ulong *)(*puVar28 & 0xfffffffffffffff8);
            uVar4 = *(ushort *)((long)puVar28 + 0x36);
          }
        }
        while (((ushort)(*(short *)puVar30[3] - 0xcU) < 2 || (*(short *)puVar30[3] == 2))) {
          if (puVar30 == puVar20) goto LAB_009af3a8;
          puVar30 = (ulong *)(*puVar30 & 0xfffffffffffffff8);
          if ((puVar30 == (ulong *)0x0) || (((uint)*puVar30 >> 2 & 1) == 0)) {
            while ((*(ushort *)((long)puVar30 + 0x36) >> 2 & 1) != 0) {
              puVar30 = (ulong *)(*puVar30 & 0xfffffffffffffff8);
            }
          }
        }
LAB_009af354:
        if (((ushort)(*(short *)puVar28[3] - 0xcU) < 2) || (*(short *)puVar28[3] == 2)) {
          if (puVar28 != puVar29) goto code_r0x009af37c;
          if (((uint)*puVar30 >> 2 & 1) == 0) {
            while ((*(ushort *)((long)puVar30 + 0x36) >> 3 & 1) != 0) {
              puVar30 = (ulong *)puVar30[1];
            }
          }
          puVar30 = (ulong *)puVar30[1];
          puVar29 = puVar28;
          goto LAB_009af4f0;
        }
        cVar6 = FUN_00a59df0(puVar30,puVar28,0);
        if (cVar6 == '\0') {
LAB_009af470:
          if (((uint)*puVar30 >> 2 & 1) == 0) {
            uVar4 = *(ushort *)((long)puVar30 + 0x36);
            while ((uVar4 >> 3 & 1) != 0) {
              puVar30 = (ulong *)puVar30[1];
              uVar4 = *(ushort *)((long)puVar30 + 0x36);
            }
          }
          puVar30 = (ulong *)puVar30[1];
          if (((uint)*puVar28 >> 2 & 1) == 0) {
            while ((*(ushort *)((long)puVar28 + 0x36) >> 3 & 1) != 0) {
              puVar28 = (ulong *)puVar28[1];
            }
          }
          puVar20 = (ulong *)puVar26[4];
          puVar29 = (ulong *)puVar28[1];
          puVar28 = (ulong *)puVar27[4];
          if (puVar30 != puVar20) goto LAB_009af708;
          goto LAB_009af8f4;
        }
        psVar19 = (short *)puVar30[3];
        sVar8 = *psVar19;
        if (sVar8 == 1) goto LAB_009af470;
        local_10 = (int *)puVar30[8];
        puVar20 = puVar30 + 8;
        if (((ulong)local_10 & 0xfffffffffffffff8) != 0) {
          if ((puVar30[8] & 7) == 0) {
            if ((*puVar20 & 7) == 0) {
              puVar30[8] = *puVar20 & 0xfffffffffffffff8;
            }
            else {
              puVar30[8] = 0;
            }
LAB_009afa08:
            local_10 = (int *)puVar28[8];
            puVar29 = puVar28 + 8;
            if (((ulong)local_10 & 0xfffffffffffffff8) != 0) {
              if ((puVar28[8] & 7) == 0) {
                if ((*puVar29 & 7) == 0) {
                  puVar28[8] = *puVar29 & 0xfffffffffffffff8;
                }
                else {
                  puVar28[8] = 0;
                }
LAB_009afa68:
                local_10 = (int *)*puVar20;
                if (((ulong)local_10 & 0xfffffffffffffff8) == 0) goto LAB_009afa78;
                if ((*puVar20 & 7) == 0) {
                  local_10 = (int *)*puVar20;
                  if (((ulong)local_10 & 7) == 0) {
                    local_10 = (int *)*puVar20;
                    uVar14 = (ulong)local_10 & 0xfffffffffffffff8;
                    puVar30[8] = uVar14;
                  }
                  else {
                    uVar14 = 0;
                    puVar30[8] = 0;
                  }
                }
                else {
                  local_10 = (int *)*puVar20;
                  if (((uint)local_10 & 7) != 3) goto LAB_009afa78;
                  local_10 = (int *)*puVar20;
                  if (((ulong)local_10 & 0xfffffffffffffff8) == 0) goto LAB_009afa78;
                  uVar14 = *(ulong *)(((ulong)local_10 & 0xfffffffffffffff8) + 8);
                }
                iVar10 = FUN_00a7a5a8(uVar14);
                if ((*puVar20 & 0xfffffffffffffff8) != 0) {
                  if ((*puVar20 & 7) == 0) {
                    if ((*puVar20 & 7) == 0) {
                      uVar14 = *puVar20 & 0xfffffffffffffff8;
                    }
                    else {
                      uVar14 = 0;
                    }
                    puVar21 = puVar30 + 9;
                    puVar30[8] = uVar14;
                  }
                  else {
                    if ((((uint)*puVar20 & 7) != 3) || ((*puVar20 & 0xfffffffffffffff8) == 0))
                    goto LAB_009afc34;
                    puVar21 = (ulong *)((*puVar20 & 0xfffffffffffffff8) + 0x10);
                  }
                  local_10 = (int *)*puVar20;
                  if (((ulong)local_10 & 0xfffffffffffffff8) != 0) goto LAB_009afdd8;
                  goto LAB_009afd3c;
                }
LAB_009afc34:
                if ((*puVar20 & 0xfffffffffffffff8) != 0) {
                  puVar21 = (ulong *)&DAT_00000008;
LAB_009afdd8:
                  if ((*puVar20 & 7) == 0) {
                    local_10 = (int *)*puVar20;
                    if (((ulong)local_10 & 7) == 0) {
                      local_10 = (int *)*puVar20;
                      uVar14 = (ulong)local_10 & 0xfffffffffffffff8;
                    }
                    else {
                      uVar14 = 0;
                    }
                    local_28 = puVar30 + 9;
                    puVar30[8] = uVar14;
                  }
                  else {
                    local_10 = (int *)*puVar20;
                    if (((uint)local_10 & 7) == 3) {
                      local_10 = (int *)*puVar20;
                      piVar2 = (int *)((ulong)local_10 & 0xfffffffffffffff8);
                      if (piVar2 != (int *)0x0) {
                        local_28 = (ulong *)(piVar2 + (long)*piVar2 * 2 + 2);
                        goto LAB_009afd4c;
                      }
                    }
LAB_009afd3c:
                    local_28 = (ulong *)0x0;
                  }
LAB_009afd4c:
                  lVar24 = (long)local_28 - (long)puVar21;
                  if (0 < lVar24 >> 5) {
                    puVar20 = puVar21 + (lVar24 >> 5) * 4;
                    do {
                      iVar11 = FUN_00a7a5a8(*puVar21);
                      if (iVar10 != iVar11) goto LAB_009afdc0;
                      iVar11 = FUN_00a7a5a8(puVar21[1]);
                      if (iVar10 != iVar11) {
                        puVar21 = puVar21 + 1;
                        goto LAB_009afdc0;
                      }
                      iVar11 = FUN_00a7a5a8(puVar21[2]);
                      if (iVar10 != iVar11) {
                        puVar21 = puVar21 + 2;
                        goto LAB_009afdc0;
                      }
                      iVar11 = FUN_00a7a5a8(puVar21[3]);
                      if (iVar10 != iVar11) {
                        puVar21 = puVar21 + 3;
                        goto LAB_009afdc0;
                      }
                      puVar21 = puVar21 + 4;
                    } while (puVar21 != puVar20);
                    lVar24 = (long)local_28 - (long)puVar21;
                  }
                  lVar24 = lVar24 >> 3;
                  if (lVar24 == 2) {
LAB_009b0178:
                    iVar11 = FUN_00a7a5a8(*puVar21);
                    if (iVar10 == iVar11) {
                      puVar21 = puVar21 + 1;
LAB_009b0134:
                      iVar11 = FUN_00a7a5a8(*puVar21);
                      if (iVar10 == iVar11) goto LAB_009afc44;
                    }
                  }
                  else {
                    if (lVar24 != 3) {
                      if (lVar24 != 1) goto LAB_009afc44;
                      goto LAB_009b0134;
                    }
                    iVar11 = FUN_00a7a5a8(*puVar21);
                    if (iVar10 == iVar11) {
                      puVar21 = puVar21 + 1;
                      goto LAB_009b0178;
                    }
                  }
LAB_009afdc0:
                  if (puVar21 != local_28) {
                    iVar10 = -1;
                  }
                }
LAB_009afc44:
                local_10 = (int *)*puVar29;
                if (((ulong)local_10 & 0xfffffffffffffff8) == 0) goto LAB_009afa78;
                if ((*puVar29 & 7) == 0) {
                  local_10 = (int *)*puVar29;
                  if (((ulong)local_10 & 7) == 0) {
                    local_10 = (int *)*puVar29;
                    uVar14 = (ulong)local_10 & 0xfffffffffffffff8;
                    puVar28[8] = uVar14;
                  }
                  else {
                    uVar14 = 0;
                    puVar28[8] = 0;
                  }
                }
                else {
                  local_10 = (int *)*puVar29;
                  if (((uint)local_10 & 7) != 3) {
LAB_009afa78:
                    /* WARNING: Does not return */
                    pcVar5 = (code *)SoftwareBreakpoint(1000,0x9afa84);
                    (*pcVar5)();
                  }
                  local_10 = (int *)*puVar29;
                  if (((ulong)local_10 & 0xfffffffffffffff8) == 0) goto LAB_009afa78;
                  uVar14 = *(ulong *)(((ulong)local_10 & 0xfffffffffffffff8) + 8);
                }
                iVar11 = FUN_00a7a5a8(uVar14);
                if ((*puVar29 & 0xfffffffffffffff8) != 0) {
                  if ((*puVar29 & 7) == 0) {
                    if ((*puVar29 & 7) == 0) {
                      uVar14 = *puVar29 & 0xfffffffffffffff8;
                    }
                    else {
                      uVar14 = 0;
                    }
                    puVar20 = puVar28 + 9;
                    puVar28[8] = uVar14;
                  }
                  else {
                    if ((((uint)*puVar29 & 7) != 3) || ((*puVar29 & 0xfffffffffffffff8) == 0))
                    goto LAB_009afcb4;
                    puVar20 = (ulong *)((*puVar29 & 0xfffffffffffffff8) + 0x10);
                  }
                  local_10 = (int *)*puVar29;
                  if (((ulong)local_10 & 0xfffffffffffffff8) != 0) goto LAB_009aff30;
                  goto LAB_009afe84;
                }
LAB_009afcb4:
                local_10 = (int *)*puVar29;
                if (((ulong)local_10 & 0xfffffffffffffff8) != 0) {
                  puVar20 = (ulong *)&DAT_00000008;
LAB_009aff30:
                  if ((*puVar29 & 7) == 0) {
                    local_10 = (int *)*puVar29;
                    if (((ulong)local_10 & 7) == 0) {
                      local_10 = (int *)*puVar29;
                      uVar14 = (ulong)local_10 & 0xfffffffffffffff8;
                    }
                    else {
                      uVar14 = 0;
                    }
                    local_28 = puVar28 + 9;
                    puVar28[8] = uVar14;
                  }
                  else {
                    local_10 = (int *)*puVar29;
                    if (((uint)local_10 & 7) == 3) {
                      local_10 = (int *)*puVar29;
                      piVar2 = (int *)((ulong)local_10 & 0xfffffffffffffff8);
                      if (piVar2 != (int *)0x0) {
                        local_28 = (ulong *)(piVar2 + (long)*piVar2 * 2 + 2);
                        goto LAB_009afe94;
                      }
                    }
LAB_009afe84:
                    local_28 = (ulong *)0x0;
                  }
LAB_009afe94:
                  lVar24 = (long)local_28 - (long)puVar20;
                  if (0 < lVar24 >> 5) {
                    puVar29 = puVar20 + (lVar24 >> 5) * 4;
                    do {
                      iVar12 = FUN_00a7a5a8(*puVar20);
                      if (iVar11 != iVar12) goto LAB_009aff18;
                      iVar12 = FUN_00a7a5a8(puVar20[1]);
                      if (iVar11 != iVar12) {
                        puVar20 = puVar20 + 1;
                        goto LAB_009aff18;
                      }
                      iVar12 = FUN_00a7a5a8(puVar20[2]);
                      if (iVar11 != iVar12) {
                        puVar20 = puVar20 + 2;
                        goto LAB_009aff18;
                      }
                      iVar12 = FUN_00a7a5a8(puVar20[3]);
                      if (iVar11 != iVar12) {
                        puVar20 = puVar20 + 3;
                        goto LAB_009aff18;
                      }
                      puVar20 = puVar20 + 4;
                    } while (puVar29 != puVar20);
                    lVar24 = (long)local_28 - (long)puVar20;
                  }
                  lVar24 = lVar24 >> 3;
                  if (lVar24 == 2) {
LAB_009b0010:
                    iVar12 = FUN_00a7a5a8(*puVar20);
                    if (iVar11 == iVar12) {
                      puVar20 = puVar20 + 1;
LAB_009affd4:
                      iVar12 = FUN_00a7a5a8(*puVar20);
                      if (iVar11 == iVar12) goto LAB_009afcc8;
                    }
                  }
                  else {
                    if (lVar24 != 3) {
                      if (lVar24 != 1) goto LAB_009afcc8;
                      goto LAB_009affd4;
                    }
                    iVar12 = FUN_00a7a5a8(*puVar20);
                    if (iVar11 == iVar12) {
                      puVar20 = puVar20 + 1;
                      goto LAB_009b0010;
                    }
                  }
LAB_009aff18:
                  if (puVar20 != local_28) goto LAB_009af470;
                }
LAB_009afcc8:
                if (((iVar11 == -1) || (iVar10 == -1)) || (iVar10 != iVar11)) goto LAB_009af470;
                psVar19 = (short *)puVar30[3];
                sVar8 = *psVar19;
                goto LAB_009af434;
              }
              local_10 = (int *)*puVar29;
              if (((uint)local_10 & 7) == 3) {
                local_10 = (int *)*puVar29;
                if (((int *)((ulong)local_10 & 0xfffffffffffffff8) != (int *)0x0) &&
                   (*(int *)((ulong)local_10 & 0xfffffffffffffff8) != 0)) goto LAB_009afa68;
              }
            }
            sVar8 = *psVar19;
          }
          else {
            local_10 = (int *)*puVar20;
            if (((uint)local_10 & 7) == 3) {
              local_10 = (int *)*puVar20;
              if (((int *)((ulong)local_10 & 0xfffffffffffffff8) != (int *)0x0) &&
                 (*(int *)((ulong)local_10 & 0xfffffffffffffff8) != 0)) goto LAB_009afa08;
            }
          }
        }
LAB_009af434:
        if ((sVar8 == 1) && (((uint)*(undefined8 *)(puVar30[5] + 0x30) >> 5 & 1) != 0))
        goto LAB_009af470;
        if (((*(ushort *)((long)puVar30 + 0x36) & 0xc) == 0) ||
           ((*(ushort *)((long)puVar30 + 0x36) >> 2 & 1) != 0)) {
          uVar13 = (uint)((ulong)*(undefined8 *)(psVar19 + 4) >> 0x21) & 1;
        }
        else {
          uVar13 = FUN_00a59d64(puVar30,0x200000000,1);
          uVar13 = uVar13 & 0xff;
        }
        if (uVar13 != 0) goto LAB_009af470;
        puVar20 = (ulong *)puVar26[4];
        local_6c = local_6c + 1;
        puVar29 = puVar28;
        if (puVar20 != puVar30) goto code_r0x009af6ec;
        goto LAB_009af8f0;
      }
      local_6c = 0;
      goto LAB_009af96c;
    }
    local_6c = 0;
    puVar29 = puVar25;
    puVar30 = puVar20;
LAB_009af8f0:
    puVar28 = (ulong *)puVar27[4];
LAB_009af8f4:
    if (puVar29 != puVar28) {
      puVar29 = (ulong *)(*puVar29 & 0xfffffffffffffff8);
      if ((puVar29 == (ulong *)0x0) || (((uint)*puVar29 >> 2 & 1) == 0)) {
        uVar4 = *(ushort *)((long)puVar29 + 0x36);
        do {
          if ((uVar4 >> 2 & 1) == 0) goto LAB_009af928;
          puVar29 = (ulong *)(*puVar29 & 0xfffffffffffffff8);
          uVar4 = *(ushort *)((long)puVar29 + 0x36);
        } while( true );
      }
      if ((ushort)(*(short *)puVar29[3] - 0xcU) < 2) {
        do {
          if (puVar29 == puVar28) {
            puVar29 = puVar28;
            goto LAB_009af520;
          }
          puVar29 = (ulong *)(*puVar29 & 0xfffffffffffffff8);
          if ((puVar29 == (ulong *)0x0) || (((uint)*puVar29 >> 2 & 1) == 0)) {
            while ((*(ushort *)((long)puVar29 + 0x36) >> 2 & 1) != 0) {
              puVar29 = (ulong *)(*puVar29 & 0xfffffffffffffff8);
            }
          }
LAB_009af928:
        } while ((ushort)(*(short *)puVar29[3] - 0xcU) < 2);
        if (((uint)*puVar29 >> 2 & 1) == 0) {
          uVar4 = *(ushort *)((long)puVar29 + 0x36);
          while ((uVar4 >> 3 & 1) != 0) {
            puVar29 = (ulong *)puVar29[1];
            uVar4 = *(ushort *)((long)puVar29 + 0x36);
          }
        }
      }
      puVar29 = (ulong *)puVar29[1];
    }
    goto LAB_009af4f0;
  }
  uVar13 = *(uint *)(param_1 + 0xb);
  lVar24 = param_1[9];
  if (uVar13 == 0) {
    lVar18 = lVar24;
    lVar23 = lVar24;
  }
  else {
    uVar9 = uVar13 - 1;
    uVar14 = (ulong)(((uint)((ulong)puVar26 >> 4) & 0xfffffff ^ (uint)puVar26 >> 9) & uVar9);
    lVar23 = lVar24 + uVar14 * 0x10;
    puVar17 = *(undefined8 **)(lVar24 + uVar14 * 0x10);
    if (puVar26 != puVar17) {
      if (puVar17 != (undefined8 *)&DAT_fffffffffffffff8) {
        iVar10 = 1;
        do {
          uVar1 = (int)uVar14 + iVar10;
          iVar10 = iVar10 + 1;
          uVar14 = (ulong)(uVar1 & uVar9);
          lVar23 = lVar24 + uVar14 * 0x10;
          puVar17 = *(undefined8 **)(lVar24 + uVar14 * 0x10);
          if (puVar26 == puVar17) goto LAB_009af208;
        } while (puVar17 != (undefined8 *)&DAT_fffffffffffffff8);
      }
      lVar23 = lVar24 + (ulong)uVar13 * 0x10;
    }
LAB_009af208:
    uVar14 = (ulong)(uVar9 & ((uint)((ulong)puVar27 >> 4) & 0xfffffff ^ (uint)puVar27 >> 9));
    puVar17 = *(undefined8 **)(lVar24 + uVar14 * 0x10);
    lVar18 = lVar24 + uVar14 * 0x10;
    if (puVar27 != puVar17) {
      if (puVar17 != (undefined8 *)&DAT_fffffffffffffff8) {
        iVar10 = 1;
        do {
          uVar1 = (int)uVar14 + iVar10;
          iVar10 = iVar10 + 1;
          uVar14 = (ulong)(uVar1 & uVar9);
          puVar17 = *(undefined8 **)(lVar24 + uVar14 * 0x10);
          lVar18 = lVar24 + uVar14 * 0x10;
          if (puVar27 == puVar17) goto LAB_009af228;
        } while (puVar17 != (undefined8 *)&DAT_fffffffffffffff8);
      }
      lVar18 = lVar24 + (ulong)uVar13 * 0x10;
    }
  }
LAB_009af228:
  if (*(int *)(lVar23 + 8) == *(int *)(lVar18 + 8)) goto LAB_009af27c;
  goto joined_r0x009af664;
LAB_009af3a8:
  if (((ushort)(*(short *)puVar28[3] - 0xcU) < 2) || (*(short *)puVar28[3] == 2)) {
    if (puVar28 != puVar29) goto code_r0x009af3d0;
  }
  else {
    if (((uint)*puVar28 >> 2 & 1) == 0) {
      uVar4 = *(ushort *)((long)puVar28 + 0x36);
      while ((uVar4 >> 3 & 1) != 0) {
        puVar28 = (ulong *)puVar28[1];
        uVar4 = *(ushort *)((long)puVar28 + 0x36);
      }
    }
    puVar21 = puVar28 + 1;
    puVar28 = puVar29;
    puVar29 = (ulong *)*puVar21;
  }
  goto LAB_009af4f0;
code_r0x009af3d0:
  puVar28 = (ulong *)(*puVar28 & 0xfffffffffffffff8);
  if ((puVar28 == (ulong *)0x0) || (((uint)*puVar28 >> 2 & 1) == 0)) {
    while ((*(ushort *)((long)puVar28 + 0x36) >> 2 & 1) != 0) {
      puVar28 = (ulong *)(*puVar28 & 0xfffffffffffffff8);
    }
  }
  goto LAB_009af3a8;
code_r0x009af37c:
  puVar28 = (ulong *)(*puVar28 & 0xfffffffffffffff8);
  if ((puVar28 == (ulong *)0x0) || (((uint)*puVar28 >> 2 & 1) == 0)) {
    while ((*(ushort *)((long)puVar28 + 0x36) >> 2 & 1) != 0) {
      puVar28 = (ulong *)(*puVar28 & 0xfffffffffffffff8);
    }
  }
  goto LAB_009af354;
code_r0x009af6ec:
  puVar29 = (ulong *)puVar27[4];
  if (puVar29 == puVar28) goto code_r0x009af6f8;
  goto LAB_009af2b0;
code_r0x009af6f8:
  if (puVar30 == puVar20) {
    puVar29 = puVar28;
  }
  else {
    puVar29 = puVar28;
LAB_009af708:
    if ((puVar29 == puVar28) && (puVar30 != puVar20)) {
LAB_009af96c:
      puVar30 = (ulong *)(*puVar30 & 0xfffffffffffffff8);
      if ((puVar30 == (ulong *)0x0) || (((uint)*puVar30 >> 2 & 1) == 0)) {
        do {
          if ((*(ushort *)((long)puVar30 + 0x36) >> 2 & 1) == 0) goto LAB_009af994;
          puVar30 = (ulong *)(*puVar30 & 0xfffffffffffffff8);
        } while( true );
      }
      if (1 < (ushort)(*(short *)puVar30[3] - 0xcU)) goto LAB_009af6ac;
      do {
        if (puVar20 == puVar30) goto LAB_009af520;
        puVar30 = (ulong *)(*puVar30 & 0xfffffffffffffff8);
        if ((puVar30 == (ulong *)0x0) || (((uint)*puVar30 >> 2 & 1) == 0)) {
          while ((*(ushort *)((long)puVar30 + 0x36) >> 2 & 1) != 0) {
            puVar30 = (ulong *)(*puVar30 & 0xfffffffffffffff8);
          }
        }
LAB_009af994:
      } while ((ushort)(*(short *)puVar30[3] - 0xcU) < 2);
      if (((uint)*puVar30 >> 2 & 1) != 0) goto LAB_009af6ac;
      while ((*(ushort *)((long)puVar30 + 0x36) >> 3 & 1) != 0) {
        puVar30 = (ulong *)puVar30[1];
      }
      puVar30 = (ulong *)puVar30[1];
    }
  }
LAB_009af4f0:
  for (; (puVar15 != puVar30 && (*(short *)puVar30[3] == 2)); puVar30 = (ulong *)puVar30[1]) {
    if (((uint)*puVar30 >> 2 & 1) == 0) {
      while ((*(ushort *)((long)puVar30 + 0x36) >> 3 & 1) != 0) {
        puVar30 = (ulong *)puVar30[1];
      }
    }
LAB_009af6ac:
  }
  for (; (puVar25 != puVar29 && (*(short *)puVar29[3] == 2)); puVar29 = (ulong *)puVar29[1]) {
    if (((uint)*puVar29 >> 2 & 1) == 0) {
      while ((*(ushort *)((long)puVar29 + 0x36) >> 3 & 1) != 0) {
        puVar29 = (ulong *)puVar29[1];
      }
    }
  }
LAB_009af520:
  if (local_6c == 0) goto joined_r0x009af664;
  if (((puVar27 == param_5) || (puVar26 == param_5)) &&
     ((cVar7 == '\0' || ((int)((long)(puVar26[0xc] - puVar26[0xb]) >> 3) == 1)))) {
    if (puVar26 == param_5) {
      puVar17 = puVar27;
    }
    else {
      puVar28 = puVar20;
      puVar25 = puVar15;
      puVar17 = puVar26;
    }
    uVar13 = 0;
    if (puVar25 != puVar28) {
      do {
        puVar25 = (ulong *)(*puVar25 & 0xfffffffffffffff8);
        if ((puVar25 == (ulong *)0x0) || (((uint)*puVar25 >> 2 & 1) == 0)) {
          uVar4 = *(ushort *)((long)puVar25 + 0x36);
          while ((uVar4 >> 2 & 1) != 0) {
            puVar25 = (ulong *)(*puVar25 & 0xfffffffffffffff8);
            uVar4 = *(ushort *)((long)puVar25 + 0x36);
          }
          if ((uVar4 & 0xc) == 0) goto LAB_009af8cc;
LAB_009af7b8:
          uVar9 = FUN_00a59d64(puVar25,0x80,1);
          uVar9 = uVar9 & 0xff;
        }
        else {
          if (((*(ushort *)((long)puVar25 + 0x36) & 0xc) != 0) &&
             ((*(ushort *)((long)puVar25 + 0x36) & 4) == 0)) goto LAB_009af7b8;
LAB_009af8cc:
          uVar9 = (uint)(*(ulong *)(puVar25[3] + 8) >> 7) & 1;
        }
      } while ((uVar9 != 0) && (uVar13 = uVar13 + 1, (ulong *)puVar17[4] != puVar25));
    }
    if (local_6c <= uVar13) {
      puVar20 = (ulong *)puVar26[4];
      goto joined_r0x009af7f4;
    }
    goto LAB_009af620;
  }
joined_r0x009af7f4:
  if ((((puVar20 == puVar30) && ((ulong *)puVar27[4] == puVar29)) &&
      (cVar6 = FUN_009ac004(puVar26), cVar6 != '\0')) &&
     (cVar6 = FUN_009ac004(puVar27), cVar6 != '\0')) {
    if (local_20 < local_6c) goto LAB_009af834;
LAB_009af630:
    if (local_48 != local_40) goto joined_r0x009af664;
    if (local_6c != local_20) {
      local_40 = local_48;
      goto joined_r0x009af664;
    }
    puVar26 = (undefined8 *)param_1[0xd];
    puVar27 = (undefined8 *)param_1[0xe];
  }
  else {
    cVar6 = FUN_00a2503c(puVar26,puVar27);
    if ((cVar6 == '\0') || ((ulong *)puVar27[4] != puVar29)) {
      cVar6 = FUN_00a2503c(puVar27,puVar26);
      if (cVar6 == '\0') {
        if ((((cVar7 == '\0') || ((ulong *)puVar26[4] != puVar30)) ||
            ((ulong *)puVar27[4] != puVar29)) ||
           (((((((int)((long)(puVar26[0xc] - puVar26[0xb]) >> 3) == 0 ||
                (cVar6 = FUN_00a28aa4(puVar26), cVar6 != '\0')) &&
               (puVar26 != *(undefined8 **)(puVar26[7] + 0x148))) &&
              ((cVar6 = FUN_00a28aa4(*puVar26), cVar6 != '\0' &&
               (((int)((long)(puVar27[0xc] - puVar27[0xb]) >> 3) == 0 ||
                (cVar6 = FUN_00a28aa4(puVar27), cVar6 != '\0')))))) &&
             (puVar27 != *(undefined8 **)(puVar27[7] + 0x148))) &&
            (cVar6 = FUN_00a28aa4(*puVar27), cVar6 != '\0')))) goto LAB_009af588;
      }
      else if ((ulong *)puVar26[4] != puVar30) {
LAB_009af588:
        if (((puVar26 == param_5 || param_4 == 0) || (puVar27 == param_5)) ||
           (((int)((long)(puVar26[0xc] - puVar26[0xb]) >> 3) != 1 && (cVar7 != '\0')))) {
LAB_009af5d0:
          uVar13 = local_6c;
        }
        else {
          puVar15 = (ulong *)(puVar26[3] & 0xfffffffffffffff8);
          if ((puVar15 == (ulong *)0x0) || (((uint)*puVar15 >> 2 & 1) == 0)) {
            uVar4 = *(ushort *)((long)puVar15 + 0x36);
            while ((uVar4 >> 2 & 1) != 0) {
              puVar15 = (ulong *)(*puVar15 & 0xfffffffffffffff8);
              uVar4 = *(ushort *)((long)puVar15 + 0x36);
            }
            if ((uVar4 & 0xc) != 0) goto LAB_009b02c8;
LAB_009b026c:
            if ((*(ulong *)(puVar15[3] + 8) >> 6 & 1) != 0) goto LAB_009af5d0;
          }
          else {
            if (((*(ushort *)((long)puVar15 + 0x36) & 0xc) == 0) ||
               ((*(ushort *)((long)puVar15 + 0x36) & 4) != 0)) goto LAB_009b026c;
LAB_009b02c8:
            cVar7 = FUN_00a59d64(puVar15,0x40,1);
            if (cVar7 != '\0') goto LAB_009af5d0;
          }
          puVar15 = (ulong *)(puVar27[3] & 0xfffffffffffffff8);
          if ((puVar15 == (ulong *)0x0) || (((uint)*puVar15 >> 2 & 1) == 0)) {
            uVar4 = *(ushort *)((long)puVar15 + 0x36);
            while ((uVar4 >> 2 & 1) != 0) {
              puVar15 = (ulong *)(*puVar15 & 0xfffffffffffffff8);
              uVar4 = *(ushort *)((long)puVar15 + 0x36);
            }
            if ((uVar4 & 0xc) == 0) goto LAB_009b02f8;
LAB_009b02b0:
            uVar13 = FUN_00a59d64(puVar15,0x40,1);
            uVar13 = uVar13 & 0xff;
          }
          else {
            if (((*(ushort *)((long)puVar15 + 0x36) & 0xc) != 0) &&
               ((*(ushort *)((long)puVar15 + 0x36) & 4) == 0)) goto LAB_009b02b0;
LAB_009b02f8:
            uVar13 = (uint)(*(ulong *)(puVar15[3] + 8) >> 6) & 1;
          }
          if (uVar13 != 0) goto LAB_009af5d0;
          uVar13 = local_6c + 1;
        }
        if (uVar13 < param_3) {
          if (uVar13 < 2) goto joined_r0x009af664;
          lVar24 = *(long *)puVar26[7];
          cVar7 = FUN_00e78644(lVar24 + 0x70,0x22);
          if (((cVar7 == '\0') && (cVar7 = FUN_00e78644(lVar24 + 0x70,0x11), cVar7 == '\0')) ||
             (((ulong *)puVar26[4] != puVar30 && ((ulong *)puVar27[4] != puVar29))))
          goto joined_r0x009af664;
        }
      }
    }
LAB_009af620:
    if (local_6c <= local_20) goto LAB_009af630;
LAB_009af834:
    puVar26 = (undefined8 *)param_1[0xc];
    param_1[0xd] = puVar26;
    local_10 = local_48;
    puVar27 = (undefined8 *)param_1[0xe];
    if (puVar26 == puVar27) {
      local_8 = puVar30;
      FUN_009af01c(param_1 + 0xc,&local_10);
      puVar26 = (undefined8 *)param_1[0xd];
      puVar27 = (undefined8 *)param_1[0xe];
    }
    else {
      lVar24 = 0;
      if (puVar26 != (undefined8 *)0x0) {
        *puVar26 = local_48;
        puVar26[1] = puVar30;
        lVar24 = param_1[0xd];
        puVar27 = (undefined8 *)param_1[0xe];
      }
      puVar26 = (undefined8 *)(lVar24 + 0x10);
      param_1[0xd] = puVar26;
    }
  }
  local_10 = local_80;
  local_8 = puVar29;
  if (puVar26 == puVar27) {
    FUN_009af01c(param_1 + 0xc,&local_10);
  }
  else {
    lVar24 = 0;
    if (puVar26 != (undefined8 *)0x0) {
      *puVar26 = local_80;
      puVar26[1] = puVar29;
      lVar24 = param_1[0xd];
    }
    param_1[0xd] = lVar24 + 0x10;
  }
  local_40 = local_48;
  local_20 = local_6c;
joined_r0x009af664:
  if ((piVar22 == local_80) || (local_80 = local_80 + -4, *local_80 != iVar3)) goto LAB_009af668;
  goto LAB_009af25c;
LAB_009af668:
  if (piVar22 == piVar16) {
    return local_20;
  }
  if (*piVar16 != iVar3) {
    return local_20;
  }
  local_48 = piVar16;
  goto LAB_009af1b4;
}

