// 功能：SetupUsbTest::speedClicked：USB 速率单选项点击槽；动态转换 sender 为 QRadioButton，与当前选中项比较后切换三组控件显隐，并按端口向 usb_speed_switch 写入 0（Full）或 1（High）。
// 名称：speedClicked
// 地址：0x8c644
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupUsbTest::speedClicked() */

void SetupUsbTest::speedClicked(void)

{
  QDebug *pQVar1;
  char *pcVar2;
  SetupUsbTest *in_r0;
  int iVar3;
  int iVar4;
  undefined *in_r1;
  QDebug aQStack_28 [4];
  undefined4 uStack_24;
  undefined4 uStack_20;
  char *pcStack_1c;
  SetupUsbTest *local_18;
  char *local_14;

  local_18 = in_r0;
  local_14 = in_r1;
  iVar3 = QObject::sender();
  iVar4 = 0;
  if (iVar3 != 0) {
    local_18 = (SetupUsbTest *)&QRadioButton::typeinfo;
    local_14 = &QObject::typeinfo;
    iVar4 = __dynamic_cast(iVar3,&QObject::typeinfo,&QRadioButton::typeinfo,0);
  }
  readParameter(in_r0);
  if (iVar4 == 0) {
    return;
  }
  if (*(int *)(*(int *)(in_r0 + 0x20) + 0x24) != iVar4) {
    QWidget::hide();
    QWidget::hide();
    QWidget::hide();
    QAbstractButton::setChecked(SUB41(*(undefined4 *)(*(int *)(in_r0 + 0x20) + 100),0));
    iVar4 = *(int *)(in_r0 + 0x28);
    uStack_24 = 1;
    uStack_20 = 0x1e5;
    pcStack_1c = "src/extendedview/setupusbtest.cpp";
    local_18 = (SetupUsbTest *)0xb05bc;
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[SetupUsbTest]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"change to full speed.");
    QDebug::operator<<(pQVar1,iVar4);
    QDebug::~QDebug(aQStack_28);
    if (iVar4 == 0) {
      pcVar2 = "echo 0 > /sys/devices/platform/ehci-platform.1/usb_speed_switch";
    }
    else {
      if (iVar4 != 1) {
        return;
      }
      pcVar2 = "echo 0 > /sys/devices/platform/ehci-platform.2/usb_speed_switch";
    }
    system(pcVar2);
    return;
  }
  QWidget::show();
  QWidget::show();
  QWidget::show();
  iVar4 = *(int *)(in_r0 + 0x28);
  uStack_24 = 1;
  uStack_20 = 0x1db;
  pcStack_1c = "src/extendedview/setupusbtest.cpp";
  local_18 = (SetupUsbTest *)0xb0503;
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[SetupUsbTest]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"change to high speed.");
  QDebug::operator<<(pQVar1,iVar4);
  QDebug::~QDebug(aQStack_28);
  if (iVar4 == 0) {
    pcVar2 = "echo 1 > /sys/devices/platform/ehci-platform.1/usb_speed_switch";
  }
  else {
    if (iVar4 != 1) {
      return;
    }
    pcVar2 = "echo 1 > /sys/devices/platform/ehci-platform.2/usb_speed_switch";
  }
  system(pcVar2);
  return;
}
