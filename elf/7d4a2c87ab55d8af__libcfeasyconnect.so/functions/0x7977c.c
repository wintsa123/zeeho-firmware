// 功能：确认/左键点击处理：按 CFmoto Ride、自定义配对状态与弹窗标志显示菜单/详情、隐藏维修弹窗或关闭配对界面。
// 名称：button_click_en
// 地址：0x7977c
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BaseWidget::button_click_en() */

void __thiscall BaseWidget::button_click_en(BaseWidget *this)

{
  CFmoto_Ride *this_00;
  int iVar1;
  QDebug *pQVar2;
  QDebug aQStack_4c [4];
  QDateTime aQStack_48 [4];
  QString aQStack_44 [4];
  QString aQStack_40 [4];
  undefined4 local_3c;
  undefined4 local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  this_00 = *(CFmoto_Ride **)(this + 0x74);
  if ((this_00 == (CFmoto_Ride *)0x0) || (this_00[0x19] == (CFmoto_Ride)0x0)) {
    iVar1 = *(int *)(this + 0x48);
    if ((*(char *)(iVar1 + 0x126) == '\0') || (*(char *)(iVar1 + 0x124) == '\0')) {
      if (*(char *)(iVar1 + 0xdc) == '\0') {
        if (this[0x25a] != (BaseWidget)0x0) {
          (**(code **)(**(int **)(this + 0x44) + 0x500))();
          this[0x25a] = (BaseWidget)0x0;
          return;
        }
        iVar1 = (**(code **)(**(int **)(this + 0x44) + 0xd4))();
        if (iVar1 != 0) {
          return;
        }
      }
      else {
        BaseDialog::hideFaultClick();
      }
      showMenu((int)this);
    }
    else {
      local_3c = 1;
      local_38 = 0x5ab;
      local_34 = "../../../baseview/basewidget.cpp";
      local_30 = "void BaseWidget::button_click_en()";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_4c,"[BaseWidget]");
      QDateTime::currentDateTime();
      QString::QString(aQStack_44,"yyyy-MM-dd hh:mm:ss");
      QDateTime::toString(aQStack_40);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_40);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x5ab);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"button_click_en");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"===|button_click_en 1");
      QDebug::operator<<(pQVar2,endl);
      QString::~QString(aQStack_40);
      QString::~QString(aQStack_44);
      QDateTime::~QDateTime(aQStack_48);
      QDebug::~QDebug(aQStack_4c);
      local_3c = 1;
      if (*(int *)(*(int *)(this + 0x48) + 0x120) == 3) {
        local_38 = 0x5bb;
        local_34 = "../../../baseview/basewidget.cpp";
        local_30 = "void BaseWidget::button_click_en()";
        local_2c = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<(aQStack_4c,"[BaseWidget]");
        QDateTime::currentDateTime();
        QString::QString(aQStack_44,"yyyy-MM-dd hh:mm:ss");
        QDateTime::toString(aQStack_40);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_40);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x5bb);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"button_click_en");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"===|button_click_en 3");
        QDebug::operator<<(pQVar2,endl);
        QString::~QString(aQStack_40);
        QString::~QString(aQStack_44);
        QDateTime::~QDateTime(aQStack_48);
        QDebug::~QDebug(aQStack_4c);
        BaseDialog::hideMaintenanceDialog(*(BaseDialog **)(this + 0x48));
      }
      else {
        local_38 = 0x5be;
        local_34 = "../../../baseview/basewidget.cpp";
        local_30 = "void BaseWidget::button_click_en()";
        local_2c = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<(aQStack_4c,"[BaseWidget]");
        QDateTime::currentDateTime();
        QString::QString(aQStack_44,"yyyy-MM-dd hh:mm:ss");
        QDateTime::toString(aQStack_40);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_40);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x5be);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"button_click_en");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"===|button_click_en 4");
        QDebug::operator<<(pQVar2,endl);
        QString::~QString(aQStack_40);
        QString::~QString(aQStack_44);
        QDateTime::~QDateTime(aQStack_48);
        QDebug::~QDebug(aQStack_4c);
        BaseDialog::showDetails(*(BaseDialog **)(this + 0x48));
      }
    }
  }
  else {
    CFmoto_Ride::Get_CFmoto_Ride(this_00,1);
  }
  return;
}
