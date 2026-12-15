// 功能：QWidgetPrivate：设置 Mask_sys。
// 名称：setMask_sys
// 地址：0x418932b6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::setMask_sys(QRegion const&) */

void __thiscall QWidgetPrivate::setMask_sys(QWidgetPrivate *this,QRegion *param_1)

{
  int iVar1;
  int *piVar2;
  int local_2c;
  QArrayData *local_28;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  iVar1 = (**(code **)(*QGuiApplicationPrivate::platform_integration + 8))
                    (QGuiApplicationPrivate::platform_integration,6);
  if (iVar1 == 0) {
    local_24[0] = '\x01';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    local_24[4] = -0x18;
    local_24[5] = '\x03';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_1c =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/kernel/qwidget_qpa.cpp";
    local_18 = "void QWidgetPrivate::setMask_sys(const QRegion&)";
    local_14 = "default";
    QGuiApplication::platformName();
    QString::toLocal8Bit_helper((QChar *)&local_2c,(int)(local_28 + *(int *)(local_28 + 0xc)));
    QMessageLogger::warning
              (local_24,"%s: Not supported on %s.",
               "void QWidgetPrivate::setMask_sys(const QRegion&)",
               local_2c + *(int *)(local_2c + 0xc));
    FUN_41873c34(&local_2c);
    iVar1 = FUN_4186e0b6(local_28);
    if (iVar1 == 0) {
      QArrayData::deallocate(local_28,2,4);
    }
  }
  else {
    iVar1 = QWidget::windowHandle(*(QWidget **)(this + 4));
    if ((iVar1 != 0) && (piVar2 = (int *)QWindow::handle(), piVar2 != (int *)0x0)) {
      (**(code **)(*piVar2 + 0x60))(piVar2,param_1);
    }
  }
  return;
}
