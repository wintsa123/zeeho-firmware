// 功能：ActiveLable::keyReleaseEvent(QKeyEvent*)：活动标签按键释放；打印日志 ActiveLable ::keyReleaseEvent 后，把事件转发给 *(int*)(*(int*)(this+4)+8) 所指对象的虚函数 vtable+0x60（keyReleaseEvent）。
// 名称：keyReleaseEvent
// 地址：0xe7254
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ActiveLable::keyReleaseEvent(QKeyEvent*) */

void __thiscall ActiveLable::keyReleaseEvent(ActiveLable *this,QKeyEvent *param_1)

{
  QDebug *this_00;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0xb;
  local_1c = "../../../baseview/basedialog.cpp";
  local_18 = "virtual void ActiveLable::keyReleaseEvent(QKeyEvent*)";
  local_14 = "default";
  QMessageLogger::debug();
  this_00 = (QDebug *)QDebug::operator<<(aQStack_28,"ActiveLable ::keyReleaseEvent");
  QDebug::operator<<(this_00,0xb);
  QDebug::~QDebug(aQStack_28);
  (**(code **)(**(int **)(*(int *)(this + 4) + 8) + 0x60))
            (*(int **)(*(int *)(this + 4) + 8),param_1);
  return;
}
