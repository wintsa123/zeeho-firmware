// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::toBool、QVariant::~QVariant、QApplication::desktop、QDesktopWidget::screenGeometry、QDesktopWidget::availableGeometry，根据条件分支处理，返回处理结果。
// 名称：FUN_418e7b60
// 地址：0x418e7b60
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QWidget * FUN_418e7b60(QWidget *param_1)

{
  int iVar1;
  QVariant aQStack_28 [20];

  if (QGuiApplicationPrivate::platform_theme != (int *)0x0) {
    (**(code **)(*QGuiApplicationPrivate::platform_theme + 0x24))
              (aQStack_28,QGuiApplicationPrivate::platform_theme,0x15);
    iVar1 = QVariant::toBool();
    QVariant::~QVariant(aQStack_28);
    if (iVar1 != 0) {
      QApplication::desktop();
      QDesktopWidget::screenGeometry(param_1);
      return param_1;
    }
  }
  QApplication::desktop();
  QDesktopWidget::availableGeometry(param_1);
  return param_1;
}
