// 功能：功能未能确认；可见对 free、operator_delete 的调用。
// rea decompile_all
// name: FUN_00d5dbfc
// address: 0xd5dbfc
// body: available
// range: 0xd5dbfc-0xd5eebb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined8 FUN_00d5dbfc(undefined8 param_1,ulong param_2,long *param_3,long param_4)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  byte bVar4;
  ulong **ppuVar5;
  code *pcVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  ulong uVar10;
  long lVar11;
  long *plVar12;
  long *plVar13;
  long lVar14;
  long lVar15;
  undefined8 uVar16;
  ulong uVar17;
  ulong *puVar18;
  ulong *puVar19;
  ulong **ppuVar20;
  ulong *puVar21;
  int iVar22;
  uint uVar23;
  int extraout_w1;
  uint uVar24;
  ulong uVar25;
  long lVar26;
  long lVar27;
  ulong uVar28;
  long *plVar29;
  ulong *puVar30;
  ulong *puVar31;
  long *plVar32;
  ulong *puVar33;
  ulong *puVar34;
  undefined8 *puVar35;
  ulong *puVar36;
  undefined4 *puVar37;
  undefined8 *puVar39;
  undefined8 *puVar38;
  undefined1 auVar40 [12];
  ulong **local_200;
  int local_1ec;
  ulong local_1c0;
  ulong local_1b8;
  long **local_1a8;
  ulong *local_188;
  ulong local_180;
  undefined1 local_178;
  undefined4 *local_170;
  uint local_168;
  uint local_164;
  undefined4 auStack_160 [8];
  ulong *local_140;
  uint local_138;
  uint local_134;
  ulong auStack_130 [4];
  ulong **local_110;
  uint local_108;
  uint local_104;
  ulong *local_100 [8];
  long *local_c0;
  long *local_b8;
  uint local_b0;
  uint local_ac;
  undefined4 local_a8;
  long local_a0 [8];
  ulong *local_60;
  undefined8 local_58;
  uint local_50;
  uint local_4c;
  int local_48;
  ulong local_40 [8];
  
  lVar27 = *param_3;
  if ((int)param_3[2] == 0) {
LAB_00d5e9b4:
    local_1ec = FUN_00d59d44(param_2,param_4);
    if (local_1ec < 0) {
      return 0;
    }
    local_c0 = local_a0;
    local_b0 = 8;
    lVar27 = 0;
    local_ac = 0;
    local_a8 = 0;
    local_b8 = local_c0;
  }
  else {
    uVar24 = (int)param_3[2] - 1;
    uVar10 = (ulong)(uVar24 & ((uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9));
    lVar11 = uVar10 * 0x10;
    if (param_2 != *(ulong *)(lVar27 + lVar11)) {
      if (*(ulong *)(lVar27 + lVar11) != 0xfffffffffffffff8) {
        iVar8 = 1;
        do {
          uVar23 = (int)uVar10 + iVar8;
          iVar8 = iVar8 + 1;
          uVar10 = (ulong)(uVar23 & uVar24);
          lVar11 = uVar10 * 0x10;
          if (param_2 == *(ulong *)(lVar27 + lVar11)) goto LAB_00d5dc54;
        } while (*(ulong *)(lVar27 + lVar11) != 0xfffffffffffffff8);
      }
      goto LAB_00d5e9b4;
    }
LAB_00d5dc54:
    lVar27 = *(long *)(lVar27 + lVar11 + 8);
    if (lVar27 == 0) goto LAB_00d5e9b4;
    local_c0 = local_a0;
    local_b0 = 8;
    local_ac = 0;
    local_a8 = 0;
    local_b8 = local_c0;
    lVar11 = FUN_00e7d0bc(param_2);
    if (((*(char *)(lVar11 + 0x10) == '\x1a') && ((*(uint *)(lVar11 + 0x14) & 0xfffffff) == 3)) &&
       (lVar14 = *(long *)(lVar11 + -0x48), (byte)(*(char *)(lVar14 + 0x10) + 0xb4U) < 2)) {
      puVar36 = *(ulong **)(lVar14 + -0x30);
      if ((0x17 < (byte)puVar36[2]) &&
         (lVar15 = *(long *)(lVar14 + -0x18), *(byte *)(lVar15 + 0x10) < 0x11)) {
        local_188 = puVar36;
        if ((byte)puVar36[2] != 0x4e) {
          local_188 = (ulong *)0x0;
        }
        local_168 = 0;
        local_164 = 1;
        local_170 = auStack_160;
        while( true ) {
          puVar31 = local_188;
          if (!(puVar36 != (ulong *)0x0 && local_188 == (ulong *)0x0)) break;
          if (0x11 < (byte)puVar36[2] - 0x24) goto LAB_00d5e3e0;
          if ((*(byte *)((long)puVar36 + 0x17) >> 6 & 1) == 0) {
            puVar31 = puVar36 + ((ulong)*(uint *)((long)puVar36 + 0x14) & 0xfffffff) * -3;
          }
          else {
            puVar31 = (ulong *)puVar36[-1];
          }
          if ((0x10 < *(byte *)(puVar31[3] + 0x10)) ||
             (iVar8 = FUN_00bd4868(lVar27 + 0x38,puVar36[5]), iVar8 == 0)) goto LAB_00d5e3e0;
          local_60 = puVar36;
          if (local_164 <= local_168) {
            FUN_00ffe354(&local_170,auStack_160,0,8);
          }
          *(ulong **)(local_170 + (ulong)local_168 * 2) = local_60;
          local_168 = local_168 + 1;
          if ((*(byte *)((long)puVar36 + 0x17) >> 6 & 1) == 0) {
            puVar36 = puVar36 + ((ulong)*(uint *)((long)puVar36 + 0x14) & 0xfffffff) * -3;
          }
          else {
            puVar36 = (ulong *)puVar36[-1];
          }
          puVar36 = (ulong *)*puVar36;
          if ((byte)puVar36[2] < 0x18) {
            puVar31 = (ulong *)0x0;
            break;
          }
          local_188 = puVar36;
          if ((byte)puVar36[2] != 0x4e) {
            local_188 = (ulong *)0x0;
          }
        }
        if (puVar31 != (ulong *)0x0) {
          iVar8 = FUN_00bd4868(lVar27 + 0x38,puVar31[5]);
          if (iVar8 != 0) {
            local_60 = local_40;
            local_50 = 8;
            local_104 = 8;
            local_108 = 1;
            local_4c = 0;
            local_48 = 0;
            local_100[0] = local_188;
            local_110 = local_100;
            local_58 = local_60;
            FUN_00c7ff38(&local_140,&local_60,puVar31);
            uVar10 = (ulong)local_108;
            ppuVar20 = local_110;
            if (local_108 != 0) {
LAB_00d5e558:
              uVar17 = uVar10 & 0xffffffff;
              uVar10 = uVar17 - 1;
              puVar36 = ppuVar20[uVar17 - 1];
              local_108 = (uint)uVar10;
              if ((*(byte *)((long)puVar36 + 0x17) >> 6 & 1) == 0) {
                puVar31 = puVar36 + ((ulong)*(uint *)((long)puVar36 + 0x14) & 0xfffffff) * -3;
              }
              else {
                puVar31 = (ulong *)puVar36[-1];
              }
              puVar31 = puVar31 + (ulong)(uint)puVar36[7] * 3 + 1;
              puVar34 = puVar31 + ((ulong)*(uint *)((long)puVar36 + 0x14) & 0xfffffff);
              if (puVar34 != puVar31) {
LAB_00d5e5ac:
                local_200 = &local_140;
                local_1a8 = &local_c0;
                uVar10 = *puVar31;
                puVar30 = *(ulong **)(lVar27 + 0x38);
                local_180 = uVar10;
                if (puVar30 == *(ulong **)(lVar27 + 0x40)) {
                  puVar21 = puVar30 + *(uint *)(lVar27 + 0x4c);
                  puVar19 = puVar30;
                  if (puVar30 == puVar21) {
                    puVar21 = puVar30;
                  }
                  else {
                    uVar17 = *puVar30;
                    while (uVar10 != uVar17) {
                      puVar19 = puVar19 + 1;
                      if (puVar21 == puVar19) {
                        puVar19 = puVar21;
                        goto LAB_00d5ea34;
                      }
                      uVar17 = *puVar19;
                    }
                  }
LAB_00d5ea34:
                  if (puVar19 != puVar21) {
                    puVar33 = puVar30;
                    puVar18 = puVar19;
                    if (*puVar19 + 2 < 2) goto LAB_00d5eb68;
LAB_00d5ea4c:
                    puVar18 = puVar19;
                    if (puVar33 == puVar30) goto LAB_00d5eb90;
LAB_00d5ea54:
                    puVar19 = puVar18;
                    puVar21 = puVar30 + *(uint *)(lVar27 + 0x48);
                  }
                }
                else {
                  puVar18 = (ulong *)FUN_00ffdd34(lVar27 + 0x38,uVar10);
                  puVar33 = *(ulong **)(lVar27 + 0x38);
                  if (uVar10 == *puVar18) {
                    puVar30 = *(ulong **)(lVar27 + 0x40);
                    if (puVar33 == puVar30) {
                      puVar19 = puVar18;
                      puVar21 = puVar33 + *(uint *)(lVar27 + 0x4c);
                      puVar30 = puVar33;
                      goto LAB_00d5ea34;
                    }
                    puVar19 = puVar30 + *(uint *)(lVar27 + 0x48);
                    puVar21 = puVar19;
                    if (puVar18 == puVar19) goto LAB_00d5e5f8;
                    if (1 < uVar10 + 2) goto LAB_00d5ea54;
LAB_00d5eb68:
                    do {
                      puVar19 = puVar18 + 1;
                      if (puVar21 == puVar19) goto LAB_00d5ea4c;
                      puVar18 = puVar19;
                    } while (*puVar19 + 2 < 2);
                    if (puVar33 != puVar30) goto LAB_00d5ea54;
LAB_00d5eb90:
                    puVar21 = puVar33 + *(uint *)(lVar27 + 0x4c);
                  }
                  else {
                    if (puVar33 == *(ulong **)(lVar27 + 0x40)) {
                      puVar19 = puVar33 + *(uint *)(lVar27 + 0x4c);
                      puVar21 = puVar33 + *(uint *)(lVar27 + 0x4c);
                      puVar30 = puVar33;
                      goto LAB_00d5ea34;
                    }
                    puVar19 = *(ulong **)(lVar27 + 0x40) + *(uint *)(lVar27 + 0x48);
                    puVar21 = puVar19;
                  }
                }
LAB_00d5e5f8:
                if (puVar21 != puVar19) {
                  uVar10 = (ulong)*(uint *)((long)puVar36 + 0x14) & 0xfffffff;
                  uVar24 = (uint)uVar10;
                  if (uVar24 == 0) {
                    lVar26 = 0x17ffffffe8;
                  }
                  else {
                    if ((*(byte *)((long)puVar36 + 0x17) & 0x40) == 0) {
                      uVar23 = 0;
                      puVar30 = puVar36 + uVar10 * -3 + (ulong)(uint)puVar36[7] * 3;
                      do {
                        if (local_180 == puVar30[1]) goto LAB_00d5e658;
                        uVar23 = uVar23 + 1;
                        puVar30 = puVar30 + 1;
                      } while (uVar24 != uVar23);
                    }
                    else {
                      uVar23 = 0;
                      lVar26 = puVar36[-1] + (ulong)(uint)puVar36[7] * 0x18;
                      do {
                        if (local_180 == *(ulong *)(lVar26 + 8)) goto LAB_00d5e658;
                        uVar23 = uVar23 + 1;
                        lVar26 = lVar26 + 8;
                      } while (uVar24 != uVar23);
                    }
                    lVar26 = 0x17ffffffe8;
                  }
                  goto LAB_00d5e65c;
                }
                goto LAB_00d5e760;
              }
              goto LAB_00d5e778;
            }
LAB_00d5e78c:
            if (ppuVar20 != local_100) {
              free(ppuVar20);
            }
            if (local_60 != local_58) {
              free(local_58);
            }
            if (local_170 != auStack_160) {
              free(local_170);
            }
            goto LAB_00d5dcb0;
          }
        }
LAB_00d5e3e0:
        if (local_170 != auStack_160) {
          free(local_170);
        }
      }
    }
  }
LAB_00d5dcb0:
  local_200 = &local_140;
  local_168 = 0;
  local_170 = auStack_160;
  local_164 = 8;
  local_140 = auStack_130;
  local_138 = 0;
  local_110 = local_100;
  local_60 = (ulong *)&local_50;
  local_134 = 8;
  local_108 = 0;
  local_104 = 8;
  local_58 = (ulong *)0x800000000;
  lVar11 = FUN_00e7d0bc(param_2);
  if (lVar11 == 0) {
LAB_00d5e318:
    uVar16 = 0;
    goto LAB_00d5df58;
  }
  iVar8 = FUN_00ecef9c();
  if (iVar8 != 0) {
    iVar22 = 0;
    uVar10 = (ulong)(local_1ec + 1);
LAB_00d5ddf0:
    if (lVar27 == 0) {
      uVar16 = FUN_00ecf01c(lVar11,iVar22);
      iVar9 = FUN_00d59d44(uVar16,param_4);
      if (local_1ec != iVar9) {
LAB_00d5e000:
        local_180 = CONCAT44(local_180._4_4_,iVar22);
        if (local_134 <= local_138) {
          FUN_00ffe354(local_200,auStack_130,0,4);
        }
        *(uint *)((long)local_140 + (ulong)local_138 * 4) = (uint)local_180;
        local_138 = local_138 + 1;
        goto joined_r0x00d5ddec;
      }
      uVar17 = FUN_00ecf01c(lVar11,iVar22);
      lVar15 = *(long *)(param_4 + 0x18);
      puVar35 = *(undefined8 **)(param_4 + 0x20);
      lVar14 = (long)puVar35 - lVar15 >> 3;
      uVar25 = lVar14 * -0x5555555555555555;
      if (uVar25 <= (ulong)(long)local_1ec) {
        if (uVar25 < uVar10) {
          FUN_00d5ade8(param_4 + 0x18,uVar10 + lVar14 * 0x5555555555555555);
          lVar15 = *(long *)(param_4 + 0x18);
        }
        else if (uVar10 < uVar25) {
          puVar2 = (undefined8 *)(lVar15 + (long)(local_1ec + 1) * 0x18);
          if (puVar35 != puVar2) {
            puVar38 = puVar2;
            do {
              puVar39 = puVar38 + 3;
              operator_delete((void *)*puVar38);
              puVar38 = puVar39;
            } while (puVar35 != puVar39);
            lVar15 = *(long *)(param_4 + 0x18);
          }
          *(undefined8 **)(param_4 + 0x20) = puVar2;
        }
      }
      plVar12 = (long *)(lVar15 + (long)local_1ec * 0x18);
      local_178 = 0;
      local_180 = uVar17;
      cVar7 = FUN_00d5bc38(plVar12,&local_180,&local_188);
      if (cVar7 == '\0') {
        uVar24 = *(uint *)(plVar12 + 2);
        iVar9 = (int)plVar12[1] + 1;
        if ((uint)(iVar9 * 4) < uVar24 * 3) {
          if (uVar24 >> 3 < (uVar24 - *(int *)((long)plVar12 + 0xc)) - iVar9) {
            puVar31 = local_188;
          }
          else {
            FUN_00d5bce4(plVar12);
            FUN_00d5bc38(plVar12,&local_180,&local_188);
            iVar9 = (int)plVar12[1] + 1;
            puVar31 = local_188;
          }
        }
        else {
          FUN_00d5bce4(plVar12,uVar24 * 2);
          lVar14 = *plVar12;
          if ((int)plVar12[2] == 0) {
            *(int *)(plVar12 + 1) = (int)plVar12[1] + 1;
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1000,0xd5ed2c);
            (*pcVar6)();
          }
          uVar24 = (int)plVar12[2] - 1;
          uVar25 = (ulong)(uVar24 & ((uint)(local_180 >> 4) & 0xfffffff ^ (uint)local_180 >> 9));
          puVar36 = (ulong *)(lVar14 + uVar25 * 0x10);
          uVar28 = *(ulong *)(lVar14 + uVar25 * 0x10);
          if ((local_180 != uVar28) && (uVar28 != 0xfffffffffffffff8)) {
            iVar9 = 1;
            puVar31 = (ulong *)0x0;
            do {
              if ((puVar31 == (ulong *)0x0) && (uVar28 == 0xfffffffffffffff0)) {
                puVar31 = puVar36;
              }
              uVar23 = (int)uVar25 + iVar9;
              iVar9 = iVar9 + 1;
              uVar25 = (ulong)(uVar23 & uVar24);
              puVar36 = (ulong *)(lVar14 + uVar25 * 0x10);
              uVar28 = *(ulong *)(lVar14 + uVar25 * 0x10);
              if (local_180 == uVar28) goto LAB_00d5ed08;
            } while (uVar28 != 0xfffffffffffffff8);
            if (puVar31 != (ulong *)0x0) {
              iVar9 = (int)plVar12[1] + 1;
              goto LAB_00d5e85c;
            }
          }
LAB_00d5ed08:
          puVar31 = puVar36;
          iVar9 = (int)plVar12[1] + 1;
        }
LAB_00d5e85c:
        *(int *)(plVar12 + 1) = iVar9;
        if (*puVar31 != 0xfffffffffffffff8) {
          *(int *)((long)plVar12 + 0xc) = *(int *)((long)plVar12 + 0xc) + -1;
        }
        *puVar31 = local_180;
        *(undefined1 *)(puVar31 + 1) = local_178;
        lVar14 = *(long *)(uVar17 + 8);
        if (lVar14 == 0) {
          lVar14 = 0;
        }
        else {
          do {
            lVar15 = FUN_00f0b6b8(lVar14);
            if ((byte)(*(char *)(lVar15 + 0x10) - 0x19U) < 10) break;
            lVar14 = *(long *)(lVar14 + 8);
          } while (lVar14 != 0);
        }
        do {
          if (lVar14 == 0) goto LAB_00d5e8e0;
          lVar15 = FUN_00f0b6b8(lVar14);
          iVar9 = FUN_00d59d44(*(undefined8 *)(lVar15 + 0x28),param_4);
          if (iVar9 != local_1ec) goto LAB_00d5e8e0;
          do {
            lVar14 = *(long *)(lVar14 + 8);
            if (lVar14 == 0) goto LAB_00d5e8e0;
            lVar15 = FUN_00f0b6b8(lVar14);
          } while (9 < (byte)(*(char *)(lVar15 + 0x10) - 0x19U));
        } while( true );
      }
      cVar7 = (char)local_188[1];
      goto LAB_00d5e148;
    }
    lVar14 = FUN_00ecf01c(lVar11,iVar22);
    if (local_c0 == local_b8) {
      plVar29 = local_c0 + local_ac;
      plVar13 = local_c0;
      if (local_c0 == plVar29) {
        plVar29 = local_c0;
      }
      else {
        lVar15 = *local_c0;
        while (lVar14 != lVar15) {
          plVar13 = plVar13 + 1;
          if (plVar29 == plVar13) {
            plVar13 = plVar29;
            goto LAB_00d5de58;
          }
          lVar15 = *plVar13;
        }
      }
LAB_00d5de58:
      if (plVar13 == plVar29) goto LAB_00d5ddb0;
      plVar32 = local_c0;
      plVar12 = plVar13;
      if (*plVar13 + 2U < 2) goto LAB_00d5e060;
LAB_00d5de70:
      plVar12 = plVar13;
      if (local_c0 == plVar32) goto LAB_00d5e088;
LAB_00d5de7c:
      if (plVar32 + local_b0 == plVar12) goto LAB_00d5de88;
    }
    else {
      plVar12 = (long *)FUN_00ffdd34(&local_c0,lVar14);
      if (lVar14 == *plVar12) {
        if (local_c0 == local_b8) {
          plVar29 = local_c0 + local_ac;
          plVar13 = plVar12;
          goto LAB_00d5de58;
        }
        plVar13 = local_b8 + local_b0;
        plVar29 = plVar13;
        if (plVar12 == plVar13) goto LAB_00d5ddb0;
        plVar32 = local_b8;
        if (1 < lVar14 + 2U) goto LAB_00d5de7c;
LAB_00d5e060:
        do {
          plVar13 = plVar12 + 1;
          if (plVar29 == plVar13) goto LAB_00d5de70;
          plVar12 = plVar13;
        } while (*plVar13 + 2U < 2);
        if (local_c0 != plVar32) goto LAB_00d5de7c;
LAB_00d5e088:
        plVar29 = local_c0 + local_ac;
      }
      else {
        if (local_c0 == local_b8) {
          plVar29 = local_c0 + local_ac;
          plVar13 = plVar29;
          goto LAB_00d5de58;
        }
        plVar13 = local_b8 + local_b0;
        plVar29 = plVar13;
      }
LAB_00d5ddb0:
      if (plVar29 == plVar13) {
LAB_00d5de88:
        uVar16 = FUN_00ecf01c(lVar11,iVar22);
        iVar9 = FUN_00bd4868(lVar27 + 0x38,uVar16);
        if (iVar9 == 0) goto LAB_00d5e000;
        lVar15 = **(long **)(lVar27 + 0x20);
        lVar14 = FUN_00ecf01c(lVar11,iVar22);
        if (lVar15 == lVar14) {
          local_180 = CONCAT44(local_180._4_4_,iVar22);
          FUN_005f7ce4(&local_170,&local_180);
        }
        else {
          local_180 = CONCAT44(local_180._4_4_,iVar22);
          if (local_104 <= local_108) {
            FUN_00ffe354(&local_110,local_100,0,4);
          }
          *(uint *)((long)local_110 + (ulong)local_108 * 4) = (uint)local_180;
          local_108 = local_108 + 1;
        }
        goto joined_r0x00d5ddec;
      }
    }
    local_180 = CONCAT44(local_180._4_4_,iVar22);
    if (local_58._4_4_ <= (uint)local_58) {
      FUN_00ffe354(&local_60,&local_50,0,4);
    }
    *(uint *)((long)local_60 + (ulong)(uint)local_58 * 4) = (uint)local_180;
    local_58 = (ulong *)CONCAT44(local_58._4_4_,(uint)local_58 + 1);
    goto joined_r0x00d5ddec;
  }
