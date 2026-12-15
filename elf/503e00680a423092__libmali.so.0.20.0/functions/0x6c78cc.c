// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_006c78cc
// address: 0x6c78cc
// body: available
// range: 0x6c78cc-0x6c7f93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006c78cc(long *param_1,long *param_2,undefined8 *param_3,int param_4)

{
  int *piVar1;
  byte *pbVar2;
  undefined8 uVar3;
  int iVar4;
  size_t __n;
  char cVar5;
  undefined1 uVar6;
  long lVar7;
  byte *__dest;
  void *pvVar8;
  long *plVar9;
  uint uVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  int *piVar17;
  void *pvVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  void *__ptr;
  long *plVar21;
  uint uVar22;
  uint uVar23;
  long lVar24;
  long lVar25;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  ulong local_d8;
  undefined8 *local_d0;
  uint local_c8;
  uint local_c4;
  undefined8 local_c0 [24];
  
  *(int *)(*param_1 + 8) = param_4;
  local_c8 = 0;
  piVar17 = (int *)*param_3;
  local_c4 = 4;
  piVar1 = piVar17 + (ulong)*(uint *)(param_3 + 1) * 0xc;
  local_d0 = local_c0;
  if (piVar17 != piVar1) {
    uVar10 = 0;
    do {
      if ((param_4 == 0) && (*piVar17 == 0)) {
        local_100 = *(undefined8 *)piVar17;
        uStack_f8 = *(undefined8 *)(piVar17 + 2);
        local_f0 = *(undefined8 *)(piVar17 + 4);
        uStack_e8 = *(undefined8 *)(piVar17 + 6);
        lVar15 = (ulong)uVar10 * 0x30;
        local_e0 = *(undefined8 *)(piVar17 + 8);
        puVar19 = local_d0 + (ulong)uVar10 * 6;
        local_d8 = *(ulong *)(piVar17 + 10) & 0xffffffff;
        puVar20 = local_d0;
        if (local_d0 != puVar19) {
          do {
            cVar5 = FUN_006c315c(&local_100,puVar20,1);
            uVar10 = local_c8;
            if (cVar5 != '\0') {
              lVar15 = (ulong)local_c8 * 0x30;
              puVar19 = puVar20;
              goto LAB_006c7ac4;
            }
            puVar20 = puVar20 + 6;
          } while (puVar19 != puVar20);
          lVar15 = (ulong)local_c8 * 0x30;
        }
LAB_006c7ac4:
        if ((undefined8 *)((long)local_d0 + lVar15) == puVar19) {
          if (local_c4 <= uVar10) {
            FUN_00ffe354(&local_d0,local_c0,0,0x30);
            puVar19 = local_d0 + (ulong)local_c8 * 6;
          }
          *puVar19 = local_100;
          puVar19[1] = uStack_f8;
          puVar19[2] = local_f0;
          puVar19[3] = uStack_e8;
          uVar10 = local_c8 + 1;
          puVar19[4] = local_e0;
          puVar19[5] = local_d8;
          local_c8 = uVar10;
        }
      }
      else if (*piVar17 != 1) {
        puVar19 = local_d0 + (ulong)uVar10 * 6;
        puVar20 = local_d0;
        if (local_d0 != puVar19) {
          do {
            cVar5 = FUN_006c315c(piVar17,puVar20,1);
            if (cVar5 != '\0') break;
            puVar20 = puVar20 + 6;
          } while (puVar19 != puVar20);
          puVar19 = puVar20;
          uVar10 = local_c8;
          if (puVar19 != local_d0 + (ulong)local_c8 * 6) goto LAB_006c79a0;
        }
        if (local_c4 <= uVar10) {
          FUN_00ffe354(&local_d0,local_c0,0,0x30);
          puVar19 = local_d0 + (ulong)local_c8 * 6;
        }
        uVar3 = *(undefined8 *)(piVar17 + 2);
        *puVar19 = *(undefined8 *)piVar17;
        puVar19[1] = uVar3;
        uVar3 = *(undefined8 *)(piVar17 + 6);
        puVar19[2] = *(undefined8 *)(piVar17 + 4);
        puVar19[3] = uVar3;
        uVar3 = *(undefined8 *)(piVar17 + 10);
        puVar19[4] = *(undefined8 *)(piVar17 + 8);
        puVar19[5] = uVar3;
        uVar10 = local_c8 + 1;
        local_c8 = local_c8 + 1;
      }
LAB_006c79a0:
      piVar17 = piVar17 + 0xc;
    } while (piVar1 != piVar17);
    if (uVar10 != 0) {
      plVar21 = (long *)*param_1;
      if ((int)plVar21[1] == 0) {
        if ((param_1[1] == 0) || (param_1[1] != *param_2)) {
          param_1[1] = *param_2;
        }
        else {
          if (*(uint *)(plVar21 + 4) == 0) {
            puVar20 = (undefined8 *)plVar21[2];
            if (puVar20 == (undefined8 *)0x0) {
              puVar20 = operator_new(0xa20);
              lVar15 = *plVar21;
              *puVar20 = &PTR_FUN_01364660;
              uVar6 = FUN_01010d5c(*(long *)(lVar15 + 0x20) + 0x2a8);
              *(undefined1 *)(puVar20 + 1) = uVar6;
              *(undefined4 *)((long)puVar20 + 0x1c) = 0x10;
              puVar20[2] = puVar20 + 4;
              *(undefined4 *)((long)puVar20 + 0x77c) = 0x10;
              *(undefined4 *)(puVar20 + 3) = 0;
              puVar20[0x74] = puVar20 + 0x76;
              *(undefined4 *)(puVar20 + 0x75) = 0;
              *(undefined4 *)((long)puVar20 + 0x3ac) = 8;
              *(undefined4 *)(puVar20 + 0xef) = 0;
              puVar20[0xee] = puVar20 + 0xf0;
              puVar20[0x130] = puVar20 + 0x132;
              *(undefined4 *)(puVar20 + 0x131) = 0;
              *(undefined4 *)((long)puVar20 + 0x98c) = 8;
              plVar9 = (long *)plVar21[2];
              plVar21[2] = (long)puVar20;
              if (plVar9 != (long *)0x0) {
                (**(code **)(*plVar9 + 0x40))();
                puVar20 = (undefined8 *)plVar21[2];
              }
            }
            lVar15 = puVar20[0xee];
            uVar10 = *(int *)(puVar20 + 0x75) - 1;
LAB_006c7b8c:
            uVar14 = (ulong)*(uint *)(puVar20 + 0xef);
            lVar16 = uVar14 * 0x20;
            lVar25 = lVar15 + lVar16;
            uVar22 = uVar10 & 0xff;
            if (lVar16 >> 7 != 0) {
              if ((uint)*(byte *)(lVar25 + -0x20) == (uVar10 & 0xff)) {
                lVar7 = lVar25;
              }
              else if ((uint)*(byte *)(lVar25 + -0x40) == (uVar10 & 0xff)) {
                lVar7 = lVar25 + -0x20;
              }
              else {
                uVar23 = uVar10 & 0xff;
                if (*(byte *)(lVar25 + -0x60) == uVar23) {
                  lVar7 = lVar25 + -0x40;
                }
                else {
                  if (*(byte *)(lVar25 + -0x80) != uVar23) {
                    lVar11 = lVar25 + (lVar16 >> 7) * -0x80;
                    lVar24 = lVar25;
                    while (lVar7 = lVar24 + -0x80, lVar11 != lVar7) {
                      if (*(byte *)(lVar24 + -0xa0) == uVar23) goto LAB_006c7da4;
                      if (*(byte *)(lVar24 + -0xc0) == uVar23) {
                        lVar7 = lVar24 + -0xa0;
                        goto LAB_006c7da4;
                      }
                      if (*(byte *)(lVar24 + -0xe0) == uVar22) {
                        lVar7 = lVar24 + -0xc0;
                        goto LAB_006c7da4;
                      }
                      if (uVar22 == *(byte *)(lVar24 + -0x100)) {
                        lVar7 = lVar24 + -0xe0;
                        goto LAB_006c7da4;
                      }
                      lVar24 = lVar7;
                    }
                    goto LAB_006c7c24;
                  }
                  lVar7 = lVar25 + -0x60;
                }
              }
LAB_006c7da4:
              if (lVar15 == lVar7) goto LAB_006c7c48;
              if (0x1f < lVar25 - lVar7) {
                lVar15 = lVar7 + -0x18;
                do {
                  *(undefined1 *)(lVar15 + -7) = *(undefined1 *)(lVar15 + 0x19);
                  *(undefined1 *)(lVar15 + -8) = *(undefined1 *)(lVar15 + 0x18);
                  lVar16 = lVar15 + 0x20;
                  FUN_006c6e84(lVar15,lVar16);
                  lVar15 = lVar16;
                } while (lVar16 != lVar7 + (lVar25 - lVar7) + -0x18);
                uVar14 = (ulong)*(uint *)(puVar20 + 0xef);
                lVar15 = puVar20[0xee];
              }
              *(int *)(puVar20 + 0xef) = (int)(uVar14 - 1);
              lVar25 = lVar15 + ((uVar14 - 1) * 0x20 & 0x1fffffffe0);
              pvVar8 = *(void **)(lVar25 + 8);
              if (pvVar8 != (void *)(lVar25 + 0x18)) {
                free(pvVar8);
                lVar15 = puVar20[0xee];
              }
              goto LAB_006c7b8c;
            }
            lVar11 = lVar25;
LAB_006c7c24:
            lVar7 = lVar11 - lVar15 >> 5;
            if (lVar7 == 2) {
LAB_006c7d88:
              lVar7 = lVar11;
              if (*(byte *)(lVar11 + -0x20) != uVar22) {
                lVar11 = lVar11 + -0x20;
LAB_006c7d98:
                lVar7 = lVar11;
                if (*(byte *)(lVar11 + -0x20) != uVar22) goto LAB_006c7c44;
              }
              goto LAB_006c7da4;
            }
            if (lVar7 == 3) {
              lVar7 = lVar11;
              if (*(byte *)(lVar11 + -0x20) == uVar22) goto LAB_006c7da4;
              lVar11 = lVar11 + -0x20;
              goto LAB_006c7d88;
            }
            if (lVar7 == 1) goto LAB_006c7d98;
LAB_006c7c44:
            lVar7 = lVar15;
LAB_006c7c48:
            lVar25 = lVar7;
            while (lVar7 + lVar16 != lVar25) {
              uVar10 = *(uint *)(lVar15 + 0x10);
              uVar14 = (ulong)uVar10;
              __dest = *(byte **)(lVar15 + 8);
              pbVar2 = __dest + uVar14;
              while (0 < (long)uVar14) {
                uVar12 = (long)uVar14 >> 1;
                uVar13 = uVar12;
                if (__dest[uVar12] < uVar22) {
                  uVar13 = uVar14;
                }
                else {
                  while( true ) {
                    uVar12 = (long)uVar13 >> 1;
                    if (uVar13 == 0) goto LAB_006c7ca0;
                    if (__dest[uVar12] < uVar22) break;
                    uVar13 = uVar12;
                  }
                }
                __dest = __dest + uVar12 + 1;
                uVar14 = (uVar13 - uVar12) - 1;
              }
LAB_006c7ca0:
              if ((pbVar2 != __dest) && (*__dest == uVar22)) {
                __n = (long)pbVar2 - (long)(__dest + 1);
                if (__n != 0) {
                  memmove(__dest,__dest + 1,__n);
                  uVar10 = *(uint *)(lVar15 + 0x10);
                }
                *(uint *)(lVar15 + 0x10) = uVar10 - 1;
              }
              lVar15 = lVar15 + 0x20;
              lVar25 = lVar15;
            }
            iVar4 = *(int *)(puVar20 + 0x75);
            lVar25 = puVar20[0x74];
            *(uint *)(puVar20 + 0x75) = iVar4 - 1U;
            lVar15 = (ulong)(iVar4 - 1U) * 0x78;
            __ptr = *(void **)(lVar25 + lVar15);
            pvVar8 = (void *)((long)__ptr + (ulong)*(uint *)(lVar25 + lVar15 + 8) * 0x30);
            if (__ptr != pvVar8) {
              do {
                pvVar18 = (void *)((long)pvVar8 + -0x30);
                if (*(void **)((long)pvVar8 + -0x28) != (void *)((long)pvVar8 + -0x18)) {
                  free(*(void **)((long)pvVar8 + -0x28));
                }
                pvVar8 = pvVar18;
              } while (__ptr != pvVar18);
              __ptr = *(void **)(lVar25 + lVar15);
            }
            if (__ptr != (void *)(lVar25 + lVar15 + 0x10)) {
              free(__ptr);
            }
          }
          else {
            lVar15 = (ulong)*(uint *)(plVar21 + 4) - 1;
            *(int *)(plVar21 + 4) = (int)lVar15;
            lVar15 = lVar15 * 0xd0;
            pvVar8 = *(void **)(plVar21[3] + lVar15);
            if (pvVar8 != (void *)(plVar21[3] + lVar15 + 0x10)) {
              free(pvVar8);
            }
          }
          param_1[1] = *param_2;
        }
      }
      uVar10 = *(uint *)(plVar21 + 4);
      if (*(uint *)((long)plVar21 + 0x24) <= uVar10) {
        FUN_006c42c4(plVar21 + 3,0);
        uVar10 = *(uint *)(plVar21 + 4);
      }
      lVar15 = plVar21[3] + (ulong)uVar10 * 0xd0;
      if (lVar15 != 0) {
        *(long *)(plVar21[3] + (ulong)uVar10 * 0xd0) = lVar15 + 0x10;
        *(undefined4 *)(lVar15 + 8) = 0;
        *(undefined4 *)(lVar15 + 0xc) = 4;
        if (local_c8 != 0) {
          FUN_005e3518(lVar15,&local_d0);
        }
        uVar10 = *(uint *)(plVar21 + 4);
      }
      *(uint *)(plVar21 + 4) = uVar10 + 1;
      if (local_d0 == local_c0) {
        return;
      }
      goto LAB_006c7a34;
    }
  }
  if (local_d0 == local_c0) {
    return;
  }
LAB_006c7a34:
  free(local_d0);
  return;
}

