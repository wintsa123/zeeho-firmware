// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00fa33d0
// address: 0xfa33d0
// body: available
// range: 0xfa33d0-0xfa403b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_00fa33d0(long *param_1,void *param_2,ulong param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  code *pcVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  undefined8 *puVar10;
  void *pvVar11;
  void *pvVar12;
  uint uVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  long *plVar18;
  uint uVar19;
  long *plVar20;
  int iVar21;
  long *plVar22;
  long lVar23;
  long *plVar24;
  undefined8 local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined8 local_28;
  undefined4 local_20;
  undefined4 local_1c;
  void *local_18;
  undefined8 local_10;
  
  uVar14 = param_3 & 0xffffffff;
  uVar13 = *(uint *)(param_1 + 2);
  local_10._4_4_ = (uint)(param_3 >> 0x20);
  uVar3 = local_10._4_4_;
  plVar24 = (long *)*param_1;
  local_18 = param_2;
  uVar17 = param_3;
  if (uVar13 != 0) {
    uVar19 = uVar13 - 1;
    local_20 = 0;
    local_28 = 0xfffffffffffffffe;
    local_1c = 1;
    iVar21 = 1;
    plVar18 = (long *)0x0;
    uVar17 = param_3 & 0xffffffff;
    uVar6 = local_10._4_4_;
    local_10 = param_3;
    do {
      uVar15 = (ulong)(uVar19 & uVar6);
      plVar20 = plVar24 + uVar15 * 3;
      uVar2 = *(uint *)((long)plVar20 + 0xc);
      if (uVar2 == uVar3) {
        pvVar12 = (void *)plVar24[uVar15 * 3];
        if (pvVar12 == (void *)0xffffffffffffffff) {
          if (param_2 == (void *)0xffffffffffffffff) goto LAB_00fa34dc;
          goto LAB_00fa3454;
        }
        if (pvVar12 == (void *)0xfffffffffffffffe) {
          if (param_2 == (void *)0xfffffffffffffffe) goto LAB_00fa34dc;
          goto LAB_00fa3454;
        }
        if ((uVar17 == *(uint *)(plVar20 + 1)) &&
           ((uVar17 == 0 || (iVar7 = memcmp(param_2,pvVar12,uVar17), iVar7 == 0)))) {
LAB_00fa34dc:
          return plVar20[2];
        }
        if (uVar2 != 0) goto LAB_00fa3458;
      }
      else {
LAB_00fa3454:
        if (uVar2 == 0) {
          if (plVar24[uVar15 * 3] == -1) goto code_r0x00fa3968;
        }
        else {
LAB_00fa3458:
          if (((uVar2 == 1) && (cVar5 = FUN_00230b08(plVar20,&local_28), cVar5 != '\0')) &&
             (plVar18 == (long *)0x0)) {
            plVar18 = plVar20;
          }
        }
      }
      uVar6 = iVar21 + (uVar19 & uVar6);
      iVar21 = iVar21 + 1;
    } while( true );
  }
