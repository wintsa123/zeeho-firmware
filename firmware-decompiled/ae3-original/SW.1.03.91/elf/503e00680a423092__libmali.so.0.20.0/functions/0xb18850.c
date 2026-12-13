// 功能：功能未能确认；可见对 realloc、LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00b18850
// address: 0xb18850
// body: available
// range: 0xb18850-0xb1a1e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00b18850(long param_1,undefined8 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  code *pcVar5;
  char cVar6;
  undefined1 uVar7;
  int iVar8;
  int iVar9;
  undefined8 *puVar10;
  long *plVar11;
  undefined8 *puVar12;
  ulong *puVar13;
  ulong *puVar14;
  ulong *puVar15;
  ulong *puVar16;
  ulong uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  ulong uVar21;
  long *plVar22;
  int *piVar23;
  undefined8 uVar24;
  size_t sVar25;
  undefined8 *puVar26;
  long lVar27;
  ulong uVar28;
  void *__s;
  ulong uVar29;
  long lVar30;
  long lVar31;
  ulong uVar32;
  ulong *puVar33;
  int *piVar34;
  void *pvVar35;
  long lVar36;
  float fVar37;
  long local_110;
  long local_100;
  long local_f8;
  long *local_98;
  ulong *local_90;
  uint local_88;
  uint local_84;
  ulong local_80 [16];
  
  cVar6 = FUN_00f014e4(param_1,*param_2);
  if (cVar6 != '\0') {
    return 0;
  }
  uVar24 = 0;
  *(undefined8 *)(param_1 + 0x78) = param_2[7];
  if (*(code **)(*(long *)param_2[2] + 0x28) != (code *)&LAB_005bb2fc) {
    uVar24 = (**(code **)(*(long *)param_2[2] + 0x28))();
  }
  puVar10 = *(undefined8 **)(param_1 + 8);
  *(undefined8 *)(param_1 + 0x80) = uVar24;
  if (*(code **)*puVar10 == (code *)&LAB_005ce910) {
    puVar26 = (undefined8 *)puVar10[1];
    if (puVar26 == (undefined8 *)puVar10[2]) goto LAB_00b18934;
    if ((undefined *)*puVar26 != &DAT_013e99f9) {
      do {
        puVar26 = puVar26 + 2;
        if ((undefined8 *)puVar10[2] == puVar26) goto LAB_00b18934;
      } while ((undefined *)*puVar26 != &DAT_013e99f9);
    }
    plVar11 = (long *)puVar26[1];
  }
  else {
    plVar11 = (long *)(**(code **)*puVar10)(puVar10,&DAT_013e99f9);
  }
  uVar24 = (**(code **)(*plVar11 + 0x60))(plVar11,&DAT_013e99f9);
  *(undefined8 *)(param_1 + 0x70) = uVar24;
  puVar10 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar10 == (code *)&LAB_005ce910) {
    puVar26 = (undefined8 *)puVar10[1];
    if (puVar26 == (undefined8 *)puVar10[2]) {
LAB_00b18934:
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1000,0xb18940);
      (*pcVar5)();
    }
    if ((undefined *)*puVar26 != &DAT_013e9a22) {
      do {
        puVar26 = puVar26 + 2;
        if ((undefined8 *)puVar10[2] == puVar26) goto LAB_00b18934;
      } while ((undefined *)*puVar26 != &DAT_013e9a22);
    }
    plVar11 = (long *)puVar26[1];
  }
  else {
    plVar11 = (long *)(**(code **)*puVar10)(puVar10,&DAT_013e9a22);
  }
  uVar24 = (**(code **)(*plVar11 + 0x60))(plVar11,&DAT_013e9a22);
  *(undefined8 *)(param_1 + 0x88) = uVar24;
  if ((int)*(undefined8 *)(*(long *)(param_1 + 0x70) + 0xf8) == 0) {
    return 0;
  }
  if (*(char *)(param_2 + 0x2b) != '\0') {
    return 0;
  }
  lVar27 = *(long *)(param_1 + 0x78);
  uVar28 = (ulong)*(uint *)(param_1 + 0xb0);
  iVar9 = (int)(*(long *)(lVar27 + 0x10) - *(long *)(lVar27 + 8) >> 3) * -0x33333333 -
          *(int *)(lVar27 + 0x20);
  uVar21 = (ulong)iVar9;
  if (uVar21 < uVar28) {
    puVar26 = (undefined8 *)(*(long *)(param_1 + 0xa8) + (long)iVar9 * 0x50);
    puVar10 = (undefined8 *)(*(long *)(param_1 + 0xa8) + (ulong)*(uint *)(param_1 + 0xb0) * 0x50);
    while (puVar12 = puVar10, puVar26 != puVar10) {
      while( true ) {
        puVar10 = puVar12 + -10;
        if ((undefined8 *)*puVar10 == puVar12 + -8) break;
        free((undefined8 *)*puVar10);
        puVar12 = puVar10;
        if (puVar26 == puVar10) goto LAB_00b18a64;
      }
    }
LAB_00b18a64:
    *(int *)(param_1 + 0xb0) = iVar9;
  }
  else if (uVar21 != uVar28) {
    if (*(uint *)(param_1 + 0xb4) < uVar21) {
      FUN_00b14edc(param_1 + 0xa8);
      uVar28 = (ulong)*(uint *)(param_1 + 0xb0);
    }
    lVar27 = *(long *)(param_1 + 0xa8);
    for (plVar11 = (long *)(lVar27 + uVar28 * 0x50);
        plVar11 != (long *)(lVar27 + (long)iVar9 * 0x50); plVar11 = plVar11 + 10) {
      if (plVar11 != (long *)0x0) {
        *(undefined4 *)(plVar11 + 1) = 0;
        *plVar11 = (long)(plVar11 + 2);
        *(undefined4 *)((long)plVar11 + 0xc) = 8;
      }
    }
    *(int *)(param_1 + 0xb0) = iVar9;
  }
  for (puVar10 = (undefined8 *)param_2[0x29]; puVar10 != param_2 + 0x28;
      puVar10 = (undefined8 *)puVar10[1]) {
    puVar26 = (undefined8 *)puVar10[4];
    if (puVar26 != puVar10 + 3) {
      do {
        if (*(int *)(puVar26 + 6) != 0) {
          lVar27 = 0;
          lVar36 = ((ulong)(*(int *)(puVar26 + 6) - 1) + 1) * 0x20;
          do {
            while ((*(char *)(puVar26[5] + lVar27) != '\x05' ||
                   (iVar9 = *(int *)(puVar26[5] + lVar27 + 0x10), iVar9 < 0))) {
LAB_00b18ac4:
              lVar27 = lVar27 + 0x20;
              if (lVar27 == lVar36) goto LAB_00b18bd8;
            }
            uVar28 = *(ulong *)(*(long *)(param_1 + 0x70) + 0xe8);
            uVar21 = 0;
            if (uVar28 != 0) {
              uVar21 = (ulong)(long)iVar9 / uVar28;
            }
            lVar31 = (long)iVar9 - uVar21 * uVar28;
            puVar12 = *(undefined8 **)(*(long *)(*(long *)(param_1 + 0x70) + 0xe0) + lVar31 * 8);
            if ((puVar12 == (undefined8 *)0x0) ||
               (plVar11 = (long *)*puVar12, plVar11 == (long *)0x0)) goto LAB_00b18ac4;
            iVar2 = (int)plVar11[1];
            lVar30 = 0;
            plVar22 = plVar11;
            iVar8 = iVar2;
            do {
              if (iVar9 == iVar8) {
                plVar22 = (long *)*plVar22;
                lVar30 = lVar30 + 1;
              }
              else {
                if (lVar30 != 0) goto joined_r0x00b18b68;
                plVar22 = (long *)*plVar22;
              }
              if (plVar22 == (long *)0x0) break;
              iVar8 = *(int *)(plVar22 + 1);
              uVar21 = 0;
              if (uVar28 != 0) {
                uVar21 = (ulong)(long)iVar8 / uVar28;
              }
            } while (lVar31 == (long)iVar8 - uVar21 * uVar28);
            if (lVar30 == 0) goto LAB_00b18ac4;
joined_r0x00b18b68:
            do {
              if (iVar9 == iVar2) goto LAB_00b18b9c;
              plVar11 = (long *)*plVar11;
              if (plVar11 == (long *)0x0) break;
              iVar2 = (int)plVar11[1];
              uVar21 = 0;
              if (uVar28 != 0) {
                uVar21 = (ulong)(long)iVar2 / uVar28;
              }
            } while (lVar31 == (long)iVar2 - uVar21 * uVar28);
            plVar11 = (long *)0x0;
LAB_00b18b9c:
            if (*(short *)puVar26[3] == 0xc) goto LAB_00b18ac4;
            lVar27 = lVar27 + 0x20;
            fVar37 = (float)FUN_00a03e78(0,1,*(undefined8 *)(param_1 + 0x88),puVar26);
            *(float *)((long)plVar11 + 0x84) = fVar37 + *(float *)((long)plVar11 + 0x84);
          } while (lVar27 != lVar36);
        }
LAB_00b18bd8:
        puVar33 = puVar26 + 8;
        if ((puVar26[8] & 0xfffffffffffffff8) == 0) {
LAB_00b18bec:
          local_90 = (ulong *)*puVar33;
          if (((ulong)local_90 & 0xfffffffffffffff8) != 0) {
            puVar13 = (ulong *)0x0;
            if ((*puVar33 & 7) == 0) goto LAB_00b18ff4;
LAB_00b18fa4:
            local_90 = (ulong *)*puVar33;
            if (((uint)local_90 & 7) == 3) {
              local_90 = (ulong *)*puVar33;
              piVar34 = (int *)((ulong)local_90 & 0xfffffffffffffff8);
              if (piVar34 != (int *)0x0) {
                puVar16 = (ulong *)(piVar34 + (long)*piVar34 * 2 + 2);
                goto LAB_00b18ec8;
              }
            }
LAB_00b18ec0:
            puVar16 = (ulong *)0x0;
            goto LAB_00b18ec8;
          }
        }
        else {
          if ((puVar26[8] & 7) != 0) {
            if ((((uint)*puVar33 & 7) != 3) || ((*puVar33 & 0xfffffffffffffff8) == 0))
            goto LAB_00b18bec;
            local_90 = (ulong *)*puVar33;
            puVar13 = (ulong *)((*puVar33 & 0xfffffffffffffff8) + 8);
            if (((ulong)local_90 & 0xfffffffffffffff8) != 0) goto LAB_00b18f94;
            goto LAB_00b18ec0;
          }
          if ((*puVar33 & 7) == 0) {
            uVar21 = *puVar33 & 0xfffffffffffffff8;
          }
          else {
            uVar21 = 0;
          }
          puVar26[8] = uVar21;
          puVar16 = (ulong *)0x0;
          if ((*puVar33 & 0xfffffffffffffff8) == 0) goto LAB_00b18ed0;
          puVar13 = puVar33;
LAB_00b18f94:
          if ((*puVar33 & 7) != 0) goto LAB_00b18fa4;
LAB_00b18ff4:
          local_90 = (ulong *)*puVar33;
          if (((ulong)local_90 & 7) == 0) {
            local_90 = (ulong *)*puVar33;
            uVar21 = (ulong)local_90 & 0xfffffffffffffff8;
          }
          else {
            uVar21 = 0;
          }
          puVar26[8] = uVar21;
          puVar16 = puVar26 + 9;
LAB_00b18ec8:
          while (puVar33 = puVar13, puVar13 != puVar16) {
LAB_00b18ed0:
            local_90 = (ulong *)*puVar33;
            if ((((((uint)*local_90 >> 2 & 1) == 0) ||
                 (uVar21 = *local_90 & 0xfffffffffffffff8, uVar21 == 0)) ||
                (*(int *)(uVar21 + 8) != 4)) || (*(int *)(uVar21 + 0x10) < 0)) {
              puVar13 = puVar33 + 1;
            }
            else {
              lVar31 = (long)*(int *)(uVar21 + 0x10) * 0x50;
              lVar36 = *(long *)(param_1 + 0xa8);
              lVar27 = lVar36 + lVar31;
              uVar18 = *(uint *)(lVar27 + 8);
              if (*(uint *)(lVar27 + 0xc) <= uVar18) {
                FUN_00ffe354(lVar27,lVar27 + 0x10,0,8);
                uVar18 = *(uint *)(lVar27 + 8);
              }
              puVar13 = puVar33 + 1;
              *(ulong **)(*(long *)(lVar36 + lVar31) + (ulong)uVar18 * 8) = local_90;
              *(int *)(lVar27 + 8) = *(int *)(lVar27 + 8) + 1;
            }
          }
        }
        if (((uint)*puVar26 >> 2 & 1) == 0) {
          while ((*(ushort *)((long)puVar26 + 0x36) >> 3 & 1) != 0) {
            puVar26 = (undefined8 *)puVar26[1];
          }
        }
        puVar26 = (undefined8 *)puVar26[1];
      } while (puVar10 + 3 != puVar26);
    }
  }
  lVar27 = *(long *)(param_1 + 0x78);
  uVar18 = *(uint *)(param_1 + 0x660);
  uVar4 = (int)(*(long *)(lVar27 + 0x10) - *(long *)(lVar27 + 8) >> 3) * -0x33333333 -
          *(int *)(lVar27 + 0x20);
  if (uVar18 < 2) {
    if (uVar18 == 0) {
      uVar21 = 0;
      if (*(int *)(param_1 + 0x664) == 0) {
        FUN_00b150ec(param_1 + 0x658,1);
        uVar21 = (ulong)*(uint *)(param_1 + 0x660);
      }
      lVar27 = *(long *)(param_1 + 0x658);
      for (puVar10 = (undefined8 *)(lVar27 + uVar21 * 0x18);
          puVar10 != (undefined8 *)(lVar27 + 0x18); puVar10 = puVar10 + 3) {
        if (puVar10 != (undefined8 *)0x0) {
          *puVar10 = 0;
          puVar10[1] = 0;
          *(undefined4 *)(puVar10 + 2) = 0;
        }
      }
      goto LAB_00b18ca4;
    }
  }
  else {
    lVar27 = *(long *)(param_1 + 0x658);
    puVar10 = (undefined8 *)(lVar27 + (ulong)uVar18 * 0x18);
    while ((undefined8 *)(lVar27 + 0x18) != puVar10) {
      puVar10 = puVar10 + -3;
      free((void *)*puVar10);
    }
LAB_00b18ca4:
    *(undefined4 *)(param_1 + 0x660) = 1;
  }
  local_100 = param_1 + 0x658;
  uVar18 = *(uint *)(param_1 + 0x6b8);
  if (uVar18 < 2) {
    if (uVar18 == 0) {
      uVar21 = 0;
      if (*(int *)(param_1 + 0x6bc) == 0) {
        FUN_00b150ec(param_1 + 0x6b0,1);
        uVar21 = (ulong)*(uint *)(param_1 + 0x6b8);
      }
      lVar27 = *(long *)(param_1 + 0x6b0);
      for (puVar10 = (undefined8 *)(lVar27 + uVar21 * 0x18);
          puVar10 != (undefined8 *)(lVar27 + 0x18); puVar10 = puVar10 + 3) {
        if (puVar10 != (undefined8 *)0x0) {
          *puVar10 = 0;
          puVar10[1] = 0;
          *(undefined4 *)(puVar10 + 2) = 0;
        }
      }
      goto LAB_00b18cf0;
    }
  }
  else {
    lVar27 = *(long *)(param_1 + 0x6b0);
    puVar10 = (undefined8 *)(lVar27 + (ulong)uVar18 * 0x18);
    while ((undefined8 *)(lVar27 + 0x18) != puVar10) {
      puVar10 = puVar10 + -3;
      free((void *)*puVar10);
    }
LAB_00b18cf0:
    *(undefined4 *)(param_1 + 0x6b8) = 1;
  }
  local_f8 = param_1 + 0x6b0;
  uVar21 = (ulong)*(uint *)(param_1 + 0x5c0);
  uVar28 = (ulong)(int)uVar4;
  if (uVar28 < uVar21) {
LAB_00b194c0:
    *(uint *)(param_1 + 0x5c0) = uVar4;
  }
  else if (uVar21 < uVar28) {
    if (*(uint *)(param_1 + 0x5c4) < uVar28) {
      FUN_00ffe354(param_1 + 0x5b8,param_1 + 0x5c8,uVar28,4);
      uVar21 = (ulong)*(uint *)(param_1 + 0x5c0);
    }
    lVar27 = *(long *)(param_1 + 0x5b8);
    for (puVar1 = (undefined4 *)(lVar27 + uVar21 * 4); puVar1 != (undefined4 *)(lVar27 + uVar28 * 4)
        ; puVar1 = puVar1 + 1) {
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = 0;
      }
    }
    goto LAB_00b194c0;
  }
  uVar21 = (ulong)*(uint *)(param_1 + 0x610);
  if (uVar21 <= uVar28) {
    if (uVar28 <= uVar21) goto LAB_00b18d1c;
    if (*(uint *)(param_1 + 0x614) < uVar28) {
      FUN_00ffe354(param_1 + 0x608,param_1 + 0x618,uVar28,4);
      uVar21 = (ulong)*(uint *)(param_1 + 0x610);
    }
    lVar27 = *(long *)(param_1 + 0x608);
    for (puVar1 = (undefined4 *)(lVar27 + uVar21 * 4); puVar1 != (undefined4 *)(lVar27 + uVar28 * 4)
        ; puVar1 = puVar1 + 1) {
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = 0;
      }
    }
  }
  *(uint *)(param_1 + 0x610) = uVar4;
