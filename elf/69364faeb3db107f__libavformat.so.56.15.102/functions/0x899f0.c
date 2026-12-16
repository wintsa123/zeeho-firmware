// 功能：内部函数：中止执行流程或报告断言失败；调用 av_log、abort、av_new_packet、memset、memcpy，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB_00089aec，按多分支选择处理路径。
// 名称：FUN_000899f0
// 地址：0x899f0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

byte * FUN_000899f0(undefined4 param_1,uint *param_2,undefined4 *param_3,int param_4,uint *param_5,
                   byte *param_6,byte *param_7)

{
  byte *pbVar1;
  uint uVar2;
  byte bVar3;
  byte *pbVar4;
  size_t sVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  short *psVar9;
  undefined1 *puVar10;
  int iVar11;
  ushort uVar12;
  ushort uVar13;
  ushort *__dest;
  byte *pbVar14;
  bool bVar15;
  bool bVar16;

  if ((int)param_7 < 1) {
    pbVar1 = (byte *)0xbebbb1b7;
    uVar8 = param_2[0x10043];
LAB_00089aec:
    if (uVar8 != 0) {
      psVar9 = (short *)((int)param_2 + 10);
      iVar11 = 0;
      while (psVar9 = psVar9 + 1, *psVar9 == 0) {
        iVar11 = iVar11 + 1;
        if (iVar11 == 0x80) {
          av_log(0,0,"Assertion %s failed at %s:%d\n","n < 0x80","libavformat/rtpdec_qdm2.c",0xc4);
                    /* WARNING: Subroutine does not return */
          abort();
        }
      }
      pbVar1 = (byte *)av_new_packet(param_4,param_2[1]);
      if (-1 < (int)pbVar1) {
        memset(*(void **)(param_4 + 0x18),0,*(size_t *)(param_4 + 0x1c));
        uVar13 = *(ushort *)((int)param_2 + iVar11 * 2 + 0xc);
        uVar8 = *param_2;
        pbVar1 = *(byte **)(param_4 + 0x18);
        *(undefined4 *)(param_4 + 0x20) = *param_3;
        if (uVar13 < 0x100) {
          __dest = (ushort *)(pbVar1 + 2);
          *pbVar1 = (byte)uVar8;
          pbVar1[1] = (byte)*(undefined2 *)((int)param_2 + iVar11 * 2 + 0xc);
        }
        else {
          *pbVar1 = (byte)uVar8 | 0x80;
          uVar13 = *(ushort *)((int)param_2 + iVar11 * 2 + 0xc);
          __dest = (ushort *)(pbVar1 + 3);
          *(ushort *)(pbVar1 + 1) = uVar13 << 8 | uVar13 >> 8;
        }
        if ((*param_2 - 2 & 0xfffffffd) == 0) {
          uVar8 = (uint)*(ushort *)((int)param_2 + iVar11 * 2 + 0xc);
          sVar5 = *(int *)(param_4 + 0x1c) - ((int)(__dest + 1) - *(int *)(param_4 + 0x18));
          if ((int)sVar5 <= (int)uVar8) {
            uVar8 = sVar5;
          }
          memcpy(__dest + 1,param_2 + iVar11 * 0x200 + 0x43,uVar8);
          *(undefined2 *)((int)param_2 + iVar11 * 2 + 0xc) = 0;
          pbVar6 = *(byte **)(param_4 + 0x18);
          uVar13 = 0;
          uVar12 = 0;
          pbVar1 = pbVar6;
          if (pbVar6 < pbVar6 + param_2[1]) {
            do {
              pbVar7 = pbVar1 + 1;
              uVar12 = uVar12 + *pbVar1;
              pbVar1 = pbVar7;
            } while (pbVar6 + param_2[1] != pbVar7);
            uVar13 = uVar12 >> 8 | uVar12 * 0x100;
          }
          *__dest = uVar13;
        }
        else {
          uVar8 = (uint)*(ushort *)((int)param_2 + iVar11 * 2 + 0xc);
          sVar5 = *(int *)(param_4 + 0x1c) - ((int)__dest - *(int *)(param_4 + 0x18));
          if ((int)sVar5 <= (int)uVar8) {
            uVar8 = sVar5;
          }
          memcpy(__dest,param_2 + iVar11 * 0x200 + 0x43,uVar8);
          *(undefined2 *)((int)param_2 + iVar11 * 2 + 0xc) = 0;
        }
        uVar8 = param_2[0x10043];
        param_2[0x10043] = uVar8 - 1;
        if (uVar8 - 1 == 0) {
          param_2[0x10044] = 0;
        }
        *param_5 = param_2[0x10045];
        param_2[0x10045] = 0xffffffff;
        pbVar1 = (byte *)0x0;
        if (param_2[0x10043] != 0) {
          pbVar1 = (byte *)0x1;
        }
      }
    }
  }
  else {
    if (param_7 == (byte *)0x1) {
      return (byte *)0xbebbb1b7;
    }
    if (*param_6 == 0xff) {
      if (param_2[0x10044] != 0) {
        av_log(param_1,0x18,"Out of sequence config - dropping queue\n");
        param_2[0x10044] = 0;
        memset(param_2 + 3,0,0x100);
      }
      pbVar7 = param_6 + 1;
      pbVar6 = param_7 + -1;
      if (param_7 != (byte *)0x2) {
        pbVar1 = pbVar7;
LAB_00089c56:
        do {
          pbVar14 = (byte *)(uint)*pbVar1;
          bVar3 = pbVar1[1];
          if (pbVar14 < (byte *)0x2) {
            return (byte *)0xbebbb1b7;
          }
          bVar16 = pbVar6 <= pbVar14;
          bVar15 = pbVar14 == pbVar6;
          if (!bVar16 || bVar15) {
            bVar16 = 3 < bVar3;
            bVar15 = bVar3 == 4;
          }
          if (bVar16 && !bVar15) {
            return (byte *)0xbebbb1b7;
          }
          switch(bVar3) {
          case 0:
            pbVar1 = pbVar1 + ((int)pbVar14 - (int)pbVar7);
            if ((int)pbVar1 < 0) {
              return pbVar1;
            }
            pbVar7 = pbVar7 + (int)pbVar1;
            pbVar6 = param_6 + ((int)param_7 - (int)pbVar7);
            *(char **)(param_3[2] + 0x30) = "VUTIL_54";
            goto LAB_00089a2c;
          case 2:
            goto switchD_00089c72_caseD_2;
          case 3:
            if (pbVar14 < (byte *)0x4) {
              return (byte *)0xbebbb1b7;
            }
            *param_2 = (*(ushort *)(pbVar1 + 2) & 0xff) << 8 | (uint)(*(ushort *)(pbVar1 + 2) >> 8);
            break;
          case 4:
            if (pbVar14 < (byte *)0x1e) {
              return (byte *)0xbebbb1b7;
            }
            av_freep(param_3[2] + 0x60);
            iVar11 = FUN_0009f3a4(param_3[2],pbVar14 + 0x1a);
            if (iVar11 != 0) {
              return (byte *)0xfffffff4;
            }
            puVar10 = *(undefined1 **)(param_3[2] + 0x60);
            puVar10[3] = 0xc;
            *puVar10 = 0;
            puVar10[1] = 0;
            puVar10[2] = 0;
            *(undefined4 *)(*(int *)(param_3[2] + 0x60) + 4) = 0x616d7266;
            *(undefined4 *)(*(int *)(param_3[2] + 0x60) + 8) = 0x324d4451;
            *(uint *)(*(int *)(param_3[2] + 0x60) + 0xc) =
                 ((int)(pbVar14 + 6) * 0x100 & 0xffffU | (uint)(pbVar14 + 6) >> 8) << 0x10;
            *(undefined4 *)(*(int *)(param_3[2] + 0x60) + 0x10) = 0x41434451;
            memcpy((void *)(*(int *)(param_3[2] + 0x60) + 0x14),pbVar1 + 2,(size_t)(pbVar14 + -2));
            iVar11 = *(int *)(param_3[2] + 0x60);
            pbVar14[iVar11 + 0x12] = 0;
            pbVar14[iVar11 + 0x13] = 0;
            pbVar14[iVar11 + 0x14] = 0;
            pbVar14[iVar11 + 0x15] = 8;
            iVar11 = *(int *)(param_3[2] + 0x60);
            pbVar14[iVar11 + 0x16] = 0;
            pbVar14[iVar11 + 0x17] = 0;
            pbVar14[iVar11 + 0x18] = 0;
            pbVar14[iVar11 + 0x19] = 0;
            uVar8 = *(uint *)(pbVar1 + 0x1a);
            param_2[1] = uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                         uVar8 >> 0x18;
          default:
          }
          pbVar6 = param_6 + ((int)param_7 - (int)(pbVar1 + (int)pbVar14));
          pbVar1 = pbVar1 + (int)pbVar14;
        } while (1 < (int)pbVar6);
      }
    }
    else if (*(int *)(param_3[2] + 0x30) != 0) {
      pbVar1 = (byte *)0xbebbb1b7;
      pbVar6 = param_7;
      pbVar7 = param_6;
LAB_00089a2c:
      if (3 < (int)pbVar6) {
        while( true ) {
          bVar3 = pbVar7[1];
          uVar8 = (uint)*pbVar7;
          if ((int)((uint)bVar3 << 0x18) < 0) {
            bVar3 = bVar3 & 0x7f;
            pbVar6 = pbVar7 + 4;
            pbVar1 = (byte *)((*(ushort *)(pbVar7 + 2) & 0xff) << 8 |
                             (uint)(*(ushort *)(pbVar7 + 2) >> 8));
          }
          else {
            pbVar1 = (byte *)(uint)pbVar7[2];
            pbVar6 = pbVar7 + 3;
          }
          pbVar14 = pbVar1;
          if (bVar3 == 0x7f) {
            pbVar14 = pbVar1 + 1;
          }
          if (param_6 + ((int)param_7 - (int)pbVar6) < pbVar14 || 0x7f < uVar8) {
            return (byte *)0xbebbb1b7;
          }
          if (bVar3 == 0x7f) {
            pbVar6 = pbVar6 + 1;
          }
          uVar2 = (uint)*(ushort *)((int)param_2 + uVar8 * 2 + 0xc);
          pbVar4 = (byte *)(0x800 - uVar2);
          pbVar14 = pbVar6 + ((int)pbVar1 - (int)(pbVar7 + 1));
          if (pbVar4 <= pbVar6 + ((int)pbVar1 - (int)(pbVar7 + 1))) {
            pbVar14 = pbVar4;
          }
          memcpy((void *)(uVar2 + uVar8 * 0x800 + 0x10c + (int)param_2),pbVar7 + 1,(size_t)pbVar14);
          pbVar6 = pbVar6 + (int)pbVar1;
          pbVar1 = pbVar6 + -(int)pbVar7;
          *(short *)((int)param_2 + uVar8 * 2 + 0xc) =
               (short)pbVar14 + *(short *)((int)param_2 + uVar8 * 2 + 0xc);
          if ((int)pbVar1 < 0) {
            return pbVar1;
          }
          if ((int)(param_6 + ((int)param_7 - (int)pbVar6)) < 4) break;
          pbVar7 = pbVar6;
        }
      }
      uVar8 = param_2[0x10044];
      param_2[0x10045] = *param_5;
      param_2[0x10044] = uVar8 + 1;
      if (param_2[2] <= uVar8 + 1) {
        psVar9 = (short *)((int)param_2 + 10);
        uVar8 = 0;
        param_2[0x10043] = 0;
        do {
          psVar9 = psVar9 + 1;
          if (*psVar9 != 0) {
            uVar8 = uVar8 + 1;
            param_2[0x10043] = uVar8;
          }
        } while ((short *)((int)param_2 + 0x10a) != psVar9);
        goto LAB_00089aec;
      }
    }
LAB_00089d3a:
    pbVar1 = (byte *)0xfffffff5;
  }
  return pbVar1;
switchD_00089c72_caseD_2:
  if (pbVar14 == (byte *)0x2) {
    return (byte *)0xbebbb1b7;
  }
  pbVar4 = pbVar1 + 2;
  pbVar1 = pbVar1 + (int)pbVar14;
  pbVar6 = param_6 + ((int)param_7 - (int)pbVar1);
  param_2[2] = (uint)*pbVar4;
  if ((int)pbVar6 < 2) goto LAB_00089d3a;
  goto LAB_00089c56;
}
