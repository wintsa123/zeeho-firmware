// 功能：platformtheme：显示 EggsWindows。
// 名称：showEggsWindows
// 地址：0xd5fb0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::showEggsWindows(bool) */

void __thiscall platformtheme::showEggsWindows(platformtheme *this,bool param_1)

{
  QDebug *this_00;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  if (param_1) {
    if (*(int *)(this + 0x3b4) == 0) {
      initEggsDialog();
    }
    QWidget::show();
    QWidget::raise();
  }
  else {
    if (*(int *)(this + 0x3b4) != 0) {
      QWidget::close();
      if (*(int **)(this + 0x3b4) != (int *)0x0) {
        (**(code **)(**(int **)(this + 0x3b4) + 0x10))();
      }
      *(undefined4 *)(this + 0x3b4) = 0;
    }
    QCoreApplication::processEvents(0);
  }
  local_24 = 1;
  uStack_20 = 0x6d8;
  local_1c = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
  local_18 = "void platformtheme::showEggsWindows(bool)";
  local_14 = "default";
  QMessageLogger::debug();
  this_00 = (QDebug *)QDebug::operator<<(aQStack_28,"showEggsWindows");
  QDebug::operator<<(this_00,param_1);
  QDebug::~QDebug(aQStack_28);
  return;
}