LAB_00d5defc:
  uVar24 = local_168;
  if (local_168 == 0) {
    if (local_138 != 0) {
      iVar22 = 0;
      iVar8 = 0x7c;
      goto LAB_00d5e0a4;
    }
    if ((uint)local_58 == 0) goto LAB_00d5e318;
    if (local_108 != 0) {
      iVar8 = 0x7c;
      iVar22 = 0x3e;
      goto LAB_00d5df24;
    }
    iVar22 = 0x3e;
    iVar8 = 0;
  }
  else {
    iVar22 = 0x7c;
    iVar8 = 0xf8;
LAB_00d5e0a4:
    if (local_108 == 0) {
      iVar8 = iVar22;
    }
    iVar22 = 0;
    if ((uint)local_58 != 0) {
      iVar22 = 0x3e;
    }
LAB_00d5df24:
    iVar22 = iVar22 + iVar8;
    iVar8 = 0;
    if (local_138 != 0) {
      iVar8 = 4;
    }
  }
  iVar22 = iVar22 + iVar8;
  uVar23 = local_108;
  if (local_168 != 0) {
    FUN_00fe35c0(&local_180,0x7c,iVar22);
    puVar1 = local_170 + local_168;
    uVar3 = 0;
    puVar37 = local_170;
    if (uVar24 != 0) {
      uVar3 = (uint)local_180 / uVar24;
    }
    for (; uVar23 = local_108, puVar37 != puVar1; puVar37 = puVar37 + 1) {
      FUN_00d5c434(param_1,param_2,*puVar37,uVar3);
    }
  }
  uVar24 = local_138;
  local_108 = uVar23;
  if (uVar23 != 0) {
    FUN_00fe35c0(&local_180,0x7c,iVar22);
    ppuVar20 = (ulong **)((long)local_110 + (ulong)local_108 * 4);
    uVar3 = 0;
    ppuVar5 = local_110;
    if (uVar23 != 0) {
      uVar3 = (uint)local_180 / uVar23;
    }
    for (; uVar24 = local_138, ppuVar5 != ppuVar20; ppuVar5 = (ulong **)((long)ppuVar5 + 4)) {
      FUN_00d5c434(param_1,param_2,*(undefined4 *)ppuVar5,uVar3);
    }
  }
  local_138 = uVar24;
  if (uVar24 != 0) {
    FUN_00fe35c0(&local_180,4,iVar22);
    puVar36 = (ulong *)((long)local_140 + (ulong)local_138 * 4);
    uVar23 = 0;
    puVar31 = local_140;
    if (uVar24 != 0) {
      uVar23 = (uint)local_180 / uVar24;
    }
    for (; puVar31 != puVar36; puVar31 = (ulong *)((long)puVar31 + 4)) {
      FUN_00d5c434(param_1,param_2,(int)*puVar31,uVar23);
    }
  }
  uVar24 = (uint)local_58;
  if ((uint)local_58 != 0) {
    FUN_00fe35c0(&local_180,0x3e,iVar22);
    puVar36 = (ulong *)((long)local_60 + ((ulong)local_58 & 0xffffffff) * 4);
    uVar23 = 0;
    if (uVar24 != 0) {
      uVar23 = (uint)local_180 / uVar24;
    }
    if (local_60 != puVar36) {
      puVar31 = local_60;
      do {
        puVar34 = (ulong *)((long)puVar31 + 4);
        FUN_00d5c434(param_1,param_2,(int)*puVar31,uVar23);
        puVar31 = puVar34;
      } while (puVar36 != puVar34);
    }
  }
  uVar16 = 1;
