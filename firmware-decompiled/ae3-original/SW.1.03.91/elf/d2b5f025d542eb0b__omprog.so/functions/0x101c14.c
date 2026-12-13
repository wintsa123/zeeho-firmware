// 功能：功能未能确认；可见对 nvlstGetParams、calloc 的调用。
// rea decompile_all
// name: FUN_00101c14
// address: 0x101c14
// body: available
// range: 0x101c14-0x1021a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 498f208f0921f8c658e15ad87d23b8c8219f66ea34b6905bec47b910dd60e3de
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00101c14(undefined8 param_1,undefined8 param_2,undefined8 *param_3,long *param_4)

{
  uint uVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  long lVar7;
  undefined8 *puVar8;
  char *pcVar9;
  undefined8 uVar10;
  void *__ptr;
  undefined8 *puVar11;
  ulong uVar12;
  uint uVar13;
  long lVar14;
  long lVar15;
  uint *puVar16;
  long lVar17;
  uint *puVar18;
  ulong uVar19;
  
  *param_4 = 0;
  lVar7 = nvlstGetParams(param_2,&DAT_00114208,0);
  if (lVar7 == 0) {
    puVar8 = (undefined8 *)0x0;
    iVar4 = -0x8a3;
  }
  else {
    puVar8 = calloc(1,0x60);
    if (puVar8 == (undefined8 *)0x0) {
LAB_00102178:
      iVar4 = -6;
    }
    else {
      pthread_mutex_init((pthread_mutex_t *)(puVar8 + 6),(pthread_mutexattr_t *)0x0);
      *puVar8 = 0;
      puVar8[1] = 0;
      puVar8[3] = 0;
      *(undefined4 *)(puVar8 + 4) = 0xffffffff;
      puVar8[5] = 0;
      iVar4 = OMSRconstruct(param_4,1);
      if (iVar4 == 0) {
        for (lVar17 = 0; (int)lVar17 < (int)(uint)DAT_0011420a; lVar17 = lVar17 + 1) {
          lVar15 = lVar17 * 0x18;
          if (*(char *)(lVar7 + lVar15 + 0x10) != '\0') {
            pcVar9 = *(char **)(PTR_DAT_00114210 + lVar17 * 0x10);
            iVar4 = strcmp(pcVar9,"binary");
            if (iVar4 == 0) {
              puVar18 = *(uint **)(lVar7 + lVar15);
              uVar19 = 0;
              do {
                uVar12 = uVar19 & 0xffffffff;
                uVar5 = (uint)uVar19;
                if (*puVar18 <= uVar5) {
                  puVar16 = (uint *)0x0;
                  goto LAB_00101db8;
                }
                lVar14 = uVar19 + 8;
                uVar19 = uVar19 + 1;
              } while (*(char *)((long)puVar18 + lVar14) != ' ');
              puVar18 = (uint *)es_newStrFromSubStr(puVar18,0,uVar12);
              puVar16 = (uint *)es_newStrFromSubStr(*(undefined4 **)(lVar7 + lVar15),uVar5 + 1,
                                                    **(undefined4 **)(lVar7 + lVar15));
LAB_00101db8:
              uVar10 = es_str2cstr(puVar18,0);
              *puVar8 = uVar10;
              if (_Debug == 0) {
                if (puVar16 != (uint *)0x0) goto LAB_00101e18;
              }
              else {
                dbgprintf("omprog: szBinary = \'%s\'\n",uVar10);
                if (puVar16 != (uint *)0x0) {
                  if (_Debug != 0) {
                    __ptr = (void *)es_str2cstr(puVar16,0);
                    dbgprintf("omprog: szParams = \'%s\'\n",__ptr);
                    free(__ptr);
                  }
LAB_00101e18:
                  *(undefined4 *)(puVar8 + 3) = 2;
                  for (uVar5 = 0; uVar5 < *puVar16; uVar5 = uVar5 + 1) {
                    if ((*(char *)((long)puVar16 + (ulong)uVar5 + 8) == ' ') &&
                       (*(char *)((long)puVar16 + (ulong)(uVar5 - 1) + 8) != '\\')) {
                      *(int *)(puVar8 + 3) = *(int *)(puVar8 + 3) + 1;
                    }
                  }
                  if (_Debug != 0) {
                    dbgprintf("omprog: iParams = \'%d\'\n");
                  }
                  puVar11 = malloc(-(ulong)(*(int *)(puVar8 + 3) + 1U >> 0x1f) & 0xfffffff800000000
                                   | (ulong)(*(int *)(puVar8 + 3) + 1U) << 3);
                  puVar8[1] = puVar11;
                  if (puVar11 == (undefined8 *)0x0) goto LAB_00102178;
                  pcVar9 = strdup((char *)*puVar8);
                  *puVar11 = pcVar9;
                  if (_Debug != 0) {
                    dbgprintf("omprog: Param (%d): \'%s\'\n",0,*(undefined8 *)puVar8[1]);
                  }
                  uVar13 = 0;
                  uVar19 = 1;
                  bVar3 = false;
                  uVar5 = 0;
                  while( true ) {
                    if (*puVar16 <= uVar5) break;
                    cVar2 = *(char *)((long)puVar16 + (ulong)uVar5 + 8);
                    uVar1 = uVar5 + 1;
                    if ((cVar2 != ' ') || (bVar3)) {
                      if (*puVar16 <= uVar1) {
                        iVar4 = uVar1 - uVar13;
                        goto LAB_00101f20;
                      }
                      if (cVar2 == '\"') {
                        bVar3 = (bool)(bVar3 ^ 1);
                      }
                    }
                    else {
                      iVar4 = uVar5 - uVar13;
LAB_00101f20:
                      lVar15 = es_newStrFromSubStr(puVar16,uVar13,iVar4);
                      uVar12 = -(uVar19 >> 0x1f) & 0xfffffff800000000 | uVar19 << 3;
                      if (lVar15 != 0) {
                        lVar14 = puVar8[1];
                        uVar10 = es_str2cstr(lVar15,0);
                        *(undefined8 *)(lVar14 + uVar12) = uVar10;
                        if (_Debug != 0) {
                          dbgprintf("omprog: Param (%d): \'%s\'\n",uVar19,
                                    *(undefined8 *)(puVar8[1] + uVar12));
                        }
                        es_deleteStr(lVar15);
                        uVar19 = (ulong)((int)uVar19 + 1);
                        uVar13 = uVar1;
                      }
                    }
                    uVar5 = uVar1;
                  }
                  *(undefined8 *)(puVar8[1] + (long)(int)uVar19 * 8) = 0;
                }
              }
            }
            else {
              iVar4 = strcmp(pcVar9,"output");
              if (iVar4 == 0) {
                uVar10 = es_str2cstr(*(undefined8 *)(lVar7 + lVar15),0);
                puVar8[5] = uVar10;
              }
              else {
                iVar4 = strcmp(pcVar9,"forcesingleinstance");
                if (iVar4 == 0) {
                  *(int *)((long)puVar8 + 0x1c) = (int)*(undefined8 *)(lVar7 + lVar15);
                }
                else {
                  iVar4 = strcmp(pcVar9,"hup.signal");
                  if (iVar4 == 0) {
                    pcVar9 = (char *)es_str2cstr(*(undefined8 *)(lVar7 + lVar15),0);
                    iVar4 = strcmp(pcVar9,"HUP");
                    if (iVar4 == 0) {
                      uVar6 = 1;
                    }
                    else {
                      iVar4 = strcmp(pcVar9,"USR1");
                      if (iVar4 == 0) {
                        uVar6 = 10;
                      }
                      else {
                        iVar4 = strcmp(pcVar9,"USR2");
                        if (iVar4 == 0) {
                          uVar6 = 0xc;
                        }
                        else {
                          iVar4 = strcmp(pcVar9,"INT");
                          if (iVar4 == 0) {
                            uVar6 = 2;
                          }
                          else {
                            iVar4 = strcmp(pcVar9,"TERM");
                            if (iVar4 != 0) {
                              iVar4 = -0x979;
                              (*DAT_00114178)(0,0xfffff687,
                                              "omprog: hup.signal \'%s\' in hup.signal parameter",
                                              pcVar9);
                              goto LAB_001020dc;
                            }
                            uVar6 = 0xf;
                          }
                        }
                      }
                    }
                    *(undefined4 *)(puVar8 + 4) = uVar6;
                    free(pcVar9);
                  }
                  else {
                    iVar4 = strcmp(pcVar9,"template");
                    if (iVar4 == 0) {
                      uVar10 = es_str2cstr(*(undefined8 *)(lVar7 + lVar15),0);
                      puVar8[2] = uVar10;
                    }
                    else if (_Debug != 0) {
                      dbgprintf("omprog: program error, non-handled param \'%s\'\n",pcVar9);
                    }
                  }
                }
              }
            }
          }
        }
        pcVar9 = (char *)puVar8[2];
        lVar17 = *param_4;
        if (pcVar9 == (char *)0x0) {
          pcVar9 = "RSYSLOG_FileFormat";
        }
        pcVar9 = strdup(pcVar9);
        iVar4 = OMSRsetEntry(lVar17,0,pcVar9,0);
        if ((iVar4 == 0) && (_Debug != 0)) {
          dbgprintf("omprog: bForceSingleInst %d\n",*(undefined4 *)((long)puVar8 + 0x1c));
        }
      }
    }
  }
LAB_001020dc:
  if (iVar4 == 0 || iVar4 == -0x7d7) {
    *param_3 = puVar8;
  }
  else {
    if (*param_4 != 0) {
      OMSRdestruct();
      *param_4 = 0;
    }
    if (puVar8 != (undefined8 *)0x0) {
      FUN_00101ba0(puVar8);
    }
  }
  cnfparamvalsDestruct(lVar7,&DAT_00114208);
  return iVar4;
}

