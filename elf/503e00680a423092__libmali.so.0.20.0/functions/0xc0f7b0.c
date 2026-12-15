// 功能：功能未能确认；可见对 memcpy、memmove 的调用。
// rea decompile_all
// name: FUN_00c0f7b0
// address: 0xc0f7b0
// body: available
// range: 0xc0f7b0-0xc100df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00c0f7b0(long *param_1,undefined8 *param_2,long param_3,undefined8 param_4,
                   undefined8 param_5)

{
  void *pvVar1;
  code *pcVar2;
  byte bVar3;
  char cVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  long lVar9;
  ulong uVar10;
  long *plVar11;
  undefined8 *puVar12;
  ulong uVar13;
  void *pvVar14;
  undefined8 *puVar15;
  ulong uVar16;
  undefined8 *puVar17;
  ulong uVar18;
  long *plVar19;
  undefined8 *puVar20;
  uint uVar21;
  undefined8 *puVar22;
  long lVar23;
  byte bVar24;
  size_t __n;
  undefined1 *local_a0;
  undefined1 *local_98;
  uint local_90;
  int local_8c;
  int local_88;
  undefined1 auStack_80 [32];
  undefined8 *local_60;
  undefined8 *local_58;
  uint local_50;
  uint local_4c;
  undefined4 local_48;
  undefined8 auStack_40 [2];
  undefined1 *local_30;
  undefined1 *local_28;
  uint local_20;
  uint local_1c;
  uint local_18;
  undefined1 auStack_10 [16];
  
  uVar8 = FUN_00ec4f80(param_3);
  param_2[1] = param_4;
  *param_2 = uVar8;
  param_2[2] = param_5;
  lVar9 = *(long *)(param_3 + 0x50);
  if (lVar9 == 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1000,0xc0fde4);
    (*pcVar2)();
  }
  lVar23 = *(long *)(lVar9 + 0x10);
  for (lVar9 = *(long *)(lVar9 + 0x18); lVar9 != lVar23; lVar9 = *(long *)(lVar9 + 8)) {
    if (lVar9 == 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1000,0xc0fdbc);
      (*pcVar2)();
    }
    if ((*(char *)(lVar9 + -8) == '6') &&
       (local_60 = (undefined8 *)(lVar9 + -0x18), local_60 != (undefined8 *)0x0)) {
      FUN_00c07280(param_2 + 3,&local_60);
    }
  }
  local_90 = 4;
  local_a0 = auStack_80;
  uVar6 = *(uint *)(param_2 + 7);
  puVar15 = param_2 + 3;
  puVar17 = param_2 + 0x25;
  local_8c = 0;
  local_88 = 0;
  bVar24 = 0;
  local_98 = local_a0;
  do {
    while (uVar6 != 0) {
      lVar9 = (ulong)uVar6 * 8 + -8;
      uVar8 = *(undefined8 *)(param_2[6] + lVar9);
      cVar4 = FUN_00c03a80(puVar15,param_2[6] + lVar9,&local_60);
      if (cVar4 != '\0') {
        *local_60 = 0xfffffffffffffff0;
        *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + -1;
        *(int *)((long)param_2 + 0x24) = *(int *)((long)param_2 + 0x24) + 1;
      }
      *(int *)(param_2 + 7) = *(int *)(param_2 + 7) + -1;
      bVar3 = FUN_00c0e408(param_2,uVar8);
      bVar5 = FUN_00c05d9c(param_2,&local_a0);
      bVar24 = bVar24 | bVar3 | bVar5;
      if (local_8c == local_88) {
LAB_00c0fd54:
        uVar6 = *(uint *)(param_2 + 7);
      }
      else {
        FUN_00c029e8(puVar15,&local_a0);
        FUN_00c029e8(puVar17,&local_a0);
        puVar20 = (undefined8 *)param_2[0x3a];
        puVar12 = (undefined8 *)param_2[0x3b];
        lVar9 = (long)puVar12 - (long)puVar20;
        if (0 < lVar9 >> 5) {
          puVar22 = puVar20 + (lVar9 >> 5) * 4;
          do {
            iVar7 = FUN_00c02790(&local_a0,*puVar20);
            if (iVar7 != 0) goto LAB_00c0fcd4;
            iVar7 = FUN_00c02790(&local_a0,puVar20[1]);
            if (iVar7 != 0) {
              puVar20 = puVar20 + 1;
              goto LAB_00c0fcd4;
            }
            iVar7 = FUN_00c02790(&local_a0,puVar20[2]);
            if (iVar7 != 0) {
              puVar20 = puVar20 + 2;
              goto LAB_00c0fcd4;
            }
            iVar7 = FUN_00c02790(&local_a0,puVar20[3]);
            if (iVar7 != 0) {
              puVar20 = puVar20 + 3;
              goto LAB_00c0fcd4;
            }
            puVar20 = puVar20 + 4;
          } while (puVar20 != puVar22);
          lVar9 = (long)puVar12 - (long)puVar20;
        }
        lVar9 = lVar9 >> 3;
        puVar22 = puVar12;
        if (lVar9 == 2) {
LAB_00c0ffd8:
          iVar7 = FUN_00c02790(&local_a0,*puVar20);
          if (iVar7 == 0) {
            puVar20 = puVar20 + 1;
LAB_00c0ffec:
            iVar7 = FUN_00c02790(&local_a0,*puVar20);
            if (iVar7 == 0) goto LAB_00c0fd0c;
          }
LAB_00c0fcd4:
          puVar22 = puVar20;
          if (puVar12 != puVar20) {
            while( true ) {
              puVar20 = puVar20 + 1;
              if (puVar12 == puVar20) break;
              iVar7 = FUN_00c02790(&local_a0,*puVar20);
              if (iVar7 == 0) {
                *puVar22 = *puVar20;
                puVar22 = puVar22 + 1;
              }
            }
          }
        }
        else {
          if (lVar9 == 3) {
            iVar7 = FUN_00c02790(&local_a0,*puVar20);
            if (iVar7 == 0) {
              puVar20 = puVar20 + 1;
              goto LAB_00c0ffd8;
            }
            goto LAB_00c0fcd4;
          }
          if (lVar9 == 1) goto LAB_00c0ffec;
        }
LAB_00c0fd0c:
        if ((undefined8 *)param_2[0x3b] != puVar22) {
          param_2[0x3b] = puVar22;
        }
        if (local_a0 != local_98) {
          if (((uint)((local_8c - local_88) * 4) < local_90) && (0x20 < local_90)) {
            FUN_00ffdc60(&local_a0);
            goto LAB_00c0fd54;
          }
          memset(local_98,-1,(ulong)local_90 << 3);
        }
        local_8c = 0;
        local_88 = 0;
        uVar6 = *(uint *)(param_2 + 7);
      }
    }
    bVar3 = FUN_00bff9cc(param_2,param_3);
    bVar24 = bVar3 | bVar24;
    operator_delete((void *)*puVar15);
    uVar6 = *(uint *)(param_2 + 0x27);
    *(uint *)(param_2 + 5) = uVar6;
    if (uVar6 == 0) {
      param_2[3] = 0;
      *(undefined4 *)(param_2 + 4) = 0;
      *(undefined4 *)((long)param_2 + 0x24) = 0;
    }
    else {
      pvVar14 = operator_new((ulong)uVar6 << 3);
      param_2[3] = pvVar14;
      *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_2 + 0x26);
      *(undefined4 *)((long)param_2 + 0x24) = *(undefined4 *)((long)param_2 + 0x134);
      memcpy(pvVar14,(void *)param_2[0x25],(ulong)*(uint *)(param_2 + 5) << 3);
    }
    if (param_2 + 6 != param_2 + 0x28) {
      uVar6 = *(uint *)(param_2 + 0x29);
      uVar10 = (ulong)*(uint *)(param_2 + 7);
      uVar18 = (ulong)uVar6;
      if (uVar10 < uVar18) {
        if (*(uint *)((long)param_2 + 0x3c) < uVar18) {
          *(undefined4 *)(param_2 + 7) = 0;
          __n = 0;
          FUN_00ffe354(param_2 + 6,param_2 + 8,uVar18,8);
          uVar18 = (ulong)*(uint *)(param_2 + 0x29);
        }
        else {
          __n = 0;
          if (uVar10 != 0) {
            __n = uVar10 << 3;
            memmove((void *)param_2[6],(void *)param_2[0x28],__n);
            uVar18 = (ulong)*(uint *)(param_2 + 0x29);
          }
        }
        pvVar14 = (void *)(param_2[0x28] + __n);
        pvVar1 = (void *)(param_2[0x28] + uVar18 * 8);
        if (pvVar14 != pvVar1) {
          memcpy((void *)(param_2[6] + __n),pvVar14,(long)pvVar1 - (long)pvVar14);
        }
      }
      else if (uVar18 != 0) {
        memmove((void *)param_2[6],(void *)param_2[0x28],uVar18 << 3);
      }
      *(uint *)(param_2 + 7) = uVar6;
    }
    iVar7 = *(int *)(param_2 + 0x26);
    if (iVar7 == 0) {
      if (*(int *)((long)param_2 + 0x134) != 0) {
        uVar6 = *(uint *)(param_2 + 0x27);
        if ((uVar6 == 0) || (uVar6 < 0x41)) goto LAB_00c0fa84;
        operator_delete((void *)*puVar17);
        *(undefined4 *)(param_2 + 0x27) = 0;
        param_2[0x25] = 0;
        *(undefined4 *)(param_2 + 0x26) = 0;
        *(undefined4 *)((long)param_2 + 0x134) = 0;
      }
    }
    else {
      uVar6 = *(uint *)(param_2 + 0x27);
      if (((uint)(iVar7 * 4) < uVar6) && (0x40 < uVar6)) {
        if ((iVar7 + -1 == 0) ||
           (uVar21 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar7 + -1) & 0x1f), (int)uVar21 < 0x41)) {
          uVar21 = 0x40;
        }
        else if (uVar6 == uVar21) {
          puVar12 = (undefined8 *)param_2[0x25];
          *(undefined4 *)(param_2 + 0x26) = 0;
          puVar20 = puVar12 + uVar6;
          *(undefined4 *)((long)param_2 + 0x134) = 0;
          for (; puVar12 != puVar20; puVar12 = puVar12 + 1) {
            if (puVar12 != (undefined8 *)0x0) {
              *puVar12 = 0xfffffffffffffff8;
            }
          }
          goto LAB_00c0f94c;
        }
        operator_delete((void *)*puVar17);
        uVar6 = (uVar21 << 2) / 3 + 1;
        uVar6 = uVar6 | uVar6 >> 1;
        uVar6 = uVar6 | uVar6 >> 2;
        uVar6 = uVar6 | uVar6 >> 4;
        uVar6 = uVar6 | uVar6 >> 8;
        lVar9 = (ulong)(uVar6 | uVar6 >> 0x10) + 1;
        *(int *)(param_2 + 0x27) = (int)lVar9;
        puVar20 = operator_new(lVar9 * 8);
        *(undefined4 *)(param_2 + 0x26) = 0;
        param_2[0x25] = puVar20;
        *(undefined4 *)((long)param_2 + 0x134) = 0;
        puVar12 = puVar20 + *(uint *)(param_2 + 0x27);
        for (; puVar20 != puVar12; puVar20 = puVar20 + 1) {
          if (puVar20 != (undefined8 *)0x0) {
            *puVar20 = 0xfffffffffffffff8;
          }
        }
      }
      else {
LAB_00c0fa84:
        puVar20 = (undefined8 *)param_2[0x25];
        if (puVar20 != puVar20 + uVar6) {
          puVar12 = puVar20 + 1;
          uVar13 = (ulong)puVar20 >> 3 & 1;
          uVar16 = (ulong)((long)(puVar20 + uVar6) - (long)puVar12) >> 3;
          uVar10 = uVar16 + 1;
          uVar18 = uVar10;
          if (uVar13 < uVar10) {
            uVar18 = uVar13;
          }
          if (uVar10 < 7) {
            uVar18 = uVar10;
LAB_00c0fabc:
            *puVar20 = 0xfffffffffffffff8;
            if (uVar18 != 1) {
              puVar20[1] = 0xfffffffffffffff8;
              puVar12 = puVar20 + 2;
              if (uVar18 != 2) {
                puVar20[2] = 0xfffffffffffffff8;
                puVar12 = puVar20 + 3;
                if (uVar18 != 3) {
                  puVar20[3] = 0xfffffffffffffff8;
                  puVar12 = puVar20 + 4;
                  if (uVar18 != 4) {
                    puVar20[4] = 0xfffffffffffffff8;
                    puVar12 = puVar20 + 5;
                    if (uVar18 == 6) {
                      puVar20[5] = 0xfffffffffffffff8;
                      puVar12 = puVar20 + 6;
                    }
                  }
                }
              }
            }
            if (uVar18 == uVar10) goto LAB_00c0fb60;
          }
          else {
            if (uVar18 != 0) goto LAB_00c0fabc;
            puVar12 = puVar20;
          }
          uVar13 = ((uVar10 - uVar18) - 2 >> 1) + 1;
          if (uVar16 != uVar18) {
            uVar16 = 0;
            puVar20 = puVar20 + uVar18;
            do {
              puVar20[1] = 0xfffffffffffffff8;
              *puVar20 = 0xfffffffffffffff8;
              uVar16 = uVar16 + 1;
              puVar20 = puVar20 + 2;
            } while (uVar16 < uVar13);
            puVar12 = puVar12 + uVar13 * 2;
            if (uVar13 * 2 == uVar10 - uVar18) goto LAB_00c0fb60;
          }
          *puVar12 = 0xfffffffffffffff8;
        }
LAB_00c0fb60:
        *(undefined4 *)(param_2 + 0x26) = 0;
        *(undefined4 *)((long)param_2 + 0x134) = 0;
      }
    }
