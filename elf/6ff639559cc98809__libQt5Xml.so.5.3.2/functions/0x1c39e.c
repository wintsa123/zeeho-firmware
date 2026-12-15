// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 endl，使用字符串 "<?"，读写参数对象字段。
// 名称：FUN_0001c39e
// 地址：0x1c39e
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0001c39e(int param_1,QTextStream *param_2)

{
  QTextStream *pQVar1;

  pQVar1 = (QTextStream *)QTextStream::operator<<(param_2,"<?");
  pQVar1 = (QTextStream *)QTextStream::operator<<(pQVar1,(QString *)(param_1 + 0x1c));
  pQVar1 = (QTextStream *)QTextStream::operator<<(pQVar1,' ');
  pQVar1 = (QTextStream *)QTextStream::operator<<(pQVar1,(QString *)(param_1 + 0x20));
  pQVar1 = (QTextStream *)QTextStream::operator<<(pQVar1,"?>");
  endl(pQVar1);
  return;
}
