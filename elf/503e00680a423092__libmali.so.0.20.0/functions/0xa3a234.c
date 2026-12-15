// 功能：功能未能确认；可见移动可重叠的内存区间、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00a3a234
// address: 0xa3a234
// body: available
// range: 0xa3a234-0xa3aabb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a3a234(undefined8 *param_1,undefined8 *param_2)

{
  uint uVar1;
  void *__src;
  void *pvVar2;
  long lVar3;
  bool bVar4;
  char cVar5;
  long lVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  int iVar12;
  size_t sVar13;
  long lVar14;
  uint uVar15;
  undefined8 *puVar16;
  uint *puVar17;
  long lVar18;
  ulong uVar19;
  ulong uVar20;
  long *plVar21;
  undefined8 *local_18;
  undefined8 *local_10;
  undefined8 *local_8;
  
  *(undefined1 *)*param_1 = 1;
  local_18 = param_2;
  cVar5 = FUN_00a33fa8(param_1[1] + 0x2f8,&local_18,&local_8);
  if (cVar5 == '\0') {
    puVar7 = (undefined8 *)param_1[2];
    if (param_2 == (undefined8 *)*puVar7) {
      bVar4 = true;
      goto LAB_00a3a86c;
    }
LAB_00a3a478:
    lVar6 = param_1[1];
    if (*(char *)((long)param_2 + 0xb4) == '\0') {
      puVar7 = *(undefined8 **)(lVar6 + 0x70);
      sVar13 = (ulong)*(uint *)(lVar6 + 0x78) << 3;
    }
    else {
      uVar15 = *(uint *)(lVar6 + 0x108);
      uVar8 = (ulong)*(uint *)(lVar6 + 0x78);
      uVar19 = (ulong)uVar15;
      if (uVar8 < uVar19) {
        if (*(uint *)(lVar6 + 0x7c) < uVar19) {
          *(undefined4 *)(lVar6 + 0x78) = 0;
          sVar13 = 0;
          FUN_00ffe354(lVar6 + 0x70,lVar6 + 0x80,uVar19,8);
          uVar20 = (ulong)*(uint *)(lVar6 + 0x108);
        }
        else {
          sVar13 = 0;
          uVar20 = uVar19;
          if (uVar8 != 0) {
            sVar13 = uVar8 << 3;
            memmove(*(void **)(lVar6 + 0x70),*(void **)(lVar6 + 0x100),sVar13);
            uVar20 = (ulong)*(uint *)(lVar6 + 0x108);
          }
        }
        puVar7 = *(undefined8 **)(lVar6 + 0x70);
        __src = (void *)(*(long *)(lVar6 + 0x100) + sVar13);
        pvVar2 = (void *)(*(long *)(lVar6 + 0x100) + uVar20 * 8);
        if (__src != pvVar2) {
          memcpy((void *)((long)puVar7 + sVar13),__src,(long)pvVar2 - (long)__src);
          puVar7 = *(undefined8 **)(lVar6 + 0x70);
        }
        sVar13 = uVar19 << 3;
        *(uint *)(lVar6 + 0x78) = uVar15;
      }
      else {
        sVar13 = 0;
        if (uVar19 != 0) {
          sVar13 = uVar19 << 3;
          memmove(*(void **)(lVar6 + 0x70),*(void **)(lVar6 + 0x100),sVar13);
        }
        *(uint *)(lVar6 + 0x78) = uVar15;
        puVar7 = *(undefined8 **)(lVar6 + 0x70);
      }
    }
    lVar14 = (long)sVar13 >> 5;
    puVar16 = (undefined8 *)((long)puVar7 + sVar13);
    puVar10 = puVar7;
    if (lVar14 == 0) {
LAB_00a3a514:
      lVar14 = (long)puVar16 - (long)puVar10 >> 3;
      if (lVar14 == 2) {
LAB_00a3a888:
        if (param_2 != (undefined8 *)*puVar10) {
          puVar10 = puVar10 + 1;
LAB_00a3a898:
          if (param_2 != (undefined8 *)*puVar10) goto LAB_00a3a83c;
        }
        goto LAB_00a3a804;
      }
      if (lVar14 == 3) {
        if (param_2 == (undefined8 *)*puVar10) goto LAB_00a3a804;
        puVar10 = puVar10 + 1;
        goto LAB_00a3a888;
      }
      if (lVar14 == 1) goto LAB_00a3a898;
    }
    else {
      if (param_2 != (undefined8 *)*puVar7) {
        if (param_2 == (undefined8 *)puVar7[1]) {
          puVar10 = puVar7 + 1;
        }
        else if (param_2 == (undefined8 *)puVar7[2]) {
          puVar10 = puVar7 + 2;
        }
        else {
          puVar11 = puVar7;
          if (param_2 != (undefined8 *)puVar7[3]) {
            while( true ) {
              lVar14 = lVar14 + -1;
              puVar10 = puVar11 + 4;
              if (lVar14 == 0) break;
              if (param_2 == (undefined8 *)puVar11[4]) goto LAB_00a3a804;
              if (param_2 == (undefined8 *)puVar11[5]) {
                puVar10 = puVar11 + 5;
                goto LAB_00a3a804;
              }
              if (param_2 == (undefined8 *)puVar11[6]) {
                puVar10 = puVar11 + 6;
                goto LAB_00a3a804;
              }
              if (param_2 == (undefined8 *)puVar11[7]) {
                puVar10 = puVar11 + 7;
                goto LAB_00a3a804;
              }
              puVar11 = puVar10;
            }
            goto LAB_00a3a514;
          }
          puVar10 = puVar7 + 3;
        }
      }
LAB_00a3a804:
      if (puVar16 != puVar10) {
        puVar11 = puVar10 + 1;
        puVar9 = puVar10;
        if (puVar16 != puVar11) {
          do {
            puVar7 = (undefined8 *)*puVar11;
            puVar11 = puVar11 + 1;
            puVar10 = puVar9;
            if (param_2 != puVar7) {
              puVar10 = puVar9 + 1;
              *puVar9 = puVar7;
            }
            puVar9 = puVar10;
          } while (puVar16 != puVar11);
          puVar7 = *(undefined8 **)(lVar6 + 0x70);
        }
        puVar16 = puVar10;
      }
    }
LAB_00a3a83c:
    *(int *)(lVar6 + 0x78) = (int)((long)puVar16 - (long)puVar7 >> 3);
  }
  else {
    local_8 = param_2;
    lVar6 = FUN_00a37270(param_1[1] + 0x2f8,&local_8);
    puVar16 = *(undefined8 **)(lVar6 + 8);
    uVar15 = *(uint *)(puVar16 + 1);
    puVar7 = (undefined8 *)*puVar16;
    iVar12 = *(int *)(puVar16 + 7);
    puVar10 = puVar7 + uVar15;
    for (; puVar7 != puVar10; puVar7 = puVar7 + 1) {
      if (param_2 == (undefined8 *)*puVar7) {
        sVar13 = (long)puVar10 - (long)(puVar7 + 1);
        if ((long)sVar13 >> 3 != 0) {
          memmove(puVar7,puVar7 + 1,sVar13);
          uVar15 = *(uint *)(puVar16 + 1);
        }
        *(uint *)(puVar16 + 1) = uVar15 - 1;
        break;
      }
    }
    lVar6 = param_1[1];
    local_10 = param_2;
    cVar5 = FUN_00a33fa8(lVar6 + 0x2f8,&local_10,&local_8);
    if (cVar5 != '\0') {
      *local_8 = 0xfffffffffffffff0;
      *(int *)(lVar6 + 0x300) = *(int *)(lVar6 + 0x300) + -1;
      *(int *)(lVar6 + 0x304) = *(int *)(lVar6 + 0x304) + 1;
    }
    puVar7 = (undefined8 *)param_1[2];
    bVar4 = iVar12 == 0;
    if (param_2 == (undefined8 *)*puVar7) {
LAB_00a3a86c:
      *puVar7 = param_2[1];
    }
    if (bVar4) goto LAB_00a3a478;
  }
  puVar17 = *(uint **)param_1[3];
  if (puVar17 == (uint *)0x0) goto LAB_00a3a568;
  local_10 = param_2;
  cVar5 = FUN_00a38b18(puVar17,&local_10,&local_8);
  if (cVar5 == '\0') goto LAB_00a3a568;
  *local_8 = 0xfffffffffffffff0;
  uVar15 = puVar17[0x24];
  puVar7 = *(undefined8 **)(puVar17 + 0x22);
  lVar6 = (long)((ulong)uVar15 * 8) >> 5;
  *puVar17 = *puVar17 & 1 | ((*puVar17 >> 1) - 1) * 2;
  puVar10 = puVar7 + uVar15;
  puVar17[1] = puVar17[1] + 1;
  if (lVar6 != 0) {
    if ((undefined8 *)*puVar7 == local_10) {
      puVar16 = puVar7;
    }
    else if (local_10 == (undefined8 *)puVar7[1]) {
      puVar16 = puVar7 + 1;
    }
    else if (local_10 == (undefined8 *)puVar7[2]) {
      puVar16 = puVar7 + 2;
    }
    else {
      puVar11 = puVar7;
      if (local_10 != (undefined8 *)puVar7[3]) {
        while( true ) {
          lVar6 = lVar6 + -1;
          puVar7 = puVar11 + 4;
          if (lVar6 == 0) break;
          puVar16 = puVar7;
          if ((undefined8 *)puVar11[4] == local_10) goto LAB_00a3a548;
          if ((undefined8 *)puVar11[5] == local_10) {
            puVar16 = puVar11 + 5;
            goto LAB_00a3a548;
          }
          if ((undefined8 *)puVar11[6] == local_10) {
            puVar16 = puVar11 + 6;
            goto LAB_00a3a548;
          }
          if ((undefined8 *)puVar11[7] == local_10) {
            puVar16 = puVar11 + 7;
            goto LAB_00a3a548;
          }
          puVar11 = puVar7;
        }
        goto LAB_00a3a3f8;
      }
      puVar16 = puVar7 + 3;
    }
    goto LAB_00a3a548;
  }
LAB_00a3a3f8:
  lVar6 = (long)puVar10 - (long)puVar7 >> 3;
  if (lVar6 == 2) {
LAB_00a3aa10:
    puVar16 = puVar7;
    if ((undefined8 *)*puVar7 != local_10) {
      puVar7 = puVar7 + 1;
LAB_00a3a41c:
      puVar16 = puVar10;
      if ((undefined8 *)*puVar7 == local_10) {
        puVar16 = puVar7;
      }
    }
  }
  else if (lVar6 == 3) {
    puVar16 = puVar7;
    if ((undefined8 *)*puVar7 != local_10) {
      puVar7 = puVar7 + 1;
      goto LAB_00a3aa10;
    }
  }
  else {
    puVar16 = puVar10;
    if (lVar6 == 1) goto LAB_00a3a41c;
  }
LAB_00a3a548:
  sVar13 = (long)puVar10 - (long)(puVar16 + 1);
  if ((long)sVar13 >> 3 != 0) {
    memmove(puVar16,puVar16 + 1,sVar13);
    uVar15 = puVar17[0x24];
  }
  puVar17[0x24] = uVar15 - 1;
LAB_00a3a568:
  lVar6 = param_1[1];
  lVar18 = *(long *)(lVar6 + 0x1c0);
  uVar15 = *(uint *)(lVar18 + 0x80);
  lVar14 = *(long *)(lVar18 + 0x70);
  if (uVar15 != 0) {
    uVar8 = (ulong)(((uint)((ulong)param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9) & uVar15 - 1);
    lVar3 = uVar8 * 0x10;
    if (param_2 == *(undefined8 **)(lVar14 + lVar3)) {
LAB_00a3a5a4:
      puVar7 = (undefined8 *)(lVar14 + lVar3);
      if (puVar7 != (undefined8 *)(lVar14 + (ulong)uVar15 * 0x10)) {
        for (plVar21 = (long *)puVar7[1]; plVar21 != (long *)0x0; plVar21 = (long *)*plVar21) {
          puVar10 = (undefined8 *)plVar21[4];
          puVar16 = (undefined8 *)plVar21[5];
          lVar6 = (long)puVar16 - (long)puVar10;
          if (0 < lVar6 >> 5) {
            if (param_2 != (undefined8 *)*puVar10) {
              if (param_2 == (undefined8 *)puVar10[1]) {
                puVar10 = puVar10 + 1;
              }
              else if (param_2 == (undefined8 *)puVar10[2]) {
                puVar10 = puVar10 + 2;
              }
              else {
                puVar11 = puVar10 + (lVar6 >> 5) * 4;
                puVar9 = puVar10;
                if (param_2 != (undefined8 *)puVar10[3]) {
                  while (puVar10 = puVar9 + 4, puVar11 != puVar10) {
                    if (param_2 == (undefined8 *)puVar9[4]) goto LAB_00a3a678;
                    if (param_2 == (undefined8 *)puVar9[5]) {
                      puVar10 = puVar9 + 5;
                      goto LAB_00a3a678;
                    }
                    if (param_2 == (undefined8 *)puVar9[6]) {
                      puVar10 = puVar9 + 6;
                      goto LAB_00a3a678;
                    }
                    if (param_2 == (undefined8 *)puVar9[7]) {
                      puVar10 = puVar9 + 7;
                      goto LAB_00a3a678;
                    }
                    puVar9 = puVar10;
                  }
                  lVar6 = (long)puVar16 - (long)puVar10;
                  goto LAB_00a3a65c;
                }
                puVar10 = puVar10 + 3;
              }
            }
            goto LAB_00a3a678;
          }
LAB_00a3a65c:
          lVar6 = lVar6 >> 3;
          if (lVar6 == 2) {
LAB_00a3a7d0:
            if (param_2 != (undefined8 *)*puVar10) {
              puVar10 = puVar10 + 1;
LAB_00a3a7e0:
              if (param_2 != (undefined8 *)*puVar10) {
                puVar10 = puVar16;
              }
            }
          }
          else if (lVar6 == 3) {
            if (param_2 != (undefined8 *)*puVar10) {
              puVar10 = puVar10 + 1;
              goto LAB_00a3a7d0;
            }
          }
          else {
            if (lVar6 == 1) goto LAB_00a3a7e0;
            puVar10 = puVar16;
          }
LAB_00a3a678:
          puVar11 = puVar10 + 1;
          if ((puVar16 != puVar11) && ((long)puVar16 - (long)puVar11 >> 3 != 0)) {
            memmove(puVar10,puVar11,(long)puVar16 - (long)puVar11);
            puVar16 = (undefined8 *)plVar21[5];
          }
          plVar21[5] = (long)(puVar16 + -1);
          puVar10 = (undefined8 *)plVar21[7];
          if (puVar10 == (undefined8 *)plVar21[8]) {
            puVar16 = puVar10 + *(uint *)((long)plVar21 + 0x4c);
            if (puVar10 == puVar16) {
              puVar16 = puVar10;
            }
            else {
              do {
                if (param_2 == (undefined8 *)*puVar10) goto LAB_00a3a6e8;
                puVar10 = puVar10 + 1;
              } while (puVar16 != puVar10);
              puVar10 = puVar16;
            }
          }
          else {
            puVar10 = (undefined8 *)FUN_00ffdd34(plVar21 + 7,param_2);
            if (param_2 == (undefined8 *)*puVar10) {
              if (plVar21[7] == plVar21[8]) {
                puVar16 = (undefined8 *)(plVar21[7] + (ulong)*(uint *)((long)plVar21 + 0x4c) * 8);
              }
              else {
                puVar16 = (undefined8 *)(plVar21[8] + (ulong)*(uint *)(plVar21 + 9) * 8);
              }
            }
            else if (plVar21[7] == plVar21[8]) {
              puVar10 = (undefined8 *)(plVar21[7] + (ulong)*(uint *)((long)plVar21 + 0x4c) * 8);
              puVar16 = puVar10;
            }
            else {
              puVar10 = (undefined8 *)(plVar21[8] + (ulong)*(uint *)(plVar21 + 9) * 8);
              puVar16 = puVar10;
            }
          }
LAB_00a3a6e8:
          if (puVar16 != puVar10) {
            *puVar10 = 0xfffffffffffffffe;
            *(int *)(plVar21 + 10) = *(int *)(plVar21 + 10) + 1;
          }
        }
        *puVar7 = 0xfffffffffffffff0;
        *(int *)(lVar18 + 0x78) = *(int *)(lVar18 + 0x78) + -1;
        *(int *)(lVar18 + 0x7c) = *(int *)(lVar18 + 0x7c) + 1;
        lVar6 = param_1[1];
      }
    }
    else if (*(undefined8 **)(lVar14 + lVar3) != (undefined8 *)&DAT_fffffffffffffff8) {
      iVar12 = 1;
      do {
        uVar1 = (int)uVar8 + iVar12;
        iVar12 = iVar12 + 1;
        uVar8 = (ulong)(uVar1 & uVar15 - 1);
        lVar3 = uVar8 * 0x10;
        if (param_2 == *(undefined8 **)(lVar14 + lVar3)) goto LAB_00a3a5a4;
      } while (*(undefined8 **)(lVar14 + lVar3) != (undefined8 *)&DAT_fffffffffffffff8);
    }
  }
  if (param_2 == *(undefined8 **)(lVar6 + 0x1c8)) {
    *(undefined8 *)(lVar6 + 0x1c8) = 0;
    return;
  }
  return;
}

