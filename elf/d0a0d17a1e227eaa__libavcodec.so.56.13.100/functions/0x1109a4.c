// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_fast_padded_malloc、memcpy，操作全局量 LAB_00110a14、LAB_00110a18，根据条件分支处理，包含循环遍历。
// 名称：FUN_001109a4
// 地址：0x1109a4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

byte * FUN_001109a4(int param_1,byte *param_2,undefined4 *param_3,byte *param_4,int param_5)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte bVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *__n;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  byte *pbVar10;
  byte *__n_00;

  __n_00 = (byte *)(param_5 + -1);
  *(uint *)(param_1 + 0x66ca8) = (uint)(*param_2 >> 5);
  pbVar10 = param_2 + 1;
  bVar1 = *param_2;
  *(uint *)(param_1 + 0x66cac) = bVar1 & 0x1f;
  if ((int)__n_00 < 2) {
    __n = (byte *)0x0;
    pbVar5 = param_4;
  }
  else {
    pbVar7 = (byte *)0x0;
    do {
      while( true ) {
        pbVar5 = (byte *)(*(uint *)(pbVar10 + (int)pbVar7) + 0xfefffeff &
                         ~*(uint *)(pbVar10 + (int)pbVar7));
        if (((uint)pbVar5 & 0x80008080) == 0) break;
        if (pbVar7 == (byte *)0x0) {
          pbVar5 = pbVar10;
LAB_00110a14:
          __n = pbVar7;
          if (*pbVar5 != 0) goto LAB_00110a18;
        }
        else {
          if (pbVar10[(int)pbVar7] == 0) {
            pbVar7 = pbVar7 + -1;
            pbVar5 = pbVar10 + (int)pbVar7;
            goto LAB_00110a14;
          }
LAB_00110a18:
          pbVar5 = param_2 + (int)(pbVar7 + 1);
          pbVar7 = pbVar7 + 1;
          do {
            __n = pbVar7;
            pbVar5 = pbVar5 + 1;
            pbVar7 = __n + 1;
          } while (*pbVar5 != 0);
        }
        pbVar7 = __n + 2;
        pbVar6 = __n;
        if (((int)pbVar7 < (int)__n_00) && (pbVar6 = __n + (int)pbVar10, pbVar6[1] == 0)) {
          pbVar6 = (byte *)(uint)pbVar6[2];
          if (pbVar6 < &DAT_00000004) {
            pbVar5 = (byte *)(uint)(pbVar6 != (byte *)0x3);
            if (pbVar6 == (byte *)0x0) {
              pbVar5 = (byte *)0x0;
            }
            if (pbVar5 != (byte *)0x0) {
              __n_00 = __n;
            }
            goto LAB_00110a48;
          }
        }
        pbVar8 = __n + 3;
        pbVar5 = pbVar6;
        __n = pbVar7;
        if ((int)__n_00 <= (int)pbVar8) goto LAB_00110a48;
      }
      __n = pbVar7 + 5;
      pbVar6 = pbVar7 + 6;
      pbVar7 = __n;
    } while ((int)pbVar6 < (int)__n_00);
  }
LAB_00110a48:
  iVar9 = ((bVar1 & 0x1f) == 4) + 0x19b2c;
  iVar2 = iVar9 * 4;
  av_fast_padded_malloc(iVar2 + param_1,iVar2 + 8 + param_1,__n_00 + 0x40000,pbVar5,param_4);
  pbVar5 = *(byte **)(param_1 + iVar9 * 4);
  if (pbVar5 == (byte *)0x0) {
    pbVar10 = (byte *)0x0;
  }
  else {
    if ((int)__n < (int)(__n_00 + -1)) {
      memcpy(pbVar5,pbVar10,(size_t)__n);
      pbVar7 = __n;
      while (pbVar6 = __n + 2, (int)pbVar6 < (int)__n_00) {
        pbVar3 = pbVar10 + (int)__n;
        pbVar8 = pbVar7 + 2;
        bVar1 = pbVar3[2];
        if (bVar1 < 4) {
          bVar4 = pbVar10[(int)__n];
          pbVar8 = pbVar7;
          pbVar6 = __n;
          if ((bVar4 != 0) || (!(pbVar3[1] == 0 && bVar1 != 0))) goto LAB_00110adc;
          if (bVar1 != 3) goto LAB_00110b1a;
          pbVar6 = pbVar7 + 1;
          pbVar5[(int)pbVar7] = 0;
          __n = __n + 3;
          pbVar7 = pbVar7 + 2;
          pbVar5[(int)pbVar6] = 0;
        }
        else {
          pbVar5[(int)pbVar7] = pbVar10[(int)__n];
          (pbVar5 + (int)pbVar7)[1] = pbVar3[1];
          bVar4 = pbVar10[(int)pbVar6];
LAB_00110adc:
          __n = pbVar6 + 1;
          pbVar7 = pbVar8 + 1;
          pbVar5[(int)pbVar8] = bVar4;
        }
      }
      if ((int)__n < (int)__n_00) {
        pbVar5[(int)pbVar7] = pbVar10[(int)__n];
        if ((int)(__n + 1) < (int)__n_00) {
          pbVar8 = __n + 2;
          pbVar5[(int)(pbVar7 + 1)] = pbVar10[(int)(__n + 1)];
          pbVar6 = pbVar8;
          if ((int)pbVar8 < (int)__n_00) {
            pbVar6 = (byte *)(uint)pbVar10[(int)pbVar8];
          }
          if ((int)pbVar8 < (int)__n_00) {
            pbVar5[(int)(pbVar7 + 2)] = (byte)pbVar6;
          }
        }
        pbVar7 = pbVar7 + (int)__n_00 + -(int)__n;
        __n = __n_00;
      }
LAB_00110b1a:
      pbVar10 = pbVar5 + (int)pbVar7;
      pbVar10[0] = 0;
      pbVar10[1] = 0;
      pbVar10[2] = 0;
      pbVar10[3] = 0;
      *(undefined4 *)(pbVar10 + 4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      *(undefined4 *)(pbVar10 + 8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      *(undefined4 *)(pbVar10 + 0xc) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      pbVar10[0x10] = 0;
      pbVar10[0x11] = 0;
      pbVar10[0x12] = 0;
      pbVar10[0x13] = 0;
      *(undefined4 *)(pbVar10 + 0x14) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      *(undefined4 *)(pbVar10 + 0x18) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      *(undefined4 *)(pbVar10 + 0x1c) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      *param_3 = pbVar7;
      *(byte **)param_4 = __n + 1;
      return pbVar5;
    }
    iVar2 = *(int *)(param_1 + 4);
    *param_3 = __n_00;
    *(byte **)param_4 = __n_00 + 1;
    if (-1 < *(int *)(iVar2 + 0x5c) << 0x1f) {
      memcpy(pbVar5,pbVar10,(size_t)__n_00);
      return pbVar5;
    }
  }
  return pbVar10;
}
