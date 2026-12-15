// 功能：功能未能确认；可见计算字符串长度、分配清零的内存的操作。
// rea decompile_all
// name: FUN_01025f18
// address: 0x1025f18
// body: available
// range: 0x1025f18-0x10266ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_01025f18(undefined4 *param_1,char *param_2,uint param_3)

{
  size_t __nmemb;
  undefined1 *puVar1;
  int iVar2;
  char cVar3;
  undefined1 uVar4;
  bool bVar5;
  size_t sVar6;
  undefined4 *__ptr;
  void *pvVar7;
  long lVar8;
  long lVar9;
  char *pcVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  int iVar13;
  ulong uVar14;
  ulong uVar15;
  uint uVar16;
  ulong *puVar17;
  ulong *puVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  ulong *puVar24;
  ulong *puVar25;
  ulong *puVar26;
  char *local_e0;
  char *local_d8;
  int local_d0;
  void *local_c8;
  size_t local_c0;
  ulong local_b8;
  undefined4 local_b0;
  undefined4 *local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if ((param_3 & 0x11) == 0x11) {
    return 0x10;
  }
  if ((param_3 >> 5 & 1) == 0) {
    sVar6 = strlen(param_2);
  }
  else {
    if (*(char **)(param_1 + 4) < param_2) {
      return 0x10;
    }
    sVar6 = (long)*(char **)(param_1 + 4) - (long)param_2;
  }
  __ptr = malloc(399);
  if (__ptr == (undefined4 *)0x0) {
    return 0xc;
  }
  lVar8 = (sVar6 >> 1) * 3;
  __nmemb = lVar8 + 1;
  local_c0 = __nmemb;
  pvVar7 = calloc(__nmemb,8);
  local_b8 = 0;
  local_c8 = pvVar7;
  if (pvVar7 == (void *)0x0) {
    free(__ptr);
    return 0xc;
  }
  local_a0 = 0;
  uStack_98 = 0;
  local_90 = 0;
  uStack_88 = 0;
  local_80 = 0;
  uStack_78 = 0;
  local_70 = 0;
  uStack_68 = 0;
  local_60 = 0;
  uStack_58 = 0;
  local_50 = 0;
  uStack_48 = 0;
  __ptr[4] = 0x100;
  local_40 = 0;
  uStack_38 = 0;
  local_30 = 0;
  uStack_28 = 0;
  local_20 = 0;
  uStack_18 = 0;
  local_10 = 0;
  uStack_8 = 0;
  local_d8 = param_2 + sVar6;
  local_d0 = 0;
  local_b0 = 0;
  *(undefined8 *)(__ptr + 6) = 0;
  *(undefined8 *)(__ptr + 8) = 0;
  __ptr[5] = 0;
  __ptr[10] = param_3 & 0xffffff7f;
  __ptr[0x12] = 0;
  __ptr[0x13] = 0;
  __ptr[0x14] = 0;
  *(undefined8 *)(__ptr + 0x18) = 0;
  __ptr[0x1a] = 0;
  *(undefined8 *)(__ptr + 0x1c) = 0;
  *(undefined4 **)(__ptr + 0x16) = __ptr + 0x22;
  __ptr[0x15] = 1;
  local_e0 = param_2;
  local_a8 = __ptr;
  memset(__ptr + 0x22,0,0x100);
  __ptr[0x1e] = 0;
  if (((long)__nmemb < 1) && (uVar14 = ((lVar8 + 2) / 2) * 3, (long)__nmemb < (long)uVar14)) {
    if (uVar14 < 0x2000000000000000) {
      pvVar7 = realloc(pvVar7,0);
      if (pvVar7 == (void *)0x0) {
        FUN_0102146c(&local_e0);
        uVar14 = local_b8 + 1;
        lVar8 = local_b8 << 3;
        pvVar7 = local_c8;
      }
      else {
        uVar14 = local_b8 + 1;
        local_c0 = 0;
        lVar8 = local_b8 << 3;
        local_c8 = pvVar7;
      }
    }
    else {
      local_d0 = 0xc;
      uVar14 = 1;
      local_e0 = &DAT_013fb610;
      local_d8 = &DAT_013fb610;
      lVar8 = 0;
    }
  }
  else {
    lVar8 = 0;
    uVar14 = 1;
  }
  *(undefined8 *)((long)pvVar7 + lVar8) = 0x8000000;
  lVar8 = uVar14 - 1;
  *(long *)(__ptr + 0xe) = lVar8;
  local_b8 = uVar14;
  if ((param_3 & 1) == 0) {
    if ((param_3 >> 4 & 1) == 0) {
      FUN_0102364c(&local_e0,0x100);
      goto LAB_01026170;
    }
    if (local_e0 < local_d8) {
      do {
        cVar3 = *local_e0;
        local_e0 = local_e0 + 1;
        FUN_010234dc(&local_e0,cVar3);
      } while (local_e0 < local_d8);
      goto LAB_01026170;
    }
    if (local_d0 == 0) {
      local_d0 = 0xe;
    }
    local_e0 = &DAT_013fb610;
    local_d8 = &DAT_013fb610;
  }
  else {
    FUN_010249a4(&local_e0,0x100);
LAB_01026170:
    if (local_d0 == 0) {
      if ((long)local_b8 < (long)local_c0) {
LAB_010262f8:
      }
      else {
        lVar8 = (long)(local_c0 + 1) / 2;
        uVar14 = lVar8 * 3;
        if ((long)uVar14 <= (long)local_c0) goto LAB_010262f8;
        if (0x1fffffffffffffff < uVar14) {
          local_d0 = 0xc;
          local_e0 = &DAT_013fb610;
          local_d8 = &DAT_013fb610;
          goto LAB_010262f8;
        }
        pvVar7 = realloc(local_c8,lVar8 * 0x18);
        if (pvVar7 == (void *)0x0) {
          if (local_d0 == 0) {
            local_d0 = 0xc;
          }
          local_e0 = &DAT_013fb610;
          local_d8 = &DAT_013fb610;
        }
        else {
          local_c8 = pvVar7;
          local_c0 = uVar14;
        }
      }
      uVar14 = local_b8 + 1;
      *(undefined8 *)((long)local_c8 + local_b8 * 8) = 0x8000000;
      *(ulong *)(__ptr + 0x10) = local_b8;
      lVar8 = *(long *)(__ptr + 0x16);
      local_b8 = uVar14;
      if (local_d0 == 0) {
        lVar23 = 0;
        lVar22 = 1;
        lVar20 = 0;
        do {
          if (*(char *)(lVar8 + lVar20) == '\0') {
            iVar13 = __ptr[5] + 7;
            iVar2 = __ptr[5] + 0xe;
            if (-1 < iVar13) {
              iVar2 = iVar13;
            }
            if (iVar2 >> 3 < 1) goto LAB_01026394;
            if (*(char *)(*(long *)(__ptr + 8) + lVar20) == '\0') {
              lVar19 = (long)(int)__ptr[4];
              iVar13 = 0;
              lVar9 = *(long *)(__ptr + 8) + lVar20 + lVar19;
              do {
                iVar13 = iVar13 + 1;
                lVar9 = lVar9 + lVar19;
                if (iVar13 == iVar2 >> 3) goto LAB_01026394;
              } while (*(char *)(lVar9 - lVar19) == '\0');
            }
            iVar13 = __ptr[0x15];
            __ptr[0x15] = iVar13 + 1;
            uVar4 = (undefined1)iVar13;
            *(undefined1 *)(lVar8 + lVar20) = uVar4;
            if (lVar22 == 0x100) break;
            lVar9 = lVar22;
            do {
              if (*(char *)(lVar8 + lVar9) == '\0') {
                iVar13 = __ptr[5] + 7;
                iVar2 = __ptr[5] + 0xe;
                if (-1 < iVar13) {
                  iVar2 = iVar13;
                }
                lVar19 = *(long *)(__ptr + 8);
                if (iVar2 >> 3 < 1) {
LAB_01026574:
                  *(undefined1 *)(lVar8 + lVar9) = uVar4;
                }
                else if (*(char *)(lVar19 + lVar20) == *(char *)(lVar19 + lVar9)) {
                  lVar21 = (long)(int)__ptr[4];
                  iVar13 = 0;
                  pcVar10 = (char *)(lVar19 + lVar20 + lVar21);
                  do {
                    iVar13 = iVar13 + 1;
                    if (iVar13 == iVar2 >> 3) goto LAB_01026574;
                    cVar3 = *pcVar10;
                    pcVar10 = pcVar10 + lVar21;
                  } while (pcVar10[lVar23 + (lVar9 - lVar21)] == cVar3);
                }
              }
              lVar9 = lVar9 + 1;
            } while (lVar9 != lVar22 + 1 + (ulong)((int)lVar23 + 0xfe));
          }
          else {
LAB_01026394:
            if (lVar22 == 0x100) break;
          }
          lVar22 = lVar22 + 1;
          lVar20 = lVar20 + 1;
          lVar23 = lVar23 + -1;
        } while( true );
      }
      goto LAB_010260a4;
    }
    lVar8 = local_b8 - 1;
  }
  *(long *)(__ptr + 0x10) = lVar8;
LAB_010260a4:
  *(ulong *)(__ptr + 0xc) = local_b8;
  if (local_b8 < 0x2000000000000000) {
    pvVar7 = realloc(local_c8,local_b8 << 3);
    *(void **)(__ptr + 2) = pvVar7;
    if (pvVar7 == (void *)0x0) {
      if (local_d0 == 0) {
        local_d0 = 0xc;
      }
      *(void **)(__ptr + 2) = local_c8;
      local_e0 = &DAT_013fb610;
      local_d8 = &DAT_013fb610;
    }
    else if (local_d0 == 0) {
      puVar25 = (ulong *)((long)pvVar7 + 8);
      lVar8 = 0;
      puVar24 = (ulong *)0x0;
      puVar26 = (ulong *)0x0;
      puVar17 = puVar25;
      while( true ) {
        uVar14 = *puVar17;
        puVar18 = puVar17 + 1;
        uVar15 = uVar14 & 0xf8000000;
        if (uVar15 == 0x58000000) break;
        if (uVar15 < 0x58000001) {
          if (uVar15 == 0x10000000) {
            bVar5 = lVar8 == 0;
            lVar8 = lVar8 + 1;
            if (bVar5) {
              puVar24 = puVar17;
            }
            puVar17 = puVar18;
          }
          else {
            if (uVar15 == 0x48000000) goto LAB_01026450;
LAB_01026270:
            if ((int)__ptr[0x1a] < lVar8) {
              __ptr[0x1a] = (int)lVar8;
              puVar26 = puVar24;
            }
            lVar8 = 0;
            puVar17 = puVar18;
            if (uVar15 == 0x8000000) {
              iVar13 = __ptr[0x1a];
              if (iVar13 == 0) {
                uVar16 = __ptr[0x12];
              }
              else {
                puVar11 = malloc((long)iVar13 + 1);
                *(undefined1 **)(__ptr + 0x18) = puVar11;
                if (puVar11 == (undefined1 *)0x0) {
                  __ptr[0x1a] = 0;
                  uVar16 = __ptr[0x12];
                }
                else {
                  if (0 < iVar13) {
                    puVar1 = puVar11 + iVar13;
                    puVar12 = puVar11;
                    do {
                      do {
                        puVar24 = puVar26 + 1;
                        uVar14 = *puVar26;
                        puVar26 = puVar24;
                      } while ((uVar14 & 0xf8000000) != 0x10000000);
                      puVar11 = puVar12 + 1;
                      *puVar12 = (char)uVar14;
                      puVar12 = puVar11;
                    } while (puVar11 != puVar1);
                  }
                  *puVar11 = 0;
                  uVar16 = __ptr[0x12];
                }
              }
LAB_0102629c:
              lVar20 = 0;
              lVar8 = 0;
LAB_010262b0:
              do {
                uVar14 = *puVar25;
                while( true ) {
                  uVar14 = uVar14 & 0xf8000000;
                  puVar25 = puVar25 + 1;
                  if (uVar14 == 0x48000000) break;
                  if (uVar14 != 0x50000000) {
                    if (uVar14 != 0x8000000) goto LAB_010262b0;
                    if (lVar8 != 0) {
                      uVar16 = uVar16 | 4;
                      __ptr[0x12] = uVar16;
                    }
                    *(long *)(__ptr + 0x20) = lVar20;
                    *__ptr = 0xd245;
                    *(undefined8 *)(param_1 + 2) = *(undefined8 *)(__ptr + 0x1c);
                    *(undefined4 **)(param_1 + 6) = __ptr;
                    *param_1 = 0xf265;
                    if ((uVar16 >> 2 & 1) == 0) {
                      if (local_d0 == 0) {
                        return 0;
                      }
                      goto LAB_01026104;
                    }
                    local_d0 = 0xf;
                    goto LAB_010261bc;
                  }
                  uVar14 = *puVar25;
                  if (lVar20 < lVar8) {
                    lVar20 = lVar8;
                  }
                  lVar8 = lVar8 + -1;
                }
                lVar8 = lVar8 + 1;
              } while( true );
            }
          }
        }
        else {
          if (uVar15 != 0x70000000) {
            if (uVar15 == 0x78000000) break;
            if (uVar15 != 0x68000000) goto LAB_01026270;
          }
LAB_01026450:
          puVar17 = puVar18;
        }
      }
      while( true ) {
        puVar18 = puVar17 + (uVar14 & 0x7ffffff);
        uVar14 = *puVar18;
        uVar15 = uVar14 & 0xf8000000;
        if ((uVar15 == 0x90000000) || (uVar15 == 0x60000000)) break;
        puVar17 = puVar18;
        if (uVar15 != 0x88000000) {
          uVar16 = __ptr[0x12] | 4;
          __ptr[0x12] = uVar16;
          goto LAB_0102629c;
        }
      }
      goto LAB_01026270;
    }
  }
  else {
    *(void **)(__ptr + 2) = local_c8;
    if (local_d0 == 0) {
      local_d0 = 0xc;
    }
    local_e0 = &DAT_013fb610;
    local_d8 = &DAT_013fb610;
  }
  uVar16 = __ptr[0x12];
  *(undefined8 *)(__ptr + 0x20) = 0;
  *__ptr = 0xd245;
  *(undefined8 *)(param_1 + 2) = *(undefined8 *)(__ptr + 0x1c);
  *(undefined4 **)(param_1 + 6) = __ptr;
  *param_1 = 0xf265;
  if ((uVar16 >> 2 & 1) != 0) {
LAB_010261bc:
    local_e0 = &DAT_013fb610;
    local_d8 = &DAT_013fb610;
  }
LAB_01026104:
  FUN_0102a354(param_1);
  return local_d0;
}

