// 功能：实现 standardPalette：处理相关业务逻辑；调用 QProxyStyle::standardPalette、FUN_418a8644、FUN_4186e0fe，返回处理结果，反编译提示：通过 *piVar1 + 0x54 处的函数指针间接调用。
// 名称：standardPalette
// 地址：0x418a8a4a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProxyStyle::standardPalette() const */

void QProxyStyle::standardPalette(void)

{
  int *piVar1;
  int in_r1;
  int iVar2;

  iVar2 = *(int *)(in_r1 + 4);
  FUN_418a8644(iVar2);
  piVar1 = (int *)FUN_4186e0fe(iVar2 + 0x88);
  (**(code **)(*piVar1 + 0x54))();
  return;
}
