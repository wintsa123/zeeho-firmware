// 功能：实现 mapFromGlobal：处理相关业务逻辑；调用 QPlatformWindow::mapFromGlobal、parent，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：mapFromGlobal
// 地址：0x41adce98
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformWindow::mapFromGlobal(QPoint const&) const */

QPoint * QPlatformWindow::mapFromGlobal(QPoint *param_1)

{
  QPlatformWindow *in_r1;
  undefined4 uVar1;
  undefined4 *in_r2;
  QPoint *local_20;
  QPlatformWindow *local_1c;

  uVar1 = in_r2[1];
  *(undefined4 *)param_1 = *in_r2;
  *(undefined4 *)(param_1 + 4) = uVar1;
  local_20 = param_1;
  local_1c = in_r1;
  do {
    (**(code **)(*(int *)in_r1 + 0x10))(&local_20,in_r1);
    *(int *)param_1 = *(int *)param_1 - (int)local_20;
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) - (int)local_1c;
    in_r1 = (QPlatformWindow *)parent(in_r1);
  } while (in_r1 != (QPlatformWindow *)0x0);
  return param_1;
}
