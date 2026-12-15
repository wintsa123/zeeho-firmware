// 功能：实现 screenGeometry：处理相关业务逻辑；调用 QDesktopWidget::screenGeometry、QGuiApplication::screens、QScreen::geometry、FUN_418928f6，操作全局量 LAB_4189234c、LAB_41892366，根据条件分支处理，读写参数对象字段。
// 名称：screenGeometry
// 地址：0x41892324
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDesktopWidget::screenGeometry(int) const */

int QDesktopWidget::screenGeometry(int param_1)

{
  int in_r1;
  int in_r2;
  int local_14;

  local_14 = in_r1;
  QGuiApplication::screens();
  if (in_r2 == -1) {
    in_r2 = 0;
LAB_4189234c:
    if (in_r2 < *(int *)(local_14 + 0xc) - *(int *)(local_14 + 8)) {
      QScreen::geometry();
      goto LAB_41892366;
    }
  }
  else if (-1 < in_r2) goto LAB_4189234c;
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
LAB_41892366:
  FUN_418928f6(&local_14);
  return param_1;
}
