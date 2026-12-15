// 功能：重建模块对话框：复用/新建 ComDialog(this+0xc) 并更新消息按钮，创建并启动超时定时器连接 dialogTimeSlot。
// 名称：reinitializesModuledialog
// 地址：0x41e99030
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BaseControl::reinitializesModuledialog(QString, int, int) */

void BaseControl::reinitializesModuledialog(QObject *param_1,undefined4 *param_2,undefined4 param_3)

{
  QDebug *pQVar1;
  undefined4 uVar2;
  QTimer *this;
  ComDialog *pCVar3;
  RefCount *local_38;
  RefCount *local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  local_34 = (RefCount *)0x1;
  uStack_30 = 0x279;
  local_2c = "base/basecontrol.cpp";
  local_28 = "void BaseControl::reinitializesModuledialog(QString, int, int)";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_38,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[basecontrol]");
  QDebug::operator<<(pQVar1,"reinitializesModuledialog");
  QDebug::~QDebug((QDebug *)&local_38);
  pCVar3 = *(ComDialog **)(param_1 + 0xc);
  if (pCVar3 == (ComDialog *)0x0) {
    spappframework::UIManager::getDeskTopRect();
    local_38 = (RefCount *)*param_2;
    QtPrivate::RefCount::ref(local_38);
    uVar2 = spappframework::UIManager::getUIHerarchy(0);
    pCVar3 = operator_new(0x1c);
    ComDialog::ComDialog
              (pCVar3,local_34,uStack_30,local_2c,local_28,(QDebug *)&local_38,param_3,uVar2);
    *(ComDialog **)(param_1 + 0xc) = pCVar3;
    QString::~QString((QString *)&local_38);
    QWidget::show();
  }
  else {
    local_34 = (RefCount *)*param_2;
    QtPrivate::RefCount::ref(local_34);
    ComDialog::setMessage(pCVar3,(QString *)&local_34);
    QString::~QString((QString *)&local_34);
    ComDialog::setbtnNum(*(int *)(param_1 + 0xc));
    QObject::disconnect(*(QObject **)(param_1 + 0xc),(char *)0x0,(QObject *)0x0,(char *)0x0);
  }
  if (*(int *)(param_1 + 0x14) == 0) {
    this = operator_new(0x18);
    QTimer::QTimer(this,param_1);
    *(QTimer **)(param_1 + 0x14) = this;
    QObject::connect((QString *)&local_34,this,"2timeout()",param_1,"1dialogTimeSlot()",0);
    QMetaObject::Connection::~Connection((Connection *)&local_34);
  }
  QTimer::start(*(int *)(param_1 + 0x14));
  return;
}
