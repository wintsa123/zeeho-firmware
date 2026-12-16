// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0001c3f0、FUN_00021dbe、endl，使用字符串 "<!NOTATION"，并访问全局量 LAB_0001eabe，根据条件分支处理。
// 名称：FUN_0001ea40
// 地址：0x1ea40
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0001ea40(int param_1,QTextStream *param_2)

{
  QTextStream *pQVar1;
  QTextStream *pQStack_1c;

  pQStack_1c = param_2;
  pQVar1 = (QTextStream *)QTextStream::operator<<(param_2,"<!NOTATION ");
  pQVar1 = (QTextStream *)QTextStream::operator<<(pQVar1,(QString *)(param_1 + 0x1c));
  QTextStream::operator<<(pQVar1,' ');
  if (*(undefined4 **)(param_1 + 0x3c) == &QArrayData::shared_null) {
    pQVar1 = (QTextStream *)QTextStream::operator<<(param_2,"SYSTEM ");
  }
  else {
    pQVar1 = (QTextStream *)QTextStream::operator<<(param_2,"PUBLIC ");
    FUN_0001c3f0((QString *)&pQStack_1c,param_1 + 0x3c);
    QTextStream::operator<<(pQVar1,(QString *)&pQStack_1c);
    FUN_00021dbe((QString *)&pQStack_1c);
    if (*(undefined4 **)(param_1 + 0x38) == &QArrayData::shared_null) goto LAB_0001eabe;
    pQVar1 = (QTextStream *)QTextStream::operator<<(param_2,' ');
  }
  FUN_0001c3f0((QString *)&pQStack_1c,param_1 + 0x38);
  QTextStream::operator<<(pQVar1,(QString *)&pQStack_1c);
  FUN_00021dbe((QString *)&pQStack_1c);
LAB_0001eabe:
  pQVar1 = (QTextStream *)QTextStream::operator<<(param_2,'>');
  endl(pQVar1);
  return;
}
