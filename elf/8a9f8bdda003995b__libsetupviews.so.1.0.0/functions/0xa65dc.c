// 功能：SetupUsbTest 合并槽/信号分发（编译器内联副本）：处理返回（exitEqSig+deleteLater）、modeChange(int) 切换读写模式与 Set Test Mode/Write 文本、readBtnClicked/writeBtnClicked、uphyAdd/Dec、TEST_EYE/J/K/SE0 设置 UsbControl 测试模式 4/1/2/3、speed 切换（写 ehci-platform.1/2 usb_speed_switch 0/1）、refreshMode/refreshUphy、readParameter/openIICDebug 等。
// 名称：FUN_000a65dc
// 地址：0xa65dc
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000a65dc(SetupUsbTest *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  QDebug *pQVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  QString *pQVar6;
  uint uVar7;
  uint uVar8;
  uint uStack_30;
  uint uStack_2c;
  undefined4 uStack_28;
  char *pcStack_24;
  char *pcStack_20;
  char *pcStack_1c;

  switch(param_2) {
  case 0:
    SetupUsbTest::exitEqSig(param_1);
    return;
  case 1:
    pcStack_24 = (char *)0x1;
    pcStack_20 = (char *)0x8d;
    pcStack_1c = "src/extendedview/setupusbtest.cpp";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&uStack_28,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[SetupUsbTest]");
    QDebug::operator<<(pQVar2,"returnBtnClicked");
    QDebug::~QDebug((QDebug *)&uStack_28);
    SetupUsbTest::exitEqSig(param_1);
    QObject::deleteLater();
    return;
  case 2:
    QWidget::show();
    QWidget::show();
    devmem_main(0x9c000000,0x18c,'\x01',(uint *)((int)register0x00000054 + -0xc));
    return;
  case 3:
    QAbstractButton::setChecked(SUB41(*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x14),0));
    QWidget::hide();
    QWidget::hide();
    devmem_main(0x9c000000,0x18c,'\x01',(uint *)((int)register0x00000054 + -0xc));
    devmem_main(0x9c102000,0x900,'\x01',(uint *)((int)register0x00000054 + -0xc));
    return;
  case 4:
    iVar5 = **(int **)(param_3 + 4);
    uStack_2c = 1;
    uStack_28 = 0x94;
    pcStack_24 = "src/extendedview/setupusbtest.cpp";
    pcStack_20 = "void SetupUsbTest::modeChange(int)";
    pcStack_1c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&uStack_30,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[SetupUsbTest]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"modeChange");
    QDebug::operator<<(pQVar2,iVar5);
    QDebug::~QDebug((QDebug *)&uStack_30);
    if (iVar5 == 0) {
      param_1[0x24] = (SetupUsbTest)0x0;
      pQVar6 = *(QString **)(*(int *)(param_1 + 0x20) + 0x7c);
      QString::QString((QString *)&uStack_2c,"Set Test Mode");
      SpIconButton::setDisplayText(pQVar6);
      QString::~QString((QString *)&uStack_2c);
      QWidget::setEnabled(SUB41(*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x8c),0));
      QWidget::hide();
    }
    else {
      pQVar6 = *(QString **)(*(int *)(param_1 + 0x20) + 0x7c);
      QString::QString((QString *)&uStack_2c,"Write");
      SpIconButton::setDisplayText(pQVar6);
      QString::~QString((QString *)&uStack_2c);
      QWidget::show();
      QWidget::setEnabled(SUB41(*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x8c),0));
      param_1[0x24] = (SetupUsbTest)0x1;
      SetupUsbTest::readBtnClicked();
    }
    SetupUsbTest::refreshMode(param_1);
    return;
  case 5:
    break;
  case 6:
    uVar8 = *(uint *)(param_1 + 0x38);
    if (*(int *)(param_1 + 0x34) == 0) {
      if (uVar8 - 0x60 < 0x1f) {
        uVar8 = uVar8 + 1;
        goto LAB_0008bba4;
      }
      if (0x1e < uVar8 - 0x41) {
        if ((uVar8 & 0xffffffbf) == 0) {
          uVar8 = 0x60;
        }
        goto LAB_0008bba4;
      }
    }
    else if ((uVar8 & 0x1f) == 0) goto LAB_0008bba4;
    uVar8 = uVar8 - 1;
