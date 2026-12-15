// 功能：功能未能确认；可见对 ABS、strcasecmp 的调用。
// rea decompile_all
// name: FUN_004028fc
// address: 0x4028fc
// body: available
// range: 0x4028fc-0x4030ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bcc27da779ed2af1b0d42af271cc9309b04f224f7afeafb3b7580f8a80099ac0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4029f4 to 0x4028bc FUN_004028bc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_004028fc(long param_1,int param_2,uint param_3,long param_4,long param_5,long param_6,
                   long param_7,ulong param_8)

{
  int *piVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  long *plVar4;
  void *pvVar5;
  void *__ptr;
  char *pcVar6;
  undefined8 uVar7;
  long lVar8;
  undefined2 uVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  int iVar13;
  ulong uVar14;
  code *pcVar15;
  long lVar16;
  long lVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  
  plVar4 = malloc(0x38);
  if (plVar4 == (long *)0x0) {
    fprintf(stderr,"[src/waves.c:%i] error: OOM!\n",0x147);
    return (long *)0x0;
  }
  *plVar4 = 0;
  plVar4[1] = param_1;
  *(int *)(plVar4 + 2) = param_2;
  *(uint *)((long)plVar4 + 0x14) = param_3;
  plVar4[3] = 0;
  plVar4[4] = 0;
  plVar4[5] = param_4;
  pvVar5 = malloc(param_4 << 3);
  plVar4[6] = (long)pvVar5;
  if (pvVar5 == (void *)0x0) {
    iVar13 = 0x153;
  }
  else {
    for (lVar16 = 0; param_4 != lVar16; lVar16 = lVar16 + 1) {
      *(undefined8 *)((long)pvVar5 + lVar16 * 8) = *(undefined8 *)(param_5 + lVar16 * 8);
    }
    dVar20 = 0.0;
    for (lVar12 = 0; lVar12 != lVar16; lVar12 = lVar12 + 1) {
      if (*(double *)((long)pvVar5 + lVar12 * 8) < 0.0001) {
        *(undefined8 *)((long)pvVar5 + lVar12 * 8) = 0x3f1a36e2eb1c432d;
      }
      if ((double)(param_1 / 2) < *(double *)((long)pvVar5 + lVar12 * 8)) {
        *(double *)((long)pvVar5 + lVar12 * 8) = (double)(param_1 / 2);
      }
      uVar10 = 1;
      dVar21 = ABS((double)param_1 / *(double *)((long)pvVar5 + lVar12 * 8));
      dVar18 = dVar20;
      if (dVar20 == 0.0) {
        dVar18 = dVar21;
      }
      while ((dVar20 = (double)uVar10 * dVar18, dVar20 < (double)param_8 &&
             (dVar19 = (1.0 / dVar21) * dVar20, 0.0001 < ABS(dVar19 - (double)(long)dVar19)))) {
        uVar10 = uVar10 + 1;
      }
    }
    uVar10 = 1;
    while( true ) {
      dVar18 = (double)uVar10 * dVar20;
      uVar14 = (ulong)(dVar18 + 0.5);
      if (dVar18 < 0.0) {
        uVar14 = 0;
      }
      if ((ABS((double)uVar14 - dVar18) / (double)uVar10 <= dVar20 * 0.0001) ||
         ((double)param_8 <= dVar18)) break;
      uVar10 = uVar10 + 1;
    }
    uVar14 = uVar14 + 1 & 0xfffffffffffffffe;
    plVar4[3] = uVar14;
    __ptr = malloc(uVar14 << 3);
    uVar10 = 0;
    if (__ptr != (void *)0x0) {
      for (; uVar10 != uVar14; uVar10 = uVar10 + 1) {
        *(undefined8 *)((long)__ptr + uVar10 * 8) = 0x3ff0000000000000;
      }
      for (lVar12 = 0; uVar10 = plVar4[3], lVar12 != lVar16; lVar12 = lVar12 + 1) {
        if (param_6 == 0) {
          pcVar6 = PTR_DAT_00417228;
        }
        else {
          pcVar6 = *(char **)(param_6 + lVar12 * 8);
        }
        if (param_7 == 0) {
          dVar20 = 0.0;
        }
        else {
          dVar20 = *(double *)(param_7 + lVar12 * 8);
        }
        dVar18 = (1.0 / (double)param_1) * (double)uVar10 * *(double *)((long)pvVar5 + lVar12 * 8);
        if (dVar18 < 0.0) {
          uVar14 = 1;
        }
        else {
          uVar14 = (ulong)(dVar18 + 0.5);
          if (uVar14 == 0) {
            uVar14 = 1;
          }
        }
        dVar18 = (double)uVar10 / (double)uVar14;
        if (dVar18 <= 2.0) {
          dVar18 = 2.0;
        }
        *(double *)((long)pvVar5 + lVar12 * 8) = (double)param_1 / dVar18;
        if (pcVar6 == (char *)0x0) {
          pcVar15 = FUN_0040279c;
        }
        else {
          iVar13 = strcasecmp(pcVar6,"sine");
          if (iVar13 == 0) {
            pcVar15 = FUN_004028ac;
          }
          else {
            iVar13 = strcasecmp(pcVar6,"square");
            if (iVar13 == 0) {
              pcVar15 = FUN_004027a4;
            }
            else {
              iVar13 = strcasecmp(pcVar6,"triangle");
              if (iVar13 == 0) {
                pcVar15 = FUN_004027c8;
              }
              else {
                iVar13 = strcasecmp(pcVar6,"sawtooth");
                if (iVar13 == 0) {
                  pcVar15 = FUN_00402800;
                }
                else {
                  iVar13 = strcasecmp(pcVar6,"gauss");
                  if (iVar13 == 0) {
                    pcVar15 = FUN_00402894;
                  }
                  else {
                    iVar13 = strcasecmp(pcVar6,"pulse");
                    if (iVar13 == 0) {
                      pcVar15 = FUN_0040285c;
                    }
                    else {
                      iVar13 = strcasecmp(pcVar6,"shot");
                      pcVar15 = FUN_0040279c;
                      if (iVar13 == 0) {
                        pcVar15 = FUN_00402820;
                      }
                    }
                  }
                }
              }
            }
          }
        }
        uVar14 = 0;
        if (0.0 <= dVar20) {
          for (; uVar10 != uVar14; uVar14 = uVar14 + 1) {
            dVar21 = dVar20 + ((double)uVar14 + 0.5 / dVar18) * (1.0 / dVar18);
            dVar21 = (double)(*pcVar15)(dVar21 - (double)(long)dVar21);
            *(double *)((long)__ptr + uVar14 * 8) = *(double *)((long)__ptr + uVar14 * 8) * dVar21;
          }
        }
        else {
          for (; uVar10 != uVar14; uVar14 = uVar14 + 1) {
            dVar21 = (1.0 / dVar18) * ((double)uVar14 + 0.5 / dVar18) - dVar20;
            dVar21 = (double)(*pcVar15)(1.0 - (dVar21 - (double)(long)dVar21));
            *(double *)((long)__ptr + uVar14 * 8) = *(double *)((long)__ptr + uVar14 * 8) * dVar21;
          }
        }
      }
      for (uVar14 = 0; uVar10 != uVar14; uVar14 = uVar14 + 1) {
        if (1.0 < *(double *)((long)__ptr + uVar14 * 8)) {
          *(undefined8 *)((long)__ptr + uVar14 * 8) = 0x3ff0000000000000;
        }
        if (*(double *)((long)__ptr + uVar14 * 8) < -1.0) {
          *(undefined8 *)((long)__ptr + uVar14 * 8) = 0xbff0000000000000;
        }
      }
      if ((param_3 & 0xf) == 0) {
        if ((param_3 >> 6 & 1) == 0) {
          if ((param_3 >> 0xe & 1) == 0) {
            if (((param_3 >> 8 & 1) == 0) && (param_3 != 0x200)) {
              lVar16 = (ulong)(param_3 == 0x400) << 3;
            }
            else {
              lVar16 = 4;
            }
          }
          else {
            lVar16 = 3;
          }
        }
        else {
          lVar16 = 2;
        }
      }
      else {
        lVar16 = 1;
      }
      lVar12 = (long)param_2;
      pvVar5 = malloc(lVar12 * uVar10 * lVar16);
      *plVar4 = (long)pvVar5;
      if (pvVar5 != (void *)0x0) {
        lVar16 = 0;
        do {
          if (param_2 <= (int)lVar16) {
            free(__ptr);
            return plVar4;
          }
          if (param_3 == 0x200) {
            lVar17 = plVar4[3];
            lVar8 = lVar16 << 2;
            for (lVar11 = 0; lVar17 != lVar11; lVar11 = lVar11 + 1) {
              *(float *)(*plVar4 + lVar8) = (float)*(double *)((long)__ptr + lVar11 * 8);
              lVar8 = lVar8 + lVar12 * 4;
            }
          }
          else if ((int)param_3 < 0x201) {
            if (param_3 == 0x82) {
              lVar11 = lVar16;
              for (uVar10 = 0; uVar10 < (ulong)plVar4[3]; uVar10 = uVar10 + 1) {
                dVar20 = *(double *)((long)__ptr + uVar10 * 8) * 127.0;
                puVar2 = (undefined1 *)(*plVar4 + lVar11);
                if (dVar20 < 0.0) {
                  uVar3 = (char)(int)(dVar20 - 0.5);
                  if (dVar20 < -126.5) {
                    uVar3 = 0x81;
                  }
                }
                else {
                  uVar3 = (char)(int)(dVar20 + 0.5);
                  if (126.5 < dVar20) {
                    uVar3 = 0x7f;
                  }
                }
                lVar11 = lVar11 + lVar12;
                *puVar2 = uVar3;
              }
            }
            else {
              if (param_3 != 0xd0) goto LAB_00402edc;
              lVar17 = plVar4[3];
              lVar11 = lVar16 << 1;
              for (lVar8 = 0; lVar17 != lVar8; lVar8 = lVar8 + 1) {
                dVar20 = *(double *)((long)__ptr + lVar8 * 8) * 32767.0;
                if (dVar20 < 0.0) {
                  uVar9 = (undefined2)(int)(dVar20 - 0.5);
                  if (dVar20 < -32766.5) {
                    uVar9 = 0x8001;
                  }
                }
                else {
                  uVar9 = (undefined2)(int)(dVar20 + 0.5);
                  if (32766.5 < dVar20) {
                    uVar9 = 0x7fff;
                  }
                }
                *(undefined2 *)(*plVar4 + lVar11) = uVar9;
                lVar11 = lVar11 + (long)param_2 * 2;
              }
            }
          }
          else if (param_3 == 0x400) {
            lVar17 = plVar4[3];
            lVar11 = lVar16 << 3;
            for (lVar8 = 0; lVar17 != lVar8; lVar8 = lVar8 + 1) {
              *(undefined8 *)(*plVar4 + lVar11) = *(undefined8 *)((long)__ptr + lVar8 * 8);
              lVar11 = lVar11 + (long)param_2 * 8;
            }
          }
          else {
            if (param_3 != 0x1180) {
LAB_00402edc:
              pcVar6 = 
              "[src/waves.c:%i] error: unsupported encoding, choose f64, f32, s32, s16 or s8\n";
              uVar7 = 0x179;
              goto LAB_00402ea8;
            }
            lVar17 = plVar4[3];
            lVar8 = lVar16 << 2;
            for (lVar11 = 0; lVar17 != lVar11; lVar11 = lVar11 + 1) {
              dVar20 = *(double *)((long)__ptr + lVar11 * 8) * 2147483647.0;
              piVar1 = (int *)(*plVar4 + lVar8);
              if (dVar20 < 0.0) {
                iVar13 = (int)(dVar20 - 0.5);
                if (dVar20 < -2147483646.5) {
                  iVar13 = -0x7fffffff;
                }
              }
              else {
                iVar13 = (int)(dVar20 + 0.5);
                if (2147483646.5 < dVar20) {
                  iVar13 = 0x7fffffff;
                }
              }
              lVar8 = lVar8 + lVar12 * 4;
              *piVar1 = iVar13;
            }
          }
          lVar16 = lVar16 + 1;
        } while( true );
      }
      pcVar6 = "[src/waves.c:%i] error: OOM!\n";
      uVar7 = 0x15c;
LAB_00402ea8:
      fprintf(stderr,pcVar6,uVar7);
      free(__ptr);
      goto LAB_004029cc;
    }
    fprintf(stderr,"[src/waves.c:%i] error: OOM!\n",0xfd);
    iVar13 = 0x159;
  }
  fprintf(stderr,"[src/waves.c:%i] error: OOM!\n",iVar13);
LAB_004029cc:
  plVar4 = (long *)FUN_004028bc(plVar4);
  return plVar4;
}

