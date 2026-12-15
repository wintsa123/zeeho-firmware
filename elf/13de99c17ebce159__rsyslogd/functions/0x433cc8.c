// 功能：功能未能确认；可见对 __errno_location、rs_strerror_r 的调用。
// rea decompile_all
// name: FUN_00433cc8
// address: 0x433cc8
// body: available
// range: 0x433cc8-0x4346f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00433cc8(uint *param_1,char *param_2,char *param_3)

{
  uint uVar1;
  bool bVar2;
  code *pcVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined8 uVar10;
  size_t sVar11;
  long lVar12;
  undefined8 uVar13;
  char *pcVar14;
  undefined8 *__base;
  undefined8 *puVar15;
  char *pcVar16;
  void *pvVar17;
  long lVar18;
  long lVar19;
  char *pcVar20;
  uint uVar21;
  ulong uVar22;
  long lVar23;
  void *pvVar24;
  void *__base_00;
  long lVar25;
  int unaff_w28;
  undefined1 auStack_480 [48];
  size_t local_450;
  undefined1 auStack_400 [1024];
  
  iVar5 = FUN_00457618(param_3,auStack_480);
  if (iVar5 == -1) {
    piVar9 = __errno_location();
    pcVar3 = DAT_00488298;
    pvVar24 = (void *)0x0;
    uVar10 = rs_strerror_r(*piVar9,auStack_400,0x400);
    uVar8 = 0xfffff808;
    (*pcVar3)(0,0xfffff808,"lookup table file \'%s\' stat failed: %s",param_3,uVar10);
  }
  else {
    pvVar24 = malloc(local_450);
    if (pvVar24 == (void *)0x0) {
      uVar8 = 0xfffffffa;
    }
    else {
      iVar5 = open64(param_3,0);
      if (iVar5 != -1) {
        lVar25 = fjson_tokener_new();
        sVar11 = read(iVar5,pvVar24,local_450);
        if (local_450 == sVar11) {
          lVar23 = fjson_tokener_parse_ex(lVar25,pvVar24);
          if (lVar23 == 0) {
            uVar8 = 0xfffff701;
            (*DAT_00488298)(0,0xfffff701,"lookup table file \'%s\' json parsing error",param_3);
          }
          else {
            free(pvVar24);
            lVar12 = fjson_object_object_get(lVar23,"version");
            if ((lVar12 == 0) || (iVar6 = fjson_object_is_type(lVar12,0), iVar6 != 0)) {
              (*DAT_00488298)(0,0xfffff827,
                              "lookup table named: \'%s\' doesn\'t specify version (will use default value: %d)"
                              ,param_2,1);
LAB_00433f34:
              uVar10 = fjson_object_object_get(lVar23,"nomatch");
              uVar13 = fjson_object_object_get(lVar23,"type");
              lVar12 = fjson_object_object_get(lVar23,"table");
              if ((lVar12 == 0) || (iVar6 = fjson_object_is_type(lVar12,5), iVar6 == 0)) {
                (*DAT_00488298)(0,0xfffff827,
                                "lookup table named: \'%s\' has invalid table definition",param_2);
                goto LAB_00433f94;
              }
              uVar7 = fjson_object_array_length(lVar12);
              *param_1 = uVar7;
              pcVar14 = (char *)fjson_object_get_string(uVar13);
              if (pcVar14 == (char *)0x0) {
                pcVar14 = "string";
              }
              __base = malloc((ulong)*param_1 << 3);
              if (__base == (undefined8 *)0x0) {
                uVar8 = 0xfffffffa;
              }
              else {
                uVar22 = 0;
                while( true ) {
                  if (*param_1 <= (uint)uVar22) break;
                  uVar13 = fjson_object_array_get_idx(lVar12,uVar22);
                  lVar18 = fjson_object_object_get(uVar13,"value");
                  if (lVar18 == 0) {
LAB_004340e8:
                    pcVar20 = 
                    "\'%s\' lookup table named: \'%s\' has record(s) without \'value\' field";
                    pcVar16 = pcVar14;
                    goto LAB_00434100;
                  }
                  iVar6 = fjson_object_is_type(lVar18,0);
                  if (iVar6 != 0) goto LAB_004340e8;
                  uVar13 = fjson_object_get_string(lVar18);
                  __base[uVar22] = uVar13;
                  uVar22 = (ulong)((uint)uVar22 + 1);
                }
                qsort(__base,(ulong)*param_1,8,(__compar_fn_t)&LAB_00433c18);
                uVar1 = *param_1;
                uVar22 = 1;
                uVar7 = 1;
                puVar15 = __base;
                while( true ) {
                  uVar21 = (uint)uVar22;
                  if (uVar1 <= uVar7) break;
                  iVar6 = strcmp((char *)*puVar15,(char *)puVar15[1]);
                  if (iVar6 != 0) {
                    uVar21 = uVar21 + 1;
                  }
                  uVar22 = (ulong)uVar21;
                  uVar7 = uVar7 + 1;
                  puVar15 = puVar15 + 1;
                }
                if (uVar1 != 0) {
                  puVar15 = malloc(uVar22 << 3);
                  *(undefined8 **)(param_1 + 6) = puVar15;
                  if (puVar15 != (undefined8 *)0x0) {
                    pcVar16 = strdup((char *)*__base);
                    *puVar15 = pcVar16;
                    if (pcVar16 != (char *)0x0) {
                      uVar22 = 1;
                      for (uVar7 = 1; uVar7 < *param_1; uVar7 = uVar7 + 1) {
                        pcVar16 = (char *)__base[uVar7];
                        iVar6 = strcmp((char *)__base[uVar7 - 1],pcVar16);
                        if (iVar6 != 0) {
                          lVar18 = *(long *)(param_1 + 6);
                          pcVar16 = strdup(pcVar16);
                          *(char **)(lVar18 + uVar22 * 8) = pcVar16;
                          if (pcVar16 == (char *)0x0) goto LAB_004341e0;
                          uVar22 = (ulong)((int)uVar22 + 1);
                        }
                      }
                      param_1[4] = uVar21;
                      goto LAB_0043406c;
                    }
                  }
                  goto LAB_004341e0;
                }
LAB_0043406c:
                pcVar16 = (char *)fjson_object_get_string(uVar10);
                if (pcVar16 != (char *)0x0) {
                  pcVar16 = strdup(pcVar16);
                  *(char **)(param_1 + 8) = pcVar16;
                  if (pcVar16 == (char *)0x0) goto LAB_004341e0;
                }
                iVar6 = strcmp(pcVar14,"array");
                if (iVar6 == 0) {
                  *(undefined1 *)(param_1 + 1) = 2;
                  pvVar24 = calloc(1,0x10);
                  *(void **)(param_1 + 2) = pvVar24;
                  if (pvVar24 == (void *)0x0) {
LAB_004340b4:
                    uVar8 = 0xfffffffa;
                    __base_00 = (void *)0x0;
                  }
                  else {
                    uVar7 = *param_1;
                    if (uVar7 == 0) {
                      __base_00 = (void *)0x0;
LAB_00434280:
                      *(code **)(param_1 + 10) = FUN_00433c6c;
                      *(undefined1 *)((long)param_1 + 5) = 2;
                      uVar8 = 0;
                    }
                    else {
                      __base_00 = calloc((ulong)uVar7,0x10);
                      if (__base_00 == (void *)0x0) goto LAB_004340b4;
                      pvVar17 = calloc((ulong)uVar7,8);
                      *(void **)((long)pvVar24 + 8) = pvVar17;
                      if (pvVar17 != (void *)0x0) {
                        uVar22 = 0;
                        while( true ) {
                          if (*param_1 <= (uint)uVar22) break;
                          uVar10 = fjson_object_array_get_idx(lVar12,uVar22);
                          lVar18 = fjson_object_object_get(uVar10,"index");
                          uVar10 = fjson_object_object_get(uVar10,"value");
                          if (lVar18 == 0) {
LAB_004342d4:
                            (*DAT_00488298)(0,0xfffff827,
                                            "\'%s\' lookup table named: \'%s\' has record(s) without \'index\' field"
                                            ,"array",param_2);
                            goto LAB_004342fc;
                          }
                          iVar6 = fjson_object_is_type(lVar18,0);
                          if (iVar6 != 0) goto LAB_004342d4;
                          uVar8 = fjson_object_get_int(lVar18);
                          lVar18 = uVar22 * 0x10;
                          uVar22 = (ulong)((uint)uVar22 + 1);
                          *(undefined4 *)((long)__base_00 + lVar18) = uVar8;
                          uVar10 = fjson_object_get_string(uVar10);
                          *(undefined8 *)((long)__base_00 + lVar18 + 8) = uVar10;
                        }
                        qsort(__base_00,(ulong)*param_1,0x10,(__compar_fn_t)&LAB_00433bf8);
                        bVar2 = false;
                        for (uVar7 = 0; uVar7 < *param_1; uVar7 = uVar7 + 1) {
                          lVar12 = (ulong)uVar7 * 0x10;
                          iVar6 = *(int *)((long)__base_00 + lVar12);
                          if (bVar2) {
                            unaff_w28 = unaff_w28 + 1;
                            if (iVar6 == unaff_w28) goto LAB_0043436c;
                            (*DAT_00488298)(0,0xfffff827,
                                            "\'array\' lookup table name: \'%s\' has non-contiguous members between index \'%d\' and \'%d\'"
                                            ,param_2,unaff_w28);
LAB_004342fc:
                            uVar8 = 0xfffff827;
                            goto LAB_004340bc;
                          }
                          **(int **)(param_1 + 2) = iVar6;
                          unaff_w28 = iVar6;
LAB_0043436c:
                          puVar15 = bsearch(*(void **)((long)__base_00 + lVar12 + 8),
                                            *(void **)(param_1 + 6),(ulong)param_1[4],8,
                                            (__compar_fn_t)&LAB_00433c24);
                          *(undefined8 *)(*(long *)(*(long *)(param_1 + 2) + 8) + (ulong)uVar7 * 8)
                               = *puVar15;
                          bVar2 = true;
                        }
                        goto LAB_00434280;
                      }
                      uVar8 = 0xfffffffa;
                    }
                  }
LAB_004340bc:
                  free(__base_00);
                }
                else {
                  iVar6 = strcmp(pcVar14,"sparseArray");
                  if (iVar6 == 0) {
                    *(undefined1 *)(param_1 + 1) = 3;
                    puVar15 = calloc(1,8);
                    *(undefined8 **)(param_1 + 2) = puVar15;
                    if (puVar15 == (undefined8 *)0x0) {
LAB_004341e0:
                      uVar8 = 0xfffffffa;
                    }
                    else {
                      if (*param_1 != 0) {
                        pvVar24 = calloc((ulong)*param_1,0x10);
                        *puVar15 = pvVar24;
                        if (pvVar24 == (void *)0x0) goto LAB_004341e0;
                        uVar22 = 0;
LAB_00434460:
                        if ((uint)uVar22 < *param_1) {
                          uVar10 = fjson_object_array_get_idx(lVar12,uVar22);
                          lVar18 = fjson_object_object_get(uVar10,"index");
                          uVar10 = fjson_object_object_get(uVar10,"value");
                          if ((lVar18 != 0) && (iVar6 = fjson_object_is_type(lVar18,0), iVar6 == 0))
                          goto code_r0x00434500;
                          pcVar16 = "sparseArray";
LAB_004344e4:
                          pcVar20 = 
                          "\'%s\' lookup table named: \'%s\' has record(s) without \'index\' field";
                          goto LAB_00434100;
                        }
                        qsort((void *)**(undefined8 **)(param_1 + 2),(ulong)*param_1,0x10,
                              (__compar_fn_t)&LAB_00433c08);
                      }
                      *(code **)(param_1 + 10) = FUN_00434b04;
                      uVar4 = 2;
LAB_00434498:
                      uVar8 = 0;
                      *(undefined1 *)((long)param_1 + 5) = uVar4;
                    }
                  }
                  else {
                    iVar6 = strcmp(pcVar14,"string");
                    if (iVar6 == 0) {
                      *(undefined1 *)(param_1 + 1) = 1;
                      puVar15 = calloc(1,8);
                      *(undefined8 **)(param_1 + 2) = puVar15;
                      if (puVar15 == (undefined8 *)0x0) goto LAB_004341e0;
                      if (*param_1 != 0) {
                        pvVar24 = calloc((ulong)*param_1,0x10);
                        *puVar15 = pvVar24;
                        if (pvVar24 == (void *)0x0) goto LAB_004341e0;
                        uVar22 = 0;
                        while( true ) {
                          if (*param_1 <= (uint)uVar22) break;
                          uVar10 = fjson_object_array_get_idx(lVar12,uVar22);
                          lVar18 = fjson_object_object_get(uVar10,"index");
                          uVar10 = fjson_object_object_get(uVar10,"value");
                          if ((lVar18 == 0) || (iVar6 = fjson_object_is_type(lVar18,0), iVar6 != 0))
                          {
                            pcVar16 = "string";
                            goto LAB_004344e4;
                          }
                          pcVar14 = (char *)fjson_object_get_string(lVar18);
                          lVar18 = uVar22 * 0x10;
                          lVar19 = **(long **)(param_1 + 2);
                          pcVar14 = strdup(pcVar14);
                          *(char **)(lVar19 + lVar18) = pcVar14;
                          if (pcVar14 == (char *)0x0) goto LAB_004341e0;
                          pvVar24 = (void *)fjson_object_get_string(uVar10);
                          uVar22 = (ulong)((uint)uVar22 + 1);
                          puVar15 = bsearch(pvVar24,*(void **)(param_1 + 6),(ulong)param_1[4],8,
                                            (__compar_fn_t)&LAB_00433c24);
                          *(undefined8 *)(**(long **)(param_1 + 2) + lVar18 + 8) = *puVar15;
                        }
                        qsort((void *)**(undefined8 **)(param_1 + 2),(ulong)*param_1,0x10,
                              (__compar_fn_t)&LAB_00433c34);
                      }
                      *(code **)(param_1 + 10) = FUN_004346f4;
                      uVar4 = 1;
                      goto LAB_00434498;
                    }
                    pcVar20 = "lookup table named: \'%s\' uses unupported type: \'%s\'";
                    pcVar16 = param_2;
                    param_2 = pcVar14;
LAB_00434100:
                    uVar8 = 0xfffff827;
                    (*DAT_00488298)(0,0xfffff827,pcVar20,pcVar16,param_2);
                  }
                }
                free(__base);
              }
            }
            else {
              iVar6 = fjson_object_get_int(lVar12);
              if (iVar6 == 1) goto LAB_00433f34;
              (*DAT_00488298)(0,0xfffff827,"lookup table named: \'%s\' uses unsupported version: %d"
                              ,param_2,iVar6);
LAB_00433f94:
              uVar8 = 0xfffff827;
            }
            pvVar24 = (void *)0x0;
          }
        }
        else {
          piVar9 = __errno_location();
          pcVar3 = DAT_00488298;
          lVar23 = 0;
          uVar10 = rs_strerror_r(*piVar9,auStack_400,0x400);
          uVar8 = 0xfffff6cc;
          (*pcVar3)(0,0xfffff6cc,"lookup table file \'%s\' read error: %s",param_3,uVar10);
        }
        close(iVar5);
        goto LAB_00433e2c;
      }
      piVar9 = __errno_location();
      pcVar3 = DAT_00488298;
      uVar10 = rs_strerror_r(*piVar9,auStack_400,0x400);
      uVar8 = 0xfffff808;
      (*pcVar3)(0,0xfffff808,"lookup table file \'%s\' could not be opened: %s",param_3,uVar10);
    }
  }
  lVar23 = 0;
  lVar25 = 0;
LAB_00433e2c:
  free(pvVar24);
  if (lVar25 != 0) {
    fjson_tokener_free(lVar25);
  }
  if (lVar23 != 0) {
    fjson_object_put(lVar23);
  }
  return uVar8;
code_r0x00434500:
  uVar8 = fjson_object_get_int(lVar18);
  lVar18 = uVar22 * 0x10;
  uVar22 = (ulong)((uint)uVar22 + 1);
  *(undefined4 *)(**(long **)(param_1 + 2) + lVar18) = uVar8;
  pvVar24 = (void *)fjson_object_get_string(uVar10);
  puVar15 = bsearch(pvVar24,*(void **)(param_1 + 6),(ulong)param_1[4],8,(__compar_fn_t)&LAB_00433c24
                   );
  *(undefined8 *)(**(long **)(param_1 + 2) + lVar18 + 8) = *puVar15;
  goto LAB_00434460;
}