LAB_00c0f94c:
    *(undefined4 *)(param_2 + 0x29) = 0;
    uVar6 = *(uint *)(param_2 + 7);
  } while (uVar6 != 0);
  if (bVar24 == 0) {
    *(undefined4 *)((long)param_1 + 0x14) = 0;
    param_1[6] = (long)(param_1 + 10);
    *param_1 = (long)(param_1 + 4);
    param_1[1] = (long)(param_1 + 4);
    *(undefined4 *)(param_1 + 3) = 0;
    *(undefined4 *)(param_1 + 2) = 2;
    param_1[7] = (long)(param_1 + 10);
    *(undefined4 *)(param_1 + 8) = 2;
    *(undefined4 *)((long)param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 9) = 0;
    plVar11 = (long *)FUN_005deaf0(param_1,&DAT_013f9c10);
    if (*param_1 == param_1[1]) {
      plVar19 = (long *)(*param_1 + (ulong)*(uint *)((long)param_1 + 0x14) * 8);
    }
    else {
      plVar19 = (long *)(param_1[1] + (ulong)*(uint *)(param_1 + 2) * 8);
    }
    if (plVar11 != plVar19) {
      lVar9 = *plVar11;
      while ((lVar9 + 2U < 2 && (plVar11 = plVar11 + 1, plVar11 != plVar19))) {
        lVar9 = *plVar11;
      }
    }
    goto LAB_00c0f9dc;
  }
  local_60 = auStack_40;
  local_30 = auStack_10;
  local_50 = 2;
  local_20 = 2;
  local_4c = 0;
  local_48 = 0;
  local_1c = 0;
  local_18 = 0;
  local_58 = local_60;
  local_28 = local_30;
  uVar8 = FUN_009b6720(&local_60,&DAT_013f9c10);
  lVar9 = FUN_00bbe278(&local_60,uVar8);
  if (local_60 == local_58) {
    puVar15 = local_60 + local_4c;
  }
  else {
    puVar15 = local_58 + local_50;
  }
  lVar23 = FUN_00bbe278(&local_60,puVar15);
  if (lVar9 == lVar23) {
    uVar8 = FUN_005deaf0(&local_60,&DAT_013f9c08);
    FUN_00bbe278(&local_60,uVar8);
  }
  puVar15 = (undefined8 *)FUN_009b6720(&local_30,&DAT_013f51c8);
  if (local_30 == local_28) {
    puVar17 = (undefined8 *)(local_30 + (ulong)local_1c * 8);
  }
  else {
    puVar17 = (undefined8 *)(local_28 + (ulong)local_20 * 8);
  }
  if (puVar15 != puVar17) {
    *puVar15 = 0xfffffffffffffffe;
    local_18 = local_18 + 1;
  }
  if (local_1c == local_18) {
    uVar8 = FUN_009b6720(&local_60,&DAT_013f9c10);
    lVar9 = FUN_00bbe278(&local_60,uVar8);
    if (local_60 == local_58) {
      puVar15 = local_60 + local_4c;
    }
    else {
      puVar15 = local_58 + local_50;
    }
    lVar23 = FUN_00bbe278(&local_60,puVar15);
    if (lVar9 == lVar23) goto LAB_00c0feb4;
  }
  else {
LAB_00c0feb4:
    uVar8 = FUN_005deaf0(&local_60,&DAT_013f51c8);
    FUN_00bbe278(&local_60,uVar8);
  }
  FUN_00ffe140(param_1,param_1 + 4,2,&local_60);
  FUN_00ffe140(param_1 + 6,param_1 + 10,2,&local_30);
  if (local_30 != local_28) {
    free(local_28);
  }
  if (local_60 != local_58) {
    free(local_58);
  }
LAB_00c0f9dc:
  if (local_98 != local_a0) {
    free(local_98);
  }
  return param_1;
}

