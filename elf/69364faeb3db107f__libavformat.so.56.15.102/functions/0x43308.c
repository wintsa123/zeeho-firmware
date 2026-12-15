// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ffurl_close、av_log、FUN_000431bc、av_rescale_q、av_compare_mod，使用字符串 "No longer receiving playlist %d "，并访问全局量 LAB_00043370，根据条件分支处理。
// 名称：FUN_00043308
// 地址：0x43308
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int FUN_00043308(int param_1,void *param_2)

{
  longlong lVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar9;
  int *piVar8;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint *puVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  longlong lVar21;
  uint local_60;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  iVar18 = *(int *)(param_1 + 0xc);
  iVar5 = *(int *)(iVar18 + 8);
  iVar13 = *(int *)(iVar18 + 0x1c);
  if (iVar5 < 1) {
    iVar11 = *(int *)(param_1 + 0x18);
    if (iVar11 == 0) {
      return -0x20464f45;
    }
    piVar4 = *(int **)(iVar18 + 0xc);
  }
  else {
    piVar4 = *(int **)(iVar18 + 0xc);
    piVar8 = piVar4;
    do {
      piVar7 = piVar8 + 1;
      *(undefined4 *)(*piVar8 + 0x1118) = 0;
      piVar8 = piVar7;
    } while (piVar4 + iVar5 != piVar7);
    iVar11 = *(int *)(param_1 + 0x18);
    if (iVar11 == 0) goto LAB_00043370;
  }
  piVar7 = *(int **)(param_1 + 0x1c);
  piVar8 = piVar7;
  do {
    piVar9 = piVar8 + 1;
    if (*(int *)(*piVar8 + 0x4c) < 0x30) {
      *(undefined4 *)(piVar4[*(int *)(*piVar8 + 4)] + 0x1118) = 1;
    }
    piVar8 = piVar9;
  } while (piVar7 + iVar11 != piVar9);
  if (iVar5 < 1) {
    return -0x20464f45;
  }
LAB_00043370:
  iVar11 = 0;
  do {
    iVar12 = piVar4[iVar11];
    if (*(int *)(iVar12 + 0x1118) == 0) {
      if ((iVar13 == 0) || (*(int *)(iVar12 + 0x1114) == 0)) goto LAB_00043390;
      if (*(int *)(iVar12 + 0x108c) != 0) {
        ffurl_close();
      }
      *(undefined4 *)(iVar12 + 0x108c) = 0;
      *(undefined4 *)(iVar12 + 0x1114) = 0;
      av_log(param_1,0x20,"No longer receiving playlist %d\n",iVar11);
      iVar5 = *(int *)(iVar18 + 8);
      if (iVar5 <= iVar11 + 1) break;
    }
    else {
      if (*(int *)(iVar12 + 0x1114) == 0) {
        *(undefined4 *)(iVar12 + 0x1114) = 1;
        uVar3 = FUN_000431bc(iVar18,iVar12);
        iVar5 = *(int *)(iVar18 + 0x28);
        iVar6 = *(int *)(iVar18 + 0x2c);
        *(undefined4 *)(iVar12 + 0x111c) = uVar3;
        *(undefined4 *)(iVar12 + 0x1034) = 0;
        if (iVar6 != -0x80000000 || iVar5 != 0) {
          *(int *)(iVar12 + 0x2170) = iVar5;
          *(int *)(iVar12 + 0x2174) = iVar6;
          *(undefined4 *)(iVar12 + 0x2178) = 4;
          *(undefined4 *)(iVar12 + 0x217c) = 0xffffffff;
        }
        av_log(param_1,0x20,"Now receiving playlist %d, segment %d\n",iVar11,uVar3);
        iVar5 = *(int *)(iVar18 + 8);
      }
LAB_00043390:
      if (iVar5 <= iVar11 + 1) break;
    }
    iVar11 = iVar11 + 1;
    piVar4 = *(int **)(iVar18 + 0xc);
  } while( true );
  if (0 < iVar5) {
    uVar17 = 0;
    local_60 = 0xffffffff;
LAB_00043510:
    do {
      iVar5 = *(int *)(*(int *)(iVar18 + 0xc) + uVar17 * 4);
      if (*(int *)(iVar5 + 0x1114) == 0) {
        iVar13 = *(int *)(iVar5 + 0x10b8);
LAB_0004352a:
        if (iVar13 == 0) {
LAB_00043530:
          uVar17 = uVar17 + 1;
          if (*(int *)(iVar18 + 8) <= (int)uVar17) break;
          goto LAB_00043510;
        }
LAB_00043410:
        if (local_60 != 0xffffffff) {
          if (*(int *)(iVar5 + 0x10b4) != -0x80000000 || *(int *)(iVar5 + 0x10b0) != 0) {
            iVar12 = *(int *)(*(int *)(iVar18 + 0xc) + local_60 * 4);
            iVar13 = *(int *)(iVar12 + 0x10b0);
            iVar11 = *(int *)(iVar12 + 0x10b4);
            if (iVar11 != -0x80000000 || iVar13 != 0) {
              if (*(int *)(iVar5 + 0x2140) == 0) {
                iVar6 = *(int *)(*(int *)(*(int *)(iVar5 + 0x1098) + 0x1c) +
                                *(int *)(iVar5 + 0x10c0) * 4);
                local_30 = *(undefined4 *)(iVar6 + 0x28);
                local_2c = *(undefined4 *)(iVar6 + 0x2c);
              }
              else {
                local_2c = 90000;
                local_30 = 1;
              }
              uVar20 = av_rescale_q(*(int *)(iVar5 + 0x10b0),*(int *)(iVar5 + 0x10b4),local_30,
                                    local_2c,1,90000);
              if (*(int *)(iVar12 + 0x2140) == 0) {
                iVar5 = *(int *)(*(int *)(*(int *)(iVar12 + 0x1098) + 0x1c) +
                                *(int *)(iVar12 + 0x10c0) * 4);
                local_38 = *(undefined4 *)(iVar5 + 0x28);
                local_34 = *(undefined4 *)(iVar5 + 0x2c);
              }
              else {
                local_38 = 1;
                local_34 = 90000;
              }
              uVar19 = av_rescale_q(iVar13,iVar11,local_38,local_34,1,90000);
              iVar5 = av_compare_mod((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),(int)uVar19,
                                     (int)((ulonglong)uVar19 >> 0x20),0,2);
              local_60 = local_60 & ~(iVar5 >> 0x20);
              if (iVar5 < 0) {
                local_60 = uVar17;
              }
            }
            goto LAB_00043504;
          }
        }
        local_60 = uVar17;
      }
      else {
        if (*(int *)(iVar5 + 0x10b8) != 0) goto LAB_00043410;
        piVar4 = (int *)(iVar5 + 0x1098);
        iVar13 = iVar5 + 0x10a0;
        while (iVar11 = av_read_frame(*piVar4,iVar13), -1 < iVar11) {
          iVar11 = *(int *)(iVar5 + 0x2140);
          if ((iVar11 != 0) && (*(int *)(iVar5 + 0x10c0) == 0)) {
            uVar15 = *(uint *)(iVar5 + 0x2150);
            iVar12 = *(int *)(iVar5 + 0x2154);
            if (iVar12 < 0) {
              uVar2 = *(uint *)(iVar5 + 0x10d0);
              *(undefined4 *)(iVar5 + 0x10b0) = 0;
              *(undefined4 *)(iVar5 + 0x10b4) = 0x80000000;
            }
            else {
              lVar1 = *(longlong *)(iVar5 + 0x2148);
              lVar21 = av_rescale_q(uVar15,iVar12,*(undefined4 *)(**(int **)(*piVar4 + 0x1c) + 0x28)
                                    ,*(undefined4 *)(**(int **)(*piVar4 + 0x1c) + 0x2c),1,90000);
              uVar2 = *(uint *)(iVar5 + 0x10d0);
              uVar16 = 0xffffffff;
              iVar6 = -1;
              *(longlong *)(iVar5 + 0x10b0) = lVar21 + lVar1;
              if (uVar2 != 0) {
                uVar16 = uVar15 + uVar2;
                iVar6 = iVar12 + ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar15,uVar2);
              }
              *(uint *)(iVar5 + 0x2150) = uVar16;
              *(int *)(iVar5 + 0x2154) = iVar6;
            }
            if (uVar2 != 0) {
              uVar3 = av_rescale_q(uVar2,(int)uVar2 >> 0x1f,
                                   *(undefined4 *)(**(int **)(*piVar4 + 0x1c) + 0x28),
                                   *(undefined4 *)(**(int **)(*piVar4 + 0x1c) + 0x2c),1,90000);
              *(undefined4 *)(iVar5 + 0x10d0) = uVar3;
            }
            *(undefined4 *)(iVar5 + 0x10a8) = 0;
            *(undefined4 *)(iVar5 + 0x10ac) = 0x80000000;
          }
          if (*(int *)(iVar18 + 0x24) == -0x80000000 && *(int *)(iVar18 + 0x20) == 0) {
            if (*(int *)(iVar5 + 0x10b4) != *(int *)(iVar18 + 0x24) ||
                *(int *)(iVar5 + 0x10b0) != *(int *)(iVar18 + 0x20)) {
              if (iVar11 == 0) {
                iVar12 = *(int *)(*(int *)(*piVar4 + 0x1c) + *(int *)(iVar5 + 0x10c0) * 4);
                local_50 = *(undefined4 *)(iVar12 + 0x28);
                local_4c = *(undefined4 *)(iVar12 + 0x2c);
              }
              else {
                local_4c = 90000;
                local_50 = 1;
              }
              uVar20 = av_rescale_q(*(int *)(iVar5 + 0x10b0),*(int *)(iVar5 + 0x10b4),local_50,
                                    local_4c,1,1000000);
              *(undefined8 *)(iVar18 + 0x20) = uVar20;
            }
          }
          puVar14 = (uint *)(iVar5 + 0x2170);
          uVar15 = *puVar14;
          iVar12 = *(int *)(iVar5 + 0x2174);
          if (iVar12 == -0x80000000 && uVar15 == 0) {
            iVar13 = *(int *)(iVar5 + 0x10b8);
            goto LAB_0004352a;
          }
          if ((*(int *)(iVar5 + 0x217c) < 0) ||
             (*(int *)(iVar5 + 0x217c) == *(int *)(iVar5 + 0x10c0))) {
            uVar2 = *(uint *)(iVar5 + 0x10b0);
            iVar6 = *(int *)(iVar5 + 0x10b4);
            if (iVar6 == -0x80000000 && uVar2 == 0) {
              iVar13 = *(int *)(iVar5 + 0x10b8);
              *puVar14 = uVar2;
              *(int *)(iVar5 + 0x2174) = iVar6;
            }
            else {
              if (iVar11 == 0) {
                iVar11 = *(int *)(*(int *)(*(int *)(*piVar4 + 0x1c) + *(int *)(iVar5 + 0x10c0) * 4)
                                 + 0x2c);
                iVar10 = iVar11 >> 0x1f;
              }
              else {
                iVar10 = 0;
                iVar11 = 90000;
              }
              uVar20 = av_rescale_rnd(uVar2,iVar6,1000000,0,iVar11,iVar10,2);
              if (((int)(((int)((ulonglong)uVar20 >> 0x20) - iVar12) - (uint)((uint)uVar20 < uVar15)
                        ) < 0) ||
                 ((-1 < *(int *)(iVar5 + 0x2178) << 0x1d && (-1 < *(int *)(iVar5 + 0x10c4) << 0x1f))
                 )) goto LAB_00043652;
              iVar13 = *(int *)(iVar5 + 0x10b8);
              *puVar14 = 0;
              *(undefined4 *)(iVar5 + 0x2174) = 0x80000000;
            }
            if (iVar13 != 0) goto LAB_00043410;
            goto LAB_00043530;
          }
LAB_00043652:
          av_free_packet(iVar13);
          av_init_packet(iVar13);
          *(undefined4 *)(iVar5 + 0x10b8) = 0;
        }
        iVar12 = avio_feof(iVar5 + 0x1000);
        if (iVar12 == 0 && iVar11 != -0x20464f45) {
          return iVar11;
        }
        av_init_packet(iVar13);
        *(undefined4 *)(iVar5 + 0x10b8) = 0;
      }
LAB_00043504:
      uVar17 = uVar17 + 1;
    } while ((int)uVar17 < *(int *)(iVar18 + 8));
    if (local_60 != 0xffffffff) {
      iVar5 = *(int *)(iVar18 + 0xc);
      iVar12 = *(int *)(iVar5 + local_60 * 4);
      memcpy(param_2,(void *)(iVar12 + 0x10a0),0x50);
      iVar11 = *(int *)(iVar5 + local_60 * 4);
      *(int *)((int)param_2 + 0x20) = *(int *)((int)param_2 + 0x20) + *(int *)(iVar12 + 0x10f0);
      av_init_packet(iVar11 + 0x10a0);
      iVar5 = *(int *)((int)param_2 + 0x10);
      iVar13 = *(int *)((int)param_2 + 0x14);
      *(undefined4 *)(iVar11 + 0x10b8) = 0;
      if (iVar13 == -0x80000000 && iVar5 == 0) {
        return 0;
      }
      iVar11 = *(int *)(*(int *)(*(int *)(iVar12 + 0x1098) + 0x1c) + *(int *)(iVar12 + 0x10c0) * 4);
      uVar20 = av_rescale_q(iVar5,iVar13,*(undefined4 *)(iVar11 + 0x28),
                            *(undefined4 *)(iVar11 + 0x2c),1,1000000);
      *(undefined8 *)(iVar18 + 0x28) = uVar20;
      return 0;
    }
  }
  return -0x20464f45;
}
