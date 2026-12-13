// 功能：功能未能确认；可见将 param_2 写入 lVar6 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_00d38e14
// address: 0xd38e14
// body: available
// range: 0xd38e14-0xd3a3b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00d39278) */
/* WARNING: Removing unreachable block (ram,0x00d39280) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * FUN_00d38e14(uint *param_1,long *param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  long *plVar7;
  undefined **ppuVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  void *pvVar11;
  ulong uVar12;
  uint uVar13;
  undefined8 *puVar14;
  long lVar15;
  long *plVar16;
  long lVar17;
  ulong uVar18;
  uint uVar19;
  code *pcVar20;
  undefined **ppuVar21;
  undefined8 *puVar22;
  long lVar23;
  undefined ***pppuVar24;
  undefined8 *puVar25;
  void *pvVar26;
  long lVar27;
  undefined **local_c8;
  ulong local_c0 [2];
  long *local_b0;
  long *local_a8;
  undefined **local_a0;
  undefined8 local_98;
  undefined8 local_90;
  long local_88;
  undefined8 local_80;
  undefined **local_78;
  ulong local_70 [4];
  undefined **local_50;
  ulong local_48;
  undefined *local_40;
  long local_38;
  undefined8 local_30;
  
  lVar6 = *(long *)(param_1 + 6);
  lVar15 = (ulong)param_1[4] * 0x10;
  plVar16 = *(long **)(lVar6 + lVar15);
  lVar17 = *plVar16;
  uVar13 = 0;
  plVar7 = plVar16;
  if ((int)plVar16[2] == 0) {
LAB_00d38e58:
    lVar27 = lVar17 + (ulong)uVar13 * 0x40;
    if (lVar27 != *plVar7 + (ulong)*(uint *)(plVar7 + 2) * 0x40) {
LAB_00d38e74:
      return *(long **)(lVar27 + 0x38);
    }
  }
  else {
    uVar13 = (int)plVar16[2] - 1;
    uVar12 = (ulong)(((uint)((ulong)param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9) & uVar13);
    local_48 = 2;
    local_38 = 0xfffffffffffffff8;
    lVar27 = lVar17 + uVar12 * 0x40;
    local_40 = (undefined *)0x0;
    local_30 = 0;
    if (*(long **)(lVar27 + 0x18) != param_2) {
      if (*(long **)(lVar27 + 0x18) != (long *)&DAT_fffffffffffffff8) {
        iVar4 = 1;
        do {
          uVar5 = (int)uVar12 + iVar4;
          iVar4 = iVar4 + 1;
          uVar12 = (ulong)(uVar5 & uVar13);
          lVar27 = lVar17 + uVar12 * 0x40;
          if (*(long **)(lVar27 + 0x18) == param_2) goto LAB_00d38ed4;
        } while (*(long **)(lVar27 + 0x18) != (long *)&DAT_fffffffffffffff8);
      }
      plVar7 = *(long **)(lVar6 + lVar15);
      lVar17 = *plVar16;
      uVar13 = *(uint *)(plVar16 + 2);
      goto LAB_00d38e58;
    }
LAB_00d38ed4:
    if (lVar27 != **(long **)(lVar6 + lVar15) +
                  (ulong)*(uint *)(*(long **)(lVar6 + lVar15) + 2) * 0x40) goto LAB_00d38e74;
  }
  plVar7 = *(long **)(lVar6 + lVar15 + 8);
  if ((plVar7 != (long *)0x0) &&
     (plVar7 = (long *)(**(code **)(*plVar7 + 8))(plVar7,param_2), plVar7 != (long *)0x0)) {
    ppuVar8 = (undefined **)
              FUN_00d354b4(*(undefined8 *)(*(long *)(param_1 + 6) + (ulong)param_1[4] * 0x10),
                           param_2);
    plVar16 = (long *)ppuVar8[2];
    if (plVar7 == plVar16) {
      return plVar7;
    }
    if ((plVar16 != (long *)0x0 && plVar16 != (long *)&DAT_fffffffffffffff8) &&
       (plVar16 != (long *)&DAT_fffffffffffffff0)) {
      FUN_00f0f6e0();
    }
    ppuVar8[2] = (undefined *)plVar7;
    if (plVar7 == (long *)&DAT_fffffffffffffff8) {
      return plVar7;
    }
    goto LAB_00d38f64;
  }
  bVar3 = *(byte *)(param_2 + 2);
  if (bVar3 < 4) {
    if ((*param_1 >> 3 & 1) != 0) {
      return (long *)0x0;
    }
    lVar6 = FUN_00d354b4(*(undefined8 *)(*(long *)(param_1 + 6) + (ulong)param_1[4] * 0x10),param_2)
    ;
    plVar7 = *(long **)(lVar6 + 0x10);
    if (plVar7 == param_2) {
      return param_2;
    }
    if ((plVar7 != (long *)0x0 && plVar7 != (long *)&DAT_fffffffffffffff8) &&
       (plVar7 != (long *)&DAT_fffffffffffffff0)) {
      FUN_00f0f6e0();
    }
    *(long **)(lVar6 + 0x10) = param_2;
    if (param_2 == (long *)&DAT_fffffffffffffff8) {
      return param_2;
    }
LAB_00d38fe8:
    if (param_2 == (long *)&DAT_fffffffffffffff0) {
      return param_2;
    }
    FUN_00f0ea28(lVar6);
    return param_2;
  }
  if (bVar3 == 0x14) {
    uVar9 = FUN_00ecb094(param_2);
    plVar7 = *(long **)(param_1 + 2);
    if (plVar7 != (long *)0x0) {
      lVar6 = (**(code **)(*plVar7 + 0x18))(plVar7,uVar9);
      lVar15 = FUN_00ecb094(param_2);
      if (lVar6 != lVar15) {
        param_2 = (long *)FUN_00ecd1b4(lVar6,param_2[3],*(undefined8 *)(param_2[3] + -0x18),
                                       param_2[4],*(undefined8 *)(param_2[4] + -0x18),
                                       (char)param_2[6],*(undefined1 *)((long)param_2 + 0x31),0);
      }
    }
    lVar6 = FUN_00d354b4(*(undefined8 *)(*(long *)(param_1 + 6) + (ulong)param_1[4] * 0x10),param_2)
    ;
    plVar7 = *(long **)(lVar6 + 0x10);
    if (plVar7 == param_2) {
      return param_2;
    }
    if ((plVar7 != (long *)0x0 && plVar7 != (long *)&DAT_fffffffffffffff8) &&
       (plVar7 != (long *)&DAT_fffffffffffffff0)) {
      FUN_00f0f6e0();
    }
    *(long **)(lVar6 + 0x10) = param_2;
    if (param_2 == (long *)0x0 || param_2 == (long *)&DAT_fffffffffffffff8) {
      return param_2;
    }
    goto LAB_00d38fe8;
  }
  if (bVar3 == 0x13) {
    ppuVar8 = (undefined **)param_2[3];
    if (*(char *)ppuVar8 == '\x02') {
      lVar6 = FUN_00d38e14(param_1,ppuVar8[0x10]);
      if (lVar6 != 0) {
        if ((long *)ppuVar8[0x10] == param_2) {
          return param_2;
        }
        uVar9 = FUN_00f0e9b0(param_2);
        uVar10 = FUN_00ef578c(lVar6);
        plVar7 = (long *)FUN_00ef5ed8(uVar9,uVar10);
        return plVar7;
      }
      if ((*param_1 >> 1 & 1) == 0) {
        uVar9 = FUN_00f0e9b0(param_2);
        uVar10 = FUN_00f0e9b0(param_2);
        uVar10 = FUN_00ef5c94(uVar10,0,0,0,1);
        plVar7 = (long *)FUN_00ef5ed8(uVar9,uVar10);
        return plVar7;
      }
      return (long *)0x0;
    }
    if ((*param_1 & 1) == 0) {
      FUN_00d3a3b4(&local_50,param_1,ppuVar8);
      if ((char)local_48 == '\0') {
        local_50 = (undefined **)FUN_00d38bb0(param_1,ppuVar8);
      }
      else {
      }
      uVar9 = *(undefined8 *)(*(long *)(param_1 + 6) + (ulong)param_1[4] * 0x10);
      if (ppuVar8 != local_50) {
        uVar9 = FUN_00d354b4(uVar9,param_2);
        uVar10 = FUN_00f0e9b0(param_2);
        uVar10 = FUN_00ef5ed8(uVar10,local_50);
        plVar7 = (long *)FUN_00cc5df0(uVar9,uVar10);
        return plVar7;
      }
      goto LAB_00d394a8;
    }
    goto LAB_00d39494;
  }
  if (0x10 < bVar3) {
    return (long *)0x0;
  }
  if (bVar3 == 4) {
    lVar6 = FUN_00d38e14(param_1,param_2[-6]);
    if (*(long *)(lVar6 + 0x48) == lVar6 + 0x48) {
      lVar15 = param_2[-3];
      pppuVar24 = &local_50;
      uVar9 = FUN_00f0e9b0(param_2);
      local_40 = (undefined *)CONCAT62(local_40._2_6_,0x101);
      pvVar11 = operator_new(0x40);
      FUN_00e7e364(pvVar11,uVar9,pppuVar24,0,0);
      uVar13 = param_1[0x30];
      if (param_1[0x31] <= uVar13) {
        uVar12 = (ulong)param_1[0x31] + 2;
        local_50 = (undefined **)0xffffffff;
        uVar18 = uVar12 | uVar12 >> 1;
        uVar18 = uVar18 | uVar18 >> 2;
        uVar18 = uVar18 | uVar18 >> 4;
        uVar18 = uVar18 | uVar18 >> 8;
        local_78 = (undefined **)((uVar18 | uVar18 >> 0x10 | uVar12 >> 0x20) + 1);
        if (local_78 < (undefined **)0x100000000) {
          pppuVar24 = &local_78;
        }
        ppuVar8 = *pppuVar24;
        local_78 = ppuVar8;
        puVar25 = malloc((long)ppuVar8 << 4);
        if (puVar25 == (undefined8 *)0x0) {
          FUN_00fec3b8("Allocation failed",1);
        }
        puVar22 = *(undefined8 **)(param_1 + 0x2e);
        puVar2 = puVar22 + (ulong)param_1[0x30] * 2;
        puVar14 = puVar25;
        for (; puVar2 != puVar22; puVar22 = puVar22 + 2) {
          if (puVar14 != (undefined8 *)0x0) {
            *puVar14 = *puVar22;
            uVar9 = puVar22[1];
            puVar22[1] = 0;
            puVar14[1] = uVar9;
          }
          puVar14 = puVar14 + 2;
        }
        lVar27 = *(long *)(param_1 + 0x2e);
        lVar17 = lVar27 + (ulong)param_1[0x30] * 0x10;
        while (lVar27 != lVar17) {
          lVar23 = lVar17 + -0x10;
          pvVar26 = *(void **)(lVar17 + -8);
          lVar17 = lVar23;
          if (pvVar26 != (void *)0x0) {
            FUN_00e7d3e8(pvVar26);
            operator_delete(pvVar26);
          }
        }
        if (*(uint **)(param_1 + 0x2e) != param_1 + 0x32) {
          free(*(uint **)(param_1 + 0x2e));
        }
        uVar13 = param_1[0x30];
        *(undefined8 **)(param_1 + 0x2e) = puVar25;
        param_1[0x31] = (uint)ppuVar8;
      }
      lVar17 = *(long *)(param_1 + 0x2e) + (ulong)uVar13 * 0x10;
      if (lVar17 == 0) {
        param_1[0x30] = uVar13 + 1;
        FUN_00e7d3e8(pvVar11);
        operator_delete(pvVar11);
      }
      else {
        *(long *)(*(long *)(param_1 + 0x2e) + (ulong)uVar13 * 0x10) = lVar15;
        *(void **)(lVar17 + 8) = pvVar11;
        param_1[0x30] = param_1[0x30] + 1;
      }
      lVar15 = *(long *)(*(long *)(param_1 + 0x2e) + (ulong)param_1[0x30] * 0x10 + -8);
    }
    else {
      lVar15 = FUN_00d38e14(param_1,param_2[-3]);
    }
    plVar7 = *(long **)(*(long *)(param_1 + 6) + (ulong)param_1[4] * 0x10);
    local_c0[0] = 2;
    local_c0[1] = 0;
    local_b0 = param_2;
    if ((param_2 != (long *)&DAT_fffffffffffffff8) && (param_2 != (long *)&DAT_fffffffffffffff0)) {
      FUN_00f0ea28(local_c0);
    }
    local_c8 = &PTR_LAB_0139fd10;
    ppuVar21 = (undefined **)0x0;
    uVar13 = 0;
    local_a8 = plVar7;
    if ((int)plVar7[2] == 0) {
LAB_00d391e0:
      iVar4 = (int)plVar7[1];
      if ((uint)((iVar4 + 1) * 4) < uVar13 * 3) {
        if ((uVar13 - *(int *)((long)plVar7 + 0xc)) - (iVar4 + 1) <= uVar13 >> 3) {
          puVar25 = (undefined8 *)*plVar7;
          uVar5 = uVar13 - 1 | uVar13 - 1 >> 1;
          uVar5 = uVar5 | uVar5 >> 2;
          uVar5 = uVar5 | uVar5 >> 4;
          uVar5 = uVar5 | uVar5 >> 8;
          uVar5 = (uVar5 | uVar5 >> 0x10) + 1;
          if (uVar5 < 0x40) {
            uVar5 = 0x40;
          }
          *(uint *)(plVar7 + 2) = uVar5;
          pvVar11 = operator_new((ulong)uVar5 << 6);
          *(undefined4 *)(plVar7 + 1) = 0;
          *plVar7 = (long)pvVar11;
          *(undefined4 *)((long)plVar7 + 0xc) = 0;
          local_40 = (undefined *)0x0;
          local_30 = 0;
          local_50 = &PTR_LAB_0139fd10;
          local_48 = 2;
          local_38 = -8;
          if (puVar25 != (undefined8 *)0x0) {
            puVar22 = (undefined8 *)*plVar7;
            puVar14 = puVar22 + (ulong)*(uint *)(plVar7 + 2) * 8;
            for (; puVar14 != puVar22; puVar22 = puVar22 + 8) {
              if (puVar22 != (undefined8 *)0x0) {
                puVar22[2] = 0;
                puVar22[1] = local_48 & 6;
                puVar22[3] = local_38;
                if ((local_38 != 0 && local_38 != -8) && (local_38 != -0x10)) {
                  FUN_00f0e9ec(puVar22 + 1,local_48 & 0xfffffffffffffff8);
                }
                *puVar22 = &PTR_LAB_0139fd10;
                puVar22[4] = local_30;
              }
            }
            local_50 = &PTR_LAB_01395280;
            if ((local_38 != 0 && local_38 != -8) && (local_38 != -0x10)) {
              FUN_00f0f6e0(&local_48);
            }
            local_98 = 2;
            local_90 = 0;
            local_88 = -8;
            local_a0 = &PTR_LAB_0139fd10;
            local_80 = 0;
            local_70[0] = 2;
            local_70[1] = 0;
            local_70[2] = -0x10;
            local_78 = &PTR_LAB_0139fd10;
            local_70[3] = 0;
            for (puVar22 = puVar25; puVar25 + (ulong)uVar13 * 8 != puVar22; puVar22 = puVar22 + 8) {
              lVar17 = puVar22[3];
              if ((lVar17 != local_88) && (lVar17 != local_70[2])) {
                if ((int)plVar7[2] == 0) goto LAB_00d39a68;
                local_48 = 2;
                iVar4 = 1;
                local_40 = (undefined *)0x0;
                lVar17 = 0;
                local_38 = -8;
                local_30 = 0;
                uVar12 = puVar22[3];
                uVar5 = (uint)(uVar12 >> 4) & 0xfffffff ^ (uint)uVar12 >> 9;
                while( true ) {
                  uVar5 = uVar5 & (int)plVar7[2] - 1U;
                  lVar27 = *plVar7 + (ulong)uVar5 * 0x40;
                  uVar18 = *(ulong *)(lVar27 + 0x18);
                  if (uVar12 == uVar18) break;
                  if (uVar18 == 0xfffffffffffffff8) {
                    if (lVar17 != 0) {
                      lVar27 = lVar17;
                    }
                    break;
                  }
                  if ((uVar18 != 0xfffffffffffffff0) || (lVar17 != 0)) {
                    lVar27 = lVar17;
                  }
                  lVar17 = lVar27;
                  uVar5 = iVar4 + uVar5;
                  iVar4 = iVar4 + 1;
                }
                uVar18 = *(ulong *)(lVar27 + 0x18);
                if (uVar18 != uVar12) {
                  if ((uVar18 != 0 && uVar18 != 0xfffffffffffffff8) &&
                     (uVar18 != 0xfffffffffffffff0)) {
                    FUN_00f0f6e0(lVar27 + 8);
                    uVar12 = puVar22[3];
                  }
                  *(ulong *)(lVar27 + 0x18) = uVar12;
                  if ((uVar12 != 0 && uVar12 != 0xfffffffffffffff8) &&
                     (uVar12 != 0xfffffffffffffff0)) {
                    FUN_00f0e9ec(lVar27 + 8,puVar22[1] & 0xfffffffffffffff8);
                  }
                }
                *(undefined8 *)(lVar27 + 0x20) = puVar22[4];
                *(undefined8 *)(lVar27 + 0x28) = 6;
                *(undefined8 *)(lVar27 + 0x30) = 0;
                lVar17 = puVar22[7];
                *(long *)(lVar27 + 0x38) = lVar17;
                if ((lVar17 != 0 && lVar17 != -8) && (lVar17 != -0x10)) {
                  FUN_00f0e9ec(lVar27 + 0x28,puVar22[5] & 0xfffffffffffffff8);
                }
                *(int *)(plVar7 + 1) = (int)plVar7[1] + 1;
                lVar17 = puVar22[7];
                if ((lVar17 == 0 || lVar17 == -8) || (lVar17 == -0x10)) {
                  lVar17 = puVar22[3];
                }
                else {
                  FUN_00f0f6e0(puVar22 + 5);
                  lVar17 = puVar22[3];
                }
              }
              *puVar22 = &PTR_LAB_01395280;
              if ((lVar17 != 0 && lVar17 != -8) && (lVar17 != -0x10)) {
                FUN_00f0f6e0(puVar22 + 1);
              }
            }
            goto LAB_00d39bf4;
          }
          puVar25 = (undefined8 *)*plVar7;
          puVar22 = puVar25 + (ulong)*(uint *)(plVar7 + 2) * 8;
          for (; puVar22 != puVar25; puVar25 = puVar25 + 8) {
            if (puVar25 != (undefined8 *)0x0) {
              puVar25[2] = 0;
              puVar25[1] = local_48 & 6;
              puVar25[3] = local_38;
              if ((local_38 != 0 && local_38 != -8) && (local_38 != -0x10)) {
                FUN_00f0e9ec(puVar25 + 1,local_48 & 0xfffffffffffffff8);
              }
              *puVar25 = &PTR_LAB_0139fd10;
              puVar25[4] = local_30;
            }
          }
          goto LAB_00d3a034;
        }
      }
      else {
        uVar5 = uVar13 * 2 - 1;
        puVar25 = (undefined8 *)*plVar7;
        uVar5 = uVar5 | uVar5 >> 1;
        uVar5 = uVar5 | uVar5 >> 2;
        uVar5 = uVar5 | uVar5 >> 4;
        uVar5 = uVar5 | uVar5 >> 8;
        uVar5 = (uVar5 | uVar5 >> 0x10) + 1;
        if (uVar5 < 0x40) {
          uVar5 = 0x40;
        }
        *(uint *)(plVar7 + 2) = uVar5;
        pvVar11 = operator_new((ulong)uVar5 << 6);
        *(undefined4 *)(plVar7 + 1) = 0;
        *plVar7 = (long)pvVar11;
        *(undefined4 *)((long)plVar7 + 0xc) = 0;
        local_40 = (undefined *)0x0;
        local_30 = 0;
        local_50 = &PTR_LAB_0139fd10;
        local_48 = 2;
        local_38 = -8;
        if (puVar25 == (undefined8 *)0x0) {
          puVar25 = (undefined8 *)*plVar7;
          puVar22 = puVar25 + (ulong)*(uint *)(plVar7 + 2) * 8;
          for (; puVar22 != puVar25; puVar25 = puVar25 + 8) {
            if (puVar25 != (undefined8 *)0x0) {
              puVar25[2] = 0;
              puVar25[1] = local_48 & 6;
              puVar25[3] = local_38;
              if ((local_38 != 0 && local_38 != -8) && (local_38 != -0x10)) {
                FUN_00f0e9ec(puVar25 + 1,local_48 & 0xfffffffffffffff8);
              }
              *puVar25 = &PTR_LAB_0139fd10;
              puVar25[4] = local_30;
            }
          }
LAB_00d3a034:
          local_50 = &PTR_LAB_01395280;
          if ((local_38 != 0 && local_38 != -8) && (local_38 != -0x10)) {
            FUN_00f0f6e0(&local_48);
          }
        }
        else {
          puVar22 = (undefined8 *)*plVar7;
          puVar14 = puVar22 + (ulong)*(uint *)(plVar7 + 2) * 8;
          for (; puVar14 != puVar22; puVar22 = puVar22 + 8) {
            if (puVar22 != (undefined8 *)0x0) {
              puVar22[2] = 0;
              puVar22[1] = local_48 & 6;
              puVar22[3] = local_38;
              if ((local_38 != 0 && local_38 != -8) && (local_38 != -0x10)) {
                FUN_00f0e9ec(puVar22 + 1,local_48 & 0xfffffffffffffff8);
              }
              *puVar22 = &PTR_LAB_0139fd10;
              puVar22[4] = local_30;
            }
          }
          local_50 = &PTR_LAB_01395280;
          if ((local_38 != 0 && local_38 != -8) && (local_38 != -0x10)) {
            FUN_00f0f6e0(&local_48);
          }
          local_98 = 2;
          local_90 = 0;
          local_88 = -8;
          local_a0 = &PTR_LAB_0139fd10;
          local_80 = 0;
          local_70[0] = 2;
          local_70[1] = 0;
          local_70[2] = -0x10;
          local_78 = &PTR_LAB_0139fd10;
          local_70[3] = 0;
          for (puVar22 = puVar25; puVar25 + (ulong)uVar13 * 8 != puVar22; puVar22 = puVar22 + 8) {
            lVar17 = puVar22[3];
            if ((lVar17 != local_88) && (lVar17 != local_70[2])) {
              if ((int)plVar7[2] == 0) {
LAB_00d39a68:
                    /* WARNING: Does not return */
                pcVar20 = (code *)SoftwareBreakpoint(1000,0xd39a74);
                (*pcVar20)();
              }
              local_48 = 2;
              iVar4 = 1;
              local_40 = (undefined *)0x0;
              lVar17 = 0;
              local_38 = -8;
              local_30 = 0;
              uVar12 = puVar22[3];
              uVar5 = (uint)(uVar12 >> 4) & 0xfffffff ^ (uint)uVar12 >> 9;
              while( true ) {
                uVar5 = uVar5 & (int)plVar7[2] - 1U;
                lVar27 = *plVar7 + (ulong)uVar5 * 0x40;
                uVar18 = *(ulong *)(lVar27 + 0x18);
                if (uVar12 == uVar18) break;
                if (uVar18 == 0xfffffffffffffff8) {
                  if (lVar17 != 0) {
                    lVar27 = lVar17;
                  }
                  break;
                }
                if ((uVar18 != 0xfffffffffffffff0) || (lVar17 != 0)) {
                  lVar27 = lVar17;
                }
                lVar17 = lVar27;
                uVar5 = iVar4 + uVar5;
                iVar4 = iVar4 + 1;
              }
              uVar18 = *(ulong *)(lVar27 + 0x18);
              if (uVar18 != uVar12) {
                if ((uVar18 != 0 && uVar18 != 0xfffffffffffffff8) && (uVar18 != 0xfffffffffffffff0))
                {
                  FUN_00f0f6e0(lVar27 + 8);
                  uVar12 = puVar22[3];
                }
                *(ulong *)(lVar27 + 0x18) = uVar12;
                if ((uVar12 != 0 && uVar12 != 0xfffffffffffffff8) && (uVar12 != 0xfffffffffffffff0))
                {
                  FUN_00f0e9ec(lVar27 + 8,puVar22[1] & 0xfffffffffffffff8);
                }
              }
              *(undefined8 *)(lVar27 + 0x20) = puVar22[4];
              *(undefined8 *)(lVar27 + 0x28) = 6;
              *(undefined8 *)(lVar27 + 0x30) = 0;
              lVar17 = puVar22[7];
              *(long *)(lVar27 + 0x38) = lVar17;
              if ((lVar17 != 0 && lVar17 != -8) && (lVar17 != -0x10)) {
                FUN_00f0e9ec(lVar27 + 0x28,puVar22[5] & 0xfffffffffffffff8);
              }
              *(int *)(plVar7 + 1) = (int)plVar7[1] + 1;
              lVar17 = puVar22[7];
              if ((lVar17 == 0 || lVar17 == -8) || (lVar17 == -0x10)) {
                lVar17 = puVar22[3];
              }
              else {
                FUN_00f0f6e0(puVar22 + 5);
                lVar17 = puVar22[3];
              }
            }
            *puVar22 = &PTR_LAB_01395280;
            if ((lVar17 != 0 && lVar17 != -8) && (lVar17 != -0x10)) {
              FUN_00f0f6e0(puVar22 + 1);
            }
          }
