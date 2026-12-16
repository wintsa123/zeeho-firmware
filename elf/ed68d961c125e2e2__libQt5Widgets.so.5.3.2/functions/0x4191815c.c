// 功能：实现 adjustPosition：处理相关业务逻辑；调用 QDialog::adjustPosition、QVariant::toBool、QVariant::~QVariant、QWidget::window、QApplication::desktop，操作全局量 LAB_419181aa、LAB_41918308，根据条件分支处理，包含循环遍历。
// 名称：adjustPosition
// 地址：0x4191815c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDialog::adjustPosition(QWidget*) */

void __thiscall QDialog::adjustPosition(QDialog *this,QWidget *param_1)

{
  bool bVar1;
  int iVar2;
  QWidget *this_00;
  QDesktopWidget *pQVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  QWidget *pQVar9;
  int iVar10;
  Data *local_5c;
  int local_50 [2];
  undefined4 local_48;
  undefined4 uStack_44;
  QVariant local_38 [20];

  if (QGuiApplicationPrivate::platform_theme != (int *)0x0) {
    (**(code **)(*QGuiApplicationPrivate::platform_theme + 0x24))
              (local_38,QGuiApplicationPrivate::platform_theme,0x12);
    iVar2 = ::QVariant::toBool();
    ::QVariant::~QVariant(local_38);
    if (iVar2 != 0) {
      return;
    }
  }
  if ((param_1 == (QWidget *)0x0) ||
     (this_00 = (QWidget *)QWidget::window(param_1), this_00 == (QWidget *)0x0)) {
    QApplication::desktop();
    iVar2 = QDesktopWidget::isVirtualDesktop();
    if (iVar2 == 0) {
      pQVar3 = (QDesktopWidget *)QApplication::desktop();
      this_00 = (QWidget *)0x0;
      pQVar9 = (QWidget *)this;
      goto LAB_419181aa;
    }
    pQVar3 = (QDesktopWidget *)QApplication::desktop();
    QCursor::pos();
    this_00 = (QWidget *)0x0;
    QDesktopWidget::screenNumber(pQVar3,(QPoint *)local_38);
  }
  else {
    pQVar3 = (QDesktopWidget *)QApplication::desktop();
    pQVar9 = this_00;
LAB_419181aa:
    QDesktopWidget::screenNumber(pQVar3,pQVar9);
  }
  QApplication::desktop();
  iVar2 = 0;
  iVar10 = 0;
  QDesktopWidget::availableGeometry((int)local_38);
  iVar8 = 0;
  QApplication::topLevelWidgets();
  do {
    if (*(int *)(local_5c + 0xc) - *(int *)(local_5c + 8) <= iVar10) break;
    pQVar9 = *(QWidget **)(local_5c + (*(int *)(local_5c + 8) + iVar10) * 4 + 0x10);
    iVar4 = FUN_418739be(pQVar9,0xf);
    if (iVar4 != 0) {
      iVar6 = *(int *)(*(int *)(pQVar9 + 0x14) + 0x10);
      iVar4 = QWidget::x(pQVar9);
      iVar7 = *(int *)(*(int *)(pQVar9 + 0x14) + 0x14);
      iVar6 = iVar6 - iVar4;
      iVar4 = QWidget::y();
      if (iVar8 < iVar6) {
        iVar8 = iVar6;
      }
      iVar7 = iVar7 - iVar4;
      if (iVar2 < iVar7) {
        iVar2 = iVar7;
      }
    }
    iVar10 = iVar10 + 1;
  } while ((iVar8 == 0) || (iVar2 == 0));
  if (this_00 == (QWidget *)0x0) goto LAB_41918308;
  iVar2 = QWidget::windowHandle(this_00);
  if (iVar2 != 0) {
    QWidget::windowHandle(this_00);
    QObject::property((char *)&local_48);
    iVar2 = ::QVariant::userType();
    if (iVar2 == 3) {
      piVar5 = (int *)::QVariant::constData();
      local_50[0] = *piVar5;
LAB_419182c2:
      bVar1 = false;
      if (local_50[0] != 0) {
        bVar1 = true;
      }
    }
    else {
      iVar2 = ::QVariant::convert((int)&local_48,(void *)0x3);
      bVar1 = false;
      if (iVar2 != 0) goto LAB_419182c2;
    }
    ::QVariant::~QVariant((QVariant *)&local_48);
    if (bVar1) {
      QWidget::pos();
      goto LAB_41918308;
    }
  }
  local_48 = 0;
  uStack_44 = 0;
  QWidget::mapToGlobal((QPoint *)local_50);
LAB_41918308:
  QWidget::move((QPoint *)this);
  iVar2 = FUN_4186e0b6(local_5c);
  if (iVar2 == 0) {
    QListData::dispose(local_5c);
  }
  return;
}
