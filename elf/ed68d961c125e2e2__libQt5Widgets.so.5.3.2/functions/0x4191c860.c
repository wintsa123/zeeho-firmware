// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4191fd28、QRegExp::QRegExp、QRegExp::exactMatch、QRegExp::~QRegExp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4191c860
// 地址：0x4191c860
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4191c860(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_1c;

  if ((*(int *)(*(int *)(param_1 + 0xbc) + 0xc) == *(int *)(*(int *)(param_1 + 0xbc) + 8)) ||
     ((uStack_1c = param_2, iVar1 = FUN_4191fd28(param_2), iVar1 != 0 &&
      ((*(uint *)(param_1 + 0xb0) & 0x400) != 0)))) {
    iVar1 = 1;
  }
  else {
    iVar1 = 0;
    while( true ) {
      iVar2 = *(int *)(param_1 + 0xbc);
      if (*(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8) <= iVar1) break;
      QRegExp::QRegExp((QRegExp *)&uStack_1c,
                       (QRegExp *)(iVar2 + 0x10 + (*(int *)(iVar2 + 8) + iVar1) * 4));
      iVar2 = QRegExp::exactMatch((QString *)&uStack_1c);
      if (iVar2 != 0) {
        QRegExp::~QRegExp((QRegExp *)&uStack_1c);
        return iVar2;
      }
      QRegExp::~QRegExp((QRegExp *)&uStack_1c);
      iVar1 = iVar1 + 1;
    }
    iVar1 = 0;
  }
  return iVar1;
}
