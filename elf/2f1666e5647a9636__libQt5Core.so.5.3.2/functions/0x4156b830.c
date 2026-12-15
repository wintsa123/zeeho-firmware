// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414e775e、FUN_414e76c0、QByteArray::mid、QByteArray::toInt、FUN_414d7bbc，操作全局量 LAB_4156b874、LAB_4156b89e，根据条件分支处理，包含循环遍历。
// 名称：FUN_4156b830
// 地址：0x4156b830
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4156b830(int *param_1,int param_2,int param_3,int *param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  bool local_2d;
  QByteArray aQStack_2c [8];

  uVar3 = 1;
  FUN_414e775e(param_4,(param_3 - param_2) + *(int *)(*param_4 + 4));
  do {
    while( true ) {
      if (param_3 <= param_2) {
        return uVar3;
      }
      iVar4 = param_2 + 1;
      iVar2 = *param_1 + *(int *)(*param_1 + 0xc);
      uVar1 = (uint)*(byte *)(iVar2 + param_2);
      if (uVar1 != 0x5c) break;
      uVar1 = 0x2f;
LAB_4156b874:
      FUN_414e76c0(param_4,uVar1);
      param_2 = iVar4;
    }
    if (uVar1 != 0x25) {
      if (uVar1 - 0x41 < 0x1a) {
        uVar3 = 0;
      }
      goto LAB_4156b874;
    }
    if (param_3 + -1 == param_2) goto LAB_4156b874;
    if (*(char *)(iVar2 + iVar4) == 'U') {
      iVar2 = 4;
      param_2 = param_2 + 2;
    }
    else {
      iVar2 = 2;
      param_2 = iVar4;
    }
    param_2 = iVar2 + param_2;
    if (param_3 < param_2) {
LAB_4156b89e:
      uVar1 = 0x25;
      goto LAB_4156b874;
    }
    QByteArray::mid((int)aQStack_2c,(int)param_1);
    uVar1 = QByteArray::toInt(aQStack_2c,&local_2d,0x10);
    FUN_414d7bbc(aQStack_2c);
    if (local_2d == false) goto LAB_4156b89e;
    uVar1 = uVar1 & 0xffff;
    if ((uVar1 - 0x41 < 0x1a) || ((0x7f < uVar1 && (iVar2 = QChar::category(uVar1), iVar2 == 0xe))))
    {
      uVar3 = 0;
    }
    FUN_414e76c0(param_4,uVar1);
  } while( true );
}
