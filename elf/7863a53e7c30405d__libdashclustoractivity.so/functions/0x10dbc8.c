// 功能：BaseWidget::keyReleaseEvent：按键释放事件；电源/锁屏状态（this[0x21c] 或宿主对象 +0x16c）下直接返回；按 this+0x214 保存的定时器对象停止长按定时器并经 vtable+0x488 通知，清 this+0x214；对上下键经 vtable+0xfc/0x104 处理，随后调用 pre_button_click，并在未被拦截且 this[0x1ba]==0 时调用 do_button_click。
// 名称：keyReleaseEvent
// 地址：0x10dbc8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::keyReleaseEvent(QKeyEvent*) */

void __thiscall BaseWidget::keyReleaseEvent(BaseWidget *this,QKeyEvent *param_1)

{
  QDebug *pQVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  code *pcVar5;
  QString aQStack_5c [4];
  QDebug aQStack_58 [4];
  QDateTime aQStack_54 [4];
  QString aQStack_50 [4];
  QDebug aQStack_4c [4];
  QDateTime aQStack_48 [4];
  QString aQStack_44 [4];
  QString aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  if ((this[0x21c] != (BaseWidget)0x0) || (*(char *)(*(int *)(this + 0x44) + 0x16c) != '\0')) {
    local_3c = 1;
    uStack_38 = 0x426;
    local_34 = "../../../baseview/basewidget.cpp";
    local_30 = "virtual void BaseWidget::keyReleaseEvent(QKeyEvent*)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_4c,"[BaseWidget]");
    QDateTime::currentDateTime();
    QString::QString(aQStack_44,"yyyy-MM-dd hh:mm:ss");
    QDateTime::toString(aQStack_40);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x426);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"keyReleaseEvent");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"keyReleaseEvent: poweroff or lock");
    QDebug::operator<<(pQVar1,endl);
    QString::~QString(aQStack_40);
    QString::~QString(aQStack_44);
    QDateTime::~QDateTime(aQStack_48);
    QDebug::~QDebug(aQStack_4c);
    return;
  }
  if (*(int *)(this + 0x214) == 1) {
    iVar2 = *(int *)(this + 0x1fc);
LAB_0010dc3c:
    if (-1 < *(int *)(iVar2 + 8)) {
      QTimer::stop();
      (**(code **)(**(int **)(this + 0x44) + 0x488))();
    }
  }
  else if (*(int *)(this + 0x214) == 2) {
    iVar2 = *(int *)(this + 0x200);
    goto LAB_0010dc3c;
  }
  *(undefined4 *)(this + 0x214) = 0;
  iVar2 = *(int *)(param_1 + 0x18);
  if (iVar2 == 0x1100227) {
    pcVar5 = *(code **)(**(int **)(this + 0x44) + 0xfc);
  }
  else {
    if (iVar2 != 0x110022b) goto LAB_0010dc6a;
    pcVar5 = *(code **)(**(int **)(this + 0x44) + 0x104);
  }
  (*pcVar5)();
LAB_0010dc6a:
  QString::number((int)aQStack_5c,iVar2);
  operator+((char *)&local_3c,(QString *)"keyprelease:");
  QString::operator=(aQStack_5c,(QString *)&local_3c);
  QString::~QString((QString *)&local_3c);
  local_3c = 1;
  uStack_38 = 0x443;
  local_34 = "../../../baseview/basewidget.cpp";
  local_30 = "virtual void BaseWidget::keyReleaseEvent(QKeyEvent*)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_40,"[BaseWidget]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"keyReleaseEvent:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,iVar2);
  QDebug::operator<<(pQVar1,aQStack_5c);
  QDebug::~QDebug((QDebug *)aQStack_40);
  pre_button_click(this,iVar2);
  local_3c = 1;
  uStack_38 = 0x445;
  local_34 = "../../../baseview/basewidget.cpp";
  local_30 = "virtual void BaseWidget::keyReleaseEvent(QKeyEvent*)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_58,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_50,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString((QString *)aQStack_4c);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QString *)aQStack_4c);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x445);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"keyReleaseEvent");
  QString::QString((QString *)aQStack_48,"===|keyReleaseEvent: %1, %2");
  uVar3 = isInterceptClick(this);
  QString::arg(aQStack_44,aQStack_48,uVar3,0,10,0x20);
  QString::arg(aQStack_40,aQStack_44,this[0x1ba],0,10,0x20);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QString::~QString((QString *)aQStack_48);
  QString::~QString((QString *)aQStack_4c);
  QString::~QString(aQStack_50);
  QDateTime::~QDateTime(aQStack_54);
  QDebug::~QDebug(aQStack_58);
  iVar4 = isInterceptClick(this);
  if ((iVar4 == 0) && (this[0x1ba] == (BaseWidget)0x0)) {
    do_button_click(this,iVar2);
  }
  QString::~QString(aQStack_5c);
  return;
}
