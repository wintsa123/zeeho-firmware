// 功能：内部函数：中止执行流程或报告断言失败；调用 av_get_channel_layout_nb_channels、av_log、abort、av_get_bytes_per_sample、memset，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB_000162de，根据条件分支处理。
// 名称：FUN_000161a4
// 地址：0x161a4
// 组件：libswresample.so.1.1.100
// 反编译器：Ghidra 12.2

undefined4 FUN_000161a4(int param_1,int param_2,int param_3,uint param_4,int param_5)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  void *__s;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  int iVar10;
  undefined2 *puVar11;
  double *pdVar12;
  float *pfVar13;
  float fVar14;
  double dVar15;
  uint local_50;
  int local_4c;

  if (*(code **)(param_1 + 0x3f88) == (code *)0x0) {
    if ((*(int *)(param_1 + 0x3f84) == 0) && (*(int *)(param_1 + 0x3f7c) == 0)) {
      local_50 = 0;
      local_4c = 0;
    }
    else {
      local_50 = param_4 & 0xfffffff0;
      local_4c = *(int *)(param_2 + 0x88) * local_50;
    }
    if ((*(int *)(param_1 + 0x20) != 0 || *(int *)(param_1 + 0x24) != 0) &&
       (iVar9 = *(int *)(param_2 + 0x84), iVar10 = av_get_channel_layout_nb_channels(),
       iVar9 != iVar10)) {
      av_log(0,0,"Assertion %s failed at %s:%d\n",
             "!s->out_ch_layout || out->ch_count == av_get_channel_layout_nb_channels(s->out_ch_layout)"
             ,"libswresample/rematrix.c",0x1bd);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if ((*(int *)(param_1 + 0x18) != 0 || *(int *)(param_1 + 0x1c) != 0) &&
       (iVar9 = *(int *)(param_3 + 0x84), iVar10 = av_get_channel_layout_nb_channels(),
       iVar9 != iVar10)) {
      av_log(0,0,"Assertion %s failed at %s:%d\n",
             "!s-> in_ch_layout || in ->ch_count == av_get_channel_layout_nb_channels(s-> in_ch_layout)"
             ,"libswresample/rematrix.c",0x1be);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    iVar10 = *(int *)(param_2 + 0x84);
    if (0 < iVar10) {
      uVar5 = (uint)*(byte *)(param_1 + 0x3b58);
      pbVar7 = (byte *)(param_1 + 0x3b59);
      iVar9 = 0;
      if (uVar5 == 1) goto LAB_000162de;
      do {
        if (uVar5 == 2) {
          uVar6 = (uint)*pbVar7;
          uVar5 = (uint)pbVar7[1];
          if (*(code **)(param_1 + 0x3f84) == (code *)0x0 || local_50 == 0) {
            iVar10 = *(int *)(param_3 + 0x84) * iVar9;
            (**(code **)(param_1 + 0x3f80))
                      (*(undefined4 *)(param_2 + iVar9 * 4),*(undefined4 *)(param_3 + uVar6 * 4),
                       *(undefined4 *)(param_3 + uVar5 * 4),*(undefined4 *)(param_1 + 0x2b48),
                       iVar10 + uVar6,iVar10 + uVar5,local_50);
          }
          else {
            iVar10 = *(int *)(param_3 + 0x84) * iVar9;
            (**(code **)(param_1 + 0x3f84))
                      (*(undefined4 *)(param_2 + iVar9 * 4),*(undefined4 *)(param_3 + uVar6 * 4),
                       *(undefined4 *)(param_3 + uVar5 * 4),*(undefined4 *)(param_1 + 0x2b54),
                       iVar10 + uVar6,iVar10 + uVar5,local_50);
          }
          if (local_50 == param_4) goto LAB_0001641c;
          iVar10 = *(int *)(param_3 + 0x84) * iVar9;
          (**(code **)(param_1 + 0x3f80))
                    (*(int *)(param_2 + iVar9 * 4) + local_4c,
                     local_4c + *(int *)(param_3 + uVar6 * 4),
                     *(int *)(param_3 + uVar5 * 4) + local_4c,*(undefined4 *)(param_1 + 0x2b48),
                     uVar6 + iVar10,uVar5 + iVar10,param_4 - local_50);
          goto LAB_0001641c;
        }
        pbVar8 = pbVar7;
        if (uVar5 == 0) {
          if (param_5 != 0) {
            __s = *(void **)(param_2 + iVar9 * 4);
            iVar10 = av_get_bytes_per_sample(*(undefined4 *)(param_1 + 0x10));
            memset(__s,0,param_4 * iVar10);
            iVar10 = *(int *)(param_2 + 0x84);
          }
        }
        else if (*(int *)(param_1 + 0x10) == 8) {
          if (0 < (int)param_4) {
            pfVar13 = *(float **)(param_2 + iVar9 * 4);
            iVar4 = 0;
            while( true ) {
              fVar14 = 0.0;
              if (uVar5 != 0) {
                pbVar2 = pbVar7;
                do {
                  pbVar3 = pbVar2 + 1;
                  fVar14 = fVar14 + *(float *)(*(int *)(param_3 + (uint)*pbVar2 * 4) + iVar4) *
                                    *(float *)(param_1 + (iVar9 * 0x20 + (uint)*pbVar2 + 0x6d2) * 4)
                  ;
                  pbVar2 = pbVar3;
                } while (pbVar7 + uVar5 != pbVar3);
              }
              iVar4 = iVar4 + 4;
              *pfVar13 = fVar14;
              pfVar13 = pfVar13 + 1;
              if (param_4 << 2 == iVar4) break;
              uVar5 = (uint)pbVar7[-1];
            }
          }
        }
        else if (*(int *)(param_1 + 0x10) == 9) {
          if (0 < (int)param_4) {
            pdVar12 = *(double **)(param_2 + iVar9 * 4);
            iVar4 = 0;
            while( true ) {
              dVar15 = 0.0;
              if (uVar5 != 0) {
                pbVar2 = pbVar7;
                do {
                  pbVar3 = pbVar2 + 1;
                  dVar15 = dVar15 + (double)*(float *)(param_1 +
                                                      (iVar9 * 0x20 + (uint)*pbVar2 + 0x6d2) * 4) *
                                    *(double *)(*(int *)(param_3 + (uint)*pbVar2 * 4) + iVar4);
                  pbVar2 = pbVar3;
                } while (pbVar7 + uVar5 != pbVar3);
              }
              iVar4 = iVar4 + 8;
              *pdVar12 = dVar15;
              pdVar12 = pdVar12 + 1;
              if (param_4 << 3 == iVar4) break;
              uVar5 = (uint)pbVar7[-1];
            }
          }
        }
        else if (0 < (int)param_4) {
          iVar4 = *(int *)(param_2 + iVar9 * 4);
          puVar11 = (undefined2 *)(iVar4 + -2);
          do {
            iVar1 = 0;
            pbVar2 = pbVar7;
            do {
              pbVar3 = pbVar2 + 1;
              iVar1 = *(int *)(param_1 + (iVar9 * 0x20 + (uint)*pbVar2 + 0xad6) * 4) *
                      (int)*(short *)((int)puVar11 +
                                     *(int *)(param_3 + (uint)*pbVar2 * 4) + (2 - iVar4)) + iVar1;
              pbVar2 = pbVar3;
            } while (pbVar7 + uVar5 != pbVar3);
            puVar11 = puVar11 + 1;
            *puVar11 = (short)(iVar1 + 0x4000 >> 0xf);
          } while ((undefined2 *)(iVar4 + param_4 * 2 + -2) != puVar11);
        }
        while( true ) {
          iVar9 = iVar9 + 1;
          pbVar7 = pbVar8 + 0x21;
          if (iVar10 <= iVar9) {
            return 0;
          }
          uVar5 = (uint)pbVar8[0x20];
          if (uVar5 != 1) break;
LAB_000162de:
          uVar5 = (uint)*pbVar7;
          if (*(float *)(param_1 + (uVar5 + iVar9 * 0x20 + 0x6d2) * 4) == 1.0) {
            pbVar8 = pbVar7;
            if (param_5 == 0) {
              *(undefined4 *)(param_2 + iVar9 * 4) = *(undefined4 *)(param_3 + uVar5 * 4);
            }
            else {
              memcpy(*(void **)(param_2 + iVar9 * 4),*(void **)(param_3 + uVar5 * 4),
                     *(int *)(param_2 + 0x88) * param_4);
              iVar10 = *(int *)(param_2 + 0x84);
            }
          }
          else {
            if (*(code **)(param_1 + 0x3f7c) != (code *)0x0 && local_50 != 0) {
              (**(code **)(param_1 + 0x3f7c))
                        (*(undefined4 *)(param_2 + iVar9 * 4),*(undefined4 *)(param_3 + uVar5 * 4),
                         *(undefined4 *)(param_1 + 0x2b54),*(int *)(param_3 + 0x84) * iVar9 + uVar5,
                         local_50);
            }
            if (local_50 != param_4) {
              (**(code **)(param_1 + 0x3f78))
                        (*(int *)(param_2 + iVar9 * 4) + local_4c,
                         *(int *)(param_3 + uVar5 * 4) + local_4c,*(undefined4 *)(param_1 + 0x2b48),
                         *(int *)(param_3 + 0x84) * iVar9 + uVar5,param_4 - local_50);
            }
LAB_0001641c:
            iVar10 = *(int *)(param_2 + 0x84);
            pbVar8 = pbVar7;
          }
        }
      } while( true );
    }
  }
  else {
    (**(code **)(param_1 + 0x3f88))(param_2,param_3,*(undefined4 *)(param_1 + 0x2b48));
  }
  return 0;
}
