// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::toInt，使用字符串 "QCss::LengthData"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b468f0
// 地址：0x41b468f0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

char FUN_41b468f0(int param_1)

{
  char cVar1;
  int iVar2;

  iVar2 = QVariant::toInt((bool *)(param_1 + 8));
  if (iVar2 - 0x17U < 0x10) {
    cVar1 = "QCss::LengthData"[iVar2 + 0xc];
  }
  else {
    cVar1 = '\0';
  }
  return cVar1;
}
