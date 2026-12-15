// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMetaObject::cast、FUN_0003304c、FUN_000336d4、FUN_00033706、FUN_000331ac，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000332e2
// 地址：0x332e2
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_000332e2(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 extraout_r1;
  int iVar2;
  int iVar3;
  int iVar4;

  if ((int)((uint)*(byte *)(param_1 + 0xc) << 0x1f) < 0) {
    *(byte *)(param_1 + 0xc) = *(byte *)(param_1 + 0xc) & 0xfe;
    iVar2 = *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 4) + 8) + 4) + 0xc);
    iVar4 = *(int *)(iVar2 + 0xc);
    iVar3 = iVar2 + 0x10 + *(int *)(iVar2 + 8) * 4;
    while (iVar2 + 0x10 + iVar4 * 4 != iVar3) {
      iVar3 = iVar3 + 4;
      iVar1 = QMetaObject::cast((QObject *)&QDBusAbstractAdaptor::staticMetaObject);
      param_2 = 0;
      if (iVar1 != 0) {
        FUN_0003304c(param_1);
        param_2 = extraout_r1;
      }
    }
    FUN_000336d4(param_1 + 8,param_2);
    iVar3 = *(int *)(param_1 + 8) + *(int *)(*(int *)(param_1 + 8) + 0xc);
    iVar2 = FUN_00033706(param_1 + 8);
    if (iVar2 != iVar3) {
      FUN_000331ac(iVar3,iVar2,(0x1f - LZCOUNT(iVar2 - iVar3 >> 3)) * 2);
      if (iVar2 - iVar3 < 0x81) {
        FUN_0003371c(iVar3,iVar2,0);
        return;
      }
      iVar4 = iVar3 + 0x80;
      FUN_0003371c(iVar3,iVar4,0);
      for (; iVar2 != iVar4; iVar4 = iVar4 + 8) {
        FUN_00032a22(iVar4);
      }
    }
  }
  return;
}
