// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0002b324、FUN_00023420、FUN_00024ad8、FUN_00024b60、FUN_0002aa80，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000266d0
// 地址：0x266d0
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_000266d0(int *param_1,int param_2,int param_3,int param_4)

{
  QString *pQVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  QString *pQVar7;
  int iVar8;
  QString *local_2c [2];

  if (param_2 == *(int *)(*param_1 + 0xc) - *(int *)(*param_1 + 8)) {
    *(undefined4 *)(param_4 + 4) = 0;
    *(undefined4 *)(param_4 + 8) = 0;
    if (param_3 == 1) {
      FUN_0002b324(param_4 + 0xc);
    }
  }
  else {
    iVar8 = param_4 + 0xc;
    FUN_00023420(iVar8);
    pQVar1 = (QString *)FUN_00024ad8(*(undefined4 *)(param_4 + 0xc));
    FUN_00023420(iVar8);
    pQVar7 = (QString *)(*(int *)(param_4 + 0xc) + *(int *)(*(int *)(param_4 + 0xc) + 0xc));
    iVar4 = *param_1;
    iVar5 = *(int *)(iVar4 + 8);
    iVar3 = (int)pQVar1 - (int)pQVar7 >> 4;
    while (0 < iVar3) {
      iVar6 = iVar3 >> 1;
      local_2c[0] = pQVar7;
      FUN_00024b60(local_2c,iVar6);
      iVar2 = operator<(local_2c[0],(QString *)(iVar4 + 0x10 + (iVar5 + param_2) * 4));
      if (iVar2 != 0) {
        iVar6 = (iVar3 - iVar6) + -1;
        pQVar7 = local_2c[0] + 0x10;
      }
      iVar3 = iVar6;
    }
    if ((pQVar7 != pQVar1) &&
       (iVar3 = operator==(pQVar7,(QString *)
                                  (*param_1 + 0x10 + (*(int *)(*param_1 + 8) + param_2) * 4)),
       iVar3 != 0)) {
      FUN_000266d0(param_1,param_2 + 1,param_3,pQVar7);
      iVar3 = FUN_0002aa80(pQVar7);
      if (iVar3 == 0) {
        FUN_0002be4e(iVar8,pQVar7,pQVar7 + 0x10);
      }
    }
  }
  return;
}
