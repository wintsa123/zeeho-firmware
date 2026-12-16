// 功能：Menu::slot_BtphoneCallcomming：来电信号槽；操作标志开启且菜单可见时取得 DialogConnect 控件，设置来电状态 1 与地址/号码字段（号码为空时取备用字符串），调用控件虚函数 +0x114 并显示弹窗、停止按键定时器。
// 名称：slot_BtphoneCallcomming
// 地址：0x11929c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Menu::slot_BtphoneCallcomming(_BTAddr, QString, QString) */

void Menu::slot_BtphoneCallcomming
               (QWidget *param_1,int param_2,undefined2 param_3,QString *param_4,QString *param_5)

{
  int iVar1;
  QDebug *pQVar2;
  QString aQStack_40 [4];
  int local_3c;
  undefined2 local_38;
  undefined2 uStack_36;
  int *local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  if ((param_1[0x82] != (QWidget)0x0) && (iVar1 = QWidget::isVisible(param_1), iVar1 != 0)) {
    QString::QString((QString *)&local_3c,"DialogConnect");
    GetWidget((QSharedPointer<OperatorWidget> *)&local_34,param_1,(QString *)&local_3c);
    QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_34);
    QString::~QString((QString *)&local_3c);
    if (local_34 != (int *)0x0) {
      local_34 = (int *)0x1;
      uStack_30 = 0x1f5;
      local_2c = "../Menu/Menu.cpp";
      local_28 = "void Menu::slot_BtphoneCallcomming(BtAddr, QString, QString)";
      local_24 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)
               QDebug::operator<<((QDebug *)&local_3c,
                                  "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                 );
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"Menu");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slot_BtphoneCallcomming");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,param_4);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,param_5);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slot_BtphoneCallcomming");
      QDebug::operator<<(pQVar2,0x1f5);
      QDebug::~QDebug((QDebug *)&local_3c);
      QString::QString((QString *)&local_3c,"DialogConnect");
      GetWidget((QSharedPointer<OperatorWidget> *)&local_34,param_1,(QString *)&local_3c);
      local_34[0x11] = 1;
      QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_34);
      QString::~QString((QString *)&local_3c);
      QString::QString(aQStack_40,"DialogConnect");
      GetWidget((QSharedPointer<OperatorWidget> *)&local_34,param_1,aQStack_40);
      _local_38 = CONCAT22(uStack_36,param_3);
      local_34[0x24] = param_2;
      *(undefined2 *)(local_34 + 0x25) = param_3;
      local_3c = param_2;
      QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_34);
      QString::~QString(aQStack_40);
      if (*(int *)(*(int *)param_4 + 4) == 0) {
        QString::QString((QString *)&local_3c,"DialogConnect");
        GetWidget((QSharedPointer<OperatorWidget> *)&local_34,param_1,(QString *)&local_3c);
        QString::operator=((QString *)(local_34 + 0x1a),param_5);
      }
      else {
        QString::QString((QString *)&local_3c,"DialogConnect");
        GetWidget((QSharedPointer<OperatorWidget> *)&local_34,param_1,(QString *)&local_3c);
        QString::operator=((QString *)(local_34 + 0x1a),param_4);
      }
      QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_34);
      QString::~QString((QString *)&local_3c);
      QString::QString((QString *)&local_3c,"DialogConnect");
      GetWidget((QSharedPointer<OperatorWidget> *)&local_34,param_1,(QString *)&local_3c);
      (**(code **)(*local_34 + 0x114))();
      QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_34);
      QString::~QString((QString *)&local_3c);
      QString::QString((QString *)&local_3c,"DialogConnect");
      GetWidget((QSharedPointer<OperatorWidget> *)&local_34,param_1,(QString *)&local_3c);
      SetCurrentWidget((Menu *)param_1,(QSharedPointer<OperatorWidget> *)&local_34,1);
      QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_34);
      QString::~QString((QString *)&local_3c);
      if (*(int *)(param_1 + 0x88) != 0) {
        QTimer::stop();
      }
    }
  }
  return;
}
