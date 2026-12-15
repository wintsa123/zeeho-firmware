// 功能：QWidget：设置 FocusProxy。
// 名称：setFocusProxy
// 地址：0x418838b4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::setFocusProxy(QWidget*) */

void __thiscall QWidget::setFocusProxy(QWidget *this,QWidget *param_1)

{
  undefined4 uVar1;
  QWidget *this_00;
  QWidgetPrivate *this_01;
  undefined1 auStack_2c [4];
  int local_28;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  this_01 = *(QWidgetPrivate **)(this + 4);
  if (param_1 == (QWidget *)0x0) {
    if (*(int *)(this_01 + 0x40) == 0) {
      return;
    }
  }
  else {
    this_00 = param_1;
    do {
      if (this == this_00) {
        local_24[0] = '\x01';
        local_24[1] = '\0';
        local_24[2] = '\0';
        local_24[3] = '\0';
        local_24[4] = -0x1a;
        local_24[5] = '\x16';
        local_24[6] = '\0';
        local_24[7] = '\0';
        local_1c =
        "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/kernel/qwidget.cpp";
        local_18 = "void QWidget::setFocusProxy(QWidget*)";
        local_14 = "default";
        (*(code *)**(undefined4 **)this)(this);
        uVar1 = QMetaObject::className();
        QObject::objectName();
        FUN_4187a584(&local_28,auStack_2c);
        QMessageLogger::warning
                  (local_24,"QWidget: %s (%s) already in focus proxy chain",uVar1,
                   local_28 + *(int *)(local_28 + 0xc));
        FUN_41873c34(&local_28);
        FUN_4186e0ca(auStack_2c);
        return;
      }
      this_00 = (QWidget *)focusProxy(this_00);
    } while (this_00 != (QWidget *)0x0);
  }
  QWidgetPrivate::createExtra(this_01);
  FUN_4186e10c(*(int *)(this_01 + 0x40) + 0x18,param_1);
  return;
}
