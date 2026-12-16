// 功能：实现 event：处理相关业务逻辑；调用 QApplication::event、closeAllWindows、topLevelWidgets、FUN_41873a28、FUN_41873a32，操作全局量 LAB_418716f2、LAB_4187177e，根据条件分支处理，包含循环遍历。
// 名称：event
// 地址：0x41871620
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplication::event(QEvent*) */

undefined4 __thiscall QApplication::event(QApplication *this,QEvent *param_1)

{
  char cVar1;
  short sVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  QLocale *pQVar7;
  QEvent *pQVar8;
  undefined4 uVar9;
  int iVar10;
  QWidget *pQVar11;
  QWidgetPrivate *this_00;
  QObject *pQVar12;
  QLocale aQStack_40 [4];
  QLocale aQStack_3c [10];
  byte local_32;

  sVar2 = *(short *)(param_1 + 8);
  if (sVar2 == 0x13) {
    pQVar7 = aQStack_3c;
    param_1[10] = (QEvent)((byte)param_1[10] | 4);
    closeAllWindows();
    topLevelWidgets();
    for (iVar10 = 0; iVar3 = FUN_41873a28(pQVar7), iVar10 < iVar3; iVar10 = iVar10 + 1) {
      puVar4 = (undefined4 *)FUN_41873a32(pQVar7,iVar10);
      pQVar11 = (QWidget *)*puVar4;
      iVar3 = QWidget::isVisible(pQVar11);
      if ((((iVar3 != 0) && (cVar1 = *(char *)(*(int *)(pQVar11 + 0x14) + 8), cVar1 != '\x11')) &&
          (cVar1 != '\t')) && ((cVar1 != '\x03' || (*(int *)(*(int *)(pQVar11 + 4) + 8) == 0)))) {
        param_1[10] = (QEvent)((byte)param_1[10] & 0xfb);
        break;
      }
    }
    if ((int)((uint)(byte)param_1[10] << 0x1d) < 0) {
      FUN_41873d92(pQVar7);
      return 1;
    }
LAB_418716f2:
    FUN_41873d92(pQVar7);
  }
  else {
    if (sVar2 == 0x58) {
      pQVar7 = aQStack_40;
      topLevelWidgets();
      for (iVar10 = 0; iVar3 = FUN_41873a28(pQVar7), iVar10 < iVar3; iVar10 = iVar10 + 1) {
        piVar5 = (int *)FUN_41873a32(pQVar7,iVar10);
        iVar3 = *piVar5;
        if ((*(char *)(*(int *)(iVar3 + 0x14) + 8) != '\x11') &&
           (iVar6 = FUN_418739be(iVar3,0x57), iVar6 == 0)) {
          this_00 = *(QWidgetPrivate **)(iVar3 + 4);
          QLocale::QLocale(aQStack_3c);
          QWidgetPrivate::setLocale_helper(this_00,aQStack_3c,true);
          QLocale::~QLocale(aQStack_3c);
        }
      }
      goto LAB_418716f2;
    }
    if (sVar2 == 1) {
      iVar10 = *(int *)(this + 4);
      if (*(int *)(param_1 + 0xc) == *(int *)(iVar10 + 0x90)) {
        iVar3 = iVar10 + 0xb0;
        QBasicTimer::stop();
        pQVar11 = (QWidget *)FUN_4186e0fe(iVar3);
        if (pQVar11 != (QWidget *)0x0) {
          pQVar11 = (QWidget *)QWidget::window(pQVar11);
          iVar6 = FUN_418739be(pQVar11,0x54);
          for (; pQVar11 != (QWidget *)0x0;
              pQVar11 = (QWidget *)QWidget::window(*(QWidget **)(*(int *)(pQVar11 + 4) + 8))) {
            if (iVar6 != 0) goto LAB_4187177e;
            iVar6 = QWidget::isActiveWindow(pQVar11);
            if (*(QWidget **)(*(int *)(pQVar11 + 4) + 8) == (QWidget *)0x0) break;
          }
          if (iVar6 != 0) {
LAB_4187177e:
            QHelpEvent::QHelpEvent((QHelpEvent *)aQStack_3c,0x6e,iVar10 + 0x98,iVar10 + 0xa0);
            pQVar12 = (QObject *)FUN_4186e0fe(iVar3);
            QCoreApplication::sendEvent(pQVar12,(QEvent *)aQStack_3c);
            if ((int)((uint)local_32 << 0x1d) < 0) {
              pQVar11 = (QWidget *)FUN_4186e0fe(iVar3);
              piVar5 = (int *)QWidget::style(pQVar11);
              uVar9 = FUN_4186e0fe(iVar3);
              pQVar12 = (QObject *)(**(code **)(*piVar5 + 0x78))(piVar5,100,0,uVar9,0);
              QBasicTimer::start(iVar10 + 0x94,pQVar12);
            }
            QHelpEvent::~QHelpEvent((QHelpEvent *)aQStack_3c);
          }
        }
      }
      else {
        if (*(int *)(param_1 + 0xc) != *(int *)(iVar10 + 0x94)) goto LAB_41871812;
        QBasicTimer::stop();
      }
    }
  }
  if (*(short *)(param_1 + 8) == 0x59) {
    topLevelWidgets();
    for (iVar10 = 0; iVar3 = FUN_41873a28(aQStack_3c), iVar10 < iVar3; iVar10 = iVar10 + 1) {
      puVar4 = (undefined4 *)FUN_41873a32(aQStack_3c,iVar10);
      pQVar12 = (QObject *)*puVar4;
      if (*(char *)(*(int *)(pQVar12 + 0x14) + 8) != '\x11') {
        pQVar8 = operator_new(0xc);
        QEvent::QEvent(pQVar8,0x59);
        QCoreApplication::postEvent(pQVar12,pQVar8,0);
      }
    }
    FUN_41873d92(aQStack_3c);
  }
LAB_41871812:
  uVar9 = QGuiApplication::event((QEvent *)this);
  return uVar9;
}
