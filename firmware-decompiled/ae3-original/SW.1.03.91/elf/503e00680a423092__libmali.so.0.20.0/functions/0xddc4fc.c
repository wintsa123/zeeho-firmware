// 功能：功能未能确认；可见将 0 写入 plVar17 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00ddc4fc
// address: 0xddc4fc
// body: available
// range: 0xddc4fc-0xddd6ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ddc4fc(uint *param_1,undefined **param_2,long *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  code *pcVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  long *plVar11;
  long *plVar12;
  int *piVar13;
  uint uVar14;
  long *plVar15;
  int iVar16;
  long *plVar17;
  undefined **ppuVar18;
  int *piVar19;
  long *plVar20;
  ulong uVar21;
  uint uVar22;
  undefined **ppuVar23;
  undefined **ppuVar24;
  int iVar25;
  ulong uVar26;
  undefined **ppuVar27;
  uint *puVar28;
  uint uVar29;
  undefined **ppuVar30;
  undefined **local_d8;
  int *local_d0;
  long *local_c8;
  long *local_c0;
  uint local_b8;
  uint local_b4;
  int local_b0;
  long local_a8 [4];
  long *local_88;
  long *local_80;
  uint local_78;
  uint local_74;
  int local_70;
  long local_68 [4];
  undefined8 local_48;
  void *local_40;
  void *local_38;
  undefined **local_30;
  uint *local_28;
  undefined1 auStack_20 [32];
  
  uVar1 = *param_1 + 1;
  puVar28 = param_1 + 2;
  *param_1 = uVar1;
  local_d8 = param_2;
  lVar7 = FUN_00ddb608(puVar28,&local_d8);
  *(uint *)(lVar7 + 8) = uVar1;
  local_40 = (void *)0x2;
  local_38 = (void *)0x0;
  local_30 = local_d8;
  if ((local_d8 != (undefined **)0x0 && local_d8 != (undefined **)&DAT_fffffffffffffff8) &&
     (local_d8 != (undefined **)&DAT_fffffffffffffff0)) {
    FUN_00f0ea28(&local_40);
  }
  local_48 = &PTR_LAB_013acb40;
  local_28 = param_1;
  FUN_00ddbe74(&local_88,param_1 + 0x14,&local_48,&local_c8);
  local_48 = &PTR_LAB_01395280;
  FUN_0066f890(&local_40);
  if ((*(byte *)((long)local_d8 + 0x17) >> 6 & 1) == 0) {
    uVar21 = (ulong)*(uint *)((long)local_d8 + 0x14) & 0xfffffff;
    ppuVar24 = local_d8 + uVar21 * -3;
  }
  else {
    ppuVar24 = (undefined **)local_d8[-1];
    uVar21 = (ulong)*(uint *)((long)local_d8 + 0x14) & 0xfffffff;
  }
  ppuVar18 = ppuVar24 + uVar21 * 3;
  if (ppuVar24 != ppuVar18) {
    do {
      while (ppuVar30 = (undefined **)*ppuVar24, *(char *)(ppuVar30 + 2) != 'N') {
        local_38 = (void *)0x0;
        local_40 = (void *)0x2;
        local_30 = ppuVar30;
        if ((ppuVar30 != (undefined **)&DAT_fffffffffffffff8) &&
           (ppuVar30 != (undefined **)&DAT_fffffffffffffff0)) {
          FUN_00f0ea28(&local_40);
        }
        local_48 = &PTR_LAB_013acb40;
        local_28 = param_1;
        FUN_00ddbe74(&local_88,param_1 + 0x14,&local_48,&local_c8);
        local_48 = &PTR_LAB_01395280;
        FUN_0066f890(&local_40);
LAB_00ddc680:
        ppuVar24 = ppuVar24 + 3;
        if (ppuVar18 == ppuVar24) goto LAB_00ddc764;
      }
      uVar6 = param_1[6];
      lVar7 = *(long *)(param_1 + 2);
      uVar29 = (uint)ppuVar30;
      if (uVar6 == 0) {
LAB_00ddc7cc:
        FUN_00ddc4fc(param_1,ppuVar30,param_3);
        uVar6 = param_1[6];
        lVar7 = *(long *)(param_1 + 2);
        if (uVar6 != 0) {
          uVar22 = uVar6 - 1;
          uVar14 = uVar29 >> 4 ^ uVar29 >> 9;
          uVar21 = (ulong)(uVar14 & uVar22);
          plVar20 = (long *)(lVar7 + uVar21 * 0x10);
          ppuVar23 = *(undefined ***)(lVar7 + uVar21 * 0x10);
          plVar17 = plVar20;
          if (ppuVar30 == ppuVar23) goto LAB_00ddc6d4;
          if (ppuVar23 != (undefined **)&DAT_fffffffffffffff8) goto LAB_00ddc8a4;
          uVar22 = param_1[4] + 1;
          if (uVar22 * 4 < uVar6 * 3) goto LAB_00ddc82c;
        }
LAB_00ddc900:
        FUN_00ddb46c(puVar28,uVar6 * 2);
        lVar7 = *(long *)(param_1 + 2);
        if (param_1[6] == 0) {
LAB_00ddd64c:
          param_1[4] = param_1[4] + 1;
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1000,0xddd664);
          (*pcVar5)();
        }
        uVar6 = param_1[6] - 1;
        uVar21 = (ulong)((uVar29 >> 4 ^ uVar29 >> 9) & uVar6);
        plVar17 = (long *)(lVar7 + uVar21 * 0x10);
        ppuVar23 = *(undefined ***)(lVar7 + uVar21 * 0x10);
        if ((ppuVar30 == ppuVar23) || (ppuVar23 == (undefined **)&DAT_fffffffffffffff8)) {
LAB_00ddc93c:
          uVar22 = param_1[4] + 1;
        }
        else {
          iVar25 = 1;
          plVar20 = (long *)0x0;
          do {
            if ((plVar20 == (long *)0x0) && (ppuVar23 == (undefined **)&DAT_fffffffffffffff0)) {
              plVar20 = plVar17;
            }
            uVar29 = (int)uVar21 + iVar25;
            iVar25 = iVar25 + 1;
            uVar21 = (ulong)(uVar29 & uVar6);
            plVar17 = (long *)(lVar7 + uVar21 * 0x10);
            ppuVar23 = *(undefined ***)(lVar7 + uVar21 * 0x10);
            if (ppuVar30 == ppuVar23) goto LAB_00ddc93c;
          } while (ppuVar23 != (undefined **)&DAT_fffffffffffffff8);
LAB_00ddd638:
          if (plVar20 == (long *)0x0) goto LAB_00ddc93c;
          uVar22 = param_1[4] + 1;
          plVar17 = plVar20;
        }
LAB_00ddc844:
        param_1[4] = uVar22;
        if (*plVar17 != -8) {
          param_1[5] = param_1[5] - 1;
        }
        *plVar17 = (long)ppuVar30;
        *(undefined4 *)(plVar17 + 1) = 0;
      }
      else {
        uVar22 = uVar6 - 1;
        uVar14 = (uint)((ulong)ppuVar30 >> 4) & 0xfffffff ^ uVar29 >> 9;
        uVar21 = (ulong)(uVar14 & uVar22);
        plVar17 = (long *)(lVar7 + uVar21 * 0x10);
        ppuVar23 = *(undefined ***)(lVar7 + uVar21 * 0x10);
        if (ppuVar30 != ppuVar23) {
          iVar25 = 1;
          uVar26 = uVar21;
          ppuVar27 = ppuVar23;
          do {
            if (ppuVar27 == (undefined **)&DAT_fffffffffffffff8) goto LAB_00ddc7cc;
            uVar2 = (int)uVar26 + iVar25;
            iVar25 = iVar25 + 1;
            uVar26 = (ulong)(uVar2 & uVar22);
            ppuVar27 = *(undefined ***)(lVar7 + uVar26 * 0x10);
          } while (ppuVar30 != ppuVar27);
          if (*(int *)(lVar7 + uVar26 * 0x10 + 8) == 0) goto LAB_00ddc7cc;
LAB_00ddc8a4:
          iVar25 = 1;
          plVar20 = (long *)0x0;
          do {
            if ((plVar20 == (long *)0x0) && (ppuVar23 == (undefined **)&DAT_fffffffffffffff0)) {
              plVar20 = plVar17;
            }
            uVar2 = (int)uVar21 + iVar25;
            iVar25 = iVar25 + 1;
            uVar21 = (ulong)(uVar2 & uVar22);
            plVar17 = (long *)(lVar7 + uVar21 * 0x10);
            ppuVar23 = *(undefined ***)(lVar7 + uVar21 * 0x10);
            if (ppuVar30 == ppuVar23) goto LAB_00ddc6d4;
          } while (ppuVar23 != (undefined **)&DAT_fffffffffffffff8);
          uVar22 = param_1[4] + 1;
          if (plVar20 == (long *)0x0) {
            plVar20 = plVar17;
          }
          if (uVar6 * 3 <= uVar22 * 4) goto LAB_00ddc900;
LAB_00ddc82c:
          plVar17 = plVar20;
          if (uVar6 >> 3 < uVar6 - (uVar22 + param_1[5])) goto LAB_00ddc844;
          FUN_00ddb46c(puVar28);
          lVar7 = *(long *)(param_1 + 2);
          if (param_1[6] == 0) goto LAB_00ddd64c;
          uVar6 = param_1[6] - 1;
          uVar21 = (ulong)(uVar14 & uVar6);
          plVar17 = (long *)(lVar7 + uVar21 * 0x10);
          ppuVar23 = *(undefined ***)(lVar7 + uVar21 * 0x10);
          if ((ppuVar30 != ppuVar23) && (ppuVar23 != (undefined **)&DAT_fffffffffffffff8)) {
            iVar25 = 1;
            plVar20 = (long *)0x0;
            do {
              if ((plVar20 == (long *)0x0) && (ppuVar23 == (undefined **)&DAT_fffffffffffffff0)) {
                plVar20 = plVar17;
              }
              uVar29 = (int)uVar21 + iVar25;
              iVar25 = iVar25 + 1;
              uVar21 = (ulong)(uVar29 & uVar6);
              plVar17 = (long *)(lVar7 + uVar21 * 0x10);
              ppuVar23 = *(undefined ***)(lVar7 + uVar21 * 0x10);
              if (ppuVar30 == ppuVar23) goto LAB_00ddc93c;
            } while (ppuVar23 != (undefined **)&DAT_fffffffffffffff8);
            goto LAB_00ddd638;
          }
          goto LAB_00ddc93c;
        }
        if ((int)plVar17[1] == 0) goto LAB_00ddc7cc;
      }
LAB_00ddc6d4:
      if (param_1[0x12] != 0) {
        iVar25 = (int)plVar17[1];
        uVar29 = param_1[0x12] - 1;
        uVar6 = iVar25 * 0x25 & uVar29;
        iVar16 = *(int *)(*(long *)(param_1 + 0xe) + (ulong)uVar6 * 0x48);
        if (iVar25 == iVar16) goto LAB_00ddc680;
        if (iVar16 != -1) {
          iVar16 = 1;
          do {
            uVar6 = uVar6 + iVar16;
            iVar16 = iVar16 + 1;
            uVar6 = uVar6 & uVar29;
            iVar3 = *(int *)(*(long *)(param_1 + 0xe) + (ulong)uVar6 * 0x48);
            if (iVar25 == iVar3) goto LAB_00ddc680;
          } while (iVar3 != -1);
        }
      }
      ppuVar24 = ppuVar24 + 3;
      lVar7 = FUN_00ddb608(puVar28,&local_d8);
      lVar8 = FUN_00ddb608(puVar28,&local_d8);
      local_48 = ppuVar30;
      lVar9 = FUN_00ddb84c(puVar28,&local_48);
      uVar6 = *(uint *)(lVar8 + 8);
      if (*(uint *)(lVar9 + 8) < *(uint *)(lVar8 + 8)) {
        uVar6 = *(uint *)(lVar9 + 8);
      }
      *(uint *)(lVar7 + 8) = uVar6;
    } while (ppuVar18 != ppuVar24);
  }
