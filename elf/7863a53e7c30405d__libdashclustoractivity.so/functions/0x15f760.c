// 功能：SystemUpgrade：显示 Event。
// 名称：showEvent
// 地址：0x15f760
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* SystemUpgrade::showEvent(QShowEvent*) */

void SystemUpgrade::showEvent(QShowEvent *param_1)

{
  QDebug *pQVar1;
  undefined4 uVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0xa0;
  local_1c = "../Menu/Upgrade/systemupgrade.cpp";
  local_18 = "virtual void SystemUpgrade::showEvent(QShowEvent*)";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(aQStack_28,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"SystemUpgrade");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"showEvent");
  QDebug::operator<<(pQVar1,0xa0);
  QDebug::~QDebug(aQStack_28);
  BaseDeviceWidget::showEvent(param_1);
  uVar2 = QAbstractScrollArea::verticalScrollBar();
  QAbstractSlider::triggerAction(uVar2,5);
  return;
}
