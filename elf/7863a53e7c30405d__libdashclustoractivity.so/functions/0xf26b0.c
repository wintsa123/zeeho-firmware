// 功能：BaseTheme::changeTemperatureUintToF：将温度单位切换为华氏度；置单位字段 this+0x1c0=1，输出带时间戳的 [BaseTheme] ... ===|changeTemperatureUintToF 调试日志。
// 名称：changeTemperatureUintToF
// 地址：0xf26b0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseTheme::changeTemperatureUintToF() */

void __thiscall BaseTheme::changeTemperatureUintToF(BaseTheme *this)

{
  QDebug *pQVar1;
  QDebug aQStack_48 [4];
  QDateTime aQStack_44 [4];
  QDebug aQStack_40 [4];
  QDebug aQStack_3c [4];
  QString aQStack_38 [4];
  undefined4 local_34;
  undefined4 local_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  *(undefined4 *)(this + 0x1c0) = 1;
  local_34 = 1;
  local_30 = 0x22d;
  local_2c = "../../../baseview/basetheme.cpp";
  local_28 = "virtual void BaseTheme::changeTemperatureUintToF()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_48,"[BaseTheme]");
  QDebug::QDebug(aQStack_40,pQVar1);
  QDateTime::currentDateTime();
  ::operator<<(aQStack_3c,aQStack_40,aQStack_44);
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_3c,"changeTemperatureUintToF");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x22d);
  QString::QString(aQStack_38,"===|changeTemperatureUintToF");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_38);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_38);
  QDebug::~QDebug(aQStack_3c);
  QDateTime::~QDateTime(aQStack_44);
  QDebug::~QDebug(aQStack_40);
  QDebug::~QDebug(aQStack_48);
  return;
}
