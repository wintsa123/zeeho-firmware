// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_00039b1c、FUN_00040350、FUN_00039dd0、FUN_00039f84、FUN_0003f9a4，使用字符串 "scale"，并访问全局量 LAB_0003a338，根据条件分支处理。
// 名称：FUN_0003a244
// 地址：0x3a244
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

uint FUN_0003a244(int param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  undefined4 uVar8;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int local_47c;
  int local_478;
  int local_474;
  uint local_470;
  int local_44c;
  char acStack_448 [32];
  uint local_428;
  int local_424;

  uVar9 = *(uint *)(param_1 + 0x14);
  if (uVar9 == 0) {
    iVar14 = 0;
  }
  else {
    iVar14 = 0;
    uVar11 = 0;
    do {
      iVar13 = *(int *)(*(int *)(param_1 + 8) + uVar11 * 4);
      iVar2 = FUN_00039b1c(iVar13);
      if (iVar2 == 0) {
        if (*(int *)(*(int *)(iVar13 + 4) + 0x24) == 0) {
          uVar3 = FUN_00040350();
          uVar9 = (uint)(uVar3 != 0xfffffff5) & uVar3 >> 0x1f;
        }
        else {
          uVar3 = FUN_00039dd0(iVar13);
          uVar9 = (uint)(uVar3 != 0xfffffff5) & uVar3 >> 0x1f;
        }
        if (uVar9 != 0) {
          return uVar3;
        }
        uVar9 = *(uint *)(param_1 + 0x14);
        if (-1 < (int)uVar3) {
          iVar14 = iVar14 + 1;
        }
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < uVar9);
    if (uVar9 != 0) {
      iVar13 = 0;
      iVar2 = 0;
      local_47c = 0;
      local_478 = 0;
      local_474 = 0;
      local_470 = 0;
      do {
        iVar12 = *(int *)(*(int *)(param_1 + 8) + local_470 * 4);
        uVar11 = *(uint *)(iVar12 + 0x18);
        if (uVar11 != 0) {
          uVar9 = 0;
          do {
            while (piVar10 = *(int **)(*(int *)(iVar12 + 0x10) + uVar9 * 4), piVar10 != (int *)0x0)
            {
              iVar4 = piVar10[0x10];
              iVar6 = piVar10[0x11];
              bVar1 = false;
              if (iVar6 != 0 && (iVar4 != 0 && iVar4 != iVar6)) {
                iVar4 = FUN_00039f84(iVar4,iVar6,piVar10[4],0);
                bVar1 = iVar4 == 0;
              }
              if (piVar10[4] == 1) {
                iVar4 = piVar10[0x12];
                iVar6 = piVar10[0x13];
                if (iVar6 != 0 && (iVar4 != 0 && iVar4 != iVar6)) {
                  iVar4 = FUN_00039f84(iVar4,iVar6,0);
                  if (iVar4 == 0) {
                    bVar1 = true;
                  }
                  if (piVar10[4] != 1) goto LAB_0003a338;
                }
                if ((piVar10[0x14] == 0) || (piVar10[0x15] == 0)) {
                  iVar2 = iVar2 + 1;
LAB_0003a5cc:
                  iVar4 = piVar10[0x12];
                }
                else {
                  if (piVar10[0x14] == piVar10[0x15]) {
                    local_47c = local_47c + 1;
                    goto LAB_0003a5cc;
                  }
                  if (bVar1) goto LAB_0003a5cc;
                  iVar6 = FUN_0003f9a4();
                  local_478 = local_478 + 1;
                  iVar4 = piVar10[0x12];
                  bVar1 = iVar6 == 0;
                }
                if ((iVar4 == 0) || (piVar10[0x13] == 0)) {
                  iVar2 = iVar2 + 1;
                }
                else if (iVar4 == piVar10[0x13]) {
                  local_47c = local_47c + 1;
                }
                else if (!bVar1) {
                  iVar4 = FUN_0003f720();
                  local_478 = local_478 + 1;
                  bVar1 = iVar4 == 0;
                }
              }
LAB_0003a338:
              iVar4 = piVar10[0x10];
              if ((iVar4 == 0) || (iVar6 = piVar10[0x11], iVar6 == 0)) {
                iVar2 = iVar2 + 1;
LAB_0003a570:
                if (bVar1) {
LAB_0003a354:
                  if (piVar10[4] == 0) {
                    iVar4 = avfilter_get_by_name("scale");
                    if (iVar4 == 0) {
                      av_log(param_2,0x10,
                             "\'scale\' filter not present, cannot convert pixel formats.\n");
                      return 0xffffffea;
                    }
                    snprintf(acStack_448,0x1e,"auto-inserted scaler %d",iVar13);
                    iVar13 = iVar13 + 1;
                    uVar11 = avfilter_graph_create_filter
                                       (&local_44c,iVar4,acStack_448,*(undefined4 *)(param_1 + 0xc),
                                        0,param_1);
                  }
                  else {
                    if (piVar10[4] != 1) {
                      return 0xffffffea;
                    }
                    iVar4 = avfilter_get_by_name("aresample");
                    if (iVar4 == 0) {
                      av_log(param_2,0x10,
                             "\'aresample\' filter not present, cannot convert audio formats.\n");
                      return 0xffffffea;
                    }
                    snprintf(acStack_448,0x1e,"auto-inserted resampler %d",local_474);
                    local_428 = local_428 & 0xffffff00;
                    uVar8 = 0;
                    if (*(int *)(param_1 + 0x2c) != 0) {
                      snprintf((char *)&local_428,0x100,"%s");
                      uVar8 = *(undefined4 *)(param_1 + 0x2c);
                    }
                    uVar11 = avfilter_graph_create_filter
                                       (&local_44c,iVar4,acStack_448,uVar8,0,param_1);
                    local_474 = local_474 + 1;
                  }
                  if ((int)uVar11 < 0) {
                    return uVar11;
                  }
                  uVar11 = avfilter_insert_filter(piVar10,local_44c,0);
                  if ((int)uVar11 < 0) {
                    return uVar11;
                  }
                  uVar11 = FUN_00039dd0(local_44c);
                  if ((int)uVar11 < 0) {
                    return uVar11;
                  }
                  iVar6 = **(int **)(local_44c + 0x10);
                  iVar4 = **(int **)(local_44c + 0x20);
                  if (*(int *)(*(int *)(iVar6 + 0x40) + 8) == 0) {
                    av_log(0,0,"Assertion %s failed at %s:%d\n","inlink-> in_formats->refcount > 0",
                           "libavfilter/avfiltergraph.c",0x237);
                    /* WARNING: Subroutine does not return */
                    abort();
                  }
                  if (*(int *)(*(int *)(iVar6 + 0x44) + 8) == 0) {
                    av_log(0,0,"Assertion %s failed at %s:%d\n","inlink->out_formats->refcount > 0",
                           "libavfilter/avfiltergraph.c",0x238);
                    /* WARNING: Subroutine does not return */
                    abort();
                  }
                  if (*(int *)(*(int *)(iVar4 + 0x40) + 8) == 0) {
                    av_log(0,0,"Assertion %s failed at %s:%d\n","outlink-> in_formats->refcount > 0"
                           ,"libavfilter/avfiltergraph.c",0x239);
                    /* WARNING: Subroutine does not return */
                    abort();
                  }
                  if (*(int *)(*(int *)(iVar4 + 0x44) + 8) == 0) {
                    av_log(0,0,"Assertion %s failed at %s:%d\n","outlink->out_formats->refcount > 0"
                           ,"libavfilter/avfiltergraph.c",0x23a);
                    /* WARNING: Subroutine does not return */
                    abort();
                  }
                  if (*(int *)(iVar4 + 0x10) == 1) {
                    if (*(int *)(*(int *)(iVar6 + 0x48) + 8) == 0) {
                      av_log(0,0,"Assertion %s failed at %s:%d\n",
                             "inlink-> in_samplerates->refcount > 0","libavfilter/avfiltergraph.c",
                             0x23c);
                    /* WARNING: Subroutine does not return */
                      abort();
                    }
                    if (*(int *)(*(int *)(iVar6 + 0x4c) + 8) == 0) {
                      av_log(0,0,"Assertion %s failed at %s:%d\n",
                             "inlink->out_samplerates->refcount > 0","libavfilter/avfiltergraph.c",
                             0x23d);
                    /* WARNING: Subroutine does not return */
                      abort();
                    }
                    if (*(int *)(*(int *)(iVar4 + 0x48) + 8) == 0) {
                      av_log(0,0,"Assertion %s failed at %s:%d\n",
                             "outlink-> in_samplerates->refcount > 0","libavfilter/avfiltergraph.c",
                             0x23e);
                    /* WARNING: Subroutine does not return */
                      abort();
                    }
                    if (*(int *)(*(int *)(iVar4 + 0x4c) + 8) == 0) {
                      av_log(0,0,"Assertion %s failed at %s:%d\n",
                             "outlink->out_samplerates->refcount > 0","libavfilter/avfiltergraph.c",
                             0x23f);
                    /* WARNING: Subroutine does not return */
                      abort();
                    }
                    if (*(int *)(*(int *)(iVar6 + 0x50) + 0xc) == 0) {
                      av_log(0,0,"Assertion %s failed at %s:%d\n",
                             "inlink-> in_channel_layouts->refcount > 0",
                             "libavfilter/avfiltergraph.c",0x240);
                    /* WARNING: Subroutine does not return */
                      abort();
                    }
                    if (*(int *)(*(int *)(iVar6 + 0x54) + 0xc) == 0) {
                      av_log(0,0,"Assertion %s failed at %s:%d\n",
                             "inlink->out_channel_layouts->refcount > 0",
                             "libavfilter/avfiltergraph.c",0x241);
                    /* WARNING: Subroutine does not return */
                      abort();
                    }
                    if (*(int *)(*(int *)(iVar4 + 0x50) + 0xc) == 0) {
                      av_log(0,0,"Assertion %s failed at %s:%d\n",
                             "outlink-> in_channel_layouts->refcount > 0",
                             "libavfilter/avfiltergraph.c",0x242);
                    /* WARNING: Subroutine does not return */
                      abort();
                    }
                    if (*(int *)(*(int *)(iVar4 + 0x54) + 0xc) == 0) {
                      av_log(0,0,"Assertion %s failed at %s:%d\n",
                             "outlink->out_channel_layouts->refcount > 0",
                             "libavfilter/avfiltergraph.c",0x243);
                    /* WARNING: Subroutine does not return */
                      abort();
                    }
                  }
                  iVar5 = FUN_0003f470(*(int *)(iVar6 + 0x40),*(int *)(iVar6 + 0x44),
                                       *(undefined4 *)(iVar6 + 0x10));
                  if ((iVar5 != 0) &&
                     (iVar5 = FUN_0003f470(*(undefined4 *)(iVar4 + 0x40),
                                           *(undefined4 *)(iVar4 + 0x44),
                                           *(undefined4 *)(iVar4 + 0x10)), iVar5 != 0)) {
                    if (*(int *)(iVar6 + 0x10) != 1) goto LAB_0003a4a6;
LAB_0003a622:
                    iVar5 = FUN_0003f720(*(undefined4 *)(iVar6 + 0x48),*(undefined4 *)(iVar6 + 0x4c)
                                        );
                    if ((iVar5 != 0) &&
                       (iVar6 = FUN_0003f9a4(*(undefined4 *)(iVar6 + 0x50),
                                             *(undefined4 *)(iVar6 + 0x54)), iVar6 != 0))
                    goto LAB_0003a4a6;
                    if (*(int *)(iVar4 + 0x10) == 1) {
                      uVar11 = 0xffffffda;
                      goto LAB_0003a644;
                    }
LAB_0003a65c:
                    uVar11 = 0xffffffda;
LAB_0003a660:
                    av_log(param_2,0x10,
                           "Impossible to convert between the formats supported by the filter \'%s\' and the filter \'%s\'\n"
                           ,*(undefined4 *)(*piVar10 + 8),*(undefined4 *)(piVar10[2] + 8));
                    return uVar11;
                  }
                  uVar11 = 0xffffffda;
                  if (*(int *)(iVar6 + 0x10) == 1) goto LAB_0003a622;
LAB_0003a4a6:
                  if (*(int *)(iVar4 + 0x10) == 1) {
LAB_0003a644:
                    iVar6 = FUN_0003f720(*(undefined4 *)(iVar4 + 0x48),*(undefined4 *)(iVar4 + 0x4c)
                                        );
                    if ((iVar6 == 0) ||
                       (iVar4 = FUN_0003f9a4(*(undefined4 *)(iVar4 + 0x50),
                                             *(undefined4 *)(iVar4 + 0x54)), iVar4 == 0))
                    goto LAB_0003a65c;
                  }
                  if ((int)uVar11 < 0) goto LAB_0003a660;
                  uVar11 = *(uint *)(iVar12 + 0x18);
                  break;
                }
              }
              else {
                if (iVar4 == iVar6) {
                  local_47c = local_47c + 1;
                  goto LAB_0003a570;
                }
                if (bVar1) goto LAB_0003a354;
                local_478 = local_478 + 1;
                iVar4 = FUN_0003f470(iVar4,iVar6,piVar10[4]);
                if (iVar4 == 0) goto LAB_0003a354;
              }
              uVar11 = *(uint *)(iVar12 + 0x18);
              uVar9 = uVar9 + 1;
              if (uVar11 <= uVar9) goto LAB_0003a4c0;
            }
            uVar9 = uVar9 + 1;
          } while (uVar9 < uVar11);
LAB_0003a4c0:
          uVar9 = *(uint *)(param_1 + 0x14);
        }
        local_470 = local_470 + 1;
        if (uVar9 <= local_470) {
          iVar13 = local_478;
          iVar12 = iVar2;
          av_log(param_1,0x30,"query_formats: %d queried, %d merged, %d already done, %d delayed\n",
                 iVar14,local_478,local_47c,iVar2);
          if (iVar2 == 0) {
            return 0;
          }
          if (iVar14 != 0 || local_478 != 0) {
            return 0xfffffff5;
          }
          av_bprint_init(&local_428,0,1);
          uVar9 = *(uint *)(param_1 + 0x14);
          if (uVar9 != 0) {
            uVar11 = 0;
            do {
              iVar2 = *(int *)(*(int *)(param_1 + 8) + uVar11 * 4);
              iVar14 = FUN_00039b1c(iVar2);
              if (iVar14 == 0) {
                if (local_424 == 0) {
                  pcVar7 = "";
                }
                else {
                  pcVar7 = ", ";
                }
                av_bprintf(&local_428,&DAT_00083d38,pcVar7,*(undefined4 *)(iVar2 + 8));
                uVar9 = *(uint *)(param_1 + 0x14);
              }
              uVar11 = uVar11 + 1;
            } while (uVar11 < uVar9);
          }
          av_log(param_1,0x10,
                 "The following filters could not choose their formats: %s\nConsider inserting the (a)format filter near their input or output.\n"
                 ,local_428,iVar13,local_47c,iVar12);
          return 0xfffffffb;
        }
      } while( true );
    }
  }
  av_log(param_1,0x30,"query_formats: %d queried, %d merged, %d already done, %d delayed\n",iVar14,0
         ,0,0);
  return 0;
}
