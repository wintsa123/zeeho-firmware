// 功能：DashClustorActivity：处理 Destory 事件。
// 名称：onDestory
// 地址：0xb9bb0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashClustorActivity::onDestory() */

undefined4 __thiscall DashClustorActivity::onDestory(DashClustorActivity *this)

{
  int iVar1;
  QDebug *pQVar2;
  int *piVar3;
  QDebug aQStack_38 [4];
  int local_34;
  QTextStream *local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  iVar1 = (**(code **)(**(int **)(this + 0xc) + 0x14))();
  if (iVar1 != 0) {
    QWidget::hide();
  }
  local_2c = 1;
  uStack_28 = 0x67;
  local_24 = "dashclustoractivity.cpp";
  local_20 = "virtual int DashClustorActivity::onDestory()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT] [DashClusterActivity]:");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"onDestory");
  piVar3 = (int *)QDebug::operator<<(pQVar2,0x67);
  local_34 = *piVar3;
  *(int *)(local_34 + 0xc) = *(int *)(local_34 + 0xc) + 1;
  ::operator<<((QDebug *)&local_30,(QDebug *)&local_34,iVar1);
  endl(local_30);
  QDebug::~QDebug((QDebug *)&local_30);
  QDebug::~QDebug((QDebug *)&local_34);
  QDebug::~QDebug(aQStack_38);
  return 0;
}
