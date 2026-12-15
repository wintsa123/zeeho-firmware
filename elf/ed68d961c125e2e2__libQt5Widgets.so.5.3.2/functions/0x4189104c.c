// 功能：实现 availableGeometry：处理相关业务逻辑；调用 QDesktopWidget::availableGeometry、QMessageLogger::warning、FUN_41891138、screenNumber，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，读写参数对象字段。
// 名称：availableGeometry
// 地址：0x4189104c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDesktopWidget::availableGeometry(QWidget const*) const */

QWidget * QDesktopWidget::availableGeometry(QWidget *param_1)

{
  QDesktopWidget *in_r1;
  QWidget *in_r2;
  int local_2c;
  int local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  if (in_r2 == (QWidget *)0x0) {
    local_2c = 1;
    local_28 = 0x40;
    local_24 =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/kernel/qdesktopwidget.cpp";
    local_20 = "const QRect QDesktopWidget::availableGeometry(const QWidget*) const";
    local_1c = "default";
    QMessageLogger::warning
              ((char *)&local_2c,
               "QDesktopWidget::availableGeometry(): Attempt to get the available geometry of a null widget"
              );
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
    *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  }
  else {
    FUN_41891138(&local_2c);
    if ((local_24 == (char *)(local_2c + -1)) && (local_20 == (char *)(local_28 + -1))) {
      screenNumber(in_r1,in_r2);
      availableGeometry((int)param_1);
    }
    else {
      *(int *)param_1 = local_2c;
      *(int *)(param_1 + 4) = local_28;
      *(char **)(param_1 + 8) = local_24;
      *(char **)(param_1 + 0xc) = local_20;
    }
  }
  return param_1;
}
