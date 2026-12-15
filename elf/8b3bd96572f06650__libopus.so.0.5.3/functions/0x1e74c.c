// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001ada4、FUN_0001af2c，操作全局量 LAB_0001e77e，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001e74c
// 地址：0x1e74c
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

int FUN_0001e74c(short *param_1,short *param_2,int param_3,int param_4)

{
  short sVar1;
  longlong lVar2;
  short sVar3;
  short sVar4;
  short *psVar6;
  short *psVar5;
  uint uVar7;
  int iVar8;
  int iVar9;

  if (param_3 == 0) {
    if (0 < param_4) {
      iVar9 = 0;
      psVar5 = param_1;
      do {
        psVar6 = psVar5 + 1;
        iVar9 = (int)*psVar5 * (int)*psVar5 + iVar9;
        psVar5 = psVar6;
      } while (psVar6 != param_1 + param_4);
      iVar9 = iVar9 + 1;
      iVar8 = 0;
      psVar5 = param_2;
      do {
        psVar6 = psVar5 + 1;
        iVar8 = (int)*psVar5 * (int)*psVar5 + iVar8;
        psVar5 = psVar6;
      } while (param_2 + param_4 != psVar6);
      iVar8 = iVar8 + 1;
      goto LAB_0001e77e;
    }
  }
  else if (0 < param_4) {
    iVar8 = 1;
    param_2 = param_2 + -1;
    iVar9 = 1;
    psVar5 = param_1;
    do {
      psVar6 = psVar5 + 1;
      param_2 = param_2 + 1;
      sVar1 = (short)(((int)*psVar5 & 0x1ffffU) >> 1);
      sVar3 = (short)(((int)*param_2 & 0x1ffffU) >> 1);
      sVar4 = sVar1 + sVar3;
      sVar1 = sVar1 - sVar3;
      iVar9 = (int)sVar4 * (int)sVar4 + iVar9;
      iVar8 = (int)sVar1 * (int)sVar1 + iVar8;
      psVar5 = psVar6;
    } while (param_1 + param_4 != psVar6);
    goto LAB_0001e77e;
  }
  iVar8 = 1;
  iVar9 = 1;
LAB_0001e77e:
  sVar4 = FUN_0001ada4(iVar9);
  iVar9 = (int)sVar4;
  sVar4 = FUN_0001ada4(iVar8);
  iVar8 = (int)sVar4;
  if (iVar8 < iVar9) {
    iVar9 = FUN_0001af2c(iVar9);
    lVar2 = (longlong)(iVar8 << 0xf) * (longlong)iVar9;
    uVar7 = (uint)lVar2 >> 0x1f | (int)((ulonglong)lVar2 >> 0x20) << 1;
    if (0x7ffe < (int)uVar7) {
      uVar7 = 0x7fff;
    }
    sVar4 = (short)uVar7;
    sVar4 = (short)(((int)sVar4 *
                     (int)(short)((short)((int)sVar4 *
                                          (int)(short)((short)((int)sVar4 *
                                                               (int)(short)((short)(sVar4 * 0x1348 +
                                                                                    0x4000 >> 0xf) +
                                                                           -0x2ea7) + 0x4000 >> 0xf)
                                                      + -0x15) + 0x4000 >> 0xf) + 0x7fff) + 0x4000)
                    * 2 >> 0x11);
  }
  else {
    iVar8 = FUN_0001af2c(iVar8);
    lVar2 = (longlong)(iVar9 << 0xf) * (longlong)iVar8;
    uVar7 = (uint)lVar2 >> 0x1f | (int)((ulonglong)lVar2 >> 0x20) << 1;
    if (0x7ffe < (int)uVar7) {
      uVar7 = 0x7fff;
    }
    sVar4 = (short)uVar7;
    sVar4 = 0x6488 - (short)(((int)sVar4 *
                              (int)(short)((short)((int)sVar4 *
                                                   (int)(short)((short)((int)sVar4 *
                                                                        (int)(short)((short)(sVar4 *
                                                                                             0x1348
                                                  + 0x4000 >> 0xf) + -0x2ea7) + 0x4000 >> 0xf) +
                                                  -0x15) + 0x4000 >> 0xf) + 0x7fff) + 0x4000) * 2 >>
                            0x11);
  }
  return sVar4 * 0x517d >> 0xf;
}
