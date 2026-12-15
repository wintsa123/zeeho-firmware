// 功能：StatusDataInfo::slots_update_remain_day：保存保养剩余天数参数到 this+0x6c，打印日志后调用 checkStatusUpdate。
// 名称：slots_update_remain_day
// 地址：0x1339bc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* StatusDataInfo::slots_update_remain_day(int) */

void __thiscall StatusDataInfo::slots_update_remain_day(StatusDataInfo *this,int param_1)

{
  QDebug *this_00;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x35;
  *(int *)(this + 0x6c) = param_1;
  local_1c = "../Menu/ZeehoSet/StatusDataInfo.cpp";
  local_18 = "void StatusDataInfo::slots_update_remain_day(int)";
  local_14 = "default";
  QMessageLogger::debug();
  this_00 = (QDebug *)QDebug::operator<<(aQStack_28,"StatusDataInfo::slots_update_remain_day");
  QDebug::operator<<(this_00,param_1);
  QDebug::~QDebug(aQStack_28);
  checkStatusUpdate(this);
  return;
}
