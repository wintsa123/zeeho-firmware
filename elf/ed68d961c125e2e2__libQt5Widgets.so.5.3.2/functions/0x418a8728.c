// 功能：实现 baseStyle：处理相关业务逻辑；调用 QProxyStyle::baseStyle、FUN_418a8644、FUN_4186e0fe，返回处理结果。
// 名称：baseStyle
// 地址：0x418a8728
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProxyStyle::baseStyle() const */

void __thiscall QProxyStyle::baseStyle(QProxyStyle *this)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  FUN_418a8644(iVar1);
  FUN_4186e0fe(iVar1 + 0x88);
  return;
}