LAB_00d5df58:
  if (local_60 != (ulong *)&local_50) {
    free(local_60);
  }
  if (local_110 != local_100) {
    free(local_110);
  }
  if (local_140 != auStack_130) {
    free(local_140);
  }
  if (local_170 != auStack_160) {
    free(local_170);
  }
  if (local_c0 != local_b8) {
    free(local_b8);
  }
  return uVar16;
LAB_00d5e658:
  lVar26 = (ulong)uVar23 * 0x18;
LAB_00d5e65c:
  if ((*(byte *)((long)puVar36 + 0x17) & 0x40) == 0) {
    puVar30 = *(ulong **)((long)puVar36 + lVar26 + uVar10 * -0x18);
    bVar4 = (byte)puVar30[2];
  }
  else {
    puVar30 = *(ulong **)(puVar36[-1] + lVar26);
    bVar4 = (byte)puVar30[2];
  }
  if (bVar4 != 0x4e) {
    if (bVar4 < 0x11) {
      lVar26 = FUN_00e7d0bc(param_2);
      if (lVar26 == 0) {
        uVar10 = 0;
      }
      else {
        uVar10 = FUN_00ecef9c();
      }
      local_1c0 = local_1c0 & 0xffffffff00000000 | uVar10 & 0xffffffff;
      local_1b8 = local_1b8 & 0xffffffff00000000;
      FUN_00d5b858(lVar26,local_1b8,lVar26,local_1c0,&local_180,0);
      lVar26 = FUN_00e7d0bc(param_2);
      if (lVar26 == 0) {
        iVar8 = 0;
      }
      else {
        iVar8 = FUN_00ecef9c();
      }
      puVar1 = local_170;
      if (iVar8 != extraout_w1) {
        puVar37 = local_170 + (ulong)local_168 * 2;
        if (local_170 != puVar37) {
          do {
            lVar26 = *(long *)(puVar37 + -2);
            iVar8 = *(byte *)(lVar26 + 0x10) - 0x18;
            if ((*(byte *)(lVar26 + 0x17) >> 6 & 1) == 0) {
              puVar30 = (ulong *)FUN_00e9b02c(iVar8,puVar30,
                                              *(undefined8 *)
                                               (lVar26 + ((ulong)*(uint *)(lVar26 + 0x14) &
                                                         0xfffffff) * -0x18 + 0x18),1,0);
            }
            else {
              puVar30 = (ulong *)FUN_00e9b02c(iVar8,puVar30,
                                              *(undefined8 *)(*(long *)(lVar26 + -8) + 0x18),1,0);
            }
            if (puVar30 == (ulong *)0x0) goto LAB_00d5e760;
            puVar37 = puVar37 + -2;
          } while (puVar1 != puVar37);
        }
        lVar26 = FUN_00e9ba8c(*(ushort *)(lVar14 + 0x12) & 0x7fff,puVar30,lVar15,1);
        if ((lVar26 != 0) &&
           (((cVar7 = FUN_00e8fdc0(), cVar7 != '\0' && (*(ulong *)(lVar11 + -0x18) == local_180)) ||
            ((cVar7 = FUN_00e900c0(lVar26), cVar7 != '\0' &&
             (*(ulong *)(lVar11 + -0x30) == local_180)))))) {
          FUN_008318d0(local_200,local_1a8);
        }
      }
    }
    goto LAB_00d5e760;
  }
  local_140 = puVar30;
  if (local_60 == local_58) {
    puVar19 = local_60 + local_4c;
    if (local_60 == puVar19) {
LAB_00d5ee34:
      if (local_50 <= local_4c) goto LAB_00d5eabc;
      *puVar19 = (ulong)puVar30;
      uVar24 = 1;
      puVar18 = local_60 + local_4c;
      local_4c = local_4c + 1;
      goto LAB_00d5ead0;
    }
    puVar18 = (ulong *)0x0;
    puVar33 = (ulong *)*local_60;
    puVar21 = local_60;
    while (puVar30 != puVar33) {
      if (puVar33 == (ulong *)0xfffffffffffffffe) {
        puVar18 = puVar21;
      }
      puVar21 = puVar21 + 1;
      if (puVar19 == puVar21) {
        if (puVar18 == (ulong *)0x0) goto LAB_00d5ee34;
        *puVar18 = (ulong)puVar30;
        uVar24 = 1;
        local_48 = local_48 + -1;
        goto LAB_00d5ead0;
      }
      puVar33 = (ulong *)*puVar21;
    }
    uVar24 = 0;
  }
  else {
LAB_00d5eabc:
    auVar40 = FUN_00ffdf30(&local_60,puVar30);
    puVar18 = auVar40._0_8_;
    uVar24 = auVar40._8_4_ & 0xff;
LAB_00d5ead0:
    puVar21 = puVar18;
    if (local_58 == local_60) {
      puVar19 = local_60 + local_4c;
    }
    else {
      puVar19 = local_58 + local_50;
    }
  }
  if (puVar19 != puVar21) {
    uVar10 = *puVar21;
    while ((uVar10 + 2 < 2 && (puVar21 = puVar21 + 1, puVar21 != puVar19))) {
      uVar10 = *puVar21;
    }
  }
  if (uVar24 != 0) {
    if (local_104 <= local_108) {
      FUN_00ffe354(&local_110,local_100,0,8);
    }
    local_110[local_108] = local_140;
    local_108 = local_108 + 1;
  }
LAB_00d5e760:
  puVar31 = puVar31 + 1;
  if (puVar34 == puVar31) goto code_r0x00d5e76c;
  goto LAB_00d5e5ac;
code_r0x00d5e76c:
  uVar10 = (ulong)local_108;
  ppuVar20 = local_110;
LAB_00d5e778:
  if ((int)uVar10 == 0) goto LAB_00d5e78c;
  goto LAB_00d5e558;
LAB_00d5e8e0:
  cVar7 = lVar14 != 0;
  *(char *)(puVar31 + 1) = cVar7;
LAB_00d5e148:
  if (cVar7 == '\0') {
    local_180 = CONCAT44(local_180._4_4_,iVar22);
    FUN_005f7ce4(&local_110,&local_180);
  }
  else {
    local_180 = CONCAT44(local_180._4_4_,iVar22);
    FUN_005f7ce4(&local_170,&local_180);
  }
joined_r0x00d5ddec:
  iVar22 = iVar22 + 1;
  if (iVar22 == iVar8) goto LAB_00d5defc;
  goto LAB_00d5ddf0;
}

