// 功能：BaseWidget::slots_phone_finish_history：通话记录结束槽；按 QList 头尾指针差统计记录条数并转为非空布尔值，经宿主 vtable+0x440 更新界面。
// 名称：slots_phone_finish_history
// 地址：0x106874
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::slots_phone_finish_history(QList<BtPhoneHistoryRecord>) */

void __thiscall BaseWidget::slots_phone_finish_history(BaseWidget *this,int *param_2)

{
  QDebug *pQVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  QDebug aQStack_54 [4];
  QDateTime aQStack_50 [4];
  QString aQStack_4c [4];
  QString aQStack_48 [4];
  QString aQStack_44 [4];
  QString aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  uStack_38 = 0xf38;
  local_34 = "../../../baseview/basewidget.cpp";
  local_30 = "void BaseWidget::slots_phone_finish_history(QList<BtPhoneHistoryRecord>)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_4c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xf38);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slots_phone_finish_history");
  QString::QString(aQStack_44,"===|slots_phone_finish_history: %1");
  QString::arg(aQStack_40,aQStack_44,*(int *)(*param_2 + 0xc) - *(int *)(*param_2 + 8),0,10,0x20);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QDateTime::~QDateTime(aQStack_50);
  QDebug::~QDebug(aQStack_54);
  iVar3 = *(int *)(*param_2 + 8);
  iVar4 = *(int *)(*param_2 + 0xc);
  iVar5 = iVar4 - iVar3;
  uVar2 = extraout_r1;
  if (iVar4 != iVar3 && -1 < iVar5) {
    uVar2 = 1;
  }
  if (iVar5 < 1) {
    uVar2 = 0;
  }
  (**(code **)(**(int **)(this + 0x44) + 0x440))(*(int **)(this + 0x44),uVar2);
  return;
}