LAB_00d39bf4:
          local_78 = &PTR_LAB_01395280;
          if ((local_70[2] != 0 && local_70[2] != -8) && (local_70[2] != -0x10)) {
            FUN_00f0f6e0(local_70);
          }
          local_a0 = &PTR_LAB_01395280;
          if ((local_88 != 0 && local_88 != -8) && (local_88 != -0x10)) {
            FUN_00f0f6e0(&local_98);
          }
          operator_delete(puVar25);
        }
        FUN_007733a0(plVar7,&local_c8,&local_50);
        iVar4 = (int)plVar7[1];
        ppuVar21 = local_50;
      }
      *(int *)(plVar7 + 1) = iVar4 + 1;
      if (ppuVar21[3] != (undefined *)0xfffffffffffffff8) {
        *(int *)((long)plVar7 + 0xc) = *(int *)((long)plVar7 + 0xc) + -1;
      }
      local_30 = 0;
      local_38 = 0xfffffffffffffff8;
      local_40 = (undefined *)0x0;
      local_48 = 2;
      local_50 = &PTR_LAB_01395280;
      plVar7 = (long *)ppuVar21[3];
      if (plVar7 != local_b0) {
        if ((plVar7 != (long *)0x0 && plVar7 != (long *)&DAT_fffffffffffffff8) &&
           (plVar7 != (long *)&DAT_fffffffffffffff0)) {
          FUN_00f0f6e0(ppuVar21 + 1);
        }
        ppuVar21[3] = (undefined *)local_b0;
        if ((!(local_b0 == (long *)0x0 || local_b0 == (long *)&DAT_fffffffffffffff8)) &&
           (local_b0 != (long *)&DAT_fffffffffffffff0)) {
          FUN_00f0e9ec(ppuVar21 + 1,local_c0[0] & 0xfffffffffffffff8);
        }
      }
      ppuVar21[4] = (undefined *)local_a8;
      ppuVar8 = ppuVar21 + 5;
      *ppuVar8 = (undefined *)0x6;
      ppuVar21[6] = (undefined *)0x0;
      ppuVar21[7] = (undefined *)0x0;
    }
    else {
      local_48 = 2;
      uVar13 = (uint)((ulong)local_b0 >> 4) & 0xfffffff ^ (uint)local_b0 >> 9;
      local_38 = 0xfffffffffffffff8;
      local_40 = (undefined *)0x0;
      iVar4 = 1;
      local_30 = 0;
      ppuVar8 = (undefined **)0x0;
      while( true ) {
        uVar13 = uVar13 & (int)plVar7[2] - 1U;
        ppuVar21 = (undefined **)(*plVar7 + (ulong)uVar13 * 0x40);
        plVar16 = (long *)ppuVar21[3];
        if (local_b0 == plVar16) break;
        if (plVar16 == (long *)&DAT_fffffffffffffff8) {
          if (ppuVar8 != (undefined **)0x0) {
            ppuVar21 = ppuVar8;
          }
          uVar13 = *(uint *)(plVar7 + 2);
          goto LAB_00d391e0;
        }
        if ((plVar16 != (long *)&DAT_fffffffffffffff0) || (ppuVar8 != (undefined **)0x0)) {
          ppuVar21 = ppuVar8;
        }
        ppuVar8 = ppuVar21;
        uVar13 = iVar4 + uVar13;
        iVar4 = iVar4 + 1;
      }
      ppuVar8 = ppuVar21 + 5;
    }
    local_c8 = &PTR_LAB_01395280;
    if ((local_b0 != (long *)0x0 && local_b0 != (long *)&DAT_fffffffffffffff8) &&
       (local_b0 != (long *)&DAT_fffffffffffffff0)) {
      FUN_00f0f6e0(local_c0);
    }
    if (lVar15 == 0) {
      lVar15 = param_2[-3];
    }
    plVar7 = (long *)FUN_00e95138(lVar6,lVar15);
    plVar16 = (long *)ppuVar21[7];
    if (plVar7 == plVar16) {
      return plVar7;
    }
    if ((plVar16 != (long *)0x0 && plVar16 != (long *)&DAT_fffffffffffffff8) &&
       (plVar16 != (long *)&DAT_fffffffffffffff0)) {
      FUN_00f0f6e0(ppuVar8);
    }
    ppuVar21[7] = (undefined *)plVar7;
    if (plVar7 == (long *)0x0 || plVar7 == (long *)&DAT_fffffffffffffff8) {
      return plVar7;
    }
