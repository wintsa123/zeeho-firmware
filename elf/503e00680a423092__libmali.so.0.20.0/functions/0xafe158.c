// 功能：功能未能确认；检查 uVar23 与掩码 0xfffffffffffffff8 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00afe158
// address: 0xafe158
// body: available
// range: 0xafe158-0xafeb67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00afe158(long *param_1)

{
  uint uVar1;
  long *plVar2;
  uint uVar3;
  undefined8 *puVar4;
  ulong *puVar5;
  code *pcVar6;
  char cVar7;
  long lVar8;
  ulong *puVar9;
  long *plVar10;
  long *plVar11;
  undefined8 uVar12;
  uint *puVar13;
  ulong uVar14;
  uint uVar15;
  ulong uVar16;
  ulong *puVar17;
  long *plVar18;
  int iVar19;
  long *plVar20;
  ulong uVar21;
  long *plVar22;
  ulong uVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  long *plVar29;
  uint *puVar30;
  undefined4 local_150;
  uint local_14c;
  void *local_148;
  int local_140;
  int local_13c;
  uint local_138;
  undefined8 *local_130;
  uint local_128;
  undefined4 local_124;
  undefined8 local_120 [8];
  uint *local_e0;
  uint local_d8;
  uint local_d4;
  uint auStack_d0 [16];
  undefined8 *local_90;
  uint local_88;
  undefined4 local_84;
  undefined8 local_80 [16];
  
  lVar8 = FUN_009ecf78(param_1[2],
                       *(undefined4 *)
                        (**(long **)(param_1[9] + 0x10) + (ulong)*(uint *)(param_1[9] + 0x40) * 4));
  local_90 = local_80;
  lVar25 = *(long *)(param_1[9] + 8);
  local_88 = 0;
  local_84 = 8;
  uVar15 = *(uint *)(lVar25 + 0x48);
  uVar23 = (ulong)uVar15;
  if (8 < uVar23) {
    FUN_00af9aa0(&local_90,uVar23);
  }
  for (puVar4 = local_90; local_90 + uVar23 * 2 != puVar4; puVar4 = puVar4 + 2) {
    if (puVar4 != (undefined8 *)0x0) {
      *puVar4 = 0;
      puVar4[1] = 0;
    }
  }
  uVar3 = *(uint *)(lVar25 + 0x48);
  local_130 = local_120;
  uVar23 = (ulong)uVar3;
  local_128 = 0;
  local_124 = 8;
  local_88 = uVar15;
  if (8 < uVar23) {
    FUN_00ffe354(&local_130,local_130,uVar23,8);
  }
  for (puVar4 = local_130; local_130 + uVar23 != puVar4; puVar4 = puVar4 + 1) {
    if (puVar4 != (undefined8 *)0x0) {
      *puVar4 = 0;
    }
  }
  local_138 = 0;
  local_148 = (void *)0x0;
  plVar20 = *(long **)(lVar8 + 0x40);
  local_140 = 0;
  plVar2 = plVar20 + *(uint *)(lVar8 + 0x48);
  local_13c = 0;
  local_128 = uVar3;
  if (plVar20 != plVar2) {
    do {
      lVar24 = *plVar20;
      uVar23 = *(ulong *)(lVar24 + 8);
      if ((uVar23 & 0xfffffffffffffff8) != 0) {
        plVar29 = *(long **)(param_1[9] + 8);
        puVar9 = (ulong *)FUN_009f8ac0(plVar29,uVar23);
        if ((puVar9 == (ulong *)(*plVar29 + (ulong)*(uint *)(plVar29 + 1) * 0x18)) ||
           ((*(uint *)((uVar23 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar23 >> 1) & 3) <
            (*(uint *)((*puVar9 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar9 >> 1) & 3))) {
          lVar28 = param_1[9];
          puVar30 = (uint *)0x0;
          lVar26 = lVar28 + 0x90;
          plVar29 = *(long **)(lVar28 + 0x90);
          if (plVar29 == *(long **)(lVar28 + 0x98)) goto LAB_00afe530;
LAB_00afe310:
          plVar10 = (long *)FUN_00ffdd34(lVar26,puVar30);
          plVar22 = *(long **)(lVar28 + 0x90);
          if (puVar30 == (uint *)*plVar10) {
            plVar29 = *(long **)(lVar28 + 0x98);
            if (plVar22 == plVar29) {
              plVar11 = plVar10;
              plVar18 = plVar22 + *(uint *)(lVar26 + 0x14);
              plVar29 = plVar22;
              goto LAB_00afe574;
            }
            plVar11 = plVar29 + *(uint *)(lVar26 + 0x10);
            plVar18 = plVar11;
            if (plVar10 == plVar11) goto LAB_00afe344;
            if (1 < (long)puVar30 + 2U) goto LAB_00afe594;
LAB_00afe618:
            do {
              plVar11 = plVar10 + 1;
              if (plVar18 == plVar11) goto LAB_00afe58c;
              plVar10 = plVar11;
            } while (*plVar11 + 2U < 2);
            if (plVar22 != plVar29) goto LAB_00afe594;
LAB_00afe640:
            plVar18 = plVar22 + *(uint *)(lVar26 + 0x14);
          }
          else {
            if (plVar22 == *(long **)(lVar28 + 0x98)) {
              plVar11 = plVar22 + *(uint *)(lVar26 + 0x14);
              plVar18 = plVar22 + *(uint *)(lVar26 + 0x14);
              plVar29 = plVar22;
              goto LAB_00afe574;
            }
            plVar11 = *(long **)(lVar28 + 0x98) + *(uint *)(lVar26 + 0x10);
            plVar18 = plVar11;
          }
LAB_00afe344:
          if (plVar18 != plVar11) goto LAB_00afe34c;
        }
        else {
          lVar28 = param_1[9];
          puVar30 = (uint *)puVar9[2];
          lVar26 = lVar28 + 0x90;
          plVar29 = *(long **)(lVar28 + 0x90);
          if (plVar29 != *(long **)(lVar28 + 0x98)) goto LAB_00afe310;
LAB_00afe530:
          plVar18 = plVar29 + *(uint *)(lVar26 + 0x14);
          plVar11 = plVar29;
          if (plVar29 == plVar18) {
            plVar18 = plVar29;
          }
          else {
            puVar13 = (uint *)*plVar29;
            while (puVar30 != puVar13) {
              plVar11 = plVar11 + 1;
              if (plVar18 == plVar11) {
                plVar11 = plVar18;
                goto LAB_00afe574;
              }
              puVar13 = (uint *)*plVar11;
            }
          }
LAB_00afe574:
          if (plVar11 == plVar18) goto LAB_00afe344;
          plVar22 = plVar29;
          plVar10 = plVar11;
          if (*plVar11 + 2U < 2) goto LAB_00afe618;
LAB_00afe58c:
          plVar10 = plVar11;
          if (plVar22 == plVar29) goto LAB_00afe640;
LAB_00afe594:
          if (plVar29 + *(uint *)(lVar26 + 0x10) != plVar10) goto LAB_00afe34c;
        }
        lVar26 = *(long *)(lVar24 + 8);
        uVar23 = FUN_009ece00(*(undefined8 *)(param_1[2] + 0x98),lVar26);
        puVar4 = local_90;
        uVar16 = (ulong)*puVar30;
        if (lVar26 == *(long *)(puVar30 + 2)) {
          local_90[uVar16 * 2] = uVar23;
          local_90[uVar16 * 2 + 1] = lVar26;
        }
        else {
          local_150 = 0;
          local_14c = *puVar30;
          cVar7 = FUN_00af70bc(param_1 + 0x32,&local_150,&local_e0);
          if ((cVar7 == '\0') || ((*(ulong *)(local_e0 + 2) & 0xfffffffffffffff8) == 0)) {
            uVar21 = puVar4[uVar16 * 2];
            if (uVar21 == 0) {
              uVar12 = *(undefined8 *)(lVar24 + 8);
              puVar4[uVar16 * 2] = uVar23;
              puVar4[uVar16 * 2 + 1] = uVar12;
            }
            else if (uVar21 == uVar23) {
              uVar23 = puVar4[uVar16 * 2 + 1] & 0xfffffffffffffff8;
              if ((uVar23 == 0) ||
                 ((*(uint *)((*(ulong *)(lVar24 + 8) & 0xfffffffffffffff8) + 0x18) |
                  (uint)(*(ulong *)(lVar24 + 8) >> 1) & 3) <
                  (*(uint *)(uVar23 + 0x18) | (uint)((ulong)puVar4[uVar16 * 2 + 1] >> 1) & 3))) {
                puVar4[uVar16 * 2 + 1] = *(undefined8 *)(lVar24 + 8);
              }
            }
            else {
              lVar26 = param_1[5];
              FUN_00a4d360(lVar26);
              lVar26 = *(long *)(lVar26 + 0x4a0);
              uVar14 = *(ulong *)(*(long *)(uVar21 + 0x38) + 0x148);
              if ((uVar23 != uVar14) && (uVar21 != uVar14)) {
                uVar15 = *(uint *)(lVar26 + 0x28);
                lVar26 = *(long *)(lVar26 + 0x18);
                if (uVar15 != 0) {
                  uVar3 = uVar15 - 1;
                  uVar14 = (ulong)(((uint)(uVar21 >> 4) & 0xfffffff ^ (uint)uVar21 >> 9) & uVar3);
                  lVar28 = uVar14 * 0x10;
                  if (uVar21 == *(ulong *)(lVar26 + lVar28)) {
LAB_00afe704:
                    lVar27 = lVar26 + (ulong)uVar15 * 0x10;
                    if (lVar26 + lVar28 == lVar27) {
                      puVar9 = (ulong *)0x0;
                    }
                    else {
                      puVar9 = *(ulong **)(lVar26 + lVar28 + 8);
                    }
                  }
                  else {
                    if (*(ulong *)(lVar26 + lVar28) != 0xfffffffffffffff8) {
                      iVar19 = 1;
                      do {
                        uVar1 = (int)uVar14 + iVar19;
                        iVar19 = iVar19 + 1;
                        uVar14 = (ulong)(uVar1 & uVar3);
                        lVar28 = uVar14 * 0x10;
                        if (uVar21 == *(ulong *)(lVar26 + lVar28)) goto LAB_00afe704;
                      } while (*(ulong *)(lVar26 + lVar28) != 0xfffffffffffffff8);
                    }
                    puVar9 = (ulong *)0x0;
                    lVar27 = lVar26 + (ulong)uVar15 * 0x10;
                  }
                  uVar21 = (ulong)(uVar3 & ((uint)(uVar23 >> 4) & 0xfffffff ^ (uint)uVar23 >> 9));
                  lVar28 = uVar21 * 0x10;
                  if (uVar23 == *(ulong *)(lVar26 + lVar28)) {
LAB_00afe738:
                    if (((lVar27 != lVar26 + lVar28) &&
                        (puVar17 = *(ulong **)(lVar26 + lVar28 + 8), puVar17 != (ulong *)0x0)) &&
                       (puVar9 != (ulong *)0x0)) {
                      if (puVar9 != puVar17) {
                        uVar15 = (uint)puVar17[2];
                        do {
                          uVar3 = (uint)puVar9[2];
                          if (uVar3 < uVar15) {
                            puVar5 = puVar9;
                            puVar9 = puVar17;
                          }
                          else {
                            uVar3 = uVar15;
                            puVar5 = puVar17;
                          }
                          puVar17 = puVar5;
                          puVar9 = (ulong *)puVar9[1];
                        } while ((puVar9 != puVar17) && (uVar15 = uVar3, puVar9 != (ulong *)0x0));
                        if (puVar9 == (ulong *)0x0) goto LAB_00afeaa0;
                      }
                      uVar14 = *puVar9;
                      goto LAB_00afe78c;
                    }
                  }
                  else if (*(ulong *)(lVar26 + lVar28) != 0xfffffffffffffff8) {
                    iVar19 = 1;
                    do {
                      uVar15 = (int)uVar21 + iVar19;
                      iVar19 = iVar19 + 1;
                      uVar21 = (ulong)(uVar15 & uVar3);
                      lVar28 = uVar21 * 0x10;
                      if (uVar23 == *(ulong *)(lVar26 + lVar28)) goto LAB_00afe738;
                    } while (*(ulong *)(lVar26 + lVar28) != 0xfffffffffffffff8);
                  }
                }
LAB_00afeaa0:
                uVar14 = 0;
              }
LAB_00afe78c:
              if (uVar23 == uVar14) {
                uVar12 = *(undefined8 *)(lVar24 + 8);
                puVar4[uVar16 * 2] = uVar23;
                puVar4[uVar16 * 2 + 1] = uVar12;
              }
              else if (puVar4[uVar16 * 2] != uVar14) {
                puVar4[uVar16 * 2] = uVar14;
                puVar4[uVar16 * 2 + 1] = 0;
              }
              puVar4 = local_130 + *puVar30;
              uVar12 = FUN_00a2c5e8(param_1[8],uVar23);
              FUN_00fe3480(puVar4,uVar12);
            }
          }
        }
      }
LAB_00afe34c:
      plVar20 = plVar20 + 1;
    } while (plVar2 != plVar20);
  }
  if (*(int *)(lVar25 + 0x48) != 0) {
    lVar24 = 0;
    lVar26 = ((ulong)(*(int *)(lVar25 + 0x48) - 1) + 1) * 8;
    do {
      while( true ) {
        puVar4 = local_90;
        lVar28 = lVar24 * 2;
        lVar27 = *(long *)((long)local_90 + lVar28);
        if ((lVar27 == 0) || ((*(ulong *)((long)local_90 + lVar28 + 8) & 0xfffffffffffffff8) != 0))
        break;
        puVar30 = *(uint **)(*(long *)(lVar25 + 0x40) + lVar24);
        uVar12 = FUN_009ece00(*(undefined8 *)(param_1[2] + 0x98),*(undefined8 *)(puVar30 + 2));
        lVar27 = FUN_00af6048(param_1,lVar27,uVar12);
        *(long *)((long)puVar4 + lVar28) = lVar27;
        if (*(int *)((long)param_1 + 0x54) == 2) {
          uVar23 = FUN_00a2c5e8(param_1[8],lVar27);
          if ((ulong)local_130[*puVar30] < uVar23) {
            cVar7 = FUN_008c11a4(&local_148,puVar30,&local_e0);
            if (cVar7 != '\0') break;
            iVar19 = local_140 + 1;
            if ((uint)(iVar19 * 4) < local_138 * 3) {
              uVar15 = local_138;
              if ((local_138 - local_13c) - iVar19 <= local_138 >> 3) goto LAB_00afea24;
            }
            else {
              uVar15 = local_138 * 2;
LAB_00afea24:
              FUN_008c2624(&local_148,uVar15);
              FUN_008c11a4(&local_148,puVar30,&local_e0);
              iVar19 = local_140 + 1;
            }
            if (*local_e0 != 0xffffffff) {
              local_13c = local_13c + -1;
            }
            *local_e0 = *puVar30;
            local_140 = iVar19;
            break;
          }
          lVar27 = *(long *)((long)puVar4 + lVar28);
        }
        uVar23 = *(ulong *)(*(long *)(*(long *)(param_1[2] + 0x98) + 0x108) +
                            (ulong)*(uint *)(lVar27 + 0x30) * 0x10 + 8);
        uVar16 = uVar23 >> 1 & 3;
        if (uVar16 == 0) {
          uVar23 = *(ulong *)(uVar23 & 0xfffffffffffffff8) | 6;
        }
        else {
          uVar15 = (int)uVar16 - 1;
          uVar23 = -(ulong)(uVar15 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar15 << 1 |
                   uVar23 & 0xfffffffffffffff8;
        }
        lVar24 = lVar24 + 8;
        uVar12 = FUN_00af5098(*param_1 + 0x30,*(undefined8 *)(*param_1 + 0x28),lVar27);
        lVar27 = FUN_00afd9e4(param_1,0,puVar30,uVar23,lVar27,uVar12);
        *(undefined8 *)((long)puVar4 + lVar28 + 8) = *(undefined8 *)(lVar27 + 8);
        if (lVar24 == lVar26) goto LAB_00afe45c;
      }
      lVar24 = lVar24 + 8;
    } while (lVar24 != lVar26);
  }
LAB_00afe45c:
  local_d4 = 8;
  local_d8 = 0;
  plVar20 = *(long **)(lVar8 + 0x40);
  plVar2 = plVar20 + *(uint *)(lVar8 + 0x48);
  local_e0 = auStack_d0;
  if (plVar20 != plVar2) {
    do {
      lVar8 = *plVar20;
      uVar23 = *(ulong *)(lVar8 + 8);
      if ((uVar23 & 0xfffffffffffffff8) != 0) {
        plVar29 = *(long **)(param_1[9] + 8);
        puVar9 = (ulong *)FUN_009f8ac0(plVar29,uVar23);
        if ((puVar9 == (ulong *)(*plVar29 + (ulong)*(uint *)(plVar29 + 1) * 0x18)) ||
           ((*(uint *)((uVar23 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar23 >> 1) & 3) <
            (*(uint *)((*puVar9 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar9 >> 1) & 3))) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1000,0xafe514);
          (*pcVar6)();
        }
        puVar30 = (uint *)puVar9[2];
        if (((local_90[(ulong)*puVar30 * 2] != 0) &&
            (local_90[(ulong)*puVar30 * 2 + 1] != *(long *)(lVar8 + 8))) &&
           (cVar7 = FUN_008c11a4(&local_148,puVar30,&local_150), cVar7 == '\0')) {
          if (local_d4 <= local_d8) {
            FUN_00ffe354(&local_e0,auStack_d0,0,8);
          }
          *(long *)(local_e0 + (ulong)local_d8 * 2) = lVar8;
          local_d8 = local_d8 + 1;
          FUN_00afc740(param_1,0,puVar30);
        }
      }
      plVar20 = plVar20 + 1;
    } while (plVar2 != plVar20);
  }
  if ((*(int *)((long)param_1 + 0x54) == 2) && (local_140 != 0)) {
    FUN_00afd0c4(param_1,&local_148,&local_e0);
  }
  FUN_00afcd20(param_1,&local_e0);
  if (local_e0 != auStack_d0) {
    free(local_e0);
  }
  operator_delete(local_148);
  if (local_130 != local_120) {
    free(local_130);
  }
  if (local_90 != local_80) {
    free(local_90);
  }
  return;
}

