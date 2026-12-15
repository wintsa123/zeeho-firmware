// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00a54204
// address: 0xa54204
// body: available
// range: 0xa54204-0xa549f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a54204(long param_1,long *param_2,char param_3)

{
  uint uVar1;
  void *pvVar2;
  code *pcVar3;
  void *pvVar4;
  long *plVar5;
  int *piVar6;
  long lVar7;
  size_t sVar8;
  uint uVar9;
  int iVar10;
  ulong *puVar11;
  uint uVar12;
  long lVar13;
  ulong uVar14;
  long *plVar15;
  ulong *puVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  uint uVar20;
  long lVar21;
  long lVar22;
  ulong *local_10;
  long *local_8;
  
  uVar18 = 0;
  uVar19 = 0;
LAB_00a54250:
  lVar22 = *(long *)(param_1 + 0x198);
  if (uVar19 == (*(long *)(param_1 + 0x1a0) - lVar22 >> 3) * -0x1111111111111111) {
    return;
  }
  do {
    lVar21 = uVar18 * 0x78;
    lVar7 = lVar22 + lVar21;
    puVar16 = *(ulong **)(lVar7 + 0x58);
    if (puVar16 == (ulong *)0x0) {
LAB_00a54518:
      if (*(long *)(lVar22 + lVar21) == 0) {
        if (param_3 != '\0') goto LAB_00a542a4;
        piVar6 = *(int **)(lVar7 + 0x60);
        goto LAB_00a54638;
      }
      lVar22 = *(long *)(param_1 + 0x1a0);
      lVar21 = *(long *)(param_1 + 0x198) + lVar21;
      if ((lVar21 + 0x78 != lVar22) &&
         (lVar7 = lVar22 - (lVar21 + 0x78), 0 < (lVar7 >> 3) * -0x1111111111111111)) {
        lVar22 = lVar21 + 8;
        do {
          lVar13 = lVar22 + 0x78;
          *(undefined8 *)(lVar22 + -8) = *(undefined8 *)(lVar22 + 0x70);
          FUN_00a53fac(lVar22,lVar13);
          FUN_00a53fac(lVar22 + 0x18,lVar22 + 0x90);
          FUN_00a540d8(lVar22 + 0x30,lVar22 + 0xa8);
          pvVar4 = *(void **)(lVar22 + 0x58);
          *(undefined8 *)(lVar22 + 0x50) = *(undefined8 *)(lVar22 + 200);
          *(undefined8 *)(lVar22 + 0x58) = *(undefined8 *)(lVar22 + 0xd0);
          *(undefined8 *)(lVar22 + 0xd0) = 0;
          *(undefined8 *)(lVar22 + 0x60) = *(undefined8 *)(lVar22 + 0xd8);
          *(undefined8 *)(lVar22 + 0xd8) = 0;
          *(undefined8 *)(lVar22 + 0x68) = *(undefined8 *)(lVar22 + 0xe0);
          *(undefined8 *)(lVar22 + 0xe0) = 0;
          if (pvVar4 != (void *)0x0) {
            operator_delete(pvVar4);
          }
          lVar22 = lVar13;
        } while (lVar13 != lVar21 + lVar7 + 8);
        goto LAB_00a545d0;
      }
      goto LAB_00a545d8;
    }
    uVar17 = *puVar16 & 0xfffffffffffffff8;
    if (uVar17 == 0) {
      if ((*(byte *)((long)puVar16 + 9) & 0xc) == 8) {
        *(byte *)(puVar16 + 1) = (byte)puVar16[1] | 4;
        uVar17 = FUN_00f7ffc8(puVar16[3]);
        *puVar16 = uVar17 | *puVar16 & 7;
        goto LAB_00a54290;
      }
LAB_00a544fc:
      if ((param_2 == (long *)0x0) ||
         (lVar13 = FUN_00a530f0(param_2,lVar7 + 0x58), *(long *)(lVar13 + 8) == 0)) {
        *(undefined8 *)(lVar7 + 0x58) = 0;
        goto LAB_00a54518;
      }
    }
    else {
LAB_00a54290:
      if (uVar17 == 0) goto LAB_00a544fc;
    }
    if (*(long *)(lVar7 + 0x58) == 0) goto LAB_00a54518;
    if (param_3 != '\0') {
LAB_00a542a4:
      lVar13 = *(long *)(param_1 + 0x198) + lVar21;
      uVar20 = *(uint *)(lVar13 + 0x10);
      if (uVar20 == 0) break;
      uVar17 = 0;
      do {
        puVar16 = *(ulong **)(*(long *)(lVar7 + 8) + uVar17 * 8);
        puVar11 = *(ulong **)(*(long *)(lVar7 + 0x20) + uVar17 * 8);
        uVar14 = *puVar16 & 0xfffffffffffffff8;
        local_10 = puVar16;
        if (uVar14 == 0) {
          if ((*(byte *)((long)puVar16 + 9) & 0xc) == 8) {
            *(byte *)(puVar16 + 1) = (byte)puVar16[1] | 4;
            uVar14 = FUN_00f7ffc8(puVar16[3]);
            *puVar16 = uVar14 | *puVar16 & 7;
            goto LAB_00a542dc;
          }
LAB_00a54380:
          if (param_2 != (long *)0x0) {
            uVar12 = *(uint *)(param_2 + 2);
            lVar13 = *param_2;
            if (uVar12 == 0) {
LAB_00a54764:
              uVar12 = uVar12 * 2;
LAB_00a54768:
              FUN_00a52f54(param_2,uVar12);
              FUN_00a52e00(param_2,&local_10,&local_8);
              iVar10 = (int)param_2[1] + 1;
              plVar5 = local_8;
            }
            else {
              uVar14 = (ulong)(uVar12 - 1 &
                              ((uint)((ulong)local_10 >> 4) & 0xfffffff ^ (uint)local_10 >> 9));
              plVar5 = (long *)(lVar13 + uVar14 * 0x10);
              puVar16 = *(ulong **)(lVar13 + uVar14 * 0x10);
              if (local_10 == puVar16) {
LAB_00a543b8:
                if (plVar5[1] != 0) goto LAB_00a542e0;
                goto LAB_00a543c0;
              }
              if (puVar16 != (ulong *)&DAT_fffffffffffffff8) {
                iVar10 = 1;
                plVar15 = (long *)0x0;
                do {
                  if ((plVar15 == (long *)0x0) && (puVar16 == (ulong *)&DAT_fffffffffffffff0)) {
                    plVar15 = plVar5;
                  }
                  uVar9 = (int)uVar14 + iVar10;
                  iVar10 = iVar10 + 1;
                  uVar14 = (ulong)(uVar9 & uVar12 - 1);
                  plVar5 = (long *)(lVar13 + uVar14 * 0x10);
                  puVar16 = *(ulong **)(lVar13 + uVar14 * 0x10);
                  if (local_10 == puVar16) goto LAB_00a543b8;
                } while (puVar16 != (ulong *)&DAT_fffffffffffffff8);
                if (plVar15 != (long *)0x0) {
                  plVar5 = plVar15;
                }
              }
              iVar10 = (int)param_2[1] + 1;
              if (uVar12 * 3 <= (uint)(iVar10 * 4)) goto LAB_00a54764;
              if ((uVar12 - *(int *)((long)param_2 + 0xc)) - iVar10 <= uVar12 >> 3)
              goto LAB_00a54768;
            }
            *(int *)(param_2 + 1) = iVar10;
            if (*plVar5 != -8) {
              *(int *)((long)param_2 + 0xc) = *(int *)((long)param_2 + 0xc) + -1;
            }
            *plVar5 = (long)local_10;
            plVar5[1] = 0;
          }
          goto LAB_00a543c0;
        }
LAB_00a542dc:
        if (uVar14 == 0) goto LAB_00a54380;
LAB_00a542e0:
        uVar14 = *puVar11 & 0xfffffffffffffff8;
        if (uVar14 == 0) {
          if ((*(byte *)((long)puVar11 + 9) & 0xc) == 8) {
            *(byte *)(puVar11 + 1) = (byte)puVar11[1] | 4;
            uVar14 = FUN_00f7ffc8(puVar11[3]);
            *puVar11 = uVar14 | *puVar11 & 7;
            goto LAB_00a542ec;
          }
LAB_00a5443c:
          if (param_2 != (long *)0x0) {
            uVar12 = *(uint *)(param_2 + 2);
            lVar13 = *param_2;
            if (uVar12 == 0) {
LAB_00a54820:
              FUN_00a52f54(param_2,uVar12 * 2);
              lVar13 = *param_2;
              if ((int)param_2[2] == 0) {
LAB_00a54908:
                *(int *)(param_2 + 1) = (int)param_2[1] + 1;
                    /* WARNING: Does not return */
                pcVar3 = (code *)SoftwareBreakpoint(1000,0xa54920);
                (*pcVar3)();
              }
              uVar12 = (int)param_2[2] - 1;
              uVar14 = (ulong)(((uint)((ulong)puVar11 >> 4) & 0xfffffff ^ (uint)puVar11 >> 9) &
                              uVar12);
              plVar5 = (long *)(lVar13 + uVar14 * 0x10);
              puVar16 = *(ulong **)(lVar13 + uVar14 * 0x10);
              if ((puVar11 == puVar16) || (puVar16 == (ulong *)&DAT_fffffffffffffff8)) {
LAB_00a54864:
                iVar10 = (int)param_2[1] + 1;
              }
              else {
                iVar10 = 1;
                plVar15 = (long *)0x0;
                do {
                  if ((plVar15 == (long *)0x0) && (puVar16 == (ulong *)&DAT_fffffffffffffff0)) {
                    plVar15 = plVar5;
                  }
                  uVar9 = (int)uVar14 + iVar10;
                  iVar10 = iVar10 + 1;
                  uVar14 = (ulong)(uVar9 & uVar12);
                  plVar5 = (long *)(lVar13 + uVar14 * 0x10);
                  puVar16 = *(ulong **)(lVar13 + uVar14 * 0x10);
                  if (puVar11 == puVar16) goto LAB_00a54864;
                } while (puVar16 != (ulong *)&DAT_fffffffffffffff8);
LAB_00a548f4:
                if (plVar15 == (long *)0x0) goto LAB_00a54864;
                iVar10 = (int)param_2[1] + 1;
                plVar5 = plVar15;
              }
LAB_00a547f8:
              *(int *)(param_2 + 1) = iVar10;
              if (*plVar5 != -8) {
                *(int *)((long)param_2 + 0xc) = *(int *)((long)param_2 + 0xc) + -1;
              }
              *plVar5 = (long)puVar11;
              plVar5[1] = 0;
            }
            else {
              uVar9 = (uint)((ulong)puVar11 >> 4) & 0xfffffff ^ (uint)puVar11 >> 9;
              uVar14 = (ulong)(uVar9 & uVar12 - 1);
              plVar5 = (long *)(lVar13 + uVar14 * 0x10);
              puVar16 = *(ulong **)(lVar13 + uVar14 * 0x10);
              if (puVar11 != puVar16) {
                if (puVar16 != (ulong *)&DAT_fffffffffffffff8) {
                  iVar10 = 1;
                  plVar15 = (long *)0x0;
                  do {
                    if ((plVar15 == (long *)0x0) && (puVar16 == (ulong *)&DAT_fffffffffffffff0)) {
                      plVar15 = plVar5;
                    }
                    uVar1 = (int)uVar14 + iVar10;
                    iVar10 = iVar10 + 1;
                    uVar14 = (ulong)(uVar1 & uVar12 - 1);
                    plVar5 = (long *)(lVar13 + uVar14 * 0x10);
                    puVar16 = *(ulong **)(lVar13 + uVar14 * 0x10);
                    if (puVar11 == puVar16) goto LAB_00a54470;
                  } while (puVar16 != (ulong *)&DAT_fffffffffffffff8);
                  if (plVar15 != (long *)0x0) {
                    plVar5 = plVar15;
                  }
                }
                iVar10 = (int)param_2[1] + 1;
                if (uVar12 * 3 <= (uint)(iVar10 * 4)) goto LAB_00a54820;
                if (uVar12 >> 3 < (uVar12 - *(int *)((long)param_2 + 0xc)) - iVar10)
                goto LAB_00a547f8;
                FUN_00a52f54(param_2);
                lVar13 = *param_2;
                if ((int)param_2[2] == 0) goto LAB_00a54908;
                uVar12 = (int)param_2[2] - 1;
                uVar14 = (ulong)(uVar9 & uVar12);
                plVar5 = (long *)(lVar13 + uVar14 * 0x10);
                puVar16 = *(ulong **)(lVar13 + uVar14 * 0x10);
                if ((puVar11 != puVar16) && (puVar16 != (ulong *)&DAT_fffffffffffffff8)) {
                  iVar10 = 1;
                  plVar15 = (long *)0x0;
                  do {
                    if ((plVar15 == (long *)0x0) && (puVar16 == (ulong *)&DAT_fffffffffffffff0)) {
                      plVar15 = plVar5;
                    }
                    uVar9 = (int)uVar14 + iVar10;
                    iVar10 = iVar10 + 1;
                    uVar14 = (ulong)(uVar9 & uVar12);
                    plVar5 = (long *)(lVar13 + uVar14 * 0x10);
                    puVar16 = *(ulong **)(lVar13 + uVar14 * 0x10);
                    if (puVar11 == puVar16) goto LAB_00a54864;
                  } while (puVar16 != (ulong *)&DAT_fffffffffffffff8);
                  goto LAB_00a548f4;
                }
                goto LAB_00a54864;
              }
LAB_00a54470:
              if (plVar5[1] != 0) goto LAB_00a542f0;
            }
          }
LAB_00a543c0:
          uVar12 = *(uint *)(lVar7 + 0x10);
          pvVar2 = (void *)(*(long *)(lVar7 + 8) + uVar17 * 8);
          pvVar4 = (void *)((long)pvVar2 + 8);
          sVar8 = (*(long *)(lVar7 + 8) + (ulong)uVar12 * 8) - (long)pvVar4;
          if ((long)sVar8 >> 3 != 0) {
            memmove(pvVar2,pvVar4,sVar8);
            uVar12 = *(uint *)(lVar7 + 0x10);
          }
          uVar9 = *(uint *)(lVar7 + 0x28);
          pvVar2 = (void *)(*(long *)(lVar7 + 0x20) + uVar17 * 8);
          *(uint *)(lVar7 + 0x10) = uVar12 - 1;
          pvVar4 = (void *)((long)pvVar2 + 8);
          sVar8 = (*(long *)(lVar7 + 0x20) + (ulong)uVar9 * 8) - (long)pvVar4;
          if ((long)sVar8 >> 3 != 0) {
            memmove(pvVar2,pvVar4,sVar8);
            uVar9 = *(uint *)(lVar7 + 0x28);
          }
          uVar17 = (ulong)((int)uVar17 - 1);
          *(uint *)(lVar7 + 0x28) = uVar9 - 1;
          uVar20 = uVar20 - 1;
        }
        else {
LAB_00a542ec:
          if (uVar14 == 0) goto LAB_00a5443c;
        }
LAB_00a542f0:
        uVar12 = (int)uVar17 + 1;
        uVar17 = (ulong)uVar12;
      } while (uVar20 != uVar12);
      lVar13 = *(long *)(param_1 + 0x198) + lVar21;
      if (*(int *)(lVar13 + 0x10) == 0) break;
    }
    piVar6 = *(int **)(lVar7 + 0x60);
    if (*(long *)(lVar22 + lVar21) == 0) {
LAB_00a54638:
      *(int **)(lVar7 + 0x68) = piVar6;
    }
    else if ((*(long *)(lVar7 + 0x68) - (long)piVar6 >> 2 == 1) && (*piVar6 == 0)) {
      *(int **)(lVar7 + 0x68) = piVar6;
    }
    lVar22 = *(long *)(param_1 + 0x198);
    uVar18 = (ulong)((int)uVar18 + 1);
    uVar19 = uVar18;
    if (uVar18 == (*(long *)(param_1 + 0x1a0) - lVar22 >> 3) * -0x1111111111111111) {
      return;
    }
  } while( true );
  lVar22 = *(long *)(param_1 + 0x1a0);
  if ((lVar13 + 0x78 != lVar22) &&
     (lVar7 = lVar22 - (lVar13 + 0x78), 0 < (lVar7 >> 3) * -0x1111111111111111)) {
    lVar22 = lVar13 + 8;
    do {
      lVar21 = lVar22 + 0x78;
      *(undefined8 *)(lVar22 + -8) = *(undefined8 *)(lVar22 + 0x70);
      FUN_00a53fac(lVar22,lVar21);
      FUN_00a53fac(lVar22 + 0x18,lVar22 + 0x90);
      FUN_00a540d8(lVar22 + 0x30,lVar22 + 0xa8);
      pvVar4 = *(void **)(lVar22 + 0x58);
      *(undefined8 *)(lVar22 + 0x50) = *(undefined8 *)(lVar22 + 200);
      *(undefined8 *)(lVar22 + 0x58) = *(undefined8 *)(lVar22 + 0xd0);
      *(undefined8 *)(lVar22 + 0xd0) = 0;
      *(undefined8 *)(lVar22 + 0x60) = *(undefined8 *)(lVar22 + 0xd8);
      *(undefined8 *)(lVar22 + 0xd8) = 0;
      *(undefined8 *)(lVar22 + 0x68) = *(undefined8 *)(lVar22 + 0xe0);
      *(undefined8 *)(lVar22 + 0xe0) = 0;
      if (pvVar4 != (void *)0x0) {
        operator_delete(pvVar4);
      }
      lVar22 = lVar21;
    } while (lVar21 != lVar13 + lVar7 + 8);
LAB_00a545d0:
    lVar22 = *(long *)(param_1 + 0x1a0);
  }
LAB_00a545d8:
  *(long *)(param_1 + 0x1a0) = lVar22 + -0x78;
  if (*(void **)(lVar22 + -0x18) != (void *)0x0) {
    operator_delete(*(void **)(lVar22 + -0x18));
  }
  if (*(void **)(lVar22 + -0x40) != (void *)(lVar22 + -0x30)) {
    free(*(void **)(lVar22 + -0x40));
  }
  if (*(void **)(lVar22 + -0x58) != (void *)(lVar22 + -0x48)) {
    free(*(void **)(lVar22 + -0x58));
  }
  if (*(void **)(lVar22 + -0x70) != (void *)(lVar22 + -0x60)) {
    free(*(void **)(lVar22 + -0x70));
  }
  goto LAB_00a54250;
}

