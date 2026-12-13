// 功能：功能未能确认；可见对 malloc、free 的调用。
// rea decompile_all
// name: FUN_00737404
// address: 0x737404
// body: available
// range: 0x737404-0x737cd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00737404(long param_1,long param_2,long param_3)

{
  ulong uVar1;
  undefined8 *puVar2;
  long *plVar3;
  uint uVar4;
  code *pcVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  long *plVar9;
  long lVar10;
  ulong uVar11;
  undefined8 *__ptr;
  long *plVar12;
  undefined8 uVar13;
  ulong uVar14;
  void *pvVar15;
  int iVar16;
  undefined4 uVar17;
  long lVar18;
  long *plVar19;
  undefined8 *puVar21;
  undefined8 *puVar20;
  long lVar22;
  void *pvVar23;
  undefined8 *local_80;
  ulong local_48;
  long *local_40;
  long *local_38;
  uint local_30;
  uint local_2c;
  uint local_28;
  long local_20 [4];
  
  local_80 = *(undefined8 **)(param_2 + 0xd8);
  puVar2 = local_80 + (ulong)*(uint *)(param_2 + 0xe0) * 6;
  if (local_80 != puVar2) {
    do {
      local_30 = 4;
      local_2c = 0;
      local_28 = 0;
      plVar19 = (long *)*local_80;
      plVar3 = plVar19 + *(uint *)(local_80 + 1);
      local_40 = local_20;
      local_38 = local_20;
      if (plVar19 != plVar3) {
        lVar22 = param_3 + 0x48;
        do {
          lVar18 = *plVar19;
          uVar13 = *(undefined8 *)
                    (lVar18 + ((ulong)*(uint *)(lVar18 + 0x14) & 0xfffffff) * -0x18 + 0x48);
          lVar6 = FUN_0070b4b4(uVar13,0x57e,&local_48);
          if (((lVar6 != 0) || (lVar6 = FUN_0070b4b4(uVar13,0x573,&local_48), lVar6 != 0)) &&
             (uVar14 = *(ulong *)(*(long *)(lVar6 + ((ulong)*(uint *)(lVar6 + 0x14) & 0xfffffff) *
                                                    -0x18) + 0x18), uVar14 != 0)) {
            for (lVar6 = *(long *)(lVar18 + 8); lVar6 != 0; lVar6 = *(long *)(lVar6 + 8)) {
              lVar7 = FUN_00f0b6b8(lVar6);
              if (*(char *)(lVar7 + 0x10) == 'V') {
                for (lVar7 = *(long *)(lVar7 + 8); lVar7 != 0; lVar7 = *(long *)(lVar7 + 8)) {
                  lVar10 = FUN_00f0b6b8(lVar7);
                  if ((((*(char *)(lVar10 + 0x10) == 'O') &&
                       (lVar10 = *(long *)(lVar10 + -0x18), lVar10 != 0)) &&
                      ((*(char *)(lVar10 + 0x10) == '\0' &&
                       (((*(byte *)(lVar10 + 0x21) >> 5 & 1) != 0 &&
                        (uVar4 = *(uint *)(lVar10 + 0x24), 0x52c < uVar4)))))) &&
                     ((uVar4 < 0x52f || (uVar4 == 0x659)))) goto LAB_00737a04;
                }
              }
              else if (((((*(char *)(lVar7 + 0x10) == 'O') &&
                         (lVar7 = *(long *)(lVar7 + -0x18), lVar7 != 0)) &&
                        (*(char *)(lVar7 + 0x10) == '\0')) &&
                       (((*(byte *)(lVar7 + 0x21) >> 5 & 1) != 0 &&
                        (uVar4 = *(uint *)(lVar7 + 0x24), 0x52c < uVar4)))) &&
                      ((uVar4 < 0x52f || (uVar4 == 0x659)))) {
LAB_00737a04:
                iVar16 = 1;
                lVar6 = *(long *)(param_3 + 0x50);
                goto joined_r0x00737a08;
              }
            }
            lVar6 = *(long *)(param_3 + 0x50);
            iVar16 = 2;
joined_r0x00737a08:
            if (lVar6 == 0) {
LAB_00737a0c:
              lVar6 = 0;
              if (local_40 != local_38) goto LAB_0073757c;
LAB_00737a20:
              plVar12 = local_40 + local_2c;
              if (local_40 == plVar12) {
LAB_00737b28:
                if (local_30 <= local_2c) goto LAB_0073757c;
                *plVar12 = lVar6;
                plVar8 = local_40 + local_2c;
                local_2c = local_2c + 1;
                goto LAB_00737588;
              }
              plVar8 = (long *)0x0;
              lVar7 = *local_40;
              plVar9 = local_40;
              while (lVar6 != lVar7) {
                if (lVar7 == -2) {
                  plVar8 = plVar9;
                }
                plVar9 = plVar9 + 1;
                if (plVar12 == plVar9) {
                  if (plVar8 == (long *)0x0) goto LAB_00737b28;
                  *plVar8 = lVar6;
                  local_28 = local_28 - 1;
                  if (local_38 == local_40) goto LAB_00737a8c;
                  goto LAB_00737594;
                }
                lVar7 = *plVar9;
              }
            }
            else {
              lVar7 = lVar22;
              do {
                while (lVar10 = lVar6, uVar14 <= *(ulong *)(lVar10 + 0x20)) {
                  lVar6 = *(long *)(lVar10 + 0x10);
                  lVar7 = lVar10;
                  if (*(long *)(lVar10 + 0x10) == 0) goto LAB_00737550;
                }
                lVar6 = *(long *)(lVar10 + 0x18);
              } while (*(long *)(lVar10 + 0x18) != 0);
LAB_00737550:
              if (lVar22 == lVar7) goto LAB_00737a0c;
              lVar6 = 0;
              if (*(ulong *)(lVar7 + 0x20) <= uVar14) {
                lVar6 = *(long *)(lVar7 + 0x28);
              }
              if (local_40 == local_38) goto LAB_00737a20;
LAB_0073757c:
              plVar8 = (long *)FUN_00ffdf30(&local_40);
LAB_00737588:
              if (local_38 == local_40) {
LAB_00737a8c:
                plVar12 = local_40 + local_2c;
                plVar9 = plVar8;
              }
              else {
LAB_00737594:
                plVar12 = local_38 + local_30;
                plVar9 = plVar8;
              }
            }
            if (plVar12 != plVar9) {
              lVar6 = *plVar9;
              while ((lVar6 + 2U < 2 && (plVar9 = plVar9 + 1, plVar9 != plVar12))) {
                lVar6 = *plVar9;
              }
            }
            uVar13 = *(undefined8 *)
                      (lVar18 + ((ulong)*(uint *)(lVar18 + 0x14) & 0xfffffff) * -0x18 + 0x48);
            lVar6 = FUN_0070b4b4(uVar13,0x57e,&local_48);
            if (((lVar6 != 0) || (lVar6 = FUN_0070b4b4(uVar13,0x573,&local_48), lVar6 != 0)) &&
               (uVar14 = *(ulong *)(*(long *)(lVar6 + ((ulong)*(uint *)(lVar6 + 0x14) & 0xfffffff) *
                                                      -0x18) + 0x18), uVar14 != 0)) {
              if (*(long *)(param_3 + 0x50) == 0) goto LAB_00737974;
              lVar6 = *(long *)(param_3 + 0x50);
              lVar18 = lVar22;
              do {
                while (lVar7 = lVar6, uVar14 <= *(ulong *)(lVar7 + 0x20)) {
                  lVar6 = *(long *)(lVar7 + 0x10);
                  lVar18 = lVar7;
                  if (*(long *)(lVar7 + 0x10) == 0) goto LAB_00737618;
                }
                lVar6 = *(long *)(lVar7 + 0x18);
              } while (*(long *)(lVar7 + 0x18) != 0);
LAB_00737618:
              if ((lVar22 == lVar18) || (uVar14 < *(ulong *)(lVar18 + 0x20))) goto LAB_00737974;
              lVar6 = *(long *)(lVar18 + 0x28);
              *(int *)(lVar6 + 0x14) = *(int *)(lVar6 + 0x14) + iVar16;
              *(uint *)(lVar6 + 0x18) = *(uint *)(lVar6 + 0x18) | 4;
            }
          }
          plVar19 = plVar19 + 1;
        } while (plVar3 != plVar19);
        if (local_2c != local_28) {
          uVar14 = (ulong)*(uint *)(param_1 + 200);
          if (*(uint *)(param_1 + 200) < *(uint *)(param_1 + 0xcc)) {
            pvVar15 = *(void **)(param_1 + 0xc0);
          }
          else {
            uVar1 = (ulong)*(uint *)(param_1 + 0xcc) + 2;
            uVar11 = uVar1 | uVar1 >> 1;
            uVar11 = uVar11 | uVar11 >> 2;
            uVar11 = uVar11 | uVar11 >> 4;
            uVar11 = uVar11 | uVar11 >> 8;
            local_48 = (uVar11 | uVar11 >> 0x10 | uVar1 >> 0x20) + 1;
            if (local_48 < 0x100000000) {
              uVar17 = (undefined4)local_48;
              pvVar15 = malloc(local_48 * 0x40);
            }
            else {
              local_48 = 0xffffffff;
              uVar17 = 0xffffffff;
              pvVar15 = malloc(0x3fffffffc0);
            }
            if (pvVar15 == (void *)0x0) {
              FUN_00fec3b8("Allocation failed",1);
              uVar14 = (ulong)*(uint *)(param_1 + 200);
            }
            __ptr = *(undefined8 **)(param_1 + 0xc0);
            puVar20 = __ptr + uVar14 * 8;
            if (__ptr != puVar20) {
              pvVar23 = pvVar15;
              do {
                if (pvVar23 != (void *)0x0) {
                  FUN_00ffe140(pvVar23,(long)pvVar23 + 0x20,4,__ptr);
                }
                __ptr = __ptr + 8;
                pvVar23 = (void *)((long)pvVar23 + 0x40);
              } while (puVar20 != __ptr);
              __ptr = *(undefined8 **)(param_1 + 0xc0);
              puVar20 = __ptr + (ulong)*(uint *)(param_1 + 200) * 8;
              if (__ptr != __ptr + (ulong)*(uint *)(param_1 + 200) * 8) {
                do {
                  puVar21 = puVar20 + -8;
                  if ((void *)*puVar21 != (void *)puVar20[-7]) {
                    free((void *)puVar20[-7]);
                  }
                  puVar20 = puVar21;
                } while (puVar21 != __ptr);
                __ptr = *(undefined8 **)(param_1 + 0xc0);
              }
            }
            if (__ptr != (undefined8 *)(param_1 + 0xd0)) {
              free(__ptr);
            }
            uVar14 = (ulong)*(uint *)(param_1 + 200);
            *(void **)(param_1 + 0xc0) = pvVar15;
            *(undefined4 *)(param_1 + 0xcc) = uVar17;
          }
          iVar16 = (int)uVar14;
          pvVar15 = (void *)((long)pvVar15 + uVar14 * 0x40);
          if (pvVar15 != (void *)0x0) {
            FUN_00ffe074(pvVar15,(long)pvVar15 + 0x20,&local_40);
            iVar16 = *(int *)(param_1 + 200);
          }
          *(int *)(param_1 + 200) = iVar16 + 1;
        }
      }
      if (local_40 != local_38) {
        free(local_38);
      }
      local_80 = local_80 + 6;
    } while (puVar2 != local_80);
  }
  lVar22 = *(long *)(param_2 + 0x2c8);
  lVar6 = lVar22 + (ulong)*(uint *)(param_2 + 0x2d0) * 0x18;
  for (; lVar22 != lVar6; lVar22 = lVar22 + 0x18) {
    uVar13 = *(undefined8 *)
              (*(long *)(lVar22 + 0x10) +
              ((ulong)*(uint *)(*(long *)(lVar22 + 0x10) + 0x14) & 0xfffffff) * -0x18 + 0x48);
    lVar18 = FUN_0070b4b4(uVar13,0x57e,&local_40);
    if (((lVar18 != 0) || (lVar18 = FUN_0070b4b4(uVar13,0x573,&local_40), lVar18 != 0)) &&
       (uVar14 = *(ulong *)(*(long *)(lVar18 + ((ulong)*(uint *)(lVar18 + 0x14) & 0xfffffff) * -0x18
                                     ) + 0x18), uVar14 != 0)) {
      if (*(long *)(param_3 + 0x50) == 0) goto LAB_00737974;
      lVar18 = *(long *)(param_3 + 0x50);
      lVar7 = param_3 + 0x48;
      do {
        while (lVar10 = lVar18, uVar14 <= *(ulong *)(lVar10 + 0x20)) {
          lVar18 = *(long *)(lVar10 + 0x10);
          lVar7 = lVar10;
          if (*(long *)(lVar10 + 0x10) == 0) goto LAB_00737770;
        }
        lVar18 = *(long *)(lVar10 + 0x18);
      } while (*(long *)(lVar10 + 0x18) != 0);
LAB_00737770:
      if ((param_3 + 0x48 == lVar7) || (uVar14 < *(ulong *)(lVar7 + 0x20))) goto LAB_00737974;
      lVar18 = *(long *)(lVar7 + 0x28);
      *(int *)(lVar18 + 0x14) = *(int *)(lVar18 + 0x14) + 3;
      *(uint *)(lVar18 + 0x18) = *(uint *)(lVar18 + 0x18) | 8;
    }
  }
  plVar19 = *(long **)(param_2 + 0x18);
  plVar3 = plVar19 + *(uint *)(param_2 + 0x20);
  if (plVar19 != plVar3) {
    do {
      uVar13 = *(undefined8 *)
                (*plVar19 + ((ulong)*(uint *)(*plVar19 + 0x14) & 0xfffffff) * -0x18 + 0x48);
      lVar22 = FUN_0070b4b4(uVar13,0x57e,&local_40);
      if (((lVar22 != 0) || (lVar22 = FUN_0070b4b4(uVar13,0x573,&local_40), lVar22 != 0)) &&
         (uVar14 = *(ulong *)(*(long *)(lVar22 + ((ulong)*(uint *)(lVar22 + 0x14) & 0xfffffff) *
                                                 -0x18) + 0x18), uVar14 != 0)) {
        if (*(long *)(param_3 + 0x50) == 0) goto LAB_00737974;
        lVar22 = *(long *)(param_3 + 0x50);
        lVar6 = param_3 + 0x48;
        do {
          while (lVar18 = lVar22, uVar14 <= *(ulong *)(lVar18 + 0x20)) {
            lVar22 = *(long *)(lVar18 + 0x10);
            lVar6 = lVar18;
            if (*(long *)(lVar18 + 0x10) == 0) goto LAB_00737840;
          }
          lVar22 = *(long *)(lVar18 + 0x18);
        } while (*(long *)(lVar18 + 0x18) != 0);
LAB_00737840:
        if ((param_3 + 0x48 == lVar6) || (uVar14 < *(ulong *)(lVar6 + 0x20))) goto LAB_00737974;
        *(int *)(*(long *)(lVar6 + 0x28) + 0x14) = *(int *)(*(long *)(lVar6 + 0x28) + 0x14) + 2;
      }
      plVar19 = plVar19 + 1;
    } while (plVar3 != plVar19);
  }
  plVar19 = *(long **)(param_2 + 0x78);
  plVar3 = plVar19 + *(uint *)(param_2 + 0x80);
  if (plVar19 != plVar3) {
    do {
      uVar13 = *(undefined8 *)
                (*plVar19 + ((ulong)*(uint *)(*plVar19 + 0x14) & 0xfffffff) * -0x18 + 0x48);
      lVar22 = FUN_0070b4b4(uVar13,0x57e,&local_40);
      if (((lVar22 != 0) || (lVar22 = FUN_0070b4b4(uVar13,0x573,&local_40), lVar22 != 0)) &&
         (uVar14 = *(ulong *)(*(long *)(lVar22 + ((ulong)*(uint *)(lVar22 + 0x14) & 0xfffffff) *
                                                 -0x18) + 0x18), uVar14 != 0)) {
        if (*(long *)(param_3 + 0x50) == 0) {
LAB_00737974:
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1000,0x737980);
          (*pcVar5)();
        }
        lVar22 = *(long *)(param_3 + 0x50);
        lVar6 = param_3 + 0x48;
        do {
          while (lVar18 = lVar22, uVar14 <= *(ulong *)(lVar18 + 0x20)) {
            lVar22 = *(long *)(lVar18 + 0x10);
            lVar6 = lVar18;
            if (*(long *)(lVar18 + 0x10) == 0) goto LAB_00737904;
          }
          lVar22 = *(long *)(lVar18 + 0x18);
        } while (*(long *)(lVar18 + 0x18) != 0);
LAB_00737904:
        if ((param_3 + 0x48 == lVar6) || (uVar14 < *(ulong *)(lVar6 + 0x20))) goto LAB_00737974;
        lVar22 = *(long *)(lVar6 + 0x28);
        *(int *)(lVar22 + 0x14) = *(int *)(lVar22 + 0x14) + 3;
        *(uint *)(lVar22 + 0x18) = *(uint *)(lVar22 + 0x18) | 2;
      }
      plVar19 = plVar19 + 1;
    } while (plVar3 != plVar19);
  }
  return;
}

