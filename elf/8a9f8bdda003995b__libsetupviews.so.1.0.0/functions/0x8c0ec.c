// 功能：SetupUsbTest::modeChange：切换 USB 测试的读/写模式；参数 0 时按钮显示 Set Test Mode 并隐藏控件、模式标志置 0；非 0 时显示 Write、启用控件、置模式标志为 1 并触发 readBtnClicked，最后刷新模式显示。
// 名称：modeChange
// 地址：0x8c0ec
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupUsbTest::modeChange(int) */

void __thiscall SetupUsbTest::modeChange(SetupUsbTest *this,int param_1)

{
  QDebug *pQVar1;
  QString *pQVar2;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0x94;
  local_24 = "src/extendedview/setupusbtest.cpp";
  local_20 = "void SetupUsbTest::modeChange(int)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[SetupUsbTest]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"modeChange");
  QDebug::operator<<(pQVar1,param_1);
  QDebug::~QDebug(aQStack_30);
  if (param_1 == 0) {
    this[0x24] = (SetupUsbTest)0x0;
    pQVar2 = *(QString **)(*(int *)(this + 0x20) + 0x7c);
    QString::QString((QString *)&local_2c,"Set Test Mode");
    SpIconButton::setDisplayText(pQVar2);
    QString::~QString((QString *)&local_2c);
    QWidget::setEnabled(SUB41(*(undefined4 *)(*(int *)(this + 0x20) + 0x8c),0));
    QWidget::hide();
  }
  else {
    pQVar2 = *(QString **)(*(int *)(this + 0x20) + 0x7c);
    QString::QString((QString *)&local_2c,"Write");
    SpIconButton::setDisplayText(pQVar2);
    QString::~QString((QString *)&local_2c);
    QWidget::show();
    QWidget::setEnabled(SUB41(*(undefined4 *)(*(int *)(this + 0x20) + 0x8c),0));
    this[0x24] = (SetupUsbTest)0x1;
    readBtnClicked();
  }
  refreshMode(this);
  return;
}
