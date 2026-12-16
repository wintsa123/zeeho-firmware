// 功能：升级基类视图确认键回调：记录日志并调用 FUN_0015e646（QSharedPointer 控制块释放辅助）。
// 名称：clickEnter
// 地址：0x15e840
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* SystemUpgradeBaseView::clickEnter() */

undefined4 __thiscall SystemUpgradeBaseView::clickEnter(SystemUpgradeBaseView *this)

{
  QDebug *pQVar1;
  undefined4 uVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  int local_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  uVar2 = 0;
  if (*(int *)(this + 0x25c) != 0) {
    local_24 = 1;
    local_20 = 0x3e;
    local_1c = "../Menu/Upgrade/systemupgradebaseview.cpp";
    local_18 = "virtual bool SystemUpgradeBaseView::clickEnter()";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)
             QDebug::operator<<(aQStack_28,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"SystemUpgradeBaseView");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"clickEnter");
    QDebug::operator<<(pQVar1,0x3e);
    QDebug::~QDebug(aQStack_28);
    local_24 = 0;
    local_20 = 0;
    (**(code **)(**(int **)(this + 0x25c) + 0xd4))(*(int **)(this + 0x25c),&local_24);
    if (local_20 != 0) {
      FUN_0015e646();
    }
    uVar2 = 1;
  }
  return uVar2;
}
