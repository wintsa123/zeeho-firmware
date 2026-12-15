// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；根据条件分支处理，返回处理结果。
// 名称：FUN_418b4e34
// 地址：0x418b4e34
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418b4e34(undefined4 *param_1,QString *param_2)

{
  QTextStream *pQVar1;

  pQVar1 = (QTextStream *)QTextStream::operator<<((QTextStream *)*param_1,'\"');
  pQVar1 = (QTextStream *)QTextStream::operator<<(pQVar1,param_2);
  QTextStream::operator<<(pQVar1,'\"');
  if (((QTextStream *)*param_1)[0x14] != (QTextStream)0x0) {
    QTextStream::operator<<((QTextStream *)*param_1,' ');
  }
  return param_1;
}
