// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QByteArray::resize、FUN_414e5194，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_415bce50
// 地址：0x415bce50
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QByteArray * FUN_415bce50(QByteArray *param_1,int param_2,int param_3,uint *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar1 = param_3 * 2;
  if ((param_4 == (uint *)0x0) || (-1 < (int)(*param_4 << 0x1f))) {
    iVar1 = iVar1 + 2;
  }
  if (param_5 == 0) {
    param_5 = 2;
  }
  *(undefined1 **)param_1 = QArrayData::shared_null;
  QByteArray::resize(param_1,iVar1);
  FUN_414e5194(param_1);
  iVar2 = *(int *)param_1;
  iVar1 = *(int *)(iVar2 + 0xc);
  iVar3 = iVar2 + iVar1;
  if ((param_4 == (uint *)0x0) || (iVar4 = iVar3, -1 < (int)(*param_4 << 0x1f))) {
    iVar4 = iVar3 + 2;
    if (param_5 == 1) {
      *(undefined1 *)(iVar2 + iVar1) = 0xfe;
      *(undefined1 *)(iVar3 + 1) = 0xff;
      iVar4 = iVar3 + 2;
    }
    else {
      *(undefined1 *)(iVar2 + iVar1) = 0xff;
      *(undefined1 *)(iVar3 + 1) = 0xfe;
    }
  }
  iVar1 = 0;
  if (param_5 == 1) {
    for (; iVar1 < param_3; iVar1 = iVar1 + 1) {
      *(char *)(iVar4 + iVar1 * 2) = (char)((ushort)*(undefined2 *)(param_2 + iVar1 * 2) >> 8);
      *(char *)(iVar4 + 1 + iVar1 * 2) = (char)*(undefined2 *)(param_2 + iVar1 * 2);
    }
  }
  else {
    for (; iVar1 < param_3; iVar1 = iVar1 + 1) {
      *(char *)(iVar4 + iVar1 * 2) = (char)*(undefined2 *)(param_2 + iVar1 * 2);
      *(char *)(iVar4 + 1 + iVar1 * 2) = (char)((ushort)*(undefined2 *)(param_2 + iVar1 * 2) >> 8);
    }
  }
  if (param_4 != (uint *)0x0) {
    param_4[1] = 0;
    *param_4 = *param_4 | 1;
  }
  return param_1;
}