LAB_00fa354c:
  local_10 = uVar17;
  uVar6 = uVar13 * 2 - 1;
  uVar6 = uVar6 | uVar6 >> 1;
  uVar6 = uVar6 | uVar6 >> 2;
  uVar6 = uVar6 | uVar6 >> 4;
  uVar6 = uVar6 | uVar6 >> 8;
  uVar6 = (uVar6 | uVar6 >> 0x10) + 1;
  if (uVar6 < 0x40) {
    uVar6 = 0x40;
  }
  *(uint *)(param_1 + 2) = uVar6;
  puVar10 = operator_new((ulong)uVar6 * 0x18);
  *param_1 = (long)puVar10;
  uVar17 = param_3 & 0xffffffff;
  if (plVar24 == (long *)0x0) {
    uVar13 = *(uint *)(param_1 + 2);
    *(undefined4 *)(param_1 + 1) = 0;
    *(undefined4 *)((long)param_1 + 0xc) = 0;
    puVar1 = puVar10 + (ulong)uVar13 * 3;
    if (puVar10 == puVar1) {
      iVar21 = 1;
    }
    else {
      do {
        if (puVar10 != (undefined8 *)0x0) {
          *puVar10 = 0xffffffffffffffff;
          *(undefined4 *)(puVar10 + 1) = 0;
          *(undefined4 *)((long)puVar10 + 0xc) = 0;
        }
        puVar10 = puVar10 + 3;
      } while (puVar1 != puVar10);
      puVar10 = (undefined8 *)*param_1;
      uVar13 = *(uint *)(param_1 + 2);
      iVar21 = (int)param_1[1] + 1;
    }
  }
  else {
    *(undefined4 *)(param_1 + 1) = 0;
    *(undefined4 *)((long)param_1 + 0xc) = 0;
    puVar1 = puVar10 + (ulong)*(uint *)(param_1 + 2) * 3;
    for (; puVar10 != puVar1; puVar10 = puVar10 + 3) {
      if (puVar10 != (undefined8 *)0x0) {
        *puVar10 = 0xffffffffffffffff;
        *(undefined4 *)(puVar10 + 1) = 0;
        *(undefined4 *)((long)puVar10 + 0xc) = 0;
      }
    }
    if (plVar24 != plVar24 + (ulong)uVar13 * 3) {
      plVar18 = plVar24;
LAB_00fa3600:
      uVar6 = *(uint *)((long)plVar18 + 0xc);
      if (uVar6 == 0) {
        if (*plVar18 != -1) goto LAB_00fa3610;
      }
      else if ((uVar6 != 1) || (*plVar18 != -2)) {
LAB_00fa3610:
        lVar9 = param_1[2];
        lVar23 = *param_1;
        if ((int)lVar9 == 0) {
          lRam0000000000000000 = *plVar18;
          _DAT_00000008 = plVar18[1];
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1000,0xfa38d0);
          (*pcVar4)();
        }
        local_30 = 0;
        local_2c = 0;
        iVar21 = 1;
        plVar20 = (long *)0x0;
        local_20 = 0;
        uVar19 = uVar6;
        local_38 = 0xffffffffffffffff;
        local_28 = 0xfffffffffffffffe;
        local_1c = 1;
        do {
          uVar19 = uVar19 & (int)lVar9 - 1U;
          lVar16 = (ulong)uVar19 * 0x18;
          plVar22 = (long *)(lVar23 + lVar16);
          uVar2 = *(uint *)((long)plVar22 + 0xc);
          if (uVar6 == uVar2) {
            pvVar11 = *(void **)(lVar23 + lVar16);
            uVar14 = (ulong)*(uint *)(plVar18 + 1);
            pvVar12 = (void *)*plVar18;
            if (pvVar11 == (void *)0xffffffffffffffff) {
              if (pvVar12 == (void *)0xffffffffffffffff) goto LAB_00fa3708;
            }
            else if (pvVar11 == (void *)0xfffffffffffffffe) {
              if (pvVar12 == (void *)0xfffffffffffffffe) goto LAB_00fa3708;
            }
            else if ((uVar14 == *(uint *)(plVar22 + 1)) &&
                    ((uVar14 == 0 || (iVar7 = memcmp(pvVar12,pvVar11,uVar14), iVar7 == 0))))
            goto LAB_00fa3708;
          }
          if (uVar2 == 0) {
            cVar5 = FUN_00230b08(plVar22,&local_38);
            if (cVar5 != '\0') goto code_r0x00fa3d90;
          }
          else if (((uVar2 == 1) && (cVar5 = FUN_00230b08(plVar22,&local_28), cVar5 != '\0')) &&
                  (plVar20 == (long *)0x0)) {
            plVar20 = plVar22;
          }
          uVar19 = iVar21 + uVar19;
          iVar21 = iVar21 + 1;
        } while( true );
      }
      goto LAB_00fa3724;
    }
