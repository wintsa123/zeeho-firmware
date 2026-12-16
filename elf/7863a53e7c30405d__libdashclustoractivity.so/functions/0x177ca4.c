// 功能：析构 AutoPrint 对象。
// 名称：~AutoPrint
// 地址：0x177ca4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* AutoPrint::~AutoPrint() */

AutoPrint * __thiscall AutoPrint::~AutoPrint(AutoPrint *this)

{
  QDebug *pQVar1;
  QDebug aQStack_50 [4];
  int local_4c;
  RefCount *local_48;
  int local_44;
  RefCount *local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  uStack_38 = 0xd7;
  local_34 = "../../../framework/include/utils/clog.h";
  local_30 = "AutoPrint::~AutoPrint()";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_50,"[QT]");
  local_48 = *(RefCount **)this;
  QtPrivate::RefCount::ref(local_48);
  QString::toLocal8Bit();
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(char *)(*(int *)(local_4c + 0xc) + local_4c));
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Debug]");
  local_40 = *(RefCount **)(this + 4);
  QtPrivate::RefCount::ref(local_40);
  QString::toLocal8Bit();
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(char *)(*(int *)(local_44 + 0xc) + local_44));
  QDebug::operator<<(pQVar1,"[--OUT--]");
  QByteArray::~QByteArray((QByteArray *)&local_44);
  QString::~QString((QString *)&local_40);
  QByteArray::~QByteArray((QByteArray *)&local_4c);
  QString::~QString((QString *)&local_48);
  QDebug::~QDebug(aQStack_50);
  QString::~QString((QString *)(this + 4));
  QString::~QString((QString *)this);
  return this;
}
