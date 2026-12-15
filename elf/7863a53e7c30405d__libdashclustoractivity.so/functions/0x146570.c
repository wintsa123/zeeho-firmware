// 功能：调用 QTimer::start 启动 Qt 定时器。
// 名称：restoryStartTimer
// 地址：0x146570
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CustomFunction::restoryStartTimer() */

void __thiscall CustomFunction::restoryStartTimer(CustomFunction *this)

{
  QDebug aQStack_20 [4];
  undefined4 local_1c;
  undefined4 uStack_18;
  char *local_14;
  char *local_10;
  char *local_c;

  this[0x28] = (CustomFunction)((byte)this[0x28] | 1);
  QTimer::start((int)(this + 0x14));
  local_1c = 1;
  uStack_18 = 0x7c;
  local_14 = "../Menu/MenuSet/SystemSet/CustomFunction.cpp";
  local_10 = "void CustomFunction::restoryStartTimer()";
  local_c = "default";
  QMessageLogger::debug();
  QDebug::operator<<(aQStack_20,"CustomButtons::slot_restoryStartTimer");
  QDebug::~QDebug(aQStack_20);
  return;
}
