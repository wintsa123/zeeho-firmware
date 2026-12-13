// 功能：功能未能确认；可见对 nvlstGetParams、calloc 的调用。
// rea decompile_all
// name: FUN_00101cb8
// address: 0x101cb8
// body: available
// range: 0x101cb8-0x10221b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2cf2ff81da53d7b289aa9b18e6c1793b8ca07d7296ca596e7cc6b17aeceab111
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00101cb8(undefined8 param_1,undefined8 param_2,undefined8 *param_3,long *param_4)

{
  uint uVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  void *__ptr;
  undefined8 *puVar10;
  ulong uVar11;
  uint uVar12;
  long lVar13;
  char *__s1;
  long lVar14;
  uint *puVar15;
  long lVar16;
  char *pcVar17;
  uint *puVar18;
  ulong uVar19;
  
  *param_4 = 0;
  lVar7 = nvlstGetParams(param_2,&DAT_00114220,0);
  if (lVar7 == 0) {
    puVar8 = (undefined8 *)0x0;
    __s1 = (char *)0x0;
    iVar4 = -0x8a3;
  }
  else {
    puVar8 = calloc(1,0x58);
    if (puVar8 == (undefined8 *)0x0) {
      __s1 = (char *)0x0;
LAB_001021e4:
      iVar4 = -6;
    }
    else {
      *(undefined4 *)(puVar8 + 3) = 0;
      pthread_mutex_init((pthread_mutex_t *)(puVar8 + 5),(pthread_mutexattr_t *)0x0);
      *puVar8 = 0;
      puVar8[1] = 0;
      puVar8[2] = 0;
      puVar8[4] = 0;
      iVar4 = OMSRconstruct(param_4,1);
      if (iVar4 == 0) {
        __s1 = (char *)0x0;
        for (lVar16 = 0; (int)lVar16 < (int)(uint)DAT_00114222; lVar16 = lVar16 + 1) {
          lVar14 = lVar16 * 0x18;
          if (*(char *)(lVar7 + lVar14 + 0x10) != '\0') {
            pcVar17 = *(char **)(PTR_PTR_00114228 + lVar16 * 0x10);
            iVar4 = strcmp(pcVar17,"binary");
            if (iVar4 == 0) {
              puVar18 = *(uint **)(lVar7 + lVar14);
              uVar19 = 0;
              do {
                uVar11 = uVar19 & 0xffffffff;
                uVar5 = (uint)uVar19;
                if (*puVar18 <= uVar5) {
                  puVar15 = (uint *)0x0;
                  goto LAB_00101e68;
                }
                lVar13 = uVar19 + 8;
                uVar19 = uVar19 + 1;
              } while (*(char *)((long)puVar18 + lVar13) != ' ');
              puVar18 = (uint *)es_newStrFromSubStr(puVar18,0,uVar11);
              puVar15 = (uint *)es_newStrFromSubStr(*(undefined4 **)(lVar7 + lVar14),uVar5 + 1,
                                                    **(undefined4 **)(lVar7 + lVar14));
LAB_00101e68:
              uVar9 = es_str2cstr(puVar18,0);
              *puVar8 = uVar9;
              if (_Debug == 0) {
                if (puVar15 != (uint *)0x0) goto LAB_00101ed0;
              }
              else {
                dbgprintf("mmexternal: szBinary = \'%s\'\n",uVar9);
                if (puVar15 != (uint *)0x0) {
                  if (_Debug != 0) {
                    __ptr = (void *)es_str2cstr(puVar15,0);
                    if (_Debug != 0) {
                      dbgprintf("mmexternal: szParams = \'%s\'\n",__ptr);
                    }
                    free(__ptr);
                  }
LAB_00101ed0:
                  *(undefined4 *)(puVar8 + 2) = 2;
                  for (uVar5 = 0; uVar5 < *puVar15; uVar5 = uVar5 + 1) {
                    if ((*(char *)((long)puVar15 + (ulong)uVar5 + 8) == ' ') &&
                       (*(char *)((long)puVar15 + (ulong)(uVar5 - 1) + 8) != '\\')) {
                      *(int *)(puVar8 + 2) = *(int *)(puVar8 + 2) + 1;
                    }
                  }
                  if (_Debug != 0) {
                    dbgprintf("mmexternal: iParams = \'%d\'\n");
                  }
                  puVar10 = malloc(-(ulong)(*(int *)(puVar8 + 2) + 1U >> 0x1f) & 0xfffffff800000000
                                   | (ulong)(*(int *)(puVar8 + 2) + 1U) << 3);
                  puVar8[1] = puVar10;
                  if (puVar10 == (undefined8 *)0x0) goto LAB_001021e4;
                  pcVar17 = strdup((char *)*puVar8);
                  *puVar10 = pcVar17;
                  if (_Debug != 0) {
                    dbgprintf("mmexternal: Param (%d): \'%s\'\n",0,*(undefined8 *)puVar8[1]);
                  }
                  uVar12 = 0;
                  uVar19 = 1;
                  bVar3 = false;
                  uVar5 = 0;
                  while( true ) {
                    if (*puVar15 <= uVar5) break;
                    cVar2 = *(char *)((long)puVar15 + (ulong)uVar5 + 8);
                    uVar1 = uVar5 + 1;
                    if ((cVar2 != ' ') || (bVar3)) {
                      if (*puVar15 <= uVar1) {
                        iVar4 = uVar1 - uVar12;
                        goto LAB_00101fdc;
                      }
                      if (cVar2 == '\"') {
                        bVar3 = (bool)(bVar3 ^ 1);
                      }
                    }
                    else {
                      iVar4 = uVar5 - uVar12;
LAB_00101fdc:
                      lVar14 = es_newStrFromSubStr(puVar15,uVar12,iVar4);
                      uVar11 = -(uVar19 >> 0x1f) & 0xfffffff800000000 | uVar19 << 3;
                      if (lVar14 != 0) {
                        lVar13 = puVar8[1];
                        uVar9 = es_str2cstr(lVar14,0);
                        *(undefined8 *)(lVar13 + uVar11) = uVar9;
                        if (_Debug != 0) {
                          dbgprintf("mmexternal: Param (%d): \'%s\'\n",uVar19,
                                    *(undefined8 *)(puVar8[1] + uVar11));
                        }
                        es_deleteStr(lVar14);
                        uVar19 = (ulong)((int)uVar19 + 1);
                        uVar12 = uVar1;
                      }
                    }
                    uVar5 = uVar1;
                  }
                  *(undefined8 *)(puVar8[1] + (long)(int)uVar19 * 8) = 0;
                }
              }
            }
            else {
              iVar4 = strcmp(pcVar17,"output");
              if (iVar4 == 0) {
                uVar9 = es_str2cstr(*(undefined8 *)(lVar7 + lVar14),0);
                puVar8[4] = uVar9;
              }
              else {
                iVar4 = strcmp(pcVar17,"forcesingleinstance");
                if (iVar4 == 0) {
                  *(int *)((long)puVar8 + 0x14) = (int)*(undefined8 *)(lVar7 + lVar14);
                }
                else {
                  iVar4 = strcmp(pcVar17,"interface.input");
                  if (iVar4 == 0) {
                    __s1 = (char *)es_str2cstr(*(undefined8 *)(lVar7 + lVar14),0);
                    iVar4 = strcmp(__s1,"msg");
                    if (iVar4 == 0) {
                      *(undefined4 *)(puVar8 + 3) = 0;
                    }
                    else {
                      iVar4 = strcmp(__s1,"rawmsg");
                      if (iVar4 == 0) {
                        uVar6 = 1;
                      }
                      else {
                        iVar4 = strcmp(__s1,"fulljson");
                        if (iVar4 != 0) {
                          iVar4 = -0x961;
                          (*DAT_00114190)(0,0xfffff69f,
                                          "mmexternal: invalid interface.input parameter \'%s\'",
                                          __s1);
                          goto LAB_00102160;
                        }
                        uVar6 = 2;
                      }
                      *(undefined4 *)(puVar8 + 3) = uVar6;
                    }
                  }
                  else if (_Debug != 0) {
                    dbgprintf("mmexternal: program error, non-handled param \'%s\'\n",pcVar17);
                  }
                }
              }
            }
          }
        }
        iVar4 = OMSRsetEntry(*param_4,0,0,4);
        if (iVar4 == 0) {
          if (_Debug != 0) {
            dbgprintf("mmexternal: bForceSingleInst %d\n",*(undefined4 *)((long)puVar8 + 0x14));
          }
          if (_Debug != 0) {
            dbgprintf("mmexternal: interface.input \'%s\', mode %d\n",__s1,
                      *(undefined4 *)(puVar8 + 3));
          }
        }
      }
      else {
        __s1 = (char *)0x0;
      }
    }
  }
LAB_00102160:
  if (iVar4 == 0 || iVar4 == -0x7d7) {
    *param_3 = puVar8;
  }
  else {
    if (*param_4 != 0) {
      OMSRdestruct();
      *param_4 = 0;
    }
    if (puVar8 != (undefined8 *)0x0) {
      FUN_00101c44(puVar8);
    }
  }
  free(__s1);
  cnfparamvalsDestruct(lVar7,&DAT_00114220);
  return iVar4;
}

