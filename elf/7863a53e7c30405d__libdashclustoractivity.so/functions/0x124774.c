// 功能：CallInfo::UpOperatorRelease：仅输出调试日志（CallInfo::UpOperatorRelease），无其它行为。
// 名称：UpOperatorRelease
// 地址：0x124774
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CallInfo::UpOperatorRelease(OperatorWidget*) */

void CallInfo::UpOperatorRelease(OperatorWidget *param_1)

{
  QDebug *this;
  QDebug aQStack_20 [4];
  undefined4 local_1c;
  undefined4 uStack_18;
  char *local_14;
  char *local_10;
  char *local_c;

  local_1c = 1;
  uStack_18 = 0xa0;
  local_14 = "../Menu/Dialog/CallInfo.cpp";
  local_10 = "virtual void CallInfo::UpOperatorRelease(OperatorWidget*)";
  local_c = "default";
  QMessageLogger::debug();
  this = (QDebug *)QDebug::operator<<(aQStack_20,"CallInfo::");
  QDebug::operator<<(this,"UpOperatorRelease");
  QDebug::~QDebug(aQStack_20);
  return;
}