LAB_00fa3730:
    operator_delete(plVar24);
    puVar10 = (undefined8 *)*param_1;
    uVar13 = *(uint *)(param_1 + 2);
    iVar21 = (int)param_1[1] + 1;
  }
  if (uVar13 != 0) {
    local_30 = 0;
    local_38 = 0xffffffffffffffff;
    iVar7 = 1;
    local_2c = 0;
    plVar24 = (long *)0x0;
    local_28 = 0xfffffffffffffffe;
    local_20 = 0;
    local_1c = 1;
    uVar6 = uVar3;
    do {
      uVar6 = uVar13 - 1 & uVar6;
      plVar18 = puVar10 + (ulong)uVar6 * 3;
      uVar19 = *(uint *)((long)plVar18 + 0xc);
      if (uVar19 == uVar3) {
        pvVar12 = (void *)puVar10[(ulong)uVar6 * 3];
        if (pvVar12 == (void *)0xffffffffffffffff) {
          if (param_2 == (void *)0xffffffffffffffff) goto LAB_00fa3838;
        }
        else if (pvVar12 == (void *)0xfffffffffffffffe) {
          if (param_2 == (void *)0xfffffffffffffffe) goto LAB_00fa3838;
        }
        else if ((uVar17 == *(uint *)(plVar18 + 1)) &&
                ((uVar17 == 0 || (iVar8 = memcmp(param_2,pvVar12,uVar17), iVar8 == 0))))
        goto LAB_00fa3838;
      }
      if (uVar19 == 0) {
        cVar5 = FUN_00230b08(plVar18,&local_38);
        if (cVar5 != '\0') goto LAB_00fa3e48;
      }
      else if (((uVar19 == 1) && (cVar5 = FUN_00230b08(plVar18,&local_28), cVar5 != '\0')) &&
              (plVar24 == (long *)0x0)) {
        plVar24 = plVar18;
      }
      uVar6 = iVar7 + uVar6;
      iVar7 = iVar7 + 1;
    } while( true );
  }
LAB_00fa38e0:
  plVar18 = (long *)0x0;
LAB_00fa3838:
  *(int *)(param_1 + 1) = iVar21;
  if ((*(int *)((long)plVar18 + 0xc) != 0) || (*plVar18 != -1)) {
    *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
  }
  plVar18[2] = 0;
  *plVar18 = (long)param_2;
  *(int *)(plVar18 + 1) = (int)param_3;
  *(uint *)((long)plVar18 + 0xc) = uVar3;
  uVar14 = (ulong)*(uint *)((long)param_1 + 0x24);
  uVar17 = 0;
  if (uVar14 != 0) {
    uVar17 = (param_1[3] + -1 + uVar14) / uVar14;
  }
  lVar9 = uVar17 * uVar14;
  plVar18[2] = lVar9;
  if ((int)param_1[4] != 3) {
    lVar9 = lVar9 + 1;
  }
  param_1[3] = lVar9 + (param_3 & 0xffffffff);
  return plVar18[2];