LAB_00b18d1c:
  plVar11 = *(long **)(param_1 + 0x658);
  uVar21 = (ulong)uVar4;
  uVar32 = plVar11[1];
  if (uVar32 * 0x40 < uVar21) {
    uVar17 = (ulong)(uVar4 + 0x3f >> 6);
    if (uVar17 < uVar32 * 2) {
      uVar17 = uVar32 * 2;
    }
    pvVar35 = realloc((void *)*plVar11,uVar17 << 3);
    if (pvVar35 == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
    }
    uVar18 = *(uint *)(plVar11 + 2);
    *plVar11 = (long)pvVar35;
    plVar11[1] = uVar17;
    uVar20 = uVar18 + 0x3f >> 6;
    uVar29 = (ulong)uVar20;
    if ((uVar29 < uVar17) && (uVar17 - uVar29 != 0)) {
      memset((void *)((long)pvVar35 + uVar29 * 8),0,(uVar17 - uVar29) * 8);
      uVar18 = *(uint *)(plVar11 + 2);
      pvVar35 = (void *)*plVar11;
    }
    if ((uVar18 & 0x3f) != 0) {
      uVar20 = uVar20 - 1;
      *(ulong *)((long)pvVar35 + (ulong)uVar20 * 8) =
           *(ulong *)((long)pvVar35 + (ulong)uVar20 * 8) &
           (-1L << (uVar18 & 0x3f) ^ 0xffffffffffffffffU);
      pvVar35 = (void *)*plVar11;
    }
    lVar27 = plVar11[1] - (uVar32 & 0xffffffff);
    if (lVar27 != 0) {
      memset((void *)((long)pvVar35 + (uVar32 & 0xffffffff) * 8),0,lVar27 * 8);
    }
  }
  uVar18 = *(uint *)(plVar11 + 2);
  if (uVar18 < uVar4) {
    uVar20 = uVar18 + 0x3f >> 6;
    uVar32 = (ulong)uVar20;
    if (uVar32 < (ulong)plVar11[1]) {
      lVar27 = plVar11[1] - uVar32;
      if (lVar27 != 0) {
        memset((void *)(*plVar11 + uVar32 * 8),0,lVar27 * 8);
        uVar18 = *(uint *)(plVar11 + 2);
      }
    }
    if ((uVar18 & 0x3f) != 0) {
      uVar20 = uVar20 - 1;
      *(ulong *)(*plVar11 + (ulong)uVar20 * 8) =
           *(ulong *)(*plVar11 + (ulong)uVar20 * 8) & (-1L << (uVar18 & 0x3f) ^ 0xffffffffffffffffU)
      ;
      uVar18 = *(uint *)(plVar11 + 2);
    }
  }
  *(uint *)(plVar11 + 2) = uVar4;
  if (uVar4 < uVar18) {
    uVar20 = uVar4 + 0x3f >> 6;
    uVar32 = (ulong)uVar20;
    uVar18 = uVar4;
    if (uVar32 < (ulong)plVar11[1]) {
      lVar27 = plVar11[1] - uVar32;
      if (lVar27 != 0) {
        memset((void *)(*plVar11 + uVar32 * 8),0,lVar27 * 8);
        uVar18 = *(uint *)(plVar11 + 2);
      }
    }
    if ((uVar18 & 0x3f) != 0) {
      uVar20 = uVar20 - 1;
      *(ulong *)(*plVar11 + (ulong)uVar20 * 8) =
           *(ulong *)(*plVar11 + (ulong)uVar20 * 8) & (-1L << (uVar18 & 0x3f) ^ 0xffffffffffffffffU)
      ;
    }
  }
  plVar11 = *(long **)(param_1 + 0x6b0);
  uVar32 = plVar11[1];
  if (uVar32 * 0x40 < uVar21) {
    uVar17 = (ulong)(uVar4 + 0x3f >> 6);
    if (uVar17 < uVar32 * 2) {
      uVar17 = uVar32 * 2;
    }
    pvVar35 = realloc((void *)*plVar11,uVar17 << 3);
    if (pvVar35 == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
    }
    uVar18 = *(uint *)(plVar11 + 2);
    *plVar11 = (long)pvVar35;
    plVar11[1] = uVar17;
    uVar20 = uVar18 + 0x3f >> 6;
    uVar29 = (ulong)uVar20;
    if ((uVar29 < uVar17) && (uVar17 - uVar29 != 0)) {
      memset((void *)((long)pvVar35 + uVar29 * 8),0,(uVar17 - uVar29) * 8);
      uVar18 = *(uint *)(plVar11 + 2);
      pvVar35 = (void *)*plVar11;
    }
    if ((uVar18 & 0x3f) != 0) {
      uVar20 = uVar20 - 1;
      *(ulong *)((long)pvVar35 + (ulong)uVar20 * 8) =
           *(ulong *)((long)pvVar35 + (ulong)uVar20 * 8) &
           (-1L << (uVar18 & 0x3f) ^ 0xffffffffffffffffU);
      pvVar35 = (void *)*plVar11;
    }
    lVar27 = plVar11[1] - (uVar32 & 0xffffffff);
    if (lVar27 != 0) {
      memset((void *)((long)pvVar35 + (uVar32 & 0xffffffff) * 8),0,lVar27 * 8);
    }
  }
  uVar18 = *(uint *)(plVar11 + 2);
  if (uVar18 < uVar4) {
    uVar20 = uVar18 + 0x3f >> 6;
    uVar32 = (ulong)uVar20;
    if (uVar32 < (ulong)plVar11[1]) {
      lVar27 = plVar11[1] - uVar32;
      if (lVar27 != 0) {
        memset((void *)(*plVar11 + uVar32 * 8),0,lVar27 * 8);
        uVar18 = *(uint *)(plVar11 + 2);
      }
    }
    if ((uVar18 & 0x3f) != 0) {
      uVar20 = uVar20 - 1;
      *(ulong *)(*plVar11 + (ulong)uVar20 * 8) =
           *(ulong *)(*plVar11 + (ulong)uVar20 * 8) & (-1L << (uVar18 & 0x3f) ^ 0xffffffffffffffffU)
      ;
      uVar18 = *(uint *)(plVar11 + 2);
    }
  }
  *(uint *)(plVar11 + 2) = uVar4;
  if (uVar4 < uVar18) {
    uVar20 = uVar4 + 0x3f >> 6;
    uVar32 = (ulong)uVar20;
    uVar18 = uVar4;
    if (uVar32 < (ulong)plVar11[1]) {
      lVar27 = plVar11[1] - uVar32;
      if (lVar27 != 0) {
        memset((void *)(*plVar11 + uVar32 * 8),0,lVar27 * 8);
        uVar18 = *(uint *)(plVar11 + 2);
      }
    }
    if ((uVar18 & 0x3f) != 0) {
      uVar20 = uVar20 - 1;
      *(ulong *)(*plVar11 + (ulong)uVar20 * 8) =
           *(ulong *)(*plVar11 + (ulong)uVar20 * 8) & (-1L << (uVar18 & 0x3f) ^ 0xffffffffffffffffU)
      ;
    }
  }
  uVar32 = (ulong)*(uint *)(param_1 + 0x6f8);
  if (uVar28 < uVar32) {
    puVar26 = (undefined8 *)(*(long *)(param_1 + 0x6f0) + (long)(int)uVar4 * 0x30);
    puVar10 = (undefined8 *)(*(long *)(param_1 + 0x6f0) + (ulong)*(uint *)(param_1 + 0x6f8) * 0x30);
    while (puVar12 = puVar10, puVar26 != puVar10) {
      while( true ) {
        puVar10 = puVar12 + -6;
        if ((undefined8 *)*puVar10 == puVar12 + -4) break;
        free((undefined8 *)*puVar10);
        puVar12 = puVar10;
        if (puVar26 == puVar10) goto LAB_00b18dc4;
      }
    }
LAB_00b18dc4:
    *(uint *)(param_1 + 0x6f8) = uVar4;
  }
  else if (uVar28 != uVar32) {
    if (*(uint *)(param_1 + 0x6fc) < uVar28) {
      FUN_00b1525c(param_1 + 0x6f0,uVar28);
      uVar32 = (ulong)*(uint *)(param_1 + 0x6f8);
    }
    lVar27 = *(long *)(param_1 + 0x6f0);
    for (plVar11 = (long *)(lVar27 + uVar32 * 0x30);
        plVar11 != (long *)(lVar27 + (long)(int)uVar4 * 0x30); plVar11 = plVar11 + 6) {
      if (plVar11 != (long *)0x0) {
        *(undefined4 *)(plVar11 + 1) = 0;
        *plVar11 = (long)(plVar11 + 2);
        *(undefined4 *)((long)plVar11 + 0xc) = 4;
      }
    }
    *(uint *)(param_1 + 0x6f8) = uVar4;
  }
  lVar27 = *(long *)(param_1 + 0x70);
  local_90 = local_80;
  local_84 = 0x10;
  local_88 = 0;
  if (0x10 < *(uint *)(lVar27 + 0xf8)) {
    FUN_00ffe354(&local_90,local_90,*(uint *)(lVar27 + 0xf8),8);
    lVar27 = *(long *)(param_1 + 0x70);
  }
  plVar11 = *(long **)(lVar27 + 0xf0);
  if (plVar11 != (long *)0x0) {
    do {
      local_98 = plVar11 + 1;
      if (local_84 <= local_88) {
        FUN_00ffe354(&local_90,local_80,0,8);
      }
      local_90[local_88] = (ulong)local_98;
      local_88 = local_88 + 1;
      plVar11 = (long *)*plVar11;
    } while (plVar11 != (long *)0x0);
  }
  puVar13 = local_90;
  uVar28 = (ulong)local_88 * 8;
  puVar33 = local_90 + local_88;
  if (local_90 != puVar33) {
    FUN_00b13fdc(local_90,puVar33,(0x3f - LZCOUNT((long)uVar28 >> 3)) * 2,0);
    puVar16 = puVar13;
    if (uVar28 < 0x88) {
      while (puVar14 = puVar16 + 1, puVar33 != puVar14) {
        piVar34 = (int *)*puVar14;
        if (*piVar34 < *(int *)*puVar13) {
          sVar25 = (long)puVar14 - (long)puVar13;
          if ((long)sVar25 >> 3 == 0) {
            *puVar13 = (ulong)piVar34;
            puVar16 = puVar14;
          }
          else {
            memmove((void *)((long)puVar14 + (8 - sVar25)),puVar13,sVar25);
            *puVar13 = (ulong)piVar34;
            puVar16 = puVar14;
          }
        }
        else {
          piVar23 = (int *)*puVar16;
          puVar16 = puVar14;
          if (*piVar34 < *piVar23) {
            do {
              puVar15 = puVar16 + -1;
              *puVar16 = (ulong)piVar23;
              piVar23 = (int *)puVar16[-2];
              puVar16 = puVar15;
            } while (*piVar34 < *piVar23);
          }
          else {
            puVar15 = puVar14;
          }
          *puVar15 = (ulong)piVar34;
          puVar16 = puVar14;
        }
      }
    }
    else {
      puVar16 = puVar13 + 1;
      do {
        piVar34 = (int *)*puVar16;
        if (*piVar34 < *(int *)*puVar13) {
          sVar25 = (long)puVar16 - (long)puVar13;
          if ((long)sVar25 >> 3 == 0) {
            *puVar13 = (ulong)piVar34;
          }
          else {
            memmove((void *)((long)puVar16 + (8 - sVar25)),puVar13,sVar25);
            *puVar13 = (ulong)piVar34;
          }
        }
        else {
          piVar23 = (int *)puVar16[-1];
          puVar14 = puVar16;
          if (*piVar34 < *piVar23) {
            do {
              puVar15 = puVar14 + -1;
              *puVar14 = (ulong)piVar23;
              piVar23 = (int *)puVar14[-2];
              puVar14 = puVar15;
            } while (*piVar34 < *piVar23);
          }
          else {
            puVar15 = puVar16;
          }
          *puVar15 = (ulong)piVar34;
        }
        puVar16 = puVar16 + 1;
      } while (puVar16 != puVar13 + 0x10);
      for (; puVar33 != puVar16; puVar16 = puVar16 + 1) {
        piVar34 = (int *)puVar16[-1];
        piVar23 = (int *)*puVar16;
        puVar13 = puVar16;
        if (*piVar23 < *piVar34) {
          do {
            puVar14 = puVar13 + -1;
            *puVar13 = (ulong)piVar34;
            piVar34 = (int *)puVar13[-2];
            puVar13 = puVar14;
          } while (*piVar23 < *piVar34);
        }
        else {
          puVar14 = puVar16;
        }
        *puVar14 = (ulong)piVar23;
      }
    }
    puVar33 = local_90 + local_88;
    if (local_90 != puVar33) {
      uVar18 = uVar4 + 0x3f >> 6;
      uVar28 = (ulong)uVar18;
      lVar27 = (ulong)(uVar18 - 1) * 8;
      puVar13 = local_90;
      do {
        lVar36 = *(long *)(param_1 + 0x78);
        plVar11 = (long *)(*puVar13 + 8);
        uVar18 = *(int *)(*puVar13 + 0x78) + 0xc0000000;
        if (*(long *)(*(long *)(lVar36 + 8) + (ulong)(uVar18 + *(int *)(lVar36 + 0x20)) * 0x28 + 8)
            != -1) {
          puVar16 = *(ulong **)(param_1 + 0x98);
          local_98 = plVar11;
          if (puVar16 == *(ulong **)(param_1 + 0xa0)) {
            FUN_00b15470(param_1 + 0x90,&local_98);
            lVar36 = *(long *)(param_1 + 0x78);
          }
          else {
            lVar31 = 0;
            if (puVar16 != (ulong *)0x0) {
              *puVar16 = (ulong)plVar11;
              lVar31 = *(long *)(param_1 + 0x98);
              lVar36 = *(long *)(param_1 + 0x78);
            }
            *(long *)(param_1 + 0x98) = lVar31 + 8;
          }
          local_110 = 0;
          *(undefined4 *)(*(long *)(param_1 + 0x5b8) + (long)(int)uVar18 * 4) =
               *(undefined4 *)
                (*(long *)(lVar36 + 8) + (ulong)(uVar18 + *(int *)(lVar36 + 0x20)) * 0x28 + 0x10);
          *(int *)(*(long *)(param_1 + 0x608) + (long)(int)uVar18 * 4) =
               (int)*(undefined8 *)
                     (*(long *)(*(long *)(param_1 + 0x78) + 8) +
                      (ulong)(uVar18 + *(int *)(*(long *)(param_1 + 0x78) + 0x20)) * 0x28 + 8);
          bVar3 = *(byte *)(*(long *)(*(long *)(param_1 + 0x78) + 8) +
                            (ulong)(uVar18 + *(int *)(*(long *)(param_1 + 0x78) + 0x20)) * 0x28 +
                           0x17);
          if (bVar3 != 0) {
            iVar9 = bVar3 + 1;
            uVar32 = (ulong)iVar9;
            uVar17 = (ulong)*(uint *)(param_1 + 0x660);
            if (uVar32 < uVar17) {
              lVar36 = *(long *)(param_1 + 0x658);
              puVar10 = (undefined8 *)(lVar36 + (ulong)*(uint *)(param_1 + 0x660) * 0x18);
              while ((undefined8 *)(lVar36 + (long)iVar9 * 0x18) != puVar10) {
                puVar10 = puVar10 + -3;
                free((void *)*puVar10);
              }
LAB_00b198ac:
              *(int *)(param_1 + 0x660) = iVar9;
            }
            else if (uVar32 != uVar17) {
              if (*(uint *)(param_1 + 0x664) < uVar32) {
                FUN_00b150ec(local_100,uVar32);
                uVar17 = (ulong)*(uint *)(param_1 + 0x660);
              }
              lVar36 = *(long *)(param_1 + 0x658);
              for (puVar10 = (undefined8 *)(lVar36 + uVar17 * 0x18);
                  puVar10 != (undefined8 *)(lVar36 + (long)iVar9 * 0x18); puVar10 = puVar10 + 3) {
                if (puVar10 != (undefined8 *)0x0) {
                  *puVar10 = 0;
                  puVar10[1] = 0;
                  *(undefined4 *)(puVar10 + 2) = 0;
                }
              }
              goto LAB_00b198ac;
            }
            uVar17 = (ulong)*(uint *)(param_1 + 0x6b8);
            if (uVar32 < uVar17) {
              lVar36 = *(long *)(param_1 + 0x6b0);
              puVar10 = (undefined8 *)(lVar36 + (ulong)*(uint *)(param_1 + 0x6b8) * 0x18);
              while ((undefined8 *)(lVar36 + (long)iVar9 * 0x18) != puVar10) {
                puVar10 = puVar10 + -3;
                free((void *)*puVar10);
              }
LAB_00b198f8:
              *(int *)(param_1 + 0x6b8) = iVar9;
            }
            else if (uVar32 != uVar17) {
              if (*(uint *)(param_1 + 0x6bc) < uVar32) {
                FUN_00b150ec(local_f8,uVar32);
                uVar17 = (ulong)*(uint *)(param_1 + 0x6b8);
              }
              lVar36 = *(long *)(param_1 + 0x6b0);
              for (puVar10 = (undefined8 *)(lVar36 + uVar17 * 0x18);
                  puVar10 != (undefined8 *)(lVar36 + (long)iVar9 * 0x18); puVar10 = puVar10 + 3) {
                if (puVar10 != (undefined8 *)0x0) {
                  *puVar10 = 0;
                  puVar10[1] = 0;
                  *(undefined4 *)(puVar10 + 2) = 0;
                }
              }
              goto LAB_00b198f8;
            }
            local_110 = (ulong)(uint)bVar3 * 0x18;
            plVar11 = (long *)(*(long *)(param_1 + 0x658) + local_110);
            uVar32 = plVar11[1];
            if (uVar32 * 0x40 < uVar21) {
              uVar17 = uVar28;
              if (uVar28 < uVar32 * 2) {
                uVar17 = uVar32 * 2;
              }
              pvVar35 = realloc(*(void **)(*(long *)(param_1 + 0x658) + local_110),uVar17 << 3);
              if (pvVar35 == (void *)0x0) {
                FUN_00fec3b8("Allocation failed",1);
              }
              uVar20 = *(uint *)(plVar11 + 2);
              *plVar11 = (long)pvVar35;
              plVar11[1] = uVar17;
              uVar19 = uVar20 + 0x3f >> 6;
              uVar29 = (ulong)uVar19;
              if ((uVar29 < uVar17) && (uVar17 - uVar29 != 0)) {
                memset((void *)((long)pvVar35 + uVar29 * 8),0,(uVar17 - uVar29) * 8);
                uVar20 = *(uint *)(plVar11 + 2);
                pvVar35 = (void *)*plVar11;
              }
              if ((uVar20 & 0x3f) != 0) {
                uVar19 = uVar19 - 1;
                *(ulong *)((long)pvVar35 + (ulong)uVar19 * 8) =
                     *(ulong *)((long)pvVar35 + (ulong)uVar19 * 8) &
                     (-1L << (uVar20 & 0x3f) ^ 0xffffffffffffffffU);
                pvVar35 = (void *)*plVar11;
              }
              lVar36 = plVar11[1] - (uVar32 & 0xffffffff);
              if (lVar36 != 0) {
                memset((void *)((long)pvVar35 + (uVar32 & 0xffffffff) * 8),0,lVar36 * 8);
              }
            }
            uVar20 = *(uint *)(plVar11 + 2);
            if (uVar20 < uVar4) {
              uVar19 = uVar20 + 0x3f >> 6;
              uVar32 = (ulong)uVar19;
              if (uVar32 < (ulong)plVar11[1]) {
                lVar36 = plVar11[1] - uVar32;
                if (lVar36 != 0) {
                  memset((void *)(*plVar11 + uVar32 * 8),0,lVar36 * 8);
                  uVar20 = *(uint *)(plVar11 + 2);
                }
              }
              if ((uVar20 & 0x3f) != 0) {
                uVar19 = uVar19 - 1;
                *(ulong *)(*plVar11 + (ulong)uVar19 * 8) =
                     *(ulong *)(*plVar11 + (ulong)uVar19 * 8) &
                     (-1L << (uVar20 & 0x3f) ^ 0xffffffffffffffffU);
                uVar20 = *(uint *)(plVar11 + 2);
              }
            }
            *(uint *)(plVar11 + 2) = uVar4;
            if (uVar4 < uVar20) {
              uVar20 = uVar4;
              if (uVar28 < (ulong)plVar11[1]) {
                lVar36 = plVar11[1] - uVar28;
                if (lVar36 != 0) {
                  memset((void *)(*plVar11 + uVar28 * 8),0,lVar36 * 8);
                  uVar20 = *(uint *)(plVar11 + 2);
                }
              }
              if ((uVar20 & 0x3f) != 0) {
                *(ulong *)(*plVar11 + lVar27) =
                     *(ulong *)(*plVar11 + lVar27) & (-1L << (uVar20 & 0x3f) ^ 0xffffffffffffffffU);
              }
            }
            plVar11 = (long *)(*(long *)(param_1 + 0x6b0) + local_110);
            uVar32 = plVar11[1];
            if (uVar32 * 0x40 < uVar21) {
              uVar17 = uVar28;
              if (uVar28 < uVar32 * 2) {
                uVar17 = uVar32 * 2;
              }
              pvVar35 = realloc(*(void **)(*(long *)(param_1 + 0x6b0) + local_110),uVar17 << 3);
              if (pvVar35 == (void *)0x0) {
                FUN_00fec3b8("Allocation failed",1);
              }
              uVar20 = *(uint *)(plVar11 + 2);
              *plVar11 = (long)pvVar35;
              plVar11[1] = uVar17;
              uVar19 = uVar20 + 0x3f >> 6;
              uVar29 = (ulong)uVar19;
              if ((uVar29 < uVar17) && (uVar17 - uVar29 != 0)) {
                memset((void *)((long)pvVar35 + uVar29 * 8),0,(uVar17 - uVar29) * 8);
                uVar20 = *(uint *)(plVar11 + 2);
                pvVar35 = (void *)*plVar11;
              }
              if ((uVar20 & 0x3f) != 0) {
                uVar19 = uVar19 - 1;
                *(ulong *)((long)pvVar35 + (ulong)uVar19 * 8) =
                     *(ulong *)((long)pvVar35 + (ulong)uVar19 * 8) &
                     (-1L << (uVar20 & 0x3f) ^ 0xffffffffffffffffU);
                pvVar35 = (void *)*plVar11;
              }
              lVar36 = plVar11[1] - (uVar32 & 0xffffffff);
              if (lVar36 != 0) {
                memset((void *)((long)pvVar35 + (uVar32 & 0xffffffff) * 8),0,lVar36 * 8);
              }
            }
            uVar20 = *(uint *)(plVar11 + 2);
            if (uVar20 < uVar4) {
              uVar19 = uVar20 + 0x3f >> 6;
              uVar32 = (ulong)uVar19;
              if (uVar32 < (ulong)plVar11[1]) {
                lVar36 = plVar11[1] - uVar32;
                if (lVar36 != 0) {
                  memset((void *)(*plVar11 + uVar32 * 8),0,lVar36 * 8);
                  uVar20 = *(uint *)(plVar11 + 2);
                }
              }
              if ((uVar20 & 0x3f) != 0) {
                uVar19 = uVar19 - 1;
                *(ulong *)(*plVar11 + (ulong)uVar19 * 8) =
                     *(ulong *)(*plVar11 + (ulong)uVar19 * 8) &
                     (-1L << (uVar20 & 0x3f) ^ 0xffffffffffffffffU);
                uVar20 = *(uint *)(plVar11 + 2);
              }
            }
            *(uint *)(plVar11 + 2) = uVar4;
            if (uVar4 < uVar20) {
              uVar20 = uVar4;
              if (uVar28 < (ulong)plVar11[1]) {
                lVar36 = plVar11[1] - uVar28;
                if (lVar36 != 0) {
                  memset((void *)(*plVar11 + uVar28 * 8),0,lVar36 * 8);
                  uVar20 = *(uint *)(plVar11 + 2);
                }
              }
              if ((uVar20 & 0x3f) != 0) {
                *(ulong *)(*plVar11 + lVar27) =
                     *(ulong *)(*plVar11 + lVar27) & (-1L << (uVar20 & 0x3f) ^ 0xffffffffffffffffU);
              }
            }
          }
          lVar36 = *(long *)(*(long *)(param_1 + 0x658) + local_110);
          *(ulong *)(lVar36 + (ulong)(uVar18 >> 6) * 8) =
               *(ulong *)(lVar36 + (ulong)(uVar18 >> 6) * 8) | 1L << (uVar18 & 0x3f);
        }
        puVar13 = puVar13 + 1;
      } while (puVar33 != puVar13);
    }
  }
  lVar27 = *(long *)(param_1 + 0x90);
  lVar36 = *(long *)(param_1 + 0x98);
  lVar31 = lVar36 - lVar27 >> 3;
  if (0 < lVar31) {
    do {
      pvVar35 = operator_new(lVar31 << 3,(nothrow_t *)&std::nothrow);
      if (pvVar35 != (void *)0x0) {
        FUN_00b172f8(lVar27,lVar36,pvVar35,lVar31,0);
        goto LAB_00b19184;
      }
      lVar31 = lVar31 >> 1;
    } while (lVar31 != 0);
  }
  pvVar35 = (void *)0x0;
  FUN_00b15d30(lVar27,lVar36,0);
