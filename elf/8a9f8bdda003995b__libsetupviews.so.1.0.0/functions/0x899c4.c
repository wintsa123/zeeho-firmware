// 功能：SetupPassWord::exitPassword：打印退出日志，销毁密码输入视图并关闭界面。
// 名称：exitPassword
// 地址：0x899c4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupPassWord::exitPassword() */

void __thiscall SetupPassWord::exitPassword(SetupPassWord *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x30;
  local_1c = "src/extendedview/setuppassword.cpp";
  local_18 = "void SetupPassWord::exitPassword()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[SetupPassWord]");
  QDebug::operator<<(pQVar1,"exitPassword");
  QDebug::~QDebug(aQStack_28);
  deleteView(this);
  QObject::deleteLater();
  return;
}
