// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::fromUtf8_helper、FUN_41ad6ade，根据条件分支处理。
// 名称：FUN_41aecad8
// 地址：0x41aecad8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41aecad8(undefined4 *param_1,undefined4 param_2)

{
  QTextStream *this;
  undefined4 uStack_14;

  this = (QTextStream *)*param_1;
  this[0x14] = (QTextStream)0x0;
  uStack_14 = param_2;
  QString::fromUtf8_helper((char *)&uStack_14,0x41bc7e83);
  QTextStream::operator<<(this,(QString *)&uStack_14);
  FUN_41ad6ade((QString *)&uStack_14);
  if (((QTextStream *)*param_1)[0x14] != (QTextStream)0x0) {
    QTextStream::operator<<((QTextStream *)*param_1,' ');
  }
  return;
}