code_r0x00fa3968:
  iVar21 = (int)param_1[1] + 1;
  if (plVar18 == (long *)0x0) {
    plVar18 = plVar20;
  }
  uVar17 = local_10;
  if (uVar13 * 3 <= (uint)(iVar21 * 4)) goto LAB_00fa354c;
  if (uVar13 >> 3 < (uVar13 - *(int *)((long)param_1 + 0xc)) - iVar21) goto LAB_00fa3838;
  uVar19 = uVar19 | uVar19 >> 1;
  uVar19 = uVar19 | uVar19 >> 2;
  uVar19 = uVar19 | uVar19 >> 4;
  uVar19 = uVar19 | uVar19 >> 8;
  uVar6 = (uVar19 | uVar19 >> 0x10) + 1;
  if (uVar6 < 0x40) {
    uVar6 = 0x40;
  }
  *(uint *)(param_1 + 2) = uVar6;
  puVar10 = operator_new((ulong)uVar6 * 0x18);
  *param_1 = (long)puVar10;
  if (plVar24 == (long *)0x0) {
    uVar13 = *(uint *)(param_1 + 2);
    *(undefined4 *)(param_1 + 1) = 0;
    *(undefined4 *)((long)param_1 + 0xc) = 0;
    puVar1 = puVar10 + (ulong)uVar13 * 3;
    if (puVar10 == puVar1) {
      iVar21 = 1;
    }
    else {
      do {
        if (puVar10 != (undefined8 *)0x0) {
          *puVar10 = 0xffffffffffffffff;
          *(undefined4 *)(puVar10 + 1) = 0;
          *(undefined4 *)((long)puVar10 + 0xc) = 0;
        }
        puVar10 = puVar10 + 3;
      } while (puVar1 != puVar10);
      puVar10 = (undefined8 *)*param_1;
      uVar13 = *(uint *)(param_1 + 2);
      iVar21 = (int)param_1[1] + 1;
    }
  }
  else {
    *(undefined4 *)(param_1 + 1) = 0;
    *(undefined4 *)((long)param_1 + 0xc) = 0;
    puVar1 = puVar10 + (ulong)*(uint *)(param_1 + 2) * 3;
    for (; puVar10 != puVar1; puVar10 = puVar10 + 3) {
      if (puVar10 != (undefined8 *)0x0) {
        *puVar10 = 0xffffffffffffffff;
        *(undefined4 *)(puVar10 + 1) = 0;
        *(undefined4 *)((long)puVar10 + 0xc) = 0;
      }
    }
    if (plVar24 != plVar24 + (ulong)uVar13 * 3) {
      plVar18 = plVar24;
LAB_00fa3a48:
      uVar6 = *(uint *)((long)plVar18 + 0xc);
      if (uVar6 == 0) {
        if (*plVar18 != -1) goto LAB_00fa3a58;
      }
      else if ((uVar6 != 1) || (*plVar18 != -2)) {
LAB_00fa3a58:
        lVar9 = param_1[2];
        lVar23 = *param_1;
        if ((int)lVar9 == 0) {
          lRam0000000000000000 = *plVar18;
          _DAT_00000008 = plVar18[1];
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1000,0xfa3c80);
          (*pcVar4)();
        }
        local_20 = 0;
        iVar21 = 1;
        plVar20 = (long *)0x0;
        uVar19 = uVar6;
        local_28 = 0xfffffffffffffffe;
        local_1c = 1;
        do {
          uVar19 = uVar19 & (int)lVar9 - 1U;
          lVar16 = (ulong)uVar19 * 0x18;
          plVar22 = (long *)(lVar23 + lVar16);
          uVar2 = *(uint *)((long)plVar22 + 0xc);
          if (uVar6 == uVar2) {
            pvVar11 = *(void **)(lVar23 + lVar16);
            pvVar12 = (void *)*plVar18;
            uVar17 = (ulong)*(uint *)(plVar18 + 1);
            if (pvVar11 == (void *)0xffffffffffffffff) {
              if (pvVar12 != (void *)0xffffffffffffffff) goto LAB_00fa3a94;
              goto LAB_00fa3b3c;
            }
            if (pvVar11 == (void *)0xfffffffffffffffe) {
              if (pvVar12 != (void *)0xfffffffffffffffe) goto LAB_00fa3a94;
              goto LAB_00fa3b3c;
            }
            if ((uVar17 == *(uint *)(plVar22 + 1)) &&
               ((uVar17 == 0 || (iVar7 = memcmp(pvVar12,pvVar11,uVar17), iVar7 == 0))))
            goto LAB_00fa3b3c;
            if (uVar2 != 0) goto LAB_00fa3a98;
          }
          else {
LAB_00fa3a94:
            if (uVar2 == 0) {
              if (*(long *)(lVar23 + lVar16) == -1) goto code_r0x00fa3db8;
            }
            else {
LAB_00fa3a98:
              if (((uVar2 == 1) && (cVar5 = FUN_00230b08(plVar22,&local_28), cVar5 != '\0')) &&
                 (plVar20 == (long *)0x0)) {
                plVar20 = plVar22;
              }
            }
          }
          uVar19 = iVar21 + uVar19;
          iVar21 = iVar21 + 1;
        } while( true );
      }
      goto LAB_00fa3b58;
    }
