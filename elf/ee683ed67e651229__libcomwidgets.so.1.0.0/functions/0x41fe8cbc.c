// 功能：SpTableList：读取 CurrentTime。
// 名称：getCurrentTime
// 地址：0x41fe8cbc
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpTableList::getCurrentTime() */

int SpTableList::getCurrentTime(void)

{
  int iVar1;
  int iVar2;
  QDateTime aQStack_24 [4];
  QString aQStack_20 [4];
  QString aQStack_1c [4];

  QDateTime::currentDateTime();
  QString::QString(aQStack_20,"ss");
  QDateTime::toString(aQStack_1c);
  iVar1 = QString::toInt((bool *)aQStack_1c,0);
  QString::~QString(aQStack_1c);
  QString::~QString(aQStack_20);
  QDateTime::~QDateTime(aQStack_24);
  QDateTime::currentDateTime();
  QString::QString(aQStack_20,"zzz");
  QDateTime::toString(aQStack_1c);
  iVar2 = QString::toInt((bool *)aQStack_1c,0);
  QString::~QString(aQStack_1c);
  QString::~QString(aQStack_20);
  QDateTime::~QDateTime(aQStack_24);
  return iVar1 * 1000 + iVar2;
}
