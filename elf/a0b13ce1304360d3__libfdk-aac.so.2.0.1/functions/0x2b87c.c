// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002b1fc、FUN_000a899c、LZCOUNT、FUN_0002a9b4、FUN_0002b3a8，操作全局量 LAB_0002b8e2、LAB_0002b964，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002b87c
// 地址：0x2b87c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0002b87c(int param_1,undefined4 param_2,int param_3,uint param_4,int param_5,short *param_6
                 ,undefined4 param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10,
                 undefined4 param_11,undefined4 param_12)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  uint local_30;
  int local_2c [2];

  FUN_0002b1fc(param_3,param_4,param_11,(int)*param_6);
  sVar1 = *param_6;
  uVar2 = FUN_000a899c(param_3,param_4);
  uVar5 = 0x1f - LZCOUNT(param_4);
  iVar8 = uVar5 + ((int)sVar1 - uVar2) * 2;
  uVar10 = iVar8 + 7;
  uVar3 = param_4;
  if ((int)uVar10 < 1) {
    uVar5 = uVar5 - uVar10;
    if (0x1e < (int)uVar5) {
      uVar5 = 0x1f;
    }
    if (0 < (int)param_4) {
      uVar9 = 0xfffffffa;
      iVar8 = 0x51eb851e;
      goto LAB_0002b8e2;
    }
    iVar8 = 0x51eb851e;
    FUN_0002a9b4(&local_30,local_2c,*(undefined1 *)(*(int *)(param_1 + 0x540) + param_5 + 0x56d));
    iVar4 = -3;
LAB_0002b964:
    if (param_4 != 0) {
LAB_0002b99e:
      uVar3 = ~param_4;
      if ((int)~param_4 < (int)param_4) {
        uVar3 = param_4;
      }
      iVar6 = 0x1f - (LZCOUNT(uVar3) - 1U);
      uVar3 = param_4 << (LZCOUNT(uVar3) - 1U & 0xff);
      goto LAB_0002b9b4;
    }
    iVar6 = 0x1f;
LAB_0002b9ba:
    iVar7 = LZCOUNT(iVar8) + 1;
    uVar2 = iVar8 << (LZCOUNT(iVar8) - 1U & 0xff);
    uVar5 = (uVar2 & 0x3fffffff) >> 0x17;
    uVar2 = uVar2 & 0x7fffff;
    iVar8 = *(int *)(&DAT_000c6a70 + (uVar5 + 1) * 4) - *(int *)(&DAT_000c6a70 + uVar5 * 4);
    uVar10 = *(int *)(&DAT_000c6a70 + uVar5 * 4) +
             (int)((ulonglong)((longlong)iVar8 * (longlong)(int)(uVar2 * 0x100)) >> 0x20) * 2;
    if (uVar2 != 0) {
      uVar10 = (uint)((longlong)
                      ((int)((ulonglong)
                             ((longlong)(int)(uVar2 * 0x100) *
                             (longlong)(int)(uVar2 * -0x100 + -0x80000000)) >> 0x20) << 1) *
                      (longlong)
                      (iVar8 - (*(int *)(&DAT_000c6a70 + (uVar5 + 2) * 4) -
                               *(int *)(&DAT_000c6a70 + (uVar5 + 1) * 4))) +
                      ((ulonglong)uVar10 << 0x20) >> 0x20);
    }
    if (iVar7 * -0x80000000 < 0) {
      uVar10 = (int)((ulonglong)((longlong)(int)uVar10 * 0x5a827999) >> 0x20) << 2;
    }
    iVar7 = iVar7 >> 1;
  }
  else {
    uVar9 = iVar8 + 1;
    if (0x1e < (int)uVar10) {
      uVar10 = 0x1f;
    }
    iVar8 = 0x51eb851e >> (uVar10 & 0xff);
    if (0 < (int)param_4) {
LAB_0002b8e2:
      piVar11 = (int *)(param_3 + -4);
      iVar4 = 0;
      do {
        piVar11 = piVar11 + 1;
        iVar4 = iVar4 + 1;
        iVar6 = *piVar11 << (uVar2 & 0xff);
        iVar8 = iVar8 + ((int)((ulonglong)((longlong)iVar6 * (longlong)iVar6) >> 0x20) >>
                        (uVar5 & 0xff));
      } while (iVar4 < (int)param_4);
    }
    if (iVar8 == 0) goto LAB_0002b906;
    FUN_0002a9b4(&local_30,local_2c,*(undefined1 *)(*(int *)(param_1 + 0x540) + param_5 + 0x56d));
    if ((uVar9 & 1) == 0) {
      iVar4 = (int)uVar9 >> 1;
      goto LAB_0002b964;
    }
    iVar8 = iVar8 >> 1;
    iVar4 = (int)(uVar9 + 1) >> 1;
    if (param_4 != 0) goto LAB_0002b99e;
    iVar6 = 0x1f;
LAB_0002b9b4:
    if (iVar8 != 0) goto LAB_0002b9ba;
    iVar7 = 0x10;
    uVar10 = 0x7fffffff;
  }
  if (local_30 == 0) {
    uVar2 = 0;
    iVar8 = 0;
  }
  else {
    if ((int)local_30 < 0) {
      uVar2 = ~local_30;
    }
    else {
      uVar2 = local_30;
    }
    uVar2 = LZCOUNT(uVar2) - 1;
    iVar8 = local_30 << (uVar2 & 0xff);
  }
  *(int *)(param_1 + (param_5 + 0x13e) * 4) =
       (int)((ulonglong)
             ((longlong)iVar8 *
             (longlong)
             ((int)((ulonglong)((longlong)(int)uVar10 * (longlong)(int)uVar3) >> 0x20) << 1)) >>
            0x20);
  iVar8 = iVar6 + (iVar7 - iVar4) + (local_2c[0] - uVar2) + 1;
  iVar4 = param_1 + param_5 * 2;
  *(char *)(param_1 + param_5 + 0x508) = (char)iVar8;
  *(short *)(iVar4 + 0x510) = (short)iVar8 + *(short *)(iVar4 + 0x510);
LAB_0002b906:
  FUN_0002b3a8(param_3,param_6,param_4,param_12,param_7,param_8,param_9,param_10);
  return;
}