LAB_00fa3b64:
    operator_delete(plVar24);
    puVar10 = (undefined8 *)*param_1;
    uVar13 = *(uint *)(param_1 + 2);
    iVar21 = (int)param_1[1] + 1;
  }
  if (uVar13 != 0) {
    local_30 = 0;
    local_38 = 0xffffffffffffffff;
    iVar7 = 1;
    local_2c = 0;
    plVar24 = (long *)0x0;
    local_28 = 0xfffffffffffffffe;
    local_20 = 0;
    local_1c = 1;
    uVar6 = uVar3;
    do {
      uVar6 = uVar13 - 1 & uVar6;
      plVar18 = puVar10 + (ulong)uVar6 * 3;
      uVar19 = *(uint *)((long)plVar18 + 0xc);
      if (uVar19 == uVar3) {
        pvVar12 = (void *)puVar10[(ulong)uVar6 * 3];
        if (pvVar12 == (void *)0xffffffffffffffff) {
          if (param_2 == (void *)0xffffffffffffffff) goto LAB_00fa3838;
        }
        else if (pvVar12 == (void *)0xfffffffffffffffe) {
          if (param_2 == (void *)0xfffffffffffffffe) goto LAB_00fa3838;
        }
        else if ((uVar14 == *(uint *)(plVar18 + 1)) &&
                ((uVar14 == 0 || (iVar8 = memcmp(param_2,pvVar12,uVar14), iVar8 == 0))))
        goto LAB_00fa3838;
      }
      if (uVar19 == 0) {
        cVar5 = FUN_00230b08(plVar18,&local_38);
        if (cVar5 != '\0') goto LAB_00fa3e48;
      }
      else if (((uVar19 == 1) && (cVar5 = FUN_00230b08(plVar18,&local_28), cVar5 != '\0')) &&
              (plVar24 == (long *)0x0)) {
        plVar24 = plVar18;
      }
      uVar6 = iVar7 + uVar6;
      iVar7 = iVar7 + 1;
    } while( true );
  }
  goto LAB_00fa38e0;
code_r0x00fa3db8:
  if (plVar20 == (long *)0x0) {
    plVar20 = plVar22;
  }
  plVar22 = plVar20;
LAB_00fa3b3c:
  lVar9 = plVar18[1];
  *plVar22 = *plVar18;
  plVar22[1] = lVar9;
  plVar22[2] = plVar18[2];
  *(int *)(param_1 + 1) = (int)param_1[1] + 1;
LAB_00fa3b58:
  plVar18 = plVar18 + 3;
  if (plVar24 + (ulong)uVar13 * 3 == plVar18) goto LAB_00fa3b64;
  goto LAB_00fa3a48;
code_r0x00fa3d90:
  if (plVar20 == (long *)0x0) {
    plVar20 = plVar22;
  }
  plVar22 = plVar20;
LAB_00fa3708:
  lVar9 = plVar18[1];
  *plVar22 = *plVar18;
  plVar22[1] = lVar9;
  plVar22[2] = plVar18[2];
  *(int *)(param_1 + 1) = (int)param_1[1] + 1;
LAB_00fa3724:
  plVar18 = plVar18 + 3;
  if (plVar24 + (ulong)uVar13 * 3 == plVar18) goto LAB_00fa3730;
  goto LAB_00fa3600;
LAB_00fa3e48:
  if (plVar24 != (long *)0x0) {
    plVar18 = plVar24;
  }
  goto LAB_00fa3838;
}

