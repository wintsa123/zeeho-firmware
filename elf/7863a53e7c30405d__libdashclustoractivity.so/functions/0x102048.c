// 功能：BaseWidget::slots_drive_mode：驾驶模式切换槽；模式 0 调用 vtable+0x380，其他模式先调用 vtable+0x37c 再按 1/3/5/7/9/11 分别调用 vtable+0x214/0x224/0x218/0x210/0x21c/0x220 切换对应界面。
// 名称：slots_drive_mode
// 地址：0x102048
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::slots_drive_mode(int) */

void __thiscall BaseWidget::slots_drive_mode(BaseWidget *this,int param_1)

{
  QDebug *pQVar1;
  code *pcVar2;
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
  uStack_38 = 0xcad;
  local_34 = "../../../baseview/basewidget.cpp";
  local_30 = "void BaseWidget::slots_drive_mode(int)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_4c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xcad);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slots_drive_mode");
  QString::QString(aQStack_44,"===|slots_drive_mode: %1");
  QString::arg(aQStack_40,aQStack_44,param_1,0,10,0x20);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QDateTime::~QDateTime(aQStack_50);
  QDebug::~QDebug(aQStack_54);
  if (param_1 == 0) {
    pcVar2 = *(code **)(**(int **)(this + 0x44) + 0x380);
  }
  else {
    (**(code **)(**(int **)(this + 0x44) + 0x37c))();
    switch(param_1) {
    case 1:
      pcVar2 = *(code **)(**(int **)(this + 0x44) + 0x214);
      break;
    default:
      goto switchD_00102150_caseD_2;
    case 3:
      pcVar2 = *(code **)(**(int **)(this + 0x44) + 0x224);
      break;
    case 5:
      pcVar2 = *(code **)(**(int **)(this + 0x44) + 0x218);
      break;
    case 7:
      pcVar2 = *(code **)(**(int **)(this + 0x44) + 0x210);
      break;
    case 9:
      pcVar2 = *(code **)(**(int **)(this + 0x44) + 0x21c);
      break;
    case 0xb:
      pcVar2 = *(code **)(**(int **)(this + 0x44) + 0x220);
    }
  }
  (*pcVar2)();
switchD_00102150_caseD_2:
  return;
}
