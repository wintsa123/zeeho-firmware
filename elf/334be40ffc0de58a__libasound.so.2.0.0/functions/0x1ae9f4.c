// 功能：功能未能确认；可见对 tplg_elem_new_common、calloc 的调用。
// rea decompile_all
// name: tplg_parse_tuples
// address: 0x1ae9f4
// body: available
// range: 0x1ae9f4-0x1af113 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 tplg_parse_tuples(undefined8 param_1,undefined8 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  long lVar7;
  undefined8 uVar8;
  uint *puVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  void *pvVar13;
  long lVar14;
  undefined8 uVar15;
  long lVar16;
  long lVar17;
  int *__ptr;
  undefined8 uVar18;
  char *pcVar19;
  int *piVar20;
  ulong uVar21;
  char *pcVar22;
  char *pcVar23;
  ulong uVar24;
  char *local_20;
  undefined8 local_18;
  char *local_10;
  char *local_8;
  
  lVar7 = tplg_elem_new_common(param_1,param_2,0,0xf);
  if ((lVar7 == 0) || (puVar9 = calloc(1,0x10), puVar9 == (uint *)0x0)) {
LAB_001aea24:
    uVar8 = 0xfffffff4;
  }
  else {
    *(uint **)(lVar7 + 0x40) = puVar9;
    lVar10 = snd_config_iterator_first(param_2);
    lVar11 = snd_config_iterator_next();
    while (lVar12 = snd_config_iterator_end(param_2), lVar10 != lVar12) {
      uVar8 = snd_config_iterator_entry(lVar10);
      iVar4 = snd_config_get_id(uVar8,&local_20);
      if (-1 < iVar4) {
        iVar4 = strcmp(local_20,"tokens");
        if (iVar4 == 0) {
          iVar4 = snd_config_get_string(uVar8,&local_18);
          if (iVar4 < 0) {
            return 0xffffffea;
          }
          tplg_ref_add(lVar7,0xe,local_18);
        }
        iVar4 = strcmp(local_20,"tuples");
        if (iVar4 == 0) {
          iVar4 = snd_config_get_type(uVar8);
          if (iVar4 != 0x400) {
            iVar4 = snd_config_get_id(uVar8,&local_8);
            if (-1 < iVar4) {
              pcVar23 = "error: compound type expected for %s";
              pcVar22 = "parse_tuple_sets";
              uVar8 = 0x297;
              pcVar19 = local_8;
LAB_001aeb4c:
              (*(code *)snd_lib_error)("data.c",uVar8,pcVar22,0,pcVar23,pcVar19);
            }
            return 0xffffffea;
          }
          lVar12 = snd_config_iterator_first(uVar8);
          lVar10 = snd_config_iterator_next();
          uVar24 = 0;
          while( true ) {
            lVar14 = lVar10;
            lVar10 = snd_config_iterator_end(uVar8);
            if (lVar12 == lVar10) break;
            lVar10 = snd_config_iterator_next(lVar14);
            uVar24 = (ulong)((int)uVar24 + 1);
            lVar12 = lVar14;
          }
          if ((int)uVar24 != 0) {
            pvVar13 = calloc(1,uVar24 << 3);
            *(void **)(puVar9 + 2) = pvVar13;
            if (pvVar13 == (void *)0x0) goto LAB_001aea24;
            lVar12 = snd_config_iterator_first(uVar8);
            lVar10 = snd_config_iterator_next();
            while (lVar14 = lVar10, lVar10 = snd_config_iterator_end(uVar8), lVar12 != lVar10) {
              uVar15 = snd_config_iterator_entry(lVar12);
              iVar4 = snd_config_get_type();
              puVar3 = snd_lib_error;
              if (iVar4 != 0x400) {
                uVar5 = snd_config_get_type(uVar15);
                (*(code *)puVar3)("data.c",0x2aa,"parse_tuple_sets",0,
                                  "error: compound type expected for %s, is %d",local_8,uVar5);
                return 0xffffffea;
              }
              lVar10 = *(long *)(puVar9 + 2);
              uVar1 = *puVar9;
              snd_config_get_id(uVar15,&local_10);
              pcVar19 = local_10;
              iVar4 = strncmp(local_10,"uuid",4);
              if (iVar4 == 0) {
                iVar4 = 0;
              }
              else {
                iVar4 = strncmp(pcVar19,"string",5);
                if (iVar4 == 0) {
                  iVar4 = 1;
                }
                else {
                  iVar4 = strncmp(pcVar19,"bool",4);
                  if (iVar4 == 0) {
                    iVar4 = 2;
                  }
                  else {
                    iVar4 = strncmp(pcVar19,"byte",4);
                    if (iVar4 == 0) {
                      iVar4 = 3;
                    }
                    else {
                      iVar4 = strncmp(pcVar19,"short",5);
                      if (iVar4 == 0) {
                        iVar4 = 5;
                      }
                      else {
                        iVar4 = strncmp(pcVar19,"word",4);
                        if (iVar4 != 0) {
                          pcVar23 = "error: invalid tuple type \'%s\'\n";
                          pcVar22 = "parse_tuple_set";
                          uVar8 = 0x231;
                          goto LAB_001aeb4c;
                        }
                        iVar4 = 4;
                      }
                    }
                  }
                }
              }
              lVar12 = snd_config_iterator_first(uVar15);
              lVar16 = snd_config_iterator_next();
              uVar24 = 0;
              while( true ) {
                lVar17 = snd_config_iterator_end(uVar15);
                if (lVar12 == lVar17) break;
                lVar17 = snd_config_iterator_next(lVar16);
                uVar24 = (ulong)((int)uVar24 + 1);
                lVar12 = lVar16;
                lVar16 = lVar17;
              }
              if ((int)uVar24 != 0) {
                __ptr = calloc(1,uVar24 * 0x58 + 8);
                if (__ptr == (int *)0x0) goto LAB_001aea24;
                *__ptr = iVar4;
                lVar12 = snd_config_iterator_first(uVar15);
                lVar16 = snd_config_iterator_next();
                while (lVar17 = snd_config_iterator_end(uVar15), lVar12 != lVar17) {
                  uVar18 = snd_config_iterator_entry(lVar12);
                  iVar6 = snd_config_get_id(uVar18,&local_10);
                  if ((-1 < iVar6) && (iVar6 = snd_config_get_string(uVar18,&local_8), -1 < iVar6))
                  {
                    uVar2 = __ptr[1];
                    uVar24 = (ulong)uVar2;
                    FUN_001ae684(__ptr + uVar24 * 0x16 + 2,local_10);
                    switch(iVar4) {
                    case 1:
                      FUN_001ae684(__ptr + uVar24 * 0x16 + 0xd,local_8);
                      break;
                    case 2:
                      iVar6 = strcmp(local_8,"true");
                      if (iVar6 == 0) {
                        uVar24 = 1;
LAB_001af024:
                        __ptr[(ulong)uVar2 * 0x16 + 0xd] = (int)uVar24;
                      }
                      break;
                    case 3:
                    case 4:
                    case 5:
                      piVar20 = __errno_location();
                      *piVar20 = 0;
                      uVar24 = strtoul(local_8,(char **)0x0,0);
                      if (*piVar20 == 0x22) {
                        if (uVar24 != 0xffffffffffffffff) {
LAB_001af0a4:
                          if (uVar24 != 0) goto LAB_001af0a8;
                        }
                        pcVar19 = "error: tuple %s:strtoul fail\n";
                        uVar8 = 0x26b;
                      }
                      else {
                        if (*piVar20 != 0) goto LAB_001af0a4;
LAB_001af0a8:
                        if (((iVar4 != 4 || uVar24 < 0x100000000) &&
                            (iVar4 != 5 || uVar24 < 0x10000)) && (uVar24 < 0x100 || iVar4 != 3))
                        goto LAB_001af024;
                        pcVar19 = "error: tuple %s: invalid value\n";
                        uVar8 = 0x275;
                      }
                      (*(code *)snd_lib_error)("data.c",uVar8,"parse_tuple_set",0,pcVar19,local_10);
LAB_001aefc4:
                      free(__ptr);
                      return 0xffffffea;
                    default:
                      pcVar19 = strdup(local_8);
                      if (pcVar19 == (char *)0x0) goto LAB_001aefc4;
                      pcVar22 = strtok(pcVar19,",");
                      lVar12 = 0;
                      while (pcVar22 != (char *)0x0) {
                        piVar20 = __errno_location();
                        *piVar20 = 0;
                        uVar21 = strtoul(pcVar22,(char **)0x0,0);
                        if (*piVar20 == 0x22) {
                          if (uVar21 != 0xffffffffffffffff) goto LAB_001aef78;
LAB_001aef38:
                          pcVar22 = "error: invalid value for uuid\n";
                          uVar18 = 0xd3;
                          goto LAB_001aef60;
                        }
                        if (*piVar20 != 0) {
LAB_001aef78:
                          if (uVar21 == 0) goto LAB_001aef38;
                        }
                        if (0xff < uVar21) goto LAB_001aef38;
                        *(char *)((long)__ptr + lVar12 + uVar24 * 0x58 + 0x34) = (char)uVar21;
                        lVar12 = lVar12 + 1;
                        if (lVar12 == 0x10) {
                          iVar6 = 0;
                          goto LAB_001aefb0;
                        }
                        pcVar22 = strtok((char *)0x0,",");
                      }
                      pcVar22 = "error: less than 16 integers for uuid\n";
                      uVar18 = 0xe2;
LAB_001aef60:
                      (*(code *)snd_lib_error)("data.c",uVar18,"get_uuid",0,pcVar22);
                      iVar6 = -0x16;
LAB_001aefb0:
                      free(pcVar19);
                      if (iVar6 != 0) goto LAB_001aefc4;
                    }
                    __ptr[1] = __ptr[1] + 1;
                  }
                  lVar17 = snd_config_iterator_next(lVar16);
                  lVar12 = lVar16;
                  lVar16 = lVar17;
                }
                *(int **)(lVar10 + (ulong)uVar1 * 8) = __ptr;
              }
              if (*(long *)(*(long *)(puVar9 + 2) + (ulong)*puVar9 * 8) != 0) {
                *puVar9 = *puVar9 + 1;
              }
              lVar10 = snd_config_iterator_next(lVar14);
              lVar12 = lVar14;
            }
          }
        }
      }
      lVar12 = snd_config_iterator_next(lVar11);
      lVar10 = lVar11;
      lVar11 = lVar12;
    }
    uVar8 = 0;
  }
  return uVar8;
}

