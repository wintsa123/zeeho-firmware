// 功能：功能未能确认；可见对 sf_version_string、sf_seek 的调用。
// rea decompile_all
// name: sf_command
// address: 0x105f60
// body: available
// range: 0x105f60-0x106abb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

ulong sf_command(long param_1,int param_2,double *param_3,uint param_4)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  ulong uVar6;
  double *pdVar7;
  void *pvVar8;
  undefined4 *puVar9;
  long lVar10;
  double *pdVar11;
  undefined8 uVar12;
  size_t __n;
  code *pcVar13;
  double dVar14;
  double dVar15;
  double local_8;
  
  if (param_2 == 0x1028) {
    if (param_3 == (double *)0x0 || param_4 != 0x18) {
      DAT_0015f5b4 = 0x1f;
      return 0x1f;
    }
    uVar6 = FUN_0012ee78(param_3);
    goto LAB_001060ac;
  }
  if (param_2 < 0x1029) {
    if (param_2 == 0x1020) {
      if (param_3 == (double *)0x0 || param_4 != 4) {
        DAT_0015f5b4 = 0x1f;
        return 0x1f;
      }
      iVar3 = FUN_0012eda4();
      goto LAB_0010608c;
    }
    if (param_2 == 0x1021) {
      if (param_3 == (double *)0x0 || param_4 != 0x18) {
        DAT_0015f5b4 = 0x1f;
        return 0x1f;
      }
      uVar6 = FUN_0012edac(param_3);
      goto LAB_001060ac;
    }
    if (param_2 != 0x1000) goto LAB_00105ff4;
    if (param_3 == (double *)0x0) {
      if (param_1 == 0) {
        return 0x1f;
      }
      goto LAB_00106220;
    }
    puVar5 = (undefined1 *)sf_version_string();
  }
  else {
    if (param_2 == 0x1031) {
      if (param_3 == (double *)0x0 || param_4 != 0x18) {
        DAT_0015f5b4 = 0x1f;
        return 0x1f;
      }
      uVar6 = FUN_0012edf0(param_3);
      goto LAB_001060ac;
    }
    if (param_2 < 0x1032) {
      if (param_2 == 0x1030) {
        if (param_3 == (double *)0x0 || param_4 != 4) {
          DAT_0015f5b4 = 0x1f;
          return 0x1f;
        }
        iVar3 = FUN_0012ede8();
        goto LAB_0010608c;
      }
    }
    else {
      if (param_2 == 0x1032) {
        if (param_3 == (double *)0x0 || param_4 != 4) {
          DAT_0015f5b4 = 0x1f;
          return 0x1f;
        }
        iVar3 = FUN_0012ee30();
LAB_0010608c:
        *(int *)param_3 = iVar3;
        return 0;
      }
      if (param_2 == 0x1033) {
        if (param_3 == (double *)0x0 || param_4 != 0x18) {
          DAT_0015f5b4 = 0x1f;
          return 0x1f;
        }
        uVar6 = FUN_0012ee38(param_3);
        goto LAB_001060ac;
      }
    }
LAB_00105ff4:
    if (param_1 != 0 || param_2 != 0x1001) {
      if (param_1 == 0) {
        DAT_0015f5b4 = 10;
        return 0;
      }
      if ((*(int *)(param_1 + 0x3140) == 0) && (iVar3 = FUN_0012e8ac(param_1), iVar3 == 0)) {
        *(undefined4 *)(param_1 + 0x2f88) = 0xd;
        return 0;
      }
      if (*(int *)(param_1 + 0x2f80) != 0x1234c0de) {
        uVar4 = 10;
        goto LAB_0010615c;
      }
      *(undefined4 *)(param_1 + 0x2f88) = 0;
      if (param_2 == 0x1080) {
        if ((*(uint *)(param_1 + 0x121c) & 0xffffffef) != 0x20) {
          return 1;
        }
        if (param_4 != 8) {
          return 1;
        }
        if (param_3 != (double *)0x0) {
          dVar14 = *param_3;
          dVar15 = (double)sf_seek(param_1,dVar14,0);
          if (dVar15 != dVar14) {
            return 1;
          }
          *(double *)(param_1 + 0x2fb8) = dVar15;
          uVar12 = FUN_0012eaf4(param_1,0,1);
          uVar6 = FUN_0012ecf4(param_1,uVar12);
          goto LAB_001060ac;
        }
      }
      else {
        if (param_2 < 0x1081) {
          if (param_2 == 0x1041) {
            if (param_3 != (double *)0x0 && param_4 == 8) {
              uVar12 = 1;
LAB_001066e8:
              dVar15 = (double)FUN_0012ef3c(param_1,uVar12);
              *param_3 = dVar15;
              return 0;
            }
            goto LAB_00106220;
          }
          if (param_2 < 0x1042) {
            if (param_2 == 0x1012) {
              uVar1 = *(uint *)(param_1 + 0x30b8);
              *(uint *)(param_1 + 0x30b8) = (uint)(param_4 != 0);
              return (ulong)uVar1;
            }
            if (param_2 < 0x1013) {
              if (param_2 == 0x1002) {
                if (param_4 == 0x20 && param_3 != (double *)0x0) {
                  dVar15 = *(double *)(param_1 + 0x2fc0);
                  *param_3 = *(double *)(param_1 + 0x2fb8);
                  param_3[1] = dVar15;
                  dVar15 = *(double *)(param_1 + 0x2fd0);
                  param_3[2] = *(double *)(param_1 + 0x2fc8);
                  param_3[3] = dVar15;
                  return 0;
                }
                DAT_0015f5b4 = 0x1f;
                return 0x1f;
              }
              if (param_2 < 0x1003) {
                if (param_2 == 0x1001) {
                  if (param_3 == (double *)0x0) {
                    return 0x1f;
                  }
                  snprintf((char *)param_3,(long)(int)param_4,"%s",param_1 + 0x2530);
                  return 0;
                }
              }
              else {
                if (param_2 == 0x1010) {
                  return (ulong)*(uint *)(param_1 + 0x30b8);
                }
                if (param_2 == 0x1011) {
                  return (ulong)*(uint *)(param_1 + 0x30bc);
                }
              }
            }
            else {
              if (param_2 == 0x1014) {
                uVar6 = (ulong)*(uint *)(param_1 + 0x2f94);
                *(uint *)(param_1 + 0x2f94) = (uint)(param_4 != 0);
                if (param_4 == 0) {
                  return uVar6;
                }
                if (0.0 <= *(float *)(param_1 + 0x2f98)) {
                  return uVar6;
                }
                dVar15 = (double)FUN_0012ef3c(param_1,0);
                *(float *)(param_1 + 0x2f98) = (float)(dVar15 * 1.000030518509476);
                return uVar6;
              }
              if (param_2 < 0x1014) {
                uVar1 = *(uint *)(param_1 + 0x30bc);
                *(uint *)(param_1 + 0x30bc) = (uint)(param_4 != 0);
                return (ulong)uVar1;
              }
              if (param_2 == 0x1015) {
                uVar1 = *(uint *)(param_1 + 0x2f9c);
                *(uint *)(param_1 + 0x2f9c) = (uint)(param_4 != 0);
                return (ulong)uVar1;
              }
              if (param_2 == 0x1040) {
                if (param_3 != (double *)0x0 && param_4 == 8) {
                  uVar12 = 0;
                  goto LAB_001066e8;
                }
                goto LAB_00106220;
              }
            }
          }
          else {
            if (param_2 == 0x1050) {
              uVar1 = *(uint *)(param_1 + 0x2fc8) & 0xfff0000;
              if (uVar1 != 0x130000) {
                if (uVar1 < 0x130001) {
                  if (uVar1 != 0x10000) {
                    bVar2 = uVar1 == 0x20000;
                    goto LAB_00106620;
                  }
                }
                else if (uVar1 != 0x180000) {
                  bVar2 = uVar1 == 0x220000;
LAB_00106620:
                  if (!bVar2) {
                    return 0;
                  }
                }
              }
              if (1 < (*(uint *)(param_1 + 0x2fc8) & 0xffff) - 6) {
                return 0;
              }
              if ((*(uint *)(param_1 + 0x121c) & 0xffffffef) != 0x20) {
                return 0;
              }
              if (*(int *)(param_1 + 0x2fd8) == 0) {
                pvVar8 = *(void **)(param_1 + 0x2fe0);
                if (param_4 == 0) {
                  if (pvVar8 != (void *)0x0) {
                    free(pvVar8);
                    *(undefined8 *)(param_1 + 0x2fe0) = 0;
                    goto LAB_00106678;
                  }
                }
                else if (pvVar8 != (void *)0x0) goto LAB_00106678;
                puVar9 = calloc(1,((long)*(int *)(param_1 + 0x2fc4) + 1) * 0x10);
                *(undefined4 **)(param_1 + 0x2fe0) = puVar9;
                if (puVar9 != (undefined4 *)0x0) {
                  *puVar9 = 0x2a;
                }
LAB_00106678:
                if (*(code **)(param_1 + 0x3110) != (code *)0x0) {
                  (**(code **)(param_1 + 0x3110))(param_1,1);
                }
                return (ulong)param_4;
              }
              goto LAB_0010664c;
            }
            if (param_2 < 0x1050) {
              if (param_2 == 0x1043) {
                if ((param_3 == (double *)0x0) || (param_4 != *(int *)(param_1 + 0x2fc4) * 8))
                goto LAB_00106220;
                uVar12 = 1;
              }
              else {
                if (0x1042 < param_2) {
                  if (param_2 == 0x1044) {
                    if (param_3 != (double *)0x0 && param_4 == 8) {
                      uVar6 = FUN_0012f1f0(param_1,param_3);
                      goto LAB_001060ac;
                    }
                  }
                  else {
                    if (param_2 != 0x1045) goto LAB_001061b4;
                    if ((param_3 != (double *)0x0) && (param_4 == *(int *)(param_1 + 0x2fc4) * 8)) {
                      uVar6 = FUN_0012f240(param_1,param_3);
                      goto LAB_001060ac;
                    }
                  }
                  goto LAB_00106754;
                }
                if ((param_3 == (double *)0x0) || (param_4 != *(int *)(param_1 + 0x2fc4) * 8))
                goto LAB_00106220;
                uVar12 = 0;
              }
              uVar6 = FUN_0012f080(param_1,param_3,uVar12);
              goto LAB_001060ac;
            }
            if (param_2 == 0x1061) {
              *(uint *)(param_1 + 0x30c0) = (uint)(param_4 != 0);
              return (ulong)(param_4 != 0);
            }
            if (param_2 < 0x1062) {
              if (param_2 == 0x1051) {
                return 0;
              }
              if (param_2 == 0x1060) {
                if (*(code **)(param_1 + 0x3110) == (code *)0x0) {
                  return 0;
                }
                (**(code **)(param_1 + 0x3110))(param_1,1);
                return 0;
              }
            }
            else if (param_2 - 0x1070U < 2) {
              return 0;
            }
          }
LAB_001061b4:
          pcVar13 = *(code **)(param_1 + 0x3118);
          if (pcVar13 == (code *)0x0) {
            FUN_0012b2d0(param_1,"*** sf_command : cmd = 0x%X\n",param_2);
LAB_00106220:
            *(undefined4 *)(param_1 + 0x2f88) = 0x1f;
            return 0x1f;
          }
LAB_00106a78:
          uVar6 = (*pcVar13)(param_1,param_2,param_3,param_4);
          goto LAB_001060ac;
        }
        if (param_2 == 0x10d1) {
          if (*(int *)(param_1 + 0x2fd8) != 0) goto LAB_0010664c;
          if (param_4 == 0x110 && param_3 != (double *)0x0) {
            if (*(long *)(param_1 + 0x2ff8) == 0) {
              lVar10 = FUN_0012d5f8();
              *(long *)(param_1 + 0x2ff8) = lVar10;
              if (lVar10 == 0) {
LAB_001069cc:
                uVar4 = 0x11;
                goto LAB_0010615c;
              }
            }
            pdVar7 = *(double **)(param_1 + 0x2ff8);
            __n = 0x110;
LAB_00106a08:
            memcpy(pdVar7,param_3,__n);
            return 1;
          }
        }
        else {
          if (0x10d1 < param_2) {
            if (param_2 == 0x1101) {
              if (*(int *)(param_1 + 0x2fd8) == 0) {
                if ((param_3 == (double *)0x0) || (param_4 != *(int *)(param_1 + 0x2fc4) * 4))
                goto LAB_00106754;
                for (pdVar7 = param_3;
                    pdVar7 < (double *)((long)param_3 + (long)*(int *)(param_1 + 0x2fc4) * 4);
                    pdVar7 = (double *)((long)pdVar7 + 4)) {
                  if (0x19 < *(int *)pdVar7 - 1U) goto LAB_00106754;
                }
                free(*(void **)(param_1 + 0x3010));
                pvVar8 = malloc((long)(int)param_4);
                *(void **)(param_1 + 0x3010) = pvVar8;
                if (pvVar8 == (void *)0x0) goto LAB_001069cc;
                memcpy(pvVar8,param_3,(long)(int)param_4);
                pcVar13 = *(code **)(param_1 + 0x3118);
                if (pcVar13 == (code *)0x0) {
                  return 0;
                }
                param_4 = 0;
                param_3 = (double *)0x0;
                param_2 = 0x1101;
                goto LAB_00106a78;
              }
            }
            else {
              if (param_2 < 0x1102) {
                if (param_2 == 0x10f0) {
                  if (param_3 != (double *)0x0) {
                    uVar6 = FUN_0013e438(param_1,param_3,(long)(int)param_4);
                    goto LAB_001060ac;
                  }
                }
                else if (param_2 < 0x10f1) {
                  if (param_2 != 0x10e0) goto LAB_001061b4;
                  if (param_4 == 0x2c && param_3 != (double *)0x0) {
                    pdVar7 = *(double **)(param_1 + 0x2ff0);
                    if (pdVar7 == (double *)0x0) {
                      return 0;
                    }
                    dVar15 = pdVar7[1];
                    *param_3 = *pdVar7;
                    param_3[1] = dVar15;
                    dVar15 = pdVar7[3];
                    param_3[2] = pdVar7[2];
                    param_3[3] = dVar15;
                    param_3[4] = pdVar7[4];
                    *(int *)(param_3 + 5) = *(int *)(pdVar7 + 5);
                    return 1;
                  }
                }
                else {
                  if (param_2 == 0x10f1) {
                    uVar1 = *(uint *)(param_1 + 0x2fc8) & 0xfff0000;
                    if ((uVar1 != 0x10000 && uVar1 != 0x130000) && (uVar1 != 0x220000)) {
                      return 0;
                    }
                    if ((*(uint *)(param_1 + 0x121c) & 0xffffffef) != 0x20) {
                      return 0;
                    }
                    if ((*(long *)(param_1 + 0x3000) != 0) || (*(int *)(param_1 + 0x2fd8) == 0)) {
                      iVar3 = FUN_0013e240(param_1,param_3,(long)(int)param_4);
                      goto LAB_001068d8;
                    }
                    goto LAB_0010664c;
                  }
                  if (param_2 != 0x1100) goto LAB_001061b4;
                  pdVar11 = *(double **)(param_1 + 0x3010);
                  if (pdVar11 == (double *)0x0) {
                    return 0;
                  }
                  if ((param_3 != (double *)0x0) && (param_4 == *(int *)(param_1 + 0x2fc4) * 4)) {
                    __n = (size_t)(int)param_4;
                    goto LAB_001063fc;
                  }
                }
                goto LAB_00106754;
              }
              if (param_2 != 0x1400) {
                if (param_2 < 0x1401) {
                  if (param_2 == 0x1110) {
                    return (ulong)*(uint *)(param_1 + 0x2f90);
                  }
                  if (param_2 == 0x1300) {
                    if (param_3 == (double *)0x0 || param_4 != 8) {
                      return 0;
                    }
                    local_8 = *param_3;
                    if (1.0 < local_8) {
                      local_8 = 1.0;
                    }
                    else if (local_8 < 0.0) {
                      local_8 = 0.0;
                    }
                    local_8 = 1.0 - local_8;
                    uVar6 = sf_command(param_1,0x1301,&local_8,8);
                    goto LAB_001060ac;
                  }
                }
                else {
                  if (param_2 == 0x1401) {
                    if (param_3 != (double *)0x0) {
                      uVar6 = FUN_0013e1b4(param_1,param_3,(long)(int)param_4);
                      goto LAB_001060ac;
                    }
                    goto LAB_00106754;
                  }
                  if (param_2 == 0x6001) {
                    *(uint *)(param_1 + 0x30c4) = (uint)(param_4 != 0);
                    uVar1 = *(uint *)(param_1 + 0x2fc8) & 0xffff;
                    if (uVar1 == 6) {
                      FUN_00135804(param_1);
                      return 0;
                    }
                    if (uVar1 == 7) {
                      FUN_00137064(param_1);
                      return 0;
                    }
                    goto LAB_00106220;
                  }
                }
                goto LAB_001061b4;
              }
              uVar1 = *(uint *)(param_1 + 0x2fc8) & 0xfff0000;
              if (uVar1 != 0x10000 && uVar1 != 0x220000) {
                return 0;
              }
              if ((*(uint *)(param_1 + 0x121c) & 0xffffffef) != 0x20) {
                return 0;
              }
              if ((*(long *)(param_1 + 0x3008) != 0) || (*(int *)(param_1 + 0x2fd8) == 0)) {
                iVar3 = FUN_0013e09c(param_1,param_3,(long)(int)param_4);
LAB_001068d8:
                if (iVar3 == 0) {
                  return 0;
                }
                if (*(code **)(param_1 + 0x3110) == (code *)0x0) {
                  return 1;
                }
                (**(code **)(param_1 + 0x3110))(param_1,1);
                return 1;
              }
            }
LAB_0010664c:
            uVar4 = 0x31;
            goto LAB_0010615c;
          }
          if (param_2 == 0x10c0) {
            *(uint *)(param_1 + 0x2fb0) = (uint)(param_4 != 0);
            return (ulong)(param_4 != 0);
          }
          if (param_2 < 0x10c1) {
            if (param_2 == 0x10a0) {
              if (param_3 != (double *)0x0 && param_4 == 0x18) {
                dVar15 = param_3[1];
                *(double *)(param_1 + 0x3088) = *param_3;
                *(double *)(param_1 + 0x3090) = dVar15;
                *(double *)(param_1 + 0x3098) = param_3[2];
                if ((*(uint *)(param_1 + 0x121c) & 0xffffffef) != 0x20) {
                  return 0;
                }
                uVar4 = 0x20;
LAB_001067b4:
                FUN_0013ded0(param_1,uVar4);
                return 0;
              }
              goto LAB_00106220;
            }
            if (param_2 < 0x10a1) {
              if (param_2 == 0x1090) {
                if ((param_3 != (double *)0x0 && param_4 == 8) &&
                   ((*(uint *)(param_1 + 0x2fc8) & 0xfff0000) == 0x40000)) {
                  *(double *)(param_1 + 0x3030) = *param_3;
                  sf_seek(param_1,0,1);
                  return 0;
                }
                goto LAB_00106220;
              }
            }
            else {
              if (param_2 == 0x10a1) {
                if (param_3 != (double *)0x0 && param_4 == 0x18) {
                  dVar15 = param_3[1];
                  *(double *)(param_1 + 0x30a0) = *param_3;
                  *(double *)(param_1 + 0x30a8) = dVar15;
                  *(double *)(param_1 + 0x30b0) = param_3[2];
                  if ((*(uint *)(param_1 + 0x121c) & 0xffffffdf) != 0x10) {
                    return 0;
                  }
                  uVar4 = 0x10;
                  goto LAB_001067b4;
                }
                goto LAB_00106220;
              }
              if (param_2 == 0x10b0) {
                if (param_3 != (double *)0x0 && param_4 == 0x10) {
                  *param_3 = *(double *)(param_1 + 0x3020);
                  param_3[1] = *(double *)(param_1 + 0x3018);
                  return 0;
                }
                goto LAB_00106220;
              }
            }
            goto LAB_001061b4;
          }
          if (param_2 == 0x10ce) {
            if (param_3 != (double *)0x0 && param_4 == 0x6d64) {
              if (*(long *)(param_1 + 0x2fe8) == 0) {
                return 0;
              }
              FUN_0012d5a4(param_1,param_3,0x6d64);
              return 1;
            }
          }
          else if (param_2 < 0x10cf) {
            if (param_2 == 0x10c1) {
              return (ulong)*(uint *)(param_1 + 0x2fb0);
            }
            if (param_2 != 0x10cd) goto LAB_001061b4;
            if (param_3 != (double *)0x0 && param_4 == 4) {
              if (*(int **)(param_1 + 0x2fe8) == (int *)0x0) {
                return 0;
              }
              *(int *)param_3 = **(int **)(param_1 + 0x2fe8);
              return 1;
            }
          }
          else if (param_2 == 0x10cf) {
            if (*(int *)(param_1 + 0x2fd8) != 0) goto LAB_0010664c;
            if (param_3 != (double *)0x0 && param_4 == 0x6d64) {
              if (*(long *)(param_1 + 0x2fe8) != 0) {
                return 1;
              }
              lVar10 = FUN_0012d568(param_3);
              *(long *)(param_1 + 0x2fe8) = lVar10;
              if (lVar10 != 0) {
                return 1;
              }
              goto LAB_001069cc;
            }
          }
          else {
            if (param_2 != 0x10d0) goto LAB_001061b4;
            if (param_4 == 0x110 && param_3 != (double *)0x0) {
              pdVar11 = *(double **)(param_1 + 0x2ff8);
              if (pdVar11 == (double *)0x0) {
                return 0;
              }
              __n = 0x110;
LAB_001063fc:
              pdVar7 = param_3;
              param_3 = pdVar11;
              goto LAB_00106a08;
            }
          }
        }
      }
LAB_00106754:
      uVar4 = 0x1f;
LAB_0010615c:
      *(undefined4 *)(param_1 + 0x2f88) = uVar4;
      return 0;
    }
    if (param_3 == (double *)0x0) {
      DAT_0015f5b4 = 0x1f;
      return 0x1f;
    }
    puVar5 = &DAT_0015f6b8;
  }
  snprintf((char *)param_3,(long)(int)param_4,"%s",puVar5);
  uVar6 = strlen((char *)param_3);
LAB_001060ac:
  return uVar6 & 0xffffffff;
}