LAB_00b19184:
  operator_delete(pvVar35,(nothrow_t *)&std::nothrow);
  uVar18 = *(uint *)(param_1 + 0x660);
  uVar21 = (ulong)*(uint *)(param_1 + 0x6a0);
  uVar28 = (ulong)uVar18;
  if (uVar28 < uVar21) {
    *(uint *)(param_1 + 0x6a0) = uVar18;
  }
  else if (uVar28 != uVar21) {
    if (*(uint *)(param_1 + 0x6a4) < uVar28) {
      FUN_00ffe354(param_1 + 0x698,param_1 + 0x6a8,uVar28,4);
      uVar21 = (ulong)*(uint *)(param_1 + 0x6a0);
    }
    lVar27 = *(long *)(param_1 + 0x698);
    for (puVar1 = (undefined4 *)(lVar27 + uVar21 * 4); puVar1 != (undefined4 *)(lVar27 + uVar28 * 4)
        ; puVar1 = puVar1 + 1) {
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = 0;
      }
    }
    *(uint *)(param_1 + 0x6a0) = uVar18;
    uVar18 = *(uint *)(param_1 + 0x660);
  }
  if (uVar18 != 0) {
    lVar36 = 0;
    lVar27 = 0;
    do {
      piVar34 = (int *)(*(long *)(param_1 + 0x698) + lVar27);
      iVar9 = *(int *)(*(long *)(param_1 + 0x658) + lVar36 + 0x10);
      if (iVar9 != 0) {
        uVar20 = iVar9 - 1;
        uVar21 = 0;
        uVar4 = uVar20 >> 6;
        do {
          uVar28 = *(ulong *)(*(long *)(*(long *)(param_1 + 0x658) + lVar36) + uVar21 * 8);
          uVar19 = (uint)uVar21;
          uVar21 = uVar28 & 0xffffffffffffffffU >> ((ulong)(0x3f - (uVar20 & 0x3f)) & 0x3f);
          if (uVar4 != uVar19) {
            uVar21 = uVar28;
          }
          if (uVar21 != 0) {
            uVar21 = (uVar21 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar21 & 0x5555555555555555) << 1;
            uVar21 = (uVar21 & 0xcccccccccccccccc) >> 2 | (uVar21 & 0x3333333333333333) << 2;
            uVar21 = (uVar21 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar21 & 0xf0f0f0f0f0f0f0f) << 4;
            uVar21 = (uVar21 & 0xff00ff00ff00ff00) >> 8 | (uVar21 & 0xff00ff00ff00ff) << 8;
            uVar21 = (uVar21 & 0xffff0000ffff0000) >> 0x10 | (uVar21 & 0xffff0000ffff) << 0x10;
            iVar9 = (int)LZCOUNT(uVar21 >> 0x20 | uVar21 << 0x20) + uVar19 * 0x40;
            goto LAB_00b19220;
          }
          uVar21 = (ulong)(uVar19 + 1);
        } while (uVar19 + 1 <= uVar4);
      }
      iVar9 = -1;
LAB_00b19220:
      lVar27 = lVar27 + 4;
      *piVar34 = iVar9;
      lVar36 = lVar36 + 0x18;
    } while (lVar27 != ((ulong)(uVar18 - 1) + 1) * 4);
  }
  if (local_90 != local_80) {
    free(local_90);
  }
  uVar7 = FUN_00b1777c(param_1,param_2);
  __s = *(void **)(param_1 + 0x698);
  pvVar35 = (void *)((long)__s + (ulong)*(uint *)(param_1 + 0x6a0) * 4);
  if (__s != pvVar35) {
    memset(__s,0xff,((long)pvVar35 - ((long)__s + 4) & 0xfffffffffffffffcU) + 4);
  }
  iVar9 = *(int *)(param_1 + 0xb0);
  *(undefined8 *)(param_1 + 0x98) = *(undefined8 *)(param_1 + 0x90);
  uVar18 = 0;
  if (iVar9 != 0) {
    lVar27 = 0;
    do {
      lVar36 = *(long *)(param_1 + 0xa8) + lVar27;
      lVar27 = lVar27 + 0x50;
      *(undefined4 *)(lVar36 + 8) = 0;
    } while (lVar27 != (ulong)(iVar9 - 1) * 0x50 + 0x50);
    uVar18 = *(uint *)(param_1 + 0xb0);
  }
  puVar26 = *(undefined8 **)(param_1 + 0xa8);
  puVar10 = puVar26 + (ulong)uVar18 * 10;
  while (puVar12 = puVar10, puVar26 != puVar10) {
    while( true ) {
      puVar10 = puVar12 + -10;
      if ((undefined8 *)*puVar10 == puVar12 + -8) break;
      free((undefined8 *)*puVar10);
      puVar12 = puVar10;
      if (puVar26 == puVar10) goto LAB_00b192fc;
    }
  }