LAB_00ddc764:
  uVar6 = *(uint *)(param_3 + 1);
  if (*(uint *)((long)param_3 + 0xc) <= uVar6) {
    FUN_00ffe354(param_3,param_3 + 2,0,8);
    uVar6 = *(uint *)(param_3 + 1);
  }
  *(undefined ***)(*param_3 + (ulong)uVar6 * 8) = local_d8;
  *(int *)(param_3 + 1) = (int)param_3[1] + 1;
  lVar7 = FUN_00ddb608(puVar28,&local_d8);
  if (uVar1 != *(uint *)(lVar7 + 8)) {
    return;
  }
  uVar6 = *(uint *)(param_3 + 1);
  local_c8 = local_a8;
  local_b8 = 4;
  local_b4 = 0;
  local_b0 = 0;
  local_c0 = local_c8;
  if (uVar6 != 0) {
    do {
      lVar7 = FUN_00ddb608(puVar28,*param_3 + (ulong)uVar6 * 8 + -8);
      if (*(uint *)(lVar7 + 8) < uVar1) break;
      local_d0 = *(int **)(*param_3 + (ulong)*(uint *)(param_3 + 1) * 8 + -8);
      *(uint *)(param_3 + 1) = *(uint *)(param_3 + 1) - 1;
      if (local_c8 == local_c0) {
        plVar17 = local_c8 + local_b4;
        if (local_c8 == plVar17) {
LAB_00ddd320:
          if (local_b8 <= local_b4) goto LAB_00ddcc84;
          *plVar17 = (long)local_d0;
          plVar11 = local_c8 + local_b4;
          local_b4 = local_b4 + 1;
          goto LAB_00ddcc90;
        }
        plVar11 = (long *)0x0;
        piVar13 = (int *)*local_c8;
        plVar20 = local_c8;
        while (local_d0 != piVar13) {
          if (piVar13 == (int *)0xfffffffffffffffe) {
            plVar11 = plVar20;
          }
          plVar20 = plVar20 + 1;
          if (plVar17 == plVar20) {
            if (plVar11 == (long *)0x0) goto LAB_00ddd320;
            *plVar11 = (long)local_d0;
            local_b0 = local_b0 + -1;
            if (local_c0 != local_c8) goto LAB_00ddcc9c;
            goto LAB_00ddd1d4;
          }
          piVar13 = (int *)*plVar20;
        }
      }
      else {
LAB_00ddcc84:
        plVar11 = (long *)FUN_00ffdf30(&local_c8);
LAB_00ddcc90:
        if (local_c0 == local_c8) {
LAB_00ddd1d4:
          plVar17 = local_c8 + local_b4;
          plVar20 = plVar11;
        }
        else {
LAB_00ddcc9c:
          plVar17 = local_c0 + local_b8;
          plVar20 = plVar11;
        }
      }
      if (plVar17 != plVar20) {
        lVar7 = *plVar20;
        while ((lVar7 + 2U < 2 && (plVar20 = plVar20 + 1, plVar20 != plVar17))) {
          lVar7 = *plVar20;
        }
      }
      lVar7 = FUN_00ddb608(puVar28,&local_d0);
      *(uint *)(lVar7 + 8) = uVar1;
      if ((*(byte *)((long)local_d0 + 0x17) >> 6 & 1) == 0) {
        uVar21 = (ulong)(uint)local_d0[5] & 0xfffffff;
        piVar13 = local_d0 + uVar21 * -6;
      }
      else {
        piVar13 = *(int **)(local_d0 + -2);
        uVar21 = (ulong)(uint)local_d0[5] & 0xfffffff;
      }
      piVar19 = piVar13 + uVar21 * 6;
      while( true ) {
        if (piVar13 == piVar19) break;
        plVar17 = *(long **)piVar13;
        if ((char)plVar17[2] == 'N') {
          uVar6 = param_1[6];
          lVar7 = *(long *)(param_1 + 2);
          local_88 = plVar17;
          if (uVar6 == 0) {
LAB_00ddd0a4:
            uVar6 = uVar6 * 2;
LAB_00ddd0a8:
            FUN_00ddb46c(puVar28,uVar6);
            FUN_00dda288(puVar28,&local_88,&local_48);
            uVar29 = param_1[4] + 1;
            ppuVar18 = local_48;
LAB_00ddd07c:
            param_1[4] = uVar29;
            if (*ppuVar18 != (undefined *)0xfffffffffffffff8) {
              param_1[5] = param_1[5] - 1;
            }
            *ppuVar18 = (undefined *)local_88;
            *(undefined4 *)(ppuVar18 + 1) = 0;
          }
          else {
            uVar21 = (ulong)(((uint)((ulong)plVar17 >> 4) & 0xfffffff ^ (uint)plVar17 >> 9) &
                            uVar6 - 1);
            ppuVar24 = (undefined **)(lVar7 + uVar21 * 0x10);
            plVar20 = *(long **)(lVar7 + uVar21 * 0x10);
            ppuVar18 = ppuVar24;
            if (plVar17 != plVar20) {
              if (plVar20 != (long *)&DAT_fffffffffffffff8) {
                iVar25 = 1;
                ppuVar24 = (undefined **)0x0;
                do {
                  if ((ppuVar24 == (undefined **)0x0) && (plVar20 == (long *)&DAT_fffffffffffffff0))
                  {
                    ppuVar24 = ppuVar18;
                  }
                  uVar29 = (int)uVar21 + iVar25;
                  iVar25 = iVar25 + 1;
                  uVar21 = (ulong)(uVar29 & uVar6 - 1);
                  ppuVar18 = (undefined **)(lVar7 + uVar21 * 0x10);
                  plVar20 = *(long **)(lVar7 + uVar21 * 0x10);
                  if (plVar17 == plVar20) goto LAB_00ddcda0;
                } while (plVar20 != (long *)&DAT_fffffffffffffff8);
                if (ppuVar24 == (undefined **)0x0) {
                  ppuVar24 = ppuVar18;
                }
              }
              uVar29 = param_1[4] + 1;
              if (uVar6 * 3 <= uVar29 * 4) goto LAB_00ddd0a4;
              ppuVar18 = ppuVar24;
              if ((uVar6 - param_1[5]) - uVar29 <= uVar6 >> 3) goto LAB_00ddd0a8;
              goto LAB_00ddd07c;
            }
          }
LAB_00ddcda0:
          uVar6 = param_1[0x12];
          lVar7 = *(long *)(param_1 + 0xe);
          if (uVar6 != 0) {
            iVar25 = *(int *)(ppuVar18 + 1);
            uVar29 = iVar25 * 0x25 & uVar6 - 1;
            lVar8 = (ulong)uVar29 * 0x48;
            if (iVar25 == *(int *)(lVar7 + lVar8)) {
LAB_00ddcdd8:
              lVar8 = lVar7 + lVar8;
              if (lVar8 != lVar7 + (ulong)uVar6 * 0x48) {
                plVar17 = *(long **)(lVar8 + 0x10);
                if (plVar17 == *(long **)(lVar8 + 8)) {
                  plVar20 = plVar17 + *(uint *)(lVar8 + 0x1c);
                  plVar11 = plVar20;
                  if (plVar17 == plVar20) goto LAB_00ddd034;
                  plVar11 = plVar17;
                  if (*plVar17 + 2U < 2) goto LAB_00ddcfc8;
LAB_00ddcfb8:
                  plVar17 = plVar17 + *(uint *)(lVar8 + 0x1c);
                }
                else {
                  plVar20 = plVar17 + *(uint *)(lVar8 + 0x18);
                  plVar11 = plVar20;
                  if (plVar17 == plVar20) {
LAB_00ddd034:
                    plVar17 = plVar11;
                    plVar20 = plVar11;
                  }
                  else {
                    plVar11 = plVar17;
                    if (*plVar17 + 2U < 2) {
LAB_00ddcfc8:
                      do {
                        plVar11 = plVar11 + 1;
                        if (plVar20 == plVar11) break;
                      } while (*plVar11 + 2U < 2);
                      if (plVar17 == *(long **)(lVar8 + 8)) goto LAB_00ddcfb8;
                    }
                    else {
                    }
                    plVar17 = plVar17 + *(uint *)(lVar8 + 0x18);
                  }
                }
LAB_00ddce30:
                if (plVar11 != plVar17) {
                  lVar7 = *plVar11;
                  if (local_c8 == local_c0) {
                    plVar12 = local_c8 + local_b4;
                    if (local_c8 == plVar12) {
LAB_00ddcf58:
                      if (local_b8 <= local_b4) goto LAB_00ddce4c;
                      *plVar12 = lVar7;
                      plVar10 = local_c8 + local_b4;
                      local_b4 = local_b4 + 1;
                      goto LAB_00ddce58;
                    }
                    plVar10 = (long *)0x0;
                    lVar8 = *local_c8;
                    plVar15 = local_c8;
                    while (lVar7 != lVar8) {
                      if (lVar8 == -2) {
                        plVar10 = plVar15;
                      }
                      plVar15 = plVar15 + 1;
                      if (plVar12 == plVar15) {
                        if (plVar10 == (long *)0x0) goto LAB_00ddcf58;
                        *plVar10 = lVar7;
                        local_b0 = local_b0 + -1;
                        if (local_c0 != local_c8) goto LAB_00ddce64;
                        goto LAB_00ddcf4c;
                      }
                      lVar8 = *plVar15;
                    }
                  }
                  else {
LAB_00ddce4c:
                    plVar10 = (long *)FUN_00ffdf30(&local_c8);
LAB_00ddce58:
                    if (local_c0 == local_c8) {
LAB_00ddcf4c:
                      plVar12 = local_c8 + local_b4;
                      plVar15 = plVar10;
                    }
                    else {
LAB_00ddce64:
                      plVar12 = local_c0 + local_b8;
                      plVar15 = plVar10;
                    }
                  }
                  if (plVar12 != plVar15) {
                    lVar7 = *plVar15;
                    while ((lVar7 + 2U < 2 && (plVar15 = plVar15 + 1, plVar15 != plVar12))) {
                      lVar7 = *plVar15;
                    }
                  }
                  do {
                    plVar11 = plVar11 + 1;
                    if (plVar11 == plVar20) {
                      plVar11 = plVar20;
                      break;
                    }
                  } while (*plVar11 + 2U < 2);
                  goto LAB_00ddce30;
                }
              }
            }
            else if (*(int *)(lVar7 + lVar8) != -1) {
              iVar16 = 1;
              do {
                uVar29 = uVar29 + iVar16;
                iVar16 = iVar16 + 1;
                uVar29 = uVar29 & uVar6 - 1;
                lVar8 = (ulong)uVar29 * 0x48;
                if (iVar25 == *(int *)(lVar7 + lVar8)) goto LAB_00ddcdd8;
              } while (*(int *)(lVar7 + lVar8) != -1);
            }
          }
        }
        else {
          if (local_c8 == local_c0) {
            plVar20 = local_c8 + local_b4;
            if (local_c8 == plVar20) {
LAB_00ddd228:
              if (local_b8 <= local_b4) goto LAB_00ddcd14;
              *plVar20 = (long)plVar17;
              plVar12 = local_c8 + local_b4;
              local_b4 = local_b4 + 1;
              goto LAB_00ddcd24;
            }
            plVar12 = (long *)0x0;
            plVar15 = (long *)*local_c8;
            plVar11 = local_c8;
            while (plVar17 != plVar15) {
              if (plVar15 == (long *)0xfffffffffffffffe) {
                plVar12 = plVar11;
              }
              plVar11 = plVar11 + 1;
              if (plVar20 == plVar11) {
                if (plVar12 == (long *)0x0) goto LAB_00ddd228;
                *plVar12 = (long)plVar17;
                local_b0 = local_b0 + -1;
                if (local_c0 != local_c8) goto LAB_00ddcd30;
                goto LAB_00ddd140;
              }
              plVar15 = (long *)*plVar11;
            }
          }
          else {
LAB_00ddcd14:
            plVar12 = (long *)FUN_00ffdf30(&local_c8,plVar17);
LAB_00ddcd24:
            if (local_c0 == local_c8) {
LAB_00ddd140:
              plVar20 = local_c8 + local_b4;
              plVar11 = plVar12;
            }
            else {
LAB_00ddcd30:
              plVar20 = local_c0 + local_b8;
              plVar11 = plVar12;
            }
          }
          if (plVar20 != plVar11) {
            lVar7 = *plVar11;
            while ((lVar7 + 2U < 2 && (plVar11 = plVar11 + 1, plVar11 != plVar20))) {
              lVar7 = *plVar11;
            }
          }
        }
        piVar13 = piVar13 + 6;
      }
      uVar6 = *(uint *)(param_3 + 1);
    } while (uVar6 != 0);
  }
  local_48 = (undefined **)CONCAT44(local_48._4_4_,uVar1);
  FUN_00ffe074(&local_40,auStack_20,&local_c8);
  uVar6 = param_1[0x12];
  lVar7 = *(long *)(param_1 + 0xe);
  if (uVar6 == 0) {
LAB_00ddd538:
    uVar6 = uVar6 * 2;
LAB_00ddd53c:
    FUN_00ddc12c(param_1 + 0xe,uVar6);
    FUN_00dda334(param_1 + 0xe,&local_48,&local_88);
    param_1[0x10] = param_1[0x10] + 1;
    plVar20 = local_88;
    if ((int)*local_88 == -1) {
LAB_00ddd574:
      *(int *)plVar20 = (int)local_48;
    }
    else {
LAB_00ddd510:
      param_1[0x11] = param_1[0x11] - 1;
      *(int *)plVar20 = (int)local_48;
    }
    FUN_00ffe140(plVar20 + 1,plVar20 + 5,4,&local_40);
  }
  else {
    uVar29 = uVar6 - 1 & (int)local_48 * 0x25;
    plVar17 = (long *)(lVar7 + (ulong)uVar29 * 0x48);
    iVar25 = *(int *)(lVar7 + (ulong)uVar29 * 0x48);
    if ((int)local_48 != iVar25) {
      if (iVar25 == -1) {
LAB_00ddd4cc:
        plVar20 = plVar17;
      }
      else {
        iVar16 = 1;
        plVar20 = (long *)0x0;
        do {
          if ((plVar20 == (long *)0x0) && (iVar25 == -2)) {
            plVar20 = plVar17;
          }
          uVar29 = uVar29 + iVar16;
          iVar16 = iVar16 + 1;
          uVar29 = uVar29 & uVar6 - 1;
          plVar17 = (long *)(lVar7 + (ulong)uVar29 * 0x48);
          iVar25 = *(int *)(lVar7 + (ulong)uVar29 * 0x48);
          if ((int)local_48 == iVar25) goto LAB_00ddc9d8;
        } while (iVar25 != -1);
        if (plVar20 == (long *)0x0) goto LAB_00ddd4cc;
      }
      uVar29 = param_1[0x10] + 1;
      if (uVar6 * 3 <= uVar29 * 4) goto LAB_00ddd538;
      if ((uVar6 - param_1[0x11]) - uVar29 <= uVar6 >> 3) goto LAB_00ddd53c;
      param_1[0x10] = uVar29;
      if ((int)*plVar20 == -1) goto LAB_00ddd574;
      goto LAB_00ddd510;
    }
  }
