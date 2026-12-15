// 功能：EasyConnectWidget::ecGetQRCodeUrl：记录日志，把传入 std::string 的内容赋给成员 mUrl（this+0x24 的 QString），再输出 "----mUrl:" 调试日志。
// 名称：ecGetQRCodeUrl
// 地址：0x50f64
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* EasyConnectWidget::ecGetQRCodeUrl(std::__cxx11::string) */

void __thiscall EasyConnectWidget::ecGetQRCodeUrl(EasyConnectWidget *this,undefined4 *param_2)

{
  QDebug *pQVar1;
  QTextStream *pQVar2;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0x9b;
  local_24 = "clusterview/cluster/easyconnect/easyconnectview_cf.cpp";
  local_20 = "void EasyConnectWidget::ecGetQRCodeUrl(std::string)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[easyconnectview_cf]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"ecGetQRCodeUrl");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x9b);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_30);
  QString::operator=((QString *)(this + 0x24),(char *)*param_2);
  local_2c = 1;
  uStack_28 = 0x9d;
  local_24 = "clusterview/cluster/easyconnect/easyconnectview_cf.cpp";
  local_20 = "void EasyConnectWidget::ecGetQRCodeUrl(std::string)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[easyconnectview_cf]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"----mUrl:");
  pQVar2 = (QTextStream *)QTextStream::operator<<(*(QTextStream **)pQVar1,'\"');
  pQVar2 = (QTextStream *)QTextStream::operator<<(pQVar2,(QString *)(this + 0x24));
  QTextStream::operator<<(pQVar2,'\"');
  QDebug::maybeSpace(pQVar1);
  QDebug::~QDebug(aQStack_30);
  return;
}
