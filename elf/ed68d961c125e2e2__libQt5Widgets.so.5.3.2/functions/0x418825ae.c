// 功能：实现 accessibleDescription：处理相关业务逻辑；调用 QWidget::accessibleDescription、FUN_4186dff2，返回处理结果。
// 名称：accessibleDescription
// 地址：0x418825ae
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::accessibleDescription() const */

void QWidget::accessibleDescription(void)

{
  undefined4 *in_r0;
  int in_r1;

  *in_r0 = *(undefined4 *)(*(int *)(in_r1 + 4) + 0x78);
  FUN_4186dff2();
  return;
}