LAB_00ddc9d8:
  if (local_40 != local_38) {
    free(local_38);
  }
  local_78 = 4;
  local_88 = local_68;
  local_74 = 0;
  local_70 = 0;
  local_80 = local_88;
  uVar4 = local_48;
  if (local_c0 == local_c8) {
    plVar17 = local_c0 + local_b4;
    plVar20 = plVar17;
    plVar11 = plVar17;
    if (local_c0 != plVar17) {
      plVar20 = local_c0;
      if (*local_c0 + 2U < 2) goto LAB_00ddd448;
LAB_00ddd47c:
      plVar11 = local_c0 + local_b4;
    }
  }
  else {
    plVar17 = local_c0 + local_b8;
    plVar20 = plVar17;
    plVar11 = plVar17;
    if (local_c0 != plVar17) {
      plVar20 = local_c0;
      if (*local_c0 + 2U < 2) {
LAB_00ddd448:
        do {
          plVar20 = plVar20 + 1;
          if (plVar20 == plVar17) break;
        } while (*plVar20 + 2U < 2);
        if (local_c0 == local_c8) {
          goto LAB_00ddd47c;
        }
      }
      else {
      }
      plVar11 = local_c0 + local_b8;
    }
  }
joined_r0x00ddca50:
  if (plVar11 != plVar20) {
    lVar7 = *plVar20;
    local_48 = (undefined **)uVar4;
    if (*(char *)(lVar7 + 0x10) != 'N') {
      if (local_88 == local_80) {
        plVar12 = local_88 + local_74;
        if (local_88 == plVar12) {
LAB_00ddd5c4:
          if (local_78 <= local_74) goto LAB_00ddca74;
          *plVar12 = lVar7;
          plVar10 = local_88 + local_74;
          local_74 = local_74 + 1;
          goto LAB_00ddca80;
        }
        plVar10 = (long *)0x0;
        lVar8 = *local_88;
        plVar15 = local_88;
        while (lVar7 != lVar8) {
          if (lVar8 == -2) {
            plVar10 = plVar15;
          }
          plVar15 = plVar15 + 1;
          if (plVar12 == plVar15) {
            if (plVar10 == (long *)0x0) goto LAB_00ddd5c4;
            *plVar10 = lVar7;
            local_70 = local_70 + -1;
            if (local_80 != local_88) goto LAB_00ddca8c;
            goto LAB_00ddcc14;
          }
          lVar8 = *plVar15;
        }
      }
      else {
LAB_00ddca74:
        plVar10 = (long *)FUN_00ffdf30(&local_88);
LAB_00ddca80:
        if (local_80 == local_88) {
LAB_00ddcc14:
          plVar12 = local_88 + local_74;
          plVar15 = plVar10;
        }
        else {
LAB_00ddca8c:
          plVar12 = local_80 + local_78;
          plVar15 = plVar10;
        }
      }
      if (plVar12 != plVar15) {
        lVar7 = *plVar15;
        while ((lVar7 + 2U < 2 && (plVar15 = plVar15 + 1, plVar15 != plVar12))) {
          lVar7 = *plVar15;
        }
      }
    }
    do {
      plVar20 = plVar20 + 1;
      uVar4 = local_48;
      if (plVar17 == plVar20) break;
    } while (*plVar20 + 2U < 2);
    goto joined_r0x00ddca50;
  }
  local_48._4_4_ = (undefined4)((ulong)uVar4 >> 0x20);
  local_48 = (undefined **)CONCAT44(local_48._4_4_,uVar1);
  FUN_00ffe074(&local_40,auStack_20,&local_88);
  uVar1 = param_1[0xc];
  lVar7 = *(long *)(param_1 + 8);
  if (uVar1 == 0) {
LAB_00ddd3d0:
    uVar1 = uVar1 * 2;
LAB_00ddd3d4:
    FUN_00ddc314(param_1 + 8,uVar1);
    FUN_00dda3e4(param_1 + 8,&local_48,&local_d0);
    uVar6 = param_1[10] + 1;
    piVar19 = local_d0;
  }
  else {
    uVar6 = uVar1 - 1 & (int)local_48 * 0x25;
    piVar13 = (int *)(lVar7 + (ulong)uVar6 * 0x48);
    iVar25 = *(int *)(lVar7 + (ulong)uVar6 * 0x48);
    if ((int)local_48 == iVar25) goto LAB_00ddcb2c;
    if (iVar25 == -1) {
LAB_00ddd358:
      piVar19 = piVar13;
    }
    else {
      iVar16 = 1;
      piVar19 = (int *)0x0;
      do {
        if ((piVar19 == (int *)0x0) && (iVar25 == -2)) {
          piVar19 = piVar13;
        }
        uVar6 = uVar6 + iVar16;
        iVar16 = iVar16 + 1;
        uVar6 = uVar6 & uVar1 - 1;
        piVar13 = (int *)(lVar7 + (ulong)uVar6 * 0x48);
        iVar25 = *(int *)(lVar7 + (ulong)uVar6 * 0x48);
        if ((int)local_48 == iVar25) goto LAB_00ddcb2c;
      } while (iVar25 != -1);
      if (piVar19 == (int *)0x0) goto LAB_00ddd358;
    }
    uVar6 = param_1[10] + 1;
    if (uVar1 * 3 <= uVar6 * 4) goto LAB_00ddd3d0;
    if ((uVar1 - param_1[0xb]) - uVar6 <= uVar1 >> 3) goto LAB_00ddd3d4;
  }
  param_1[10] = uVar6;
  if (*piVar19 == -1) {
    *piVar19 = (int)local_48;
  }
  else {
    param_1[0xb] = param_1[0xb] - 1;
    *piVar19 = (int)local_48;
  }
  FUN_00ffe140(piVar19 + 2,piVar19 + 10,4,&local_40);
LAB_00ddcb2c:
  if (local_40 != local_38) {
    free(local_38);
  }
  if (local_88 != local_80) {
    free(local_80);
  }
  if (local_c8 == local_c0) {
    return;
  }
  free(local_c0);
  return;
}