LAB_00d38f64:
    if (plVar7 == (long *)&DAT_fffffffffffffff0) {
      return plVar7;
    }
    FUN_00f0ea28(ppuVar8);
    return plVar7;
  }
  uVar5 = *(uint *)((long)param_2 + 0x14) & 0xfffffff;
  uVar13 = 0;
  if (uVar5 == 0) {
    ppuVar21 = (undefined **)0x0;
    uVar19 = 0;
  }
  else {
    do {
      uVar19 = uVar13;
      ppuVar21 = (undefined **)FUN_007a21f8(param_2,uVar19);
      ppuVar8 = (undefined **)FUN_00d38e14(param_1,ppuVar21);
      if (ppuVar8 == (undefined **)0x0) {
        return (long *)0x0;
      }
      if (ppuVar21 != ppuVar8) {
        plVar7 = *(long **)(param_1 + 2);
        lVar6 = *param_2;
        if (plVar7 != (long *)0x0) {
          lVar6 = (**(code **)(*plVar7 + 0x18))(plVar7,lVar6);
          if (uVar19 != uVar5) goto LAB_00d39530;
          goto LAB_00d396b8;
        }
        if (uVar5 == uVar19) goto LAB_00d39494;
        goto LAB_00d39530;
      }
      uVar13 = uVar19 + 1;
      uVar19 = uVar5;
    } while (uVar13 != uVar5);
  }
  plVar7 = *(long **)(param_1 + 2);
  if (plVar7 != (long *)0x0) {
    lVar6 = (**(code **)(*plVar7 + 0x18))(plVar7,*param_2);
    ppuVar8 = ppuVar21;
LAB_00d396b8:
    if (lVar6 != *param_2) {
LAB_00d39530:
      local_50 = &local_40;
      local_48 = 0x800000000;
      if (8 < uVar5) {
        FUN_00ffe354(&local_50,local_50,uVar5,8);
      }
      uVar13 = 0;
      if (uVar19 != 0) {
        do {
          uVar1 = uVar13 + 1;
          local_78 = (undefined **)FUN_007a21f8(param_2,uVar13);
          FUN_003c24e0(&local_50,&local_78);
          uVar13 = uVar1;
        } while (uVar1 != uVar19);
      }
      if (uVar19 != uVar5) {
        local_78 = ppuVar8;
        FUN_003c24e0(&local_50,&local_78);
        while (uVar19 = uVar19 + 1, uVar19 != uVar5) {
          if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
            plVar7 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
          }
          else {
            plVar7 = (long *)param_2[-1];
          }
          ppuVar8 = (undefined **)FUN_00d38e14(param_1,plVar7[(ulong)uVar19 * 3]);
          if (ppuVar8 == (undefined **)0x0) {
            plVar7 = (long *)0x0;
            goto LAB_00d3974c;
          }
          local_78 = ppuVar8;
          FUN_003c24e0(&local_50,&local_78);
        }
      }
      plVar7 = *(long **)(param_1 + 2);
      if (plVar7 == (long *)0x0) {
        uVar9 = 0;
        bVar3 = *(byte *)(param_2 + 2);
LAB_00d396e8:
        if (bVar3 == 5) {
LAB_00d39838:
          uVar10 = FUN_00d354b4(*(undefined8 *)(*(long *)(param_1 + 6) + (ulong)param_1[4] * 0x10),
                                param_2);
          uVar9 = FUN_00e9be78(param_2,local_50,local_48 & 0xffffffff,lVar6,0,uVar9);
          plVar7 = (long *)FUN_00cc5df0(uVar10,uVar9);
          goto LAB_00d3974c;
        }
      }
      else {
        bVar3 = *(byte *)(param_2 + 2);
        if (0x17 < bVar3) {
          if (bVar3 == 0x39) {
LAB_00d397f8:
            pcVar20 = *(code **)(*plVar7 + 0x18);
            uVar9 = FUN_00eff740(param_2);
            uVar9 = (*pcVar20)(plVar7,uVar9);
            bVar3 = *(byte *)(param_2 + 2);
          }
          else {
            uVar9 = 0;
          }
          goto LAB_00d396e8;
        }
        if (bVar3 == 5) {
          uVar9 = 0;
          if (*(short *)((long)param_2 + 0x12) == 0x21) goto LAB_00d397f8;
          goto LAB_00d39838;
        }
      }
      if (bVar3 == 6) {
        uVar9 = FUN_00d354b4(*(undefined8 *)(*(long *)(param_1 + 6) + (ulong)param_1[4] * 0x10),
                             param_2);
        uVar10 = FUN_00e96ff0(lVar6,local_50,local_48 & 0xffffffff);
        plVar7 = (long *)FUN_00cc5df0(uVar9,uVar10);
      }
      else if (bVar3 == 7) {
        uVar9 = FUN_00d354b4(*(undefined8 *)(*(long *)(param_1 + 6) + (ulong)param_1[4] * 0x10),
                             param_2);
        uVar10 = FUN_00e97890(lVar6,local_50,local_48 & 0xffffffff);
        plVar7 = (long *)FUN_00cc5df0(uVar9,uVar10);
      }
      else if (bVar3 == 8) {
        uVar9 = FUN_00d354b4(*(undefined8 *)(*(long *)(param_1 + 6) + (ulong)param_1[4] * 0x10),
                             param_2);
        uVar10 = FUN_00e98150(local_50,local_48 & 0xffffffff);
        plVar7 = (long *)FUN_00cc5df0(uVar9,uVar10);
      }
      else if (bVar3 == 9) {
        uVar9 = FUN_00d354b4(*(undefined8 *)(*(long *)(param_1 + 6) + (ulong)param_1[4] * 0x10),
                             param_2);
        uVar10 = FUN_00e939c8(lVar6);
        plVar7 = (long *)FUN_00cc5df0(uVar9,uVar10);
      }
      else {
        uVar9 = *(undefined8 *)(*(long *)(param_1 + 6) + (ulong)param_1[4] * 0x10);
        if (bVar3 == 10) {
          uVar9 = FUN_00d354b4(uVar9,param_2);
          uVar10 = FUN_00e92b1c(lVar6);
          plVar7 = (long *)FUN_00cc5df0(uVar9,uVar10);
        }
        else {
          uVar9 = FUN_00d354b4(uVar9,param_2);
          uVar10 = FUN_00e936e0(lVar6);
          plVar7 = (long *)FUN_00cc5df0(uVar9,uVar10);
        }
      }
LAB_00d3974c:
      if (local_50 == &local_40) {
        return plVar7;
      }
      free(local_50);
      return plVar7;
    }
  }
LAB_00d39494:
  uVar9 = *(undefined8 *)(*(long *)(param_1 + 6) + (ulong)param_1[4] * 0x10);
LAB_00d394a8:
  uVar9 = FUN_00d354b4(uVar9,param_2);
  plVar7 = (long *)FUN_00cc5df0(uVar9,param_2);
  return plVar7;
}

