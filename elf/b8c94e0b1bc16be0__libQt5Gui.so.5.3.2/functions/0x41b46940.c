// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::toInt、QFont::setWeight，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b46940
// 地址：0x41b46940
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b46940(int *param_1,QFont *param_2)

{
  int iVar1;

  if (*param_1 == 6) {
    iVar1 = QVariant::toInt((bool *)(param_1 + 2));
    if (iVar1 == 1) {
      iVar1 = 0x32;
    }
    else {
      if (iVar1 != 0xc) {
        return 0;
      }
      iVar1 = 0x4b;
    }
  }
  else {
    if (*param_1 != 1) {
      return 0;
    }
    iVar1 = QVariant::toInt((bool *)(param_1 + 2));
    if (iVar1 < 0x318) {
      if (iVar1 < 0) {
        iVar1 = iVar1 + 7;
      }
      iVar1 = iVar1 >> 3;
    }
    else {
      iVar1 = 99;
    }
  }
  QFont::setWeight(param_2,iVar1);
  return 1;
}
