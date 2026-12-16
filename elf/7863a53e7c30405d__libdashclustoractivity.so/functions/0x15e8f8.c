// 功能：升级基类视图返回键回调：记录日志，比较当前类名 "SystemUpgrade"，调用 BaseWidget::slots_theme_chage 恢复主题并停止定时器。
// 名称：clickBack
// 地址：0x15e8f8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* SystemUpgradeBaseView::clickBack() */

undefined4 __thiscall SystemUpgradeBaseView::clickBack(SystemUpgradeBaseView *this)

{
  QDebug *pQVar1;
  char *pcVar2;
  int iVar3;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  if (*(int *)(this + 0x25c) != 0) {
    local_2c = 1;
    uStack_28 = 0x48;
    local_24 = "../Menu/Upgrade/systemupgradebaseview.cpp";
    local_20 = "virtual bool SystemUpgradeBaseView::clickBack()";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)
             QDebug::operator<<(aQStack_30,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"SystemUpgradeBaseView");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"clickBack");
    QDebug::operator<<(pQVar1,0x48);
    QDebug::~QDebug(aQStack_30);
    if (*(int *)(this + 0x268) == 1) {
      QString::QString((QString *)aQStack_30,"SystemUpgrade");
      (**(code **)**(undefined4 **)(this + 0x25c))();
      pcVar2 = (char *)QMetaObject::className();
      QString::QString((QString *)&local_2c,pcVar2);
      iVar3 = QString::compare(aQStack_30,(QString *)&local_2c,1);
      QString::~QString((QString *)&local_2c);
      QString::~QString((QString *)aQStack_30);
      if (iVar3 == 0) {
        if (*(BaseWidget **)(*(int *)(this + 4) + 8) != (BaseWidget *)0x0) {
          BaseWidget::slots_theme_chage(*(BaseWidget **)(*(int *)(this + 4) + 8),0);
        }
        local_2c = 1;
        uStack_28 = 0x52;
        local_24 = "../Menu/Upgrade/systemupgradebaseview.cpp";
        local_20 = "virtual bool SystemUpgradeBaseView::clickBack()";
        local_1c = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)
                 QDebug::operator<<(aQStack_30,
                                    "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                   );
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"SystemUpgradeBaseView");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"clickBack");
        QDebug::operator<<(pQVar1,0x52);
      }
      else {
        (**(code **)(**(int **)(this + 0x25c) + 0xd0))(*(int **)(this + 0x25c),0);
        local_2c = 1;
        uStack_28 = 0x57;
        local_24 = "../Menu/Upgrade/systemupgradebaseview.cpp";
        local_20 = "virtual bool SystemUpgradeBaseView::clickBack()";
        local_1c = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)
                 QDebug::operator<<(aQStack_30,
                                    "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                   );
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"SystemUpgradeBaseView");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"clickBack");
        QDebug::operator<<(pQVar1,0x57);
      }
    }
    else {
      QString::QString((QString *)aQStack_30,"Upgrade");
      (**(code **)**(undefined4 **)(this + 0x25c))();
      pcVar2 = (char *)QMetaObject::className();
      QString::QString((QString *)&local_2c,pcVar2);
      iVar3 = QString::compare(aQStack_30,(QString *)&local_2c,1);
      QString::~QString((QString *)&local_2c);
      QString::~QString((QString *)aQStack_30);
      if (iVar3 == 0) {
        iVar3 = *(int *)(this + 0x264);
        if ((iVar3 == 0) || (4 < *(int *)(iVar3 + 0xa0) - 1U)) {
          if (-1 < *(int *)(iVar3 + 0xbc)) {
            QTimer::stop();
          }
          if (*(BaseWidget **)(*(int *)(this + 4) + 8) != (BaseWidget *)0x0) {
            BaseWidget::slots_theme_chage(*(BaseWidget **)(*(int *)(this + 4) + 8),0);
          }
          local_2c = 1;
          uStack_28 = 0x6b;
          local_24 = "../Menu/Upgrade/systemupgradebaseview.cpp";
          local_20 = "virtual bool SystemUpgradeBaseView::clickBack()";
          local_1c = "default";
          QMessageLogger::debug();
          pQVar1 = (QDebug *)
                   QDebug::operator<<(aQStack_30,
                                      "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                     );
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"SystemUpgradeBaseView");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"clickBack");
          QDebug::operator<<(pQVar1,0x6b);
        }
        else {
          local_2c = 1;
          uStack_28 = 0x61;
          local_24 = "../Menu/Upgrade/systemupgradebaseview.cpp";
          local_20 = "virtual bool SystemUpgradeBaseView::clickBack()";
          local_1c = "default";
          QMessageLogger::debug();
          pQVar1 = (QDebug *)
                   QDebug::operator<<(aQStack_30,
                                      "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                     );
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"SystemUpgradeBaseView");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"upgrade...");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"clickBack");
          QDebug::operator<<(pQVar1,0x61);
        }
      }
      else {
        (**(code **)(**(int **)(this + 0x25c) + 0xd0))(*(int **)(this + 0x25c),0);
        local_2c = 1;
        uStack_28 = 0x70;
        local_24 = "../Menu/Upgrade/systemupgradebaseview.cpp";
        local_20 = "virtual bool SystemUpgradeBaseView::clickBack()";
        local_1c = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)
                 QDebug::operator<<(aQStack_30,
                                    "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                   );
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"SystemUpgradeBaseView");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"clickBack");
        QDebug::operator<<(pQVar1,0x70);
      }
    }
    QDebug::~QDebug(aQStack_30);
  }
  return 1;
}