LAB_0008bba4:
    *(uint *)(param_1 + 0x38) = uVar8;
    SetupUsbTest::refreshUphy(param_1);
    pcStack_24 = (char *)0x1;
    pcStack_20 = (char *)0xcb;
    pcStack_1c = "src/extendedview/setupusbtest.cpp";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&uStack_28,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[SetupUsbTest]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"uphyDecClicked");
    QDebug::operator<<(pQVar2,uVar8);
    QDebug::~QDebug((QDebug *)&uStack_28);
    return;
  case 7:
    SetupUsbTest::readBtnClicked();
    return;
  case 8:
    uStack_2c = 1;
    uStack_28 = 0xe9;
    pcStack_24 = "src/extendedview/setupusbtest.cpp";
    pcStack_20 = "void SetupUsbTest::writeBtnClicked()";
    pcStack_1c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&uStack_30,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[SetupUsbTest]");
    QDebug::operator<<(pQVar2,"writeBtnClicked");
    QDebug::~QDebug((QDebug *)&uStack_30);
    SetupUsbTest::readParameter(param_1);
    if (param_1[0x24] == (SetupUsbTest)0x0) {
      uVar8 = *(int *)(param_1 + 0x28) * 0x80 + 0x9c004a90;
      iVar5 = *(int *)(param_1 + 0x30);
      if (iVar5 == 0) {
        if (*(int *)(param_1 + 0x2c) == 1) {
          uStack_30 = 4;
        }
        else {
          uStack_30 = 1;
        }
      }
      else if (iVar5 == 1) {
        uStack_30 = 9;
        if (*(int *)(param_1 + 0x2c) == 1) {
          uStack_30 = 0xb;
        }
      }
      else if (iVar5 == 2) {
        uStack_30 = 10;
        if (*(int *)(param_1 + 0x2c) == 1) {
          uStack_30 = 0xc;
        }
      }
      else if (iVar5 == 3) {
        uStack_30 = 7;
      }
      else {
        uStack_2c = 1;
        if (iVar5 == 4) {
          uStack_28 = 0x116;
          pcStack_24 = "src/extendedview/setupusbtest.cpp";
          pcStack_20 = "void SetupUsbTest::writeBtnClicked()";
          pcStack_1c = "default";
          QMessageLogger::debug();
          pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&uStack_30,"[QT]");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[SetupUsbTest]");
          QDebug::operator<<(pQVar2,"nothing to do.");
        }
        else {
          uStack_28 = 0x11a;
          pcStack_24 = "src/extendedview/setupusbtest.cpp";
          pcStack_20 = "void SetupUsbTest::writeBtnClicked()";
          pcStack_1c = "default";
          QMessageLogger::debug();
          pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&uStack_30,"[QT]");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[SetupUsbTest]");
          QDebug::operator<<(pQVar2,"not support!");
        }
        QDebug::~QDebug((QDebug *)&uStack_30);
        uStack_30 = 0;
      }
      uVar7 = uVar8 & 0xff0;
      uVar8 = uVar8 & 0xfffff000;
    }
    else {
      if (*(int *)(param_1 + 0x34) == 0) {
        uVar7 = 0x9c000190;
      }
      else if (*(int *)(param_1 + 0x34) == 1) {
        uVar7 = *(int *)(param_1 + 0x28) * 0x80 + 0x9c004a9c;
        SetupUsbTest::openIICDebug(param_1);
      }
      else {
        uVar7 = 0x9c004a90;
      }
      uVar8 = uVar7 & 0xfffff000;
      uVar7 = uVar7 & 0xfff;
      if (*(int *)(param_1 + 0x34) == 0) {
        uStack_30 = *(uint *)(param_1 + 0x38);
        devmem_main(uVar8,uVar7,'\0',&uStack_2c);
        uStack_2c = uStack_2c & ~(0xff << (*(int *)(param_1 + 0x28) << 3 & 0xffU));
        uStack_30 = uStack_30 << (*(int *)(param_1 + 0x28) << 3 & 0xffU) | uStack_2c | 0x7f7f0000;
      }
      else if (*(int *)(param_1 + 0x34) == 1) {
        uStack_30 = *(uint *)(param_1 + 0x38);
      }
    }
    devmem_main(uVar8,uVar7,'\x01',&uStack_30);
    return;
  case 9:
    iVar4 = QObject::sender();
    iVar5 = 0;
    if (iVar4 != 0) {
      iVar5 = __dynamic_cast(iVar4,&QObject::typeinfo,&QRadioButton::typeinfo,0);
    }
    SetupUsbTest::readParameter(param_1);
    if (iVar5 == 0) {
      return;
    }
    if (*(int *)(*(int *)(param_1 + 0x20) + 0x24) != iVar5) {
      QWidget::hide();
      QWidget::hide();
      QWidget::hide();
      QAbstractButton::setChecked(SUB41(*(undefined4 *)(*(int *)(param_1 + 0x20) + 100),0));
      iVar5 = *(int *)(param_1 + 0x28);
      pcStack_24 = (char *)0x1;
      pcStack_20 = (char *)0x1e5;
      pcStack_1c = "src/extendedview/setupusbtest.cpp";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&uStack_28,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[SetupUsbTest]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"change to full speed.");
      QDebug::operator<<(pQVar2,iVar5);
      QDebug::~QDebug((QDebug *)&uStack_28);
      if (iVar5 == 0) {
        pcVar3 = "echo 0 > /sys/devices/platform/ehci-platform.1/usb_speed_switch";
      }
      else {
        if (iVar5 != 1) {
          return;
        }
        pcVar3 = "echo 0 > /sys/devices/platform/ehci-platform.2/usb_speed_switch";
      }
      system(pcVar3);
      return;
    }
    QWidget::show();
    QWidget::show();
    QWidget::show();
    iVar5 = *(int *)(param_1 + 0x28);
    pcStack_24 = (char *)0x1;
    pcStack_20 = (char *)0x1db;
    pcStack_1c = "src/extendedview/setupusbtest.cpp";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&uStack_28,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[SetupUsbTest]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"change to high speed.");
    QDebug::operator<<(pQVar2,iVar5);
    QDebug::~QDebug((QDebug *)&uStack_28);
    if (iVar5 == 0) {
      pcVar3 = "echo 1 > /sys/devices/platform/ehci-platform.1/usb_speed_switch";
    }
    else {
      if (iVar5 != 1) {
        return;
      }
      pcVar3 = "echo 1 > /sys/devices/platform/ehci-platform.2/usb_speed_switch";
    }
    system(pcVar3);
    return;
  case 10:
    uVar1 = UsbControl::getInstance();
    UsbControl::setUsbTestMode(uVar1,4);
    pcStack_1c = (char *)0x1;
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&pcStack_20,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[SetupUsbTest]");
    QDebug::operator<<(pQVar2,"Setup--TEST_EYE");
    QDebug::~QDebug((QDebug *)&pcStack_20);
    return;
  case 0xb:
    uVar1 = UsbControl::getInstance();
    UsbControl::setUsbTestMode(uVar1,1);
    pcStack_1c = (char *)0x1;
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&pcStack_20,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[SetupUsbTest]");
    QDebug::operator<<(pQVar2,"Setup--TEST_J");
    QDebug::~QDebug((QDebug *)&pcStack_20);
    return;
  case 0xc:
    uVar1 = UsbControl::getInstance();
    UsbControl::setUsbTestMode(uVar1,2);
    pcStack_1c = (char *)0x1;
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&pcStack_20,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[SetupUsbTest]");
    QDebug::operator<<(pQVar2,"Setup--TEST_K");
    QDebug::~QDebug((QDebug *)&pcStack_20);
    return;
  case 0xd:
    uVar1 = UsbControl::getInstance();
    UsbControl::setUsbTestMode(uVar1,3);
    pcStack_1c = (char *)0x1;
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&pcStack_20,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[SetupUsbTest]");
    QDebug::operator<<(pQVar2,"Setup--TEST_SE0");
    QDebug::~QDebug((QDebug *)&pcStack_20);
    return;
  default:
    return;
  }
  uVar8 = *(uint *)(param_1 + 0x38);
  if (*(int *)(param_1 + 0x34) == 0) {
    if (uVar8 - 0x61 < 0x1f) {
      uVar8 = uVar8 - 1;
      goto LAB_0008baf0;
    }
    if (0x1e < uVar8 - 0x40) {
      if (uVar8 == 0x60) {
        uVar8 = 0x40;
      }
      else if (uVar8 == 0) {
        uVar8 = 0x40;
      }
      goto LAB_0008baf0;
    }
  }
  else if ((uVar8 & 0x1f) == 0x1f) goto LAB_0008baf0;
  uVar8 = uVar8 + 1;
LAB_0008baf0:
  *(uint *)(param_1 + 0x38) = uVar8;
  SetupUsbTest::refreshUphy(param_1);
  pcStack_24 = (char *)0x1;
  pcStack_20 = (char *)0xb6;
  pcStack_1c = "src/extendedview/setupusbtest.cpp";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&uStack_28,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[SetupUsbTest]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"uphyAddClicked");
  QDebug::operator<<(pQVar2,uVar8);
  QDebug::~QDebug((QDebug *)&uStack_28);
  return;
}