LAB_00b192fc:
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0x5c0) = 0;
  puVar26 = *(undefined8 **)(param_1 + 0x658);
  *(undefined4 *)(param_1 + 0x610) = 0;
  puVar10 = puVar26 + (ulong)*(uint *)(param_1 + 0x660) * 3;
  while (puVar26 != puVar10) {
    puVar10 = puVar10 + -3;
    free((void *)*puVar10);
  }
  *(undefined4 *)(param_1 + 0x660) = 0;
  puVar26 = *(undefined8 **)(param_1 + 0x6b0);
  puVar10 = puVar26 + (ulong)*(uint *)(param_1 + 0x6b8) * 3;
  while (puVar26 != puVar10) {
    puVar10 = puVar10 + -3;
    free((void *)*puVar10);
  }
  *(undefined4 *)(param_1 + 0x6b8) = 0;
  iVar9 = *(int *)(param_1 + 0x6f8);
  uVar18 = 0;
  if (iVar9 != 0) {
    lVar27 = 0;
    do {
      lVar36 = *(long *)(param_1 + 0x6f0) + lVar27;
      lVar27 = lVar27 + 0x30;
      *(undefined4 *)(lVar36 + 8) = 0;
    } while (lVar27 != ((ulong)(iVar9 - 1) + 1) * 0x30);
    uVar18 = *(uint *)(param_1 + 0x6f8);
  }
  puVar26 = *(undefined8 **)(param_1 + 0x6f0);
  puVar10 = puVar26 + (ulong)uVar18 * 6;
  while (puVar12 = puVar10, puVar26 != puVar10) {
    while( true ) {
      puVar10 = puVar12 + -6;
      if ((undefined8 *)*puVar10 == puVar12 + -4) break;
      free((undefined8 *)*puVar10);
      puVar12 = puVar10;
      if (puVar26 == puVar10) goto LAB_00b193e8;
    }
  }
LAB_00b193e8:
  *(undefined4 *)(param_1 + 0x6f8) = 0;
  return uVar7;
}

